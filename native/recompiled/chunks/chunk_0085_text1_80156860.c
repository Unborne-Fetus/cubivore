// DolRecomp output
#include "../generated.h"

static void loop_801575D0(CPUState* ctx) {
label_801575D0:
    ctx->downcount -= 9;
    ctx->pc = 0x801575D0u;
    // 801575D0: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

    ctx->pc = 0x801575D4u;
    // 801575D4: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

    ctx->pc = 0x801575D8u;
    // 801575D8: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

    ctx->pc = 0x801575DCu;
    // 801575DC: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

    ctx->pc = 0x801575E0u;
    // 801575E0: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

    ctx->pc = 0x801575E4u;
    // 801575E4: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

    ctx->pc = 0x801575E8u;
    // 801575E8: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

    ctx->pc = 0x801575ECu;
    // 801575EC: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

    // 801575F0: bc    16, 0, 0x801575D0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801575D0u;
                return;
            }
            goto label_801575D0;
        }
    }

    ctx->pc = 0x801575F4u;
}

static void loop_80157600(CPUState* ctx) {
label_80157600:
    ctx->downcount -= 2;
    ctx->pc = 0x80157600u;
    // 80157600: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

    // 80157604: bc    16, 0, 0x80157600
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80157600u;
                return;
            }
            goto label_80157600;
        }
    }

    ctx->pc = 0x80157608u;
}

static void loop_80157A24(CPUState* ctx) {
label_80157A24:
    ctx->downcount -= 1;
    // 80157A24: rlwinm r4, r4, 31, 1, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 31u) & 0x7FFFFFFFu;
    }

    // 80157A28: rlwinm. r0, r4, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

    // 80157A2C: bc    12, 2, 0x80157A24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80157A24u;
                return;
            }
            goto label_80157A24;
        }
    }

    ctx->pc = 0x80157A30u;
}

void func_80156860(CPUState* ctx) {
    switch (ctx->pc) {
    case 0x80156860u: goto label_80156860;
    case 0x80156864u: goto label_80156864;
    case 0x80156868u: goto label_80156868;
    case 0x8015686Cu: goto label_8015686C;
    case 0x80156870u: goto label_80156870;
    case 0x80156874u: goto label_80156874;
    case 0x80156878u: goto label_80156878;
    case 0x8015687Cu: goto label_8015687C;
    case 0x80156880u: goto label_80156880;
    case 0x80156884u: goto label_80156884;
    case 0x80156888u: goto label_80156888;
    case 0x8015688Cu: goto label_8015688C;
    case 0x80156890u: goto label_80156890;
    case 0x80156894u: goto label_80156894;
    case 0x80156898u: goto label_80156898;
    case 0x8015689Cu: goto label_8015689C;
    case 0x801568A0u: goto label_801568A0;
    case 0x801568A4u: goto label_801568A4;
    case 0x801568A8u: goto label_801568A8;
    case 0x801568ACu: goto label_801568AC;
    case 0x801568B0u: goto label_801568B0;
    case 0x801568B4u: goto label_801568B4;
    case 0x801568B8u: goto label_801568B8;
    case 0x801568BCu: goto label_801568BC;
    case 0x801568C0u: goto label_801568C0;
    case 0x801568C4u: goto label_801568C4;
    case 0x801568C8u: goto label_801568C8;
    case 0x801568CCu: goto label_801568CC;
    case 0x801568D0u: goto label_801568D0;
    case 0x801568D4u: goto label_801568D4;
    case 0x801568D8u: goto label_801568D8;
    case 0x801568DCu: goto label_801568DC;
    case 0x801568E0u: goto label_801568E0;
    case 0x801568E4u: goto label_801568E4;
    case 0x801568E8u: goto label_801568E8;
    case 0x801568ECu: goto label_801568EC;
    case 0x801568F0u: goto label_801568F0;
    case 0x801568F4u: goto label_801568F4;
    case 0x801568F8u: goto label_801568F8;
    case 0x801568FCu: goto label_801568FC;
    case 0x80156900u: goto label_80156900;
    case 0x80156904u: goto label_80156904;
    case 0x80156908u: goto label_80156908;
    case 0x8015690Cu: goto label_8015690C;
    case 0x80156910u: goto label_80156910;
    case 0x80156914u: goto label_80156914;
    case 0x80156918u: goto label_80156918;
    case 0x8015691Cu: goto label_8015691C;
    case 0x80156920u: goto label_80156920;
    case 0x80156924u: goto label_80156924;
    case 0x80156928u: goto label_80156928;
    case 0x8015692Cu: goto label_8015692C;
    case 0x80156930u: goto label_80156930;
    case 0x80156934u: goto label_80156934;
    case 0x80156938u: goto label_80156938;
    case 0x8015693Cu: goto label_8015693C;
    case 0x80156940u: goto label_80156940;
    case 0x80156944u: goto label_80156944;
    case 0x80156948u: goto label_80156948;
    case 0x8015694Cu: goto label_8015694C;
    case 0x80156950u: goto label_80156950;
    case 0x80156954u: goto label_80156954;
    case 0x80156958u: goto label_80156958;
    case 0x8015695Cu: goto label_8015695C;
    case 0x80156960u: goto label_80156960;
    case 0x80156964u: goto label_80156964;
    case 0x80156968u: goto label_80156968;
    case 0x8015696Cu: goto label_8015696C;
    case 0x80156970u: goto label_80156970;
    case 0x80156974u: goto label_80156974;
    case 0x80156978u: goto label_80156978;
    case 0x8015697Cu: goto label_8015697C;
    case 0x80156980u: goto label_80156980;
    case 0x80156984u: goto label_80156984;
    case 0x80156988u: goto label_80156988;
    case 0x8015698Cu: goto label_8015698C;
    case 0x80156990u: goto label_80156990;
    case 0x80156994u: goto label_80156994;
    case 0x80156998u: goto label_80156998;
    case 0x8015699Cu: goto label_8015699C;
    case 0x801569A0u: goto label_801569A0;
    case 0x801569A4u: goto label_801569A4;
    case 0x801569A8u: goto label_801569A8;
    case 0x801569ACu: goto label_801569AC;
    case 0x801569B0u: goto label_801569B0;
    case 0x801569B4u: goto label_801569B4;
    case 0x801569B8u: goto label_801569B8;
    case 0x801569BCu: goto label_801569BC;
    case 0x801569C0u: goto label_801569C0;
    case 0x801569C4u: goto label_801569C4;
    case 0x801569C8u: goto label_801569C8;
    case 0x801569CCu: goto label_801569CC;
    case 0x801569D0u: goto label_801569D0;
    case 0x801569D4u: goto label_801569D4;
    case 0x801569D8u: goto label_801569D8;
    case 0x801569DCu: goto label_801569DC;
    case 0x801569E0u: goto label_801569E0;
    case 0x801569E4u: goto label_801569E4;
    case 0x801569E8u: goto label_801569E8;
    case 0x801569ECu: goto label_801569EC;
    case 0x801569F0u: goto label_801569F0;
    case 0x801569F4u: goto label_801569F4;
    case 0x801569F8u: goto label_801569F8;
    case 0x801569FCu: goto label_801569FC;
    case 0x80156A00u: goto label_80156A00;
    case 0x80156A04u: goto label_80156A04;
    case 0x80156A08u: goto label_80156A08;
    case 0x80156A0Cu: goto label_80156A0C;
    case 0x80156A10u: goto label_80156A10;
    case 0x80156A14u: goto label_80156A14;
    case 0x80156A18u: goto label_80156A18;
    case 0x80156A1Cu: goto label_80156A1C;
    case 0x80156A20u: goto label_80156A20;
    case 0x80156A24u: goto label_80156A24;
    case 0x80156A28u: goto label_80156A28;
    case 0x80156A2Cu: goto label_80156A2C;
    case 0x80156A30u: goto label_80156A30;
    case 0x80156A34u: goto label_80156A34;
    case 0x80156A38u: goto label_80156A38;
    case 0x80156A3Cu: goto label_80156A3C;
    case 0x80156A40u: goto label_80156A40;
    case 0x80156A44u: goto label_80156A44;
    case 0x80156A48u: goto label_80156A48;
    case 0x80156A4Cu: goto label_80156A4C;
    case 0x80156A50u: goto label_80156A50;
    case 0x80156A54u: goto label_80156A54;
    case 0x80156A58u: goto label_80156A58;
    case 0x80156A5Cu: goto label_80156A5C;
    case 0x80156A60u: goto label_80156A60;
    case 0x80156A64u: goto label_80156A64;
    case 0x80156A68u: goto label_80156A68;
    case 0x80156A6Cu: goto label_80156A6C;
    case 0x80156A70u: goto label_80156A70;
    case 0x80156A74u: goto label_80156A74;
    case 0x80156A78u: goto label_80156A78;
    case 0x80156A7Cu: goto label_80156A7C;
    case 0x80156A80u: goto label_80156A80;
    case 0x80156A84u: goto label_80156A84;
    case 0x80156A88u: goto label_80156A88;
    case 0x80156A8Cu: goto label_80156A8C;
    case 0x80156A90u: goto label_80156A90;
    case 0x80156A94u: goto label_80156A94;
    case 0x80156A98u: goto label_80156A98;
    case 0x80156A9Cu: goto label_80156A9C;
    case 0x80156AA0u: goto label_80156AA0;
    case 0x80156AA4u: goto label_80156AA4;
    case 0x80156AA8u: goto label_80156AA8;
    case 0x80156AACu: goto label_80156AAC;
    case 0x80156AB0u: goto label_80156AB0;
    case 0x80156AB4u: goto label_80156AB4;
    case 0x80156AB8u: goto label_80156AB8;
    case 0x80156ABCu: goto label_80156ABC;
    case 0x80156AC0u: goto label_80156AC0;
    case 0x80156AC4u: goto label_80156AC4;
    case 0x80156AC8u: goto label_80156AC8;
    case 0x80156ACCu: goto label_80156ACC;
    case 0x80156AD0u: goto label_80156AD0;
    case 0x80156AD4u: goto label_80156AD4;
    case 0x80156AD8u: goto label_80156AD8;
    case 0x80156ADCu: goto label_80156ADC;
    case 0x80156AE0u: goto label_80156AE0;
    case 0x80156AE4u: goto label_80156AE4;
    case 0x80156AE8u: goto label_80156AE8;
    case 0x80156AECu: goto label_80156AEC;
    case 0x80156AF0u: goto label_80156AF0;
    case 0x80156AF4u: goto label_80156AF4;
    case 0x80156AF8u: goto label_80156AF8;
    case 0x80156AFCu: goto label_80156AFC;
    case 0x80156B00u: goto label_80156B00;
    case 0x80156B04u: goto label_80156B04;
    case 0x80156B08u: goto label_80156B08;
    case 0x80156B0Cu: goto label_80156B0C;
    case 0x80156B10u: goto label_80156B10;
    case 0x80156B14u: goto label_80156B14;
    case 0x80156B18u: goto label_80156B18;
    case 0x80156B1Cu: goto label_80156B1C;
    case 0x80156B20u: goto label_80156B20;
    case 0x80156B24u: goto label_80156B24;
    case 0x80156B28u: goto label_80156B28;
    case 0x80156B2Cu: goto label_80156B2C;
    case 0x80156B30u: goto label_80156B30;
    case 0x80156B34u: goto label_80156B34;
    case 0x80156B38u: goto label_80156B38;
    case 0x80156B3Cu: goto label_80156B3C;
    case 0x80156B40u: goto label_80156B40;
    case 0x80156B44u: goto label_80156B44;
    case 0x80156B48u: goto label_80156B48;
    case 0x80156B4Cu: goto label_80156B4C;
    case 0x80156B50u: goto label_80156B50;
    case 0x80156B54u: goto label_80156B54;
    case 0x80156B58u: goto label_80156B58;
    case 0x80156B5Cu: goto label_80156B5C;
    case 0x80156B60u: goto label_80156B60;
    case 0x80156B64u: goto label_80156B64;
    case 0x80156B68u: goto label_80156B68;
    case 0x80156B6Cu: goto label_80156B6C;
    case 0x80156B70u: goto label_80156B70;
    case 0x80156B74u: goto label_80156B74;
    case 0x80156B78u: goto label_80156B78;
    case 0x80156B7Cu: goto label_80156B7C;
    case 0x80156B80u: goto label_80156B80;
    case 0x80156B84u: goto label_80156B84;
    case 0x80156B88u: goto label_80156B88;
    case 0x80156B8Cu: goto label_80156B8C;
    case 0x80156B90u: goto label_80156B90;
    case 0x80156B94u: goto label_80156B94;
    case 0x80156B98u: goto label_80156B98;
    case 0x80156B9Cu: goto label_80156B9C;
    case 0x80156BA0u: goto label_80156BA0;
    case 0x80156BA4u: goto label_80156BA4;
    case 0x80156BA8u: goto label_80156BA8;
    case 0x80156BACu: goto label_80156BAC;
    case 0x80156BB0u: goto label_80156BB0;
    case 0x80156BB4u: goto label_80156BB4;
    case 0x80156BB8u: goto label_80156BB8;
    case 0x80156BBCu: goto label_80156BBC;
    case 0x80156BC0u: goto label_80156BC0;
    case 0x80156BC4u: goto label_80156BC4;
    case 0x80156BC8u: goto label_80156BC8;
    case 0x80156BCCu: goto label_80156BCC;
    case 0x80156BD0u: goto label_80156BD0;
    case 0x80156BD4u: goto label_80156BD4;
    case 0x80156BD8u: goto label_80156BD8;
    case 0x80156BDCu: goto label_80156BDC;
    case 0x80156BE0u: goto label_80156BE0;
    case 0x80156BE4u: goto label_80156BE4;
    case 0x80156BE8u: goto label_80156BE8;
    case 0x80156BECu: goto label_80156BEC;
    case 0x80156BF0u: goto label_80156BF0;
    case 0x80156BF4u: goto label_80156BF4;
    case 0x80156BF8u: goto label_80156BF8;
    case 0x80156BFCu: goto label_80156BFC;
    case 0x80156C00u: goto label_80156C00;
    case 0x80156C04u: goto label_80156C04;
    case 0x80156C08u: goto label_80156C08;
    case 0x80156C0Cu: goto label_80156C0C;
    case 0x80156C10u: goto label_80156C10;
    case 0x80156C14u: goto label_80156C14;
    case 0x80156C18u: goto label_80156C18;
    case 0x80156C1Cu: goto label_80156C1C;
    case 0x80156C20u: goto label_80156C20;
    case 0x80156C24u: goto label_80156C24;
    case 0x80156C28u: goto label_80156C28;
    case 0x80156C2Cu: goto label_80156C2C;
    case 0x80156C30u: goto label_80156C30;
    case 0x80156C34u: goto label_80156C34;
    case 0x80156C38u: goto label_80156C38;
    case 0x80156C3Cu: goto label_80156C3C;
    case 0x80156C40u: goto label_80156C40;
    case 0x80156C44u: goto label_80156C44;
    case 0x80156C48u: goto label_80156C48;
    case 0x80156C4Cu: goto label_80156C4C;
    case 0x80156C50u: goto label_80156C50;
    case 0x80156C54u: goto label_80156C54;
    case 0x80156C58u: goto label_80156C58;
    case 0x80156C5Cu: goto label_80156C5C;
    case 0x80156C60u: goto label_80156C60;
    case 0x80156C64u: goto label_80156C64;
    case 0x80156C68u: goto label_80156C68;
    case 0x80156C6Cu: goto label_80156C6C;
    case 0x80156C70u: goto label_80156C70;
    case 0x80156C74u: goto label_80156C74;
    case 0x80156C78u: goto label_80156C78;
    case 0x80156C7Cu: goto label_80156C7C;
    case 0x80156C80u: goto label_80156C80;
    case 0x80156C84u: goto label_80156C84;
    case 0x80156C88u: goto label_80156C88;
    case 0x80156C8Cu: goto label_80156C8C;
    case 0x80156C90u: goto label_80156C90;
    case 0x80156C94u: goto label_80156C94;
    case 0x80156C98u: goto label_80156C98;
    case 0x80156C9Cu: goto label_80156C9C;
    case 0x80156CA0u: goto label_80156CA0;
    case 0x80156CA4u: goto label_80156CA4;
    case 0x80156CA8u: goto label_80156CA8;
    case 0x80156CACu: goto label_80156CAC;
    case 0x80156CB0u: goto label_80156CB0;
    case 0x80156CB4u: goto label_80156CB4;
    case 0x80156CB8u: goto label_80156CB8;
    case 0x80156CBCu: goto label_80156CBC;
    case 0x80156CC0u: goto label_80156CC0;
    case 0x80156CC4u: goto label_80156CC4;
    case 0x80156CC8u: goto label_80156CC8;
    case 0x80156CCCu: goto label_80156CCC;
    case 0x80156CD0u: goto label_80156CD0;
    case 0x80156CD4u: goto label_80156CD4;
    case 0x80156CD8u: goto label_80156CD8;
    case 0x80156CDCu: goto label_80156CDC;
    case 0x80156CE0u: goto label_80156CE0;
    case 0x80156CE4u: goto label_80156CE4;
    case 0x80156CE8u: goto label_80156CE8;
    case 0x80156CECu: goto label_80156CEC;
    case 0x80156CF0u: goto label_80156CF0;
    case 0x80156CF4u: goto label_80156CF4;
    case 0x80156CF8u: goto label_80156CF8;
    case 0x80156CFCu: goto label_80156CFC;
    case 0x80156D00u: goto label_80156D00;
    case 0x80156D04u: goto label_80156D04;
    case 0x80156D08u: goto label_80156D08;
    case 0x80156D0Cu: goto label_80156D0C;
    case 0x80156D10u: goto label_80156D10;
    case 0x80156D14u: goto label_80156D14;
    case 0x80156D18u: goto label_80156D18;
    case 0x80156D1Cu: goto label_80156D1C;
    case 0x80156D20u: goto label_80156D20;
    case 0x80156D24u: goto label_80156D24;
    case 0x80156D28u: goto label_80156D28;
    case 0x80156D2Cu: goto label_80156D2C;
    case 0x80156D30u: goto label_80156D30;
    case 0x80156D34u: goto label_80156D34;
    case 0x80156D38u: goto label_80156D38;
    case 0x80156D3Cu: goto label_80156D3C;
    case 0x80156D40u: goto label_80156D40;
    case 0x80156D44u: goto label_80156D44;
    case 0x80156D48u: goto label_80156D48;
    case 0x80156D4Cu: goto label_80156D4C;
    case 0x80156D50u: goto label_80156D50;
    case 0x80156D54u: goto label_80156D54;
    case 0x80156D58u: goto label_80156D58;
    case 0x80156D5Cu: goto label_80156D5C;
    case 0x80156D60u: goto label_80156D60;
    case 0x80156D64u: goto label_80156D64;
    case 0x80156D68u: goto label_80156D68;
    case 0x80156D6Cu: goto label_80156D6C;
    case 0x80156D70u: goto label_80156D70;
    case 0x80156D74u: goto label_80156D74;
    case 0x80156D78u: goto label_80156D78;
    case 0x80156D7Cu: goto label_80156D7C;
    case 0x80156D80u: goto label_80156D80;
    case 0x80156D84u: goto label_80156D84;
    case 0x80156D88u: goto label_80156D88;
    case 0x80156D8Cu: goto label_80156D8C;
    case 0x80156D90u: goto label_80156D90;
    case 0x80156D94u: goto label_80156D94;
    case 0x80156D98u: goto label_80156D98;
    case 0x80156D9Cu: goto label_80156D9C;
    case 0x80156DA0u: goto label_80156DA0;
    case 0x80156DA4u: goto label_80156DA4;
    case 0x80156DA8u: goto label_80156DA8;
    case 0x80156DACu: goto label_80156DAC;
    case 0x80156DB0u: goto label_80156DB0;
    case 0x80156DB4u: goto label_80156DB4;
    case 0x80156DB8u: goto label_80156DB8;
    case 0x80156DBCu: goto label_80156DBC;
    case 0x80156DC0u: goto label_80156DC0;
    case 0x80156DC4u: goto label_80156DC4;
    case 0x80156DC8u: goto label_80156DC8;
    case 0x80156DCCu: goto label_80156DCC;
    case 0x80156DD0u: goto label_80156DD0;
    case 0x80156DD4u: goto label_80156DD4;
    case 0x80156DD8u: goto label_80156DD8;
    case 0x80156DDCu: goto label_80156DDC;
    case 0x80156DE0u: goto label_80156DE0;
    case 0x80156DE4u: goto label_80156DE4;
    case 0x80156DE8u: goto label_80156DE8;
    case 0x80156DECu: goto label_80156DEC;
    case 0x80156DF0u: goto label_80156DF0;
    case 0x80156DF4u: goto label_80156DF4;
    case 0x80156DF8u: goto label_80156DF8;
    case 0x80156DFCu: goto label_80156DFC;
    case 0x80156E00u: goto label_80156E00;
    case 0x80156E04u: goto label_80156E04;
    case 0x80156E08u: goto label_80156E08;
    case 0x80156E0Cu: goto label_80156E0C;
    case 0x80156E10u: goto label_80156E10;
    case 0x80156E14u: goto label_80156E14;
    case 0x80156E18u: goto label_80156E18;
    case 0x80156E1Cu: goto label_80156E1C;
    case 0x80156E20u: goto label_80156E20;
    case 0x80156E24u: goto label_80156E24;
    case 0x80156E28u: goto label_80156E28;
    case 0x80156E2Cu: goto label_80156E2C;
    case 0x80156E30u: goto label_80156E30;
    case 0x80156E34u: goto label_80156E34;
    case 0x80156E38u: goto label_80156E38;
    case 0x80156E3Cu: goto label_80156E3C;
    case 0x80156E40u: goto label_80156E40;
    case 0x80156E44u: goto label_80156E44;
    case 0x80156E48u: goto label_80156E48;
    case 0x80156E4Cu: goto label_80156E4C;
    case 0x80156E50u: goto label_80156E50;
    case 0x80156E54u: goto label_80156E54;
    case 0x80156E58u: goto label_80156E58;
    case 0x80156E5Cu: goto label_80156E5C;
    case 0x80156E60u: goto label_80156E60;
    case 0x80156E64u: goto label_80156E64;
    case 0x80156E68u: goto label_80156E68;
    case 0x80156E6Cu: goto label_80156E6C;
    case 0x80156E70u: goto label_80156E70;
    case 0x80156E74u: goto label_80156E74;
    case 0x80156E78u: goto label_80156E78;
    case 0x80156E7Cu: goto label_80156E7C;
    case 0x80156E80u: goto label_80156E80;
    case 0x80156E84u: goto label_80156E84;
    case 0x80156E88u: goto label_80156E88;
    case 0x80156E8Cu: goto label_80156E8C;
    case 0x80156E90u: goto label_80156E90;
    case 0x80156E94u: goto label_80156E94;
    case 0x80156E98u: goto label_80156E98;
    case 0x80156E9Cu: goto label_80156E9C;
    case 0x80156EA0u: goto label_80156EA0;
    case 0x80156EA4u: goto label_80156EA4;
    case 0x80156EA8u: goto label_80156EA8;
    case 0x80156EACu: goto label_80156EAC;
    case 0x80156EB0u: goto label_80156EB0;
    case 0x80156EB4u: goto label_80156EB4;
    case 0x80156EB8u: goto label_80156EB8;
    case 0x80156EBCu: goto label_80156EBC;
    case 0x80156EC0u: goto label_80156EC0;
    case 0x80156EC4u: goto label_80156EC4;
    case 0x80156EC8u: goto label_80156EC8;
    case 0x80156ECCu: goto label_80156ECC;
    case 0x80156ED0u: goto label_80156ED0;
    case 0x80156ED4u: goto label_80156ED4;
    case 0x80156ED8u: goto label_80156ED8;
    case 0x80156EDCu: goto label_80156EDC;
    case 0x80156EE0u: goto label_80156EE0;
    case 0x80156EE4u: goto label_80156EE4;
    case 0x80156EE8u: goto label_80156EE8;
    case 0x80156EECu: goto label_80156EEC;
    case 0x80156EF0u: goto label_80156EF0;
    case 0x80156EF4u: goto label_80156EF4;
    case 0x80156EF8u: goto label_80156EF8;
    case 0x80156EFCu: goto label_80156EFC;
    case 0x80156F00u: goto label_80156F00;
    case 0x80156F04u: goto label_80156F04;
    case 0x80156F08u: goto label_80156F08;
    case 0x80156F0Cu: goto label_80156F0C;
    case 0x80156F10u: goto label_80156F10;
    case 0x80156F14u: goto label_80156F14;
    case 0x80156F18u: goto label_80156F18;
    case 0x80156F1Cu: goto label_80156F1C;
    case 0x80156F20u: goto label_80156F20;
    case 0x80156F24u: goto label_80156F24;
    case 0x80156F28u: goto label_80156F28;
    case 0x80156F2Cu: goto label_80156F2C;
    case 0x80156F30u: goto label_80156F30;
    case 0x80156F34u: goto label_80156F34;
    case 0x80156F38u: goto label_80156F38;
    case 0x80156F3Cu: goto label_80156F3C;
    case 0x80156F40u: goto label_80156F40;
    case 0x80156F44u: goto label_80156F44;
    case 0x80156F48u: goto label_80156F48;
    case 0x80156F4Cu: goto label_80156F4C;
    case 0x80156F50u: goto label_80156F50;
    case 0x80156F54u: goto label_80156F54;
    case 0x80156F58u: goto label_80156F58;
    case 0x80156F5Cu: goto label_80156F5C;
    case 0x80156F60u: goto label_80156F60;
    case 0x80156F64u: goto label_80156F64;
    case 0x80156F68u: goto label_80156F68;
    case 0x80156F6Cu: goto label_80156F6C;
    case 0x80156F70u: goto label_80156F70;
    case 0x80156F74u: goto label_80156F74;
    case 0x80156F78u: goto label_80156F78;
    case 0x80156F7Cu: goto label_80156F7C;
    case 0x80156F80u: goto label_80156F80;
    case 0x80156F84u: goto label_80156F84;
    case 0x80156F88u: goto label_80156F88;
    case 0x80156F8Cu: goto label_80156F8C;
    case 0x80156F90u: goto label_80156F90;
    case 0x80156F94u: goto label_80156F94;
    case 0x80156F98u: goto label_80156F98;
    case 0x80156F9Cu: goto label_80156F9C;
    case 0x80156FA0u: goto label_80156FA0;
    case 0x80156FA4u: goto label_80156FA4;
    case 0x80156FA8u: goto label_80156FA8;
    case 0x80156FACu: goto label_80156FAC;
    case 0x80156FB0u: goto label_80156FB0;
    case 0x80156FB4u: goto label_80156FB4;
    case 0x80156FB8u: goto label_80156FB8;
    case 0x80156FBCu: goto label_80156FBC;
    case 0x80156FC0u: goto label_80156FC0;
    case 0x80156FC4u: goto label_80156FC4;
    case 0x80156FC8u: goto label_80156FC8;
    case 0x80156FCCu: goto label_80156FCC;
    case 0x80156FD0u: goto label_80156FD0;
    case 0x80156FD4u: goto label_80156FD4;
    case 0x80156FD8u: goto label_80156FD8;
    case 0x80156FDCu: goto label_80156FDC;
    case 0x80156FE0u: goto label_80156FE0;
    case 0x80156FE4u: goto label_80156FE4;
    case 0x80156FE8u: goto label_80156FE8;
    case 0x80156FECu: goto label_80156FEC;
    case 0x80156FF0u: goto label_80156FF0;
    case 0x80156FF4u: goto label_80156FF4;
    case 0x80156FF8u: goto label_80156FF8;
    case 0x80156FFCu: goto label_80156FFC;
    case 0x80157000u: goto label_80157000;
    case 0x80157004u: goto label_80157004;
    case 0x80157008u: goto label_80157008;
    case 0x8015700Cu: goto label_8015700C;
    case 0x80157010u: goto label_80157010;
    case 0x80157014u: goto label_80157014;
    case 0x80157018u: goto label_80157018;
    case 0x8015701Cu: goto label_8015701C;
    case 0x80157020u: goto label_80157020;
    case 0x80157024u: goto label_80157024;
    case 0x80157028u: goto label_80157028;
    case 0x8015702Cu: goto label_8015702C;
    case 0x80157030u: goto label_80157030;
    case 0x80157034u: goto label_80157034;
    case 0x80157038u: goto label_80157038;
    case 0x8015703Cu: goto label_8015703C;
    case 0x80157040u: goto label_80157040;
    case 0x80157044u: goto label_80157044;
    case 0x80157048u: goto label_80157048;
    case 0x8015704Cu: goto label_8015704C;
    case 0x80157050u: goto label_80157050;
    case 0x80157054u: goto label_80157054;
    case 0x80157058u: goto label_80157058;
    case 0x8015705Cu: goto label_8015705C;
    case 0x80157060u: goto label_80157060;
    case 0x80157064u: goto label_80157064;
    case 0x80157068u: goto label_80157068;
    case 0x8015706Cu: goto label_8015706C;
    case 0x80157070u: goto label_80157070;
    case 0x80157074u: goto label_80157074;
    case 0x80157078u: goto label_80157078;
    case 0x8015707Cu: goto label_8015707C;
    case 0x80157080u: goto label_80157080;
    case 0x80157084u: goto label_80157084;
    case 0x80157088u: goto label_80157088;
    case 0x8015708Cu: goto label_8015708C;
    case 0x80157090u: goto label_80157090;
    case 0x80157094u: goto label_80157094;
    case 0x80157098u: goto label_80157098;
    case 0x8015709Cu: goto label_8015709C;
    case 0x801570A0u: goto label_801570A0;
    case 0x801570A4u: goto label_801570A4;
    case 0x801570A8u: goto label_801570A8;
    case 0x801570ACu: goto label_801570AC;
    case 0x801570B0u: goto label_801570B0;
    case 0x801570B4u: goto label_801570B4;
    case 0x801570B8u: goto label_801570B8;
    case 0x801570BCu: goto label_801570BC;
    case 0x801570C0u: goto label_801570C0;
    case 0x801570C4u: goto label_801570C4;
    case 0x801570C8u: goto label_801570C8;
    case 0x801570CCu: goto label_801570CC;
    case 0x801570D0u: goto label_801570D0;
    case 0x801570D4u: goto label_801570D4;
    case 0x801570D8u: goto label_801570D8;
    case 0x801570DCu: goto label_801570DC;
    case 0x801570E0u: goto label_801570E0;
    case 0x801570E4u: goto label_801570E4;
    case 0x801570E8u: goto label_801570E8;
    case 0x801570ECu: goto label_801570EC;
    case 0x801570F0u: goto label_801570F0;
    case 0x801570F4u: goto label_801570F4;
    case 0x801570F8u: goto label_801570F8;
    case 0x801570FCu: goto label_801570FC;
    case 0x80157100u: goto label_80157100;
    case 0x80157104u: goto label_80157104;
    case 0x80157108u: goto label_80157108;
    case 0x8015710Cu: goto label_8015710C;
    case 0x80157110u: goto label_80157110;
    case 0x80157114u: goto label_80157114;
    case 0x80157118u: goto label_80157118;
    case 0x8015711Cu: goto label_8015711C;
    case 0x80157120u: goto label_80157120;
    case 0x80157124u: goto label_80157124;
    case 0x80157128u: goto label_80157128;
    case 0x8015712Cu: goto label_8015712C;
    case 0x80157130u: goto label_80157130;
    case 0x80157134u: goto label_80157134;
    case 0x80157138u: goto label_80157138;
    case 0x8015713Cu: goto label_8015713C;
    case 0x80157140u: goto label_80157140;
    case 0x80157144u: goto label_80157144;
    case 0x80157148u: goto label_80157148;
    case 0x8015714Cu: goto label_8015714C;
    case 0x80157150u: goto label_80157150;
    case 0x80157154u: goto label_80157154;
    case 0x80157158u: goto label_80157158;
    case 0x8015715Cu: goto label_8015715C;
    case 0x80157160u: goto label_80157160;
    case 0x80157164u: goto label_80157164;
    case 0x80157168u: goto label_80157168;
    case 0x8015716Cu: goto label_8015716C;
    case 0x80157170u: goto label_80157170;
    case 0x80157174u: goto label_80157174;
    case 0x80157178u: goto label_80157178;
    case 0x8015717Cu: goto label_8015717C;
    case 0x80157180u: goto label_80157180;
    case 0x80157184u: goto label_80157184;
    case 0x80157188u: goto label_80157188;
    case 0x8015718Cu: goto label_8015718C;
    case 0x80157190u: goto label_80157190;
    case 0x80157194u: goto label_80157194;
    case 0x80157198u: goto label_80157198;
    case 0x8015719Cu: goto label_8015719C;
    case 0x801571A0u: goto label_801571A0;
    case 0x801571A4u: goto label_801571A4;
    case 0x801571A8u: goto label_801571A8;
    case 0x801571ACu: goto label_801571AC;
    case 0x801571B0u: goto label_801571B0;
    case 0x801571B4u: goto label_801571B4;
    case 0x801571B8u: goto label_801571B8;
    case 0x801571BCu: goto label_801571BC;
    case 0x801571C0u: goto label_801571C0;
    case 0x801571C4u: goto label_801571C4;
    case 0x801571C8u: goto label_801571C8;
    case 0x801571CCu: goto label_801571CC;
    case 0x801571D0u: goto label_801571D0;
    case 0x801571D4u: goto label_801571D4;
    case 0x801571D8u: goto label_801571D8;
    case 0x801571DCu: goto label_801571DC;
    case 0x801571E0u: goto label_801571E0;
    case 0x801571E4u: goto label_801571E4;
    case 0x801571E8u: goto label_801571E8;
    case 0x801571ECu: goto label_801571EC;
    case 0x801571F0u: goto label_801571F0;
    case 0x801571F4u: goto label_801571F4;
    case 0x801571F8u: goto label_801571F8;
    case 0x801571FCu: goto label_801571FC;
    case 0x80157200u: goto label_80157200;
    case 0x80157204u: goto label_80157204;
    case 0x80157208u: goto label_80157208;
    case 0x8015720Cu: goto label_8015720C;
    case 0x80157210u: goto label_80157210;
    case 0x80157214u: goto label_80157214;
    case 0x80157218u: goto label_80157218;
    case 0x8015721Cu: goto label_8015721C;
    case 0x80157220u: goto label_80157220;
    case 0x80157224u: goto label_80157224;
    case 0x80157228u: goto label_80157228;
    case 0x8015722Cu: goto label_8015722C;
    case 0x80157230u: goto label_80157230;
    case 0x80157234u: goto label_80157234;
    case 0x80157238u: goto label_80157238;
    case 0x8015723Cu: goto label_8015723C;
    case 0x80157240u: goto label_80157240;
    case 0x80157244u: goto label_80157244;
    case 0x80157248u: goto label_80157248;
    case 0x8015724Cu: goto label_8015724C;
    case 0x80157250u: goto label_80157250;
    case 0x80157254u: goto label_80157254;
    case 0x80157258u: goto label_80157258;
    case 0x8015725Cu: goto label_8015725C;
    case 0x80157260u: goto label_80157260;
    case 0x80157264u: goto label_80157264;
    case 0x80157268u: goto label_80157268;
    case 0x8015726Cu: goto label_8015726C;
    case 0x80157270u: goto label_80157270;
    case 0x80157274u: goto label_80157274;
    case 0x80157278u: goto label_80157278;
    case 0x8015727Cu: goto label_8015727C;
    case 0x80157280u: goto label_80157280;
    case 0x80157284u: goto label_80157284;
    case 0x80157288u: goto label_80157288;
    case 0x8015728Cu: goto label_8015728C;
    case 0x80157290u: goto label_80157290;
    case 0x80157294u: goto label_80157294;
    case 0x80157298u: goto label_80157298;
    case 0x8015729Cu: goto label_8015729C;
    case 0x801572A0u: goto label_801572A0;
    case 0x801572A4u: goto label_801572A4;
    case 0x801572A8u: goto label_801572A8;
    case 0x801572ACu: goto label_801572AC;
    case 0x801572B0u: goto label_801572B0;
    case 0x801572B4u: goto label_801572B4;
    case 0x801572B8u: goto label_801572B8;
    case 0x801572BCu: goto label_801572BC;
    case 0x801572C0u: goto label_801572C0;
    case 0x801572C4u: goto label_801572C4;
    case 0x801572C8u: goto label_801572C8;
    case 0x801572CCu: goto label_801572CC;
    case 0x801572D0u: goto label_801572D0;
    case 0x801572D4u: goto label_801572D4;
    case 0x801572D8u: goto label_801572D8;
    case 0x801572DCu: goto label_801572DC;
    case 0x801572E0u: goto label_801572E0;
    case 0x801572E4u: goto label_801572E4;
    case 0x801572E8u: goto label_801572E8;
    case 0x801572ECu: goto label_801572EC;
    case 0x801572F0u: goto label_801572F0;
    case 0x801572F4u: goto label_801572F4;
    case 0x801572F8u: goto label_801572F8;
    case 0x801572FCu: goto label_801572FC;
    case 0x80157300u: goto label_80157300;
    case 0x80157304u: goto label_80157304;
    case 0x80157308u: goto label_80157308;
    case 0x8015730Cu: goto label_8015730C;
    case 0x80157310u: goto label_80157310;
    case 0x80157314u: goto label_80157314;
    case 0x80157318u: goto label_80157318;
    case 0x8015731Cu: goto label_8015731C;
    case 0x80157320u: goto label_80157320;
    case 0x80157324u: goto label_80157324;
    case 0x80157328u: goto label_80157328;
    case 0x8015732Cu: goto label_8015732C;
    case 0x80157330u: goto label_80157330;
    case 0x80157334u: goto label_80157334;
    case 0x80157338u: goto label_80157338;
    case 0x8015733Cu: goto label_8015733C;
    case 0x80157340u: goto label_80157340;
    case 0x80157344u: goto label_80157344;
    case 0x80157348u: goto label_80157348;
    case 0x8015734Cu: goto label_8015734C;
    case 0x80157350u: goto label_80157350;
    case 0x80157354u: goto label_80157354;
    case 0x80157358u: goto label_80157358;
    case 0x8015735Cu: goto label_8015735C;
    case 0x80157360u: goto label_80157360;
    case 0x80157364u: goto label_80157364;
    case 0x80157368u: goto label_80157368;
    case 0x8015736Cu: goto label_8015736C;
    case 0x80157370u: goto label_80157370;
    case 0x80157374u: goto label_80157374;
    case 0x80157378u: goto label_80157378;
    case 0x8015737Cu: goto label_8015737C;
    case 0x80157380u: goto label_80157380;
    case 0x80157384u: goto label_80157384;
    case 0x80157388u: goto label_80157388;
    case 0x8015738Cu: goto label_8015738C;
    case 0x80157390u: goto label_80157390;
    case 0x80157394u: goto label_80157394;
    case 0x80157398u: goto label_80157398;
    case 0x8015739Cu: goto label_8015739C;
    case 0x801573A0u: goto label_801573A0;
    case 0x801573A4u: goto label_801573A4;
    case 0x801573A8u: goto label_801573A8;
    case 0x801573ACu: goto label_801573AC;
    case 0x801573B0u: goto label_801573B0;
    case 0x801573B4u: goto label_801573B4;
    case 0x801573B8u: goto label_801573B8;
    case 0x801573BCu: goto label_801573BC;
    case 0x801573C0u: goto label_801573C0;
    case 0x801573C4u: goto label_801573C4;
    case 0x801573C8u: goto label_801573C8;
    case 0x801573CCu: goto label_801573CC;
    case 0x801573D0u: goto label_801573D0;
    case 0x801573D4u: goto label_801573D4;
    case 0x801573D8u: goto label_801573D8;
    case 0x801573DCu: goto label_801573DC;
    case 0x801573E0u: goto label_801573E0;
    case 0x801573E4u: goto label_801573E4;
    case 0x801573E8u: goto label_801573E8;
    case 0x801573ECu: goto label_801573EC;
    case 0x801573F0u: goto label_801573F0;
    case 0x801573F4u: goto label_801573F4;
    case 0x801573F8u: goto label_801573F8;
    case 0x801573FCu: goto label_801573FC;
    case 0x80157400u: goto label_80157400;
    case 0x80157404u: goto label_80157404;
    case 0x80157408u: goto label_80157408;
    case 0x8015740Cu: goto label_8015740C;
    case 0x80157410u: goto label_80157410;
    case 0x80157414u: goto label_80157414;
    case 0x80157418u: goto label_80157418;
    case 0x8015741Cu: goto label_8015741C;
    case 0x80157420u: goto label_80157420;
    case 0x80157424u: goto label_80157424;
    case 0x80157428u: goto label_80157428;
    case 0x8015742Cu: goto label_8015742C;
    case 0x80157430u: goto label_80157430;
    case 0x80157434u: goto label_80157434;
    case 0x80157438u: goto label_80157438;
    case 0x8015743Cu: goto label_8015743C;
    case 0x80157440u: goto label_80157440;
    case 0x80157444u: goto label_80157444;
    case 0x80157448u: goto label_80157448;
    case 0x8015744Cu: goto label_8015744C;
    case 0x80157450u: goto label_80157450;
    case 0x80157454u: goto label_80157454;
    case 0x80157458u: goto label_80157458;
    case 0x8015745Cu: goto label_8015745C;
    case 0x80157460u: goto label_80157460;
    case 0x80157464u: goto label_80157464;
    case 0x80157468u: goto label_80157468;
    case 0x8015746Cu: goto label_8015746C;
    case 0x80157470u: goto label_80157470;
    case 0x80157474u: goto label_80157474;
    case 0x80157478u: goto label_80157478;
    case 0x8015747Cu: goto label_8015747C;
    case 0x80157480u: goto label_80157480;
    case 0x80157484u: goto label_80157484;
    case 0x80157488u: goto label_80157488;
    case 0x8015748Cu: goto label_8015748C;
    case 0x80157490u: goto label_80157490;
    case 0x80157494u: goto label_80157494;
    case 0x80157498u: goto label_80157498;
    case 0x8015749Cu: goto label_8015749C;
    case 0x801574A0u: goto label_801574A0;
    case 0x801574A4u: goto label_801574A4;
    case 0x801574A8u: goto label_801574A8;
    case 0x801574ACu: goto label_801574AC;
    case 0x801574B0u: goto label_801574B0;
    case 0x801574B4u: goto label_801574B4;
    case 0x801574B8u: goto label_801574B8;
    case 0x801574BCu: goto label_801574BC;
    case 0x801574C0u: goto label_801574C0;
    case 0x801574C4u: goto label_801574C4;
    case 0x801574C8u: goto label_801574C8;
    case 0x801574CCu: goto label_801574CC;
    case 0x801574D0u: goto label_801574D0;
    case 0x801574D4u: goto label_801574D4;
    case 0x801574D8u: goto label_801574D8;
    case 0x801574DCu: goto label_801574DC;
    case 0x801574E0u: goto label_801574E0;
    case 0x801574E4u: goto label_801574E4;
    case 0x801574E8u: goto label_801574E8;
    case 0x801574ECu: goto label_801574EC;
    case 0x801574F0u: goto label_801574F0;
    case 0x801574F4u: goto label_801574F4;
    case 0x801574F8u: goto label_801574F8;
    case 0x801574FCu: goto label_801574FC;
    case 0x80157500u: goto label_80157500;
    case 0x80157504u: goto label_80157504;
    case 0x80157508u: goto label_80157508;
    case 0x8015750Cu: goto label_8015750C;
    case 0x80157510u: goto label_80157510;
    case 0x80157514u: goto label_80157514;
    case 0x80157518u: goto label_80157518;
    case 0x8015751Cu: goto label_8015751C;
    case 0x80157520u: goto label_80157520;
    case 0x80157524u: goto label_80157524;
    case 0x80157528u: goto label_80157528;
    case 0x8015752Cu: goto label_8015752C;
    case 0x80157530u: goto label_80157530;
    case 0x80157534u: goto label_80157534;
    case 0x80157538u: goto label_80157538;
    case 0x8015753Cu: goto label_8015753C;
    case 0x80157540u: goto label_80157540;
    case 0x80157544u: goto label_80157544;
    case 0x80157548u: goto label_80157548;
    case 0x8015754Cu: goto label_8015754C;
    case 0x80157550u: goto label_80157550;
    case 0x80157554u: goto label_80157554;
    case 0x80157558u: goto label_80157558;
    case 0x8015755Cu: goto label_8015755C;
    case 0x80157560u: goto label_80157560;
    case 0x80157564u: goto label_80157564;
    case 0x80157568u: goto label_80157568;
    case 0x8015756Cu: goto label_8015756C;
    case 0x80157570u: goto label_80157570;
    case 0x80157574u: goto label_80157574;
    case 0x80157578u: goto label_80157578;
    case 0x8015757Cu: goto label_8015757C;
    case 0x80157580u: goto label_80157580;
    case 0x80157584u: goto label_80157584;
    case 0x80157588u: goto label_80157588;
    case 0x8015758Cu: goto label_8015758C;
    case 0x80157590u: goto label_80157590;
    case 0x80157594u: goto label_80157594;
    case 0x80157598u: goto label_80157598;
    case 0x8015759Cu: goto label_8015759C;
    case 0x801575A0u: goto label_801575A0;
    case 0x801575A4u: goto label_801575A4;
    case 0x801575A8u: goto label_801575A8;
    case 0x801575ACu: goto label_801575AC;
    case 0x801575B0u: goto label_801575B0;
    case 0x801575B4u: goto label_801575B4;
    case 0x801575B8u: goto label_801575B8;
    case 0x801575BCu: goto label_801575BC;
    case 0x801575C0u: goto label_801575C0;
    case 0x801575C4u: goto label_801575C4;
    case 0x801575C8u: goto label_801575C8;
    case 0x801575CCu: goto label_801575CC;
    case 0x801575D0u: goto label_801575D0;
    case 0x801575D4u: goto label_801575D4;
    case 0x801575D8u: goto label_801575D8;
    case 0x801575DCu: goto label_801575DC;
    case 0x801575E0u: goto label_801575E0;
    case 0x801575E4u: goto label_801575E4;
    case 0x801575E8u: goto label_801575E8;
    case 0x801575ECu: goto label_801575EC;
    case 0x801575F0u: goto label_801575F0;
    case 0x801575F4u: goto label_801575F4;
    case 0x801575F8u: goto label_801575F8;
    case 0x801575FCu: goto label_801575FC;
    case 0x80157600u: goto label_80157600;
    case 0x80157604u: goto label_80157604;
    case 0x80157608u: goto label_80157608;
    case 0x8015760Cu: goto label_8015760C;
    case 0x80157610u: goto label_80157610;
    case 0x80157614u: goto label_80157614;
    case 0x80157618u: goto label_80157618;
    case 0x8015761Cu: goto label_8015761C;
    case 0x80157620u: goto label_80157620;
    case 0x80157624u: goto label_80157624;
    case 0x80157628u: goto label_80157628;
    case 0x8015762Cu: goto label_8015762C;
    case 0x80157630u: goto label_80157630;
    case 0x80157634u: goto label_80157634;
    case 0x80157638u: goto label_80157638;
    case 0x8015763Cu: goto label_8015763C;
    case 0x80157640u: goto label_80157640;
    case 0x80157644u: goto label_80157644;
    case 0x80157648u: goto label_80157648;
    case 0x8015764Cu: goto label_8015764C;
    case 0x80157650u: goto label_80157650;
    case 0x80157654u: goto label_80157654;
    case 0x80157658u: goto label_80157658;
    case 0x8015765Cu: goto label_8015765C;
    case 0x80157660u: goto label_80157660;
    case 0x80157664u: goto label_80157664;
    case 0x80157668u: goto label_80157668;
    case 0x8015766Cu: goto label_8015766C;
    case 0x80157670u: goto label_80157670;
    case 0x80157674u: goto label_80157674;
    case 0x80157678u: goto label_80157678;
    case 0x8015767Cu: goto label_8015767C;
    case 0x80157680u: goto label_80157680;
    case 0x80157684u: goto label_80157684;
    case 0x80157688u: goto label_80157688;
    case 0x8015768Cu: goto label_8015768C;
    case 0x80157690u: goto label_80157690;
    case 0x80157694u: goto label_80157694;
    case 0x80157698u: goto label_80157698;
    case 0x8015769Cu: goto label_8015769C;
    case 0x801576A0u: goto label_801576A0;
    case 0x801576A4u: goto label_801576A4;
    case 0x801576A8u: goto label_801576A8;
    case 0x801576ACu: goto label_801576AC;
    case 0x801576B0u: goto label_801576B0;
    case 0x801576B4u: goto label_801576B4;
    case 0x801576B8u: goto label_801576B8;
    case 0x801576BCu: goto label_801576BC;
    case 0x801576C0u: goto label_801576C0;
    case 0x801576C4u: goto label_801576C4;
    case 0x801576C8u: goto label_801576C8;
    case 0x801576CCu: goto label_801576CC;
    case 0x801576D0u: goto label_801576D0;
    case 0x801576D4u: goto label_801576D4;
    case 0x801576D8u: goto label_801576D8;
    case 0x801576DCu: goto label_801576DC;
    case 0x801576E0u: goto label_801576E0;
    case 0x801576E4u: goto label_801576E4;
    case 0x801576E8u: goto label_801576E8;
    case 0x801576ECu: goto label_801576EC;
    case 0x801576F0u: goto label_801576F0;
    case 0x801576F4u: goto label_801576F4;
    case 0x801576F8u: goto label_801576F8;
    case 0x801576FCu: goto label_801576FC;
    case 0x80157700u: goto label_80157700;
    case 0x80157704u: goto label_80157704;
    case 0x80157708u: goto label_80157708;
    case 0x8015770Cu: goto label_8015770C;
    case 0x80157710u: goto label_80157710;
    case 0x80157714u: goto label_80157714;
    case 0x80157718u: goto label_80157718;
    case 0x8015771Cu: goto label_8015771C;
    case 0x80157720u: goto label_80157720;
    case 0x80157724u: goto label_80157724;
    case 0x80157728u: goto label_80157728;
    case 0x8015772Cu: goto label_8015772C;
    case 0x80157730u: goto label_80157730;
    case 0x80157734u: goto label_80157734;
    case 0x80157738u: goto label_80157738;
    case 0x8015773Cu: goto label_8015773C;
    case 0x80157740u: goto label_80157740;
    case 0x80157744u: goto label_80157744;
    case 0x80157748u: goto label_80157748;
    case 0x8015774Cu: goto label_8015774C;
    case 0x80157750u: goto label_80157750;
    case 0x80157754u: goto label_80157754;
    case 0x80157758u: goto label_80157758;
    case 0x8015775Cu: goto label_8015775C;
    case 0x80157760u: goto label_80157760;
    case 0x80157764u: goto label_80157764;
    case 0x80157768u: goto label_80157768;
    case 0x8015776Cu: goto label_8015776C;
    case 0x80157770u: goto label_80157770;
    case 0x80157774u: goto label_80157774;
    case 0x80157778u: goto label_80157778;
    case 0x8015777Cu: goto label_8015777C;
    case 0x80157780u: goto label_80157780;
    case 0x80157784u: goto label_80157784;
    case 0x80157788u: goto label_80157788;
    case 0x8015778Cu: goto label_8015778C;
    case 0x80157790u: goto label_80157790;
    case 0x80157794u: goto label_80157794;
    case 0x80157798u: goto label_80157798;
    case 0x8015779Cu: goto label_8015779C;
    case 0x801577A0u: goto label_801577A0;
    case 0x801577A4u: goto label_801577A4;
    case 0x801577A8u: goto label_801577A8;
    case 0x801577ACu: goto label_801577AC;
    case 0x801577B0u: goto label_801577B0;
    case 0x801577B4u: goto label_801577B4;
    case 0x801577B8u: goto label_801577B8;
    case 0x801577BCu: goto label_801577BC;
    case 0x801577C0u: goto label_801577C0;
    case 0x801577C4u: goto label_801577C4;
    case 0x801577C8u: goto label_801577C8;
    case 0x801577CCu: goto label_801577CC;
    case 0x801577D0u: goto label_801577D0;
    case 0x801577D4u: goto label_801577D4;
    case 0x801577D8u: goto label_801577D8;
    case 0x801577DCu: goto label_801577DC;
    case 0x801577E0u: goto label_801577E0;
    case 0x801577E4u: goto label_801577E4;
    case 0x801577E8u: goto label_801577E8;
    case 0x801577ECu: goto label_801577EC;
    case 0x801577F0u: goto label_801577F0;
    case 0x801577F4u: goto label_801577F4;
    case 0x801577F8u: goto label_801577F8;
    case 0x801577FCu: goto label_801577FC;
    case 0x80157800u: goto label_80157800;
    case 0x80157804u: goto label_80157804;
    case 0x80157808u: goto label_80157808;
    case 0x8015780Cu: goto label_8015780C;
    case 0x80157810u: goto label_80157810;
    case 0x80157814u: goto label_80157814;
    case 0x80157818u: goto label_80157818;
    case 0x8015781Cu: goto label_8015781C;
    case 0x80157820u: goto label_80157820;
    case 0x80157824u: goto label_80157824;
    case 0x80157828u: goto label_80157828;
    case 0x8015782Cu: goto label_8015782C;
    case 0x80157830u: goto label_80157830;
    case 0x80157834u: goto label_80157834;
    case 0x80157838u: goto label_80157838;
    case 0x8015783Cu: goto label_8015783C;
    case 0x80157840u: goto label_80157840;
    case 0x80157844u: goto label_80157844;
    case 0x80157848u: goto label_80157848;
    case 0x8015784Cu: goto label_8015784C;
    case 0x80157850u: goto label_80157850;
    case 0x80157854u: goto label_80157854;
    case 0x80157858u: goto label_80157858;
    case 0x8015785Cu: goto label_8015785C;
    case 0x80157860u: goto label_80157860;
    case 0x80157864u: goto label_80157864;
    case 0x80157868u: goto label_80157868;
    case 0x8015786Cu: goto label_8015786C;
    case 0x80157870u: goto label_80157870;
    case 0x80157874u: goto label_80157874;
    case 0x80157878u: goto label_80157878;
    case 0x8015787Cu: goto label_8015787C;
    case 0x80157880u: goto label_80157880;
    case 0x80157884u: goto label_80157884;
    case 0x80157888u: goto label_80157888;
    case 0x8015788Cu: goto label_8015788C;
    case 0x80157890u: goto label_80157890;
    case 0x80157894u: goto label_80157894;
    case 0x80157898u: goto label_80157898;
    case 0x8015789Cu: goto label_8015789C;
    case 0x801578A0u: goto label_801578A0;
    case 0x801578A4u: goto label_801578A4;
    case 0x801578A8u: goto label_801578A8;
    case 0x801578ACu: goto label_801578AC;
    case 0x801578B0u: goto label_801578B0;
    case 0x801578B4u: goto label_801578B4;
    case 0x801578B8u: goto label_801578B8;
    case 0x801578BCu: goto label_801578BC;
    case 0x801578C0u: goto label_801578C0;
    case 0x801578C4u: goto label_801578C4;
    case 0x801578C8u: goto label_801578C8;
    case 0x801578CCu: goto label_801578CC;
    case 0x801578D0u: goto label_801578D0;
    case 0x801578D4u: goto label_801578D4;
    case 0x801578D8u: goto label_801578D8;
    case 0x801578DCu: goto label_801578DC;
    case 0x801578E0u: goto label_801578E0;
    case 0x801578E4u: goto label_801578E4;
    case 0x801578E8u: goto label_801578E8;
    case 0x801578ECu: goto label_801578EC;
    case 0x801578F0u: goto label_801578F0;
    case 0x801578F4u: goto label_801578F4;
    case 0x801578F8u: goto label_801578F8;
    case 0x801578FCu: goto label_801578FC;
    case 0x80157900u: goto label_80157900;
    case 0x80157904u: goto label_80157904;
    case 0x80157908u: goto label_80157908;
    case 0x8015790Cu: goto label_8015790C;
    case 0x80157910u: goto label_80157910;
    case 0x80157914u: goto label_80157914;
    case 0x80157918u: goto label_80157918;
    case 0x8015791Cu: goto label_8015791C;
    case 0x80157920u: goto label_80157920;
    case 0x80157924u: goto label_80157924;
    case 0x80157928u: goto label_80157928;
    case 0x8015792Cu: goto label_8015792C;
    case 0x80157930u: goto label_80157930;
    case 0x80157934u: goto label_80157934;
    case 0x80157938u: goto label_80157938;
    case 0x8015793Cu: goto label_8015793C;
    case 0x80157940u: goto label_80157940;
    case 0x80157944u: goto label_80157944;
    case 0x80157948u: goto label_80157948;
    case 0x8015794Cu: goto label_8015794C;
    case 0x80157950u: goto label_80157950;
    case 0x80157954u: goto label_80157954;
    case 0x80157958u: goto label_80157958;
    case 0x8015795Cu: goto label_8015795C;
    case 0x80157960u: goto label_80157960;
    case 0x80157964u: goto label_80157964;
    case 0x80157968u: goto label_80157968;
    case 0x8015796Cu: goto label_8015796C;
    case 0x80157970u: goto label_80157970;
    case 0x80157974u: goto label_80157974;
    case 0x80157978u: goto label_80157978;
    case 0x8015797Cu: goto label_8015797C;
    case 0x80157980u: goto label_80157980;
    case 0x80157984u: goto label_80157984;
    case 0x80157988u: goto label_80157988;
    case 0x8015798Cu: goto label_8015798C;
    case 0x80157990u: goto label_80157990;
    case 0x80157994u: goto label_80157994;
    case 0x80157998u: goto label_80157998;
    case 0x8015799Cu: goto label_8015799C;
    case 0x801579A0u: goto label_801579A0;
    case 0x801579A4u: goto label_801579A4;
    case 0x801579A8u: goto label_801579A8;
    case 0x801579ACu: goto label_801579AC;
    case 0x801579B0u: goto label_801579B0;
    case 0x801579B4u: goto label_801579B4;
    case 0x801579B8u: goto label_801579B8;
    case 0x801579BCu: goto label_801579BC;
    case 0x801579C0u: goto label_801579C0;
    case 0x801579C4u: goto label_801579C4;
    case 0x801579C8u: goto label_801579C8;
    case 0x801579CCu: goto label_801579CC;
    case 0x801579D0u: goto label_801579D0;
    case 0x801579D4u: goto label_801579D4;
    case 0x801579D8u: goto label_801579D8;
    case 0x801579DCu: goto label_801579DC;
    case 0x801579E0u: goto label_801579E0;
    case 0x801579E4u: goto label_801579E4;
    case 0x801579E8u: goto label_801579E8;
    case 0x801579ECu: goto label_801579EC;
    case 0x801579F0u: goto label_801579F0;
    case 0x801579F4u: goto label_801579F4;
    case 0x801579F8u: goto label_801579F8;
    case 0x801579FCu: goto label_801579FC;
    case 0x80157A00u: goto label_80157A00;
    case 0x80157A04u: goto label_80157A04;
    case 0x80157A08u: goto label_80157A08;
    case 0x80157A0Cu: goto label_80157A0C;
    case 0x80157A10u: goto label_80157A10;
    case 0x80157A14u: goto label_80157A14;
    case 0x80157A18u: goto label_80157A18;
    case 0x80157A1Cu: goto label_80157A1C;
    case 0x80157A20u: goto label_80157A20;
    case 0x80157A24u: goto label_80157A24;
    case 0x80157A28u: goto label_80157A28;
    case 0x80157A2Cu: goto label_80157A2C;
    case 0x80157A30u: goto label_80157A30;
    case 0x80157A34u: goto label_80157A34;
    case 0x80157A38u: goto label_80157A38;
    case 0x80157A3Cu: goto label_80157A3C;
    case 0x80157A40u: goto label_80157A40;
    case 0x80157A44u: goto label_80157A44;
    case 0x80157A48u: goto label_80157A48;
    case 0x80157A4Cu: goto label_80157A4C;
    case 0x80157A50u: goto label_80157A50;
    case 0x80157A54u: goto label_80157A54;
    case 0x80157A58u: goto label_80157A58;
    case 0x80157A5Cu: goto label_80157A5C;
    case 0x80157A60u: goto label_80157A60;
    case 0x80157A64u: goto label_80157A64;
    case 0x80157A68u: goto label_80157A68;
    case 0x80157A6Cu: goto label_80157A6C;
    case 0x80157A70u: goto label_80157A70;
    case 0x80157A74u: goto label_80157A74;
    case 0x80157A78u: goto label_80157A78;
    case 0x80157A7Cu: goto label_80157A7C;
    case 0x80157A80u: goto label_80157A80;
    case 0x80157A84u: goto label_80157A84;
    case 0x80157A88u: goto label_80157A88;
    case 0x80157A8Cu: goto label_80157A8C;
    case 0x80157A90u: goto label_80157A90;
    case 0x80157A94u: goto label_80157A94;
    case 0x80157A98u: goto label_80157A98;
    case 0x80157A9Cu: goto label_80157A9C;
    case 0x80157AA0u: goto label_80157AA0;
    case 0x80157AA4u: goto label_80157AA4;
    case 0x80157AA8u: goto label_80157AA8;
    case 0x80157AACu: goto label_80157AAC;
    case 0x80157AB0u: goto label_80157AB0;
    case 0x80157AB4u: goto label_80157AB4;
    case 0x80157AB8u: goto label_80157AB8;
    case 0x80157ABCu: goto label_80157ABC;
    case 0x80157AC0u: goto label_80157AC0;
    case 0x80157AC4u: goto label_80157AC4;
    case 0x80157AC8u: goto label_80157AC8;
    case 0x80157ACCu: goto label_80157ACC;
    case 0x80157AD0u: goto label_80157AD0;
    case 0x80157AD4u: goto label_80157AD4;
    case 0x80157AD8u: goto label_80157AD8;
    case 0x80157ADCu: goto label_80157ADC;
    case 0x80157AE0u: goto label_80157AE0;
    case 0x80157AE4u: goto label_80157AE4;
    case 0x80157AE8u: goto label_80157AE8;
    case 0x80157AECu: goto label_80157AEC;
    case 0x80157AF0u: goto label_80157AF0;
    case 0x80157AF4u: goto label_80157AF4;
    case 0x80157AF8u: goto label_80157AF8;
    case 0x80157AFCu: goto label_80157AFC;
    case 0x80157B00u: goto label_80157B00;
    case 0x80157B04u: goto label_80157B04;
    case 0x80157B08u: goto label_80157B08;
    case 0x80157B0Cu: goto label_80157B0C;
    case 0x80157B10u: goto label_80157B10;
    case 0x80157B14u: goto label_80157B14;
    case 0x80157B18u: goto label_80157B18;
    case 0x80157B1Cu: goto label_80157B1C;
    case 0x80157B20u: goto label_80157B20;
    case 0x80157B24u: goto label_80157B24;
    case 0x80157B28u: goto label_80157B28;
    case 0x80157B2Cu: goto label_80157B2C;
    case 0x80157B30u: goto label_80157B30;
    case 0x80157B34u: goto label_80157B34;
    case 0x80157B38u: goto label_80157B38;
    case 0x80157B3Cu: goto label_80157B3C;
    case 0x80157B40u: goto label_80157B40;
    case 0x80157B44u: goto label_80157B44;
    case 0x80157B48u: goto label_80157B48;
    case 0x80157B4Cu: goto label_80157B4C;
    case 0x80157B50u: goto label_80157B50;
    case 0x80157B54u: goto label_80157B54;
    case 0x80157B58u: goto label_80157B58;
    case 0x80157B5Cu: goto label_80157B5C;
    case 0x80157B60u: goto label_80157B60;
    case 0x80157B64u: goto label_80157B64;
    case 0x80157B68u: goto label_80157B68;
    case 0x80157B6Cu: goto label_80157B6C;
    case 0x80157B70u: goto label_80157B70;
    case 0x80157B74u: goto label_80157B74;
    case 0x80157B78u: goto label_80157B78;
    case 0x80157B7Cu: goto label_80157B7C;
    case 0x80157B80u: goto label_80157B80;
    case 0x80157B84u: goto label_80157B84;
    case 0x80157B88u: goto label_80157B88;
    case 0x80157B8Cu: goto label_80157B8C;
    case 0x80157B90u: goto label_80157B90;
    case 0x80157B94u: goto label_80157B94;
    case 0x80157B98u: goto label_80157B98;
    case 0x80157B9Cu: goto label_80157B9C;
    case 0x80157BA0u: goto label_80157BA0;
    case 0x80157BA4u: goto label_80157BA4;
    case 0x80157BA8u: goto label_80157BA8;
    case 0x80157BACu: goto label_80157BAC;
    case 0x80157BB0u: goto label_80157BB0;
    case 0x80157BB4u: goto label_80157BB4;
    case 0x80157BB8u: goto label_80157BB8;
    case 0x80157BBCu: goto label_80157BBC;
    case 0x80157BC0u: goto label_80157BC0;
    case 0x80157BC4u: goto label_80157BC4;
    case 0x80157BC8u: goto label_80157BC8;
    case 0x80157BCCu: goto label_80157BCC;
    case 0x80157BD0u: goto label_80157BD0;
    case 0x80157BD4u: goto label_80157BD4;
    case 0x80157BD8u: goto label_80157BD8;
    case 0x80157BDCu: goto label_80157BDC;
    case 0x80157BE0u: goto label_80157BE0;
    case 0x80157BE4u: goto label_80157BE4;
    case 0x80157BE8u: goto label_80157BE8;
    case 0x80157BECu: goto label_80157BEC;
    case 0x80157BF0u: goto label_80157BF0;
    case 0x80157BF4u: goto label_80157BF4;
    case 0x80157BF8u: goto label_80157BF8;
    case 0x80157BFCu: goto label_80157BFC;
    case 0x80157C00u: goto label_80157C00;
    case 0x80157C04u: goto label_80157C04;
    case 0x80157C08u: goto label_80157C08;
    case 0x80157C0Cu: goto label_80157C0C;
    case 0x80157C10u: goto label_80157C10;
    case 0x80157C14u: goto label_80157C14;
    case 0x80157C18u: goto label_80157C18;
    case 0x80157C1Cu: goto label_80157C1C;
    case 0x80157C20u: goto label_80157C20;
    case 0x80157C24u: goto label_80157C24;
    case 0x80157C28u: goto label_80157C28;
    case 0x80157C2Cu: goto label_80157C2C;
    case 0x80157C30u: goto label_80157C30;
    case 0x80157C34u: goto label_80157C34;
    case 0x80157C38u: goto label_80157C38;
    case 0x80157C3Cu: goto label_80157C3C;
    case 0x80157C40u: goto label_80157C40;
    case 0x80157C44u: goto label_80157C44;
    case 0x80157C48u: goto label_80157C48;
    case 0x80157C4Cu: goto label_80157C4C;
    case 0x80157C50u: goto label_80157C50;
    case 0x80157C54u: goto label_80157C54;
    case 0x80157C58u: goto label_80157C58;
    case 0x80157C5Cu: goto label_80157C5C;
    case 0x80157C60u: goto label_80157C60;
    case 0x80157C64u: goto label_80157C64;
    case 0x80157C68u: goto label_80157C68;
    case 0x80157C6Cu: goto label_80157C6C;
    case 0x80157C70u: goto label_80157C70;
    case 0x80157C74u: goto label_80157C74;
    case 0x80157C78u: goto label_80157C78;
    case 0x80157C7Cu: goto label_80157C7C;
    case 0x80157C80u: goto label_80157C80;
    case 0x80157C84u: goto label_80157C84;
    case 0x80157C88u: goto label_80157C88;
    case 0x80157C8Cu: goto label_80157C8C;
    case 0x80157C90u: goto label_80157C90;
    case 0x80157C94u: goto label_80157C94;
    case 0x80157C98u: goto label_80157C98;
    case 0x80157C9Cu: goto label_80157C9C;
    case 0x80157CA0u: goto label_80157CA0;
    case 0x80157CA4u: goto label_80157CA4;
    case 0x80157CA8u: goto label_80157CA8;
    case 0x80157CACu: goto label_80157CAC;
    case 0x80157CB0u: goto label_80157CB0;
    case 0x80157CB4u: goto label_80157CB4;
    case 0x80157CB8u: goto label_80157CB8;
    case 0x80157CBCu: goto label_80157CBC;
    case 0x80157CC0u: goto label_80157CC0;
    case 0x80157CC4u: goto label_80157CC4;
    case 0x80157CC8u: goto label_80157CC8;
    case 0x80157CCCu: goto label_80157CCC;
    case 0x80157CD0u: goto label_80157CD0;
    case 0x80157CD4u: goto label_80157CD4;
    case 0x80157CD8u: goto label_80157CD8;
    case 0x80157CDCu: goto label_80157CDC;
    case 0x80157CE0u: goto label_80157CE0;
    case 0x80157CE4u: goto label_80157CE4;
    case 0x80157CE8u: goto label_80157CE8;
    case 0x80157CECu: goto label_80157CEC;
    case 0x80157CF0u: goto label_80157CF0;
    case 0x80157CF4u: goto label_80157CF4;
    case 0x80157CF8u: goto label_80157CF8;
    case 0x80157CFCu: goto label_80157CFC;
    case 0x80157D00u: goto label_80157D00;
    case 0x80157D04u: goto label_80157D04;
    case 0x80157D08u: goto label_80157D08;
    case 0x80157D0Cu: goto label_80157D0C;
    case 0x80157D10u: goto label_80157D10;
    case 0x80157D14u: goto label_80157D14;
    case 0x80157D18u: goto label_80157D18;
    case 0x80157D1Cu: goto label_80157D1C;
    case 0x80157D20u: goto label_80157D20;
    case 0x80157D24u: goto label_80157D24;
    case 0x80157D28u: goto label_80157D28;
    case 0x80157D2Cu: goto label_80157D2C;
    case 0x80157D30u: goto label_80157D30;
    case 0x80157D34u: goto label_80157D34;
    case 0x80157D38u: goto label_80157D38;
    case 0x80157D3Cu: goto label_80157D3C;
    case 0x80157D40u: goto label_80157D40;
    case 0x80157D44u: goto label_80157D44;
    case 0x80157D48u: goto label_80157D48;
    case 0x80157D4Cu: goto label_80157D4C;
    case 0x80157D50u: goto label_80157D50;
    case 0x80157D54u: goto label_80157D54;
    case 0x80157D58u: goto label_80157D58;
    case 0x80157D5Cu: goto label_80157D5C;
    case 0x80157D60u: goto label_80157D60;
    case 0x80157D64u: goto label_80157D64;
    case 0x80157D68u: goto label_80157D68;
    case 0x80157D6Cu: goto label_80157D6C;
    case 0x80157D70u: goto label_80157D70;
    case 0x80157D74u: goto label_80157D74;
    case 0x80157D78u: goto label_80157D78;
    case 0x80157D7Cu: goto label_80157D7C;
    case 0x80157D80u: goto label_80157D80;
    case 0x80157D84u: goto label_80157D84;
    case 0x80157D88u: goto label_80157D88;
    case 0x80157D8Cu: goto label_80157D8C;
    case 0x80157D90u: goto label_80157D90;
    case 0x80157D94u: goto label_80157D94;
    case 0x80157D98u: goto label_80157D98;
    case 0x80157D9Cu: goto label_80157D9C;
    case 0x80157DA0u: goto label_80157DA0;
    case 0x80157DA4u: goto label_80157DA4;
    case 0x80157DA8u: goto label_80157DA8;
    case 0x80157DACu: goto label_80157DAC;
    case 0x80157DB0u: goto label_80157DB0;
    case 0x80157DB4u: goto label_80157DB4;
    case 0x80157DB8u: goto label_80157DB8;
    case 0x80157DBCu: goto label_80157DBC;
    case 0x80157DC0u: goto label_80157DC0;
    case 0x80157DC4u: goto label_80157DC4;
    case 0x80157DC8u: goto label_80157DC8;
    case 0x80157DCCu: goto label_80157DCC;
    case 0x80157DD0u: goto label_80157DD0;
    case 0x80157DD4u: goto label_80157DD4;
    case 0x80157DD8u: goto label_80157DD8;
    case 0x80157DDCu: goto label_80157DDC;
    case 0x80157DE0u: goto label_80157DE0;
    case 0x80157DE4u: goto label_80157DE4;
    case 0x80157DE8u: goto label_80157DE8;
    case 0x80157DECu: goto label_80157DEC;
    case 0x80157DF0u: goto label_80157DF0;
    case 0x80157DF4u: goto label_80157DF4;
    case 0x80157DF8u: goto label_80157DF8;
    case 0x80157DFCu: goto label_80157DFC;
    case 0x80157E00u: goto label_80157E00;
    case 0x80157E04u: goto label_80157E04;
    case 0x80157E08u: goto label_80157E08;
    case 0x80157E0Cu: goto label_80157E0C;
    case 0x80157E10u: goto label_80157E10;
    case 0x80157E14u: goto label_80157E14;
    case 0x80157E18u: goto label_80157E18;
    case 0x80157E1Cu: goto label_80157E1C;
    case 0x80157E20u: goto label_80157E20;
    case 0x80157E24u: goto label_80157E24;
    case 0x80157E28u: goto label_80157E28;
    case 0x80157E2Cu: goto label_80157E2C;
    case 0x80157E30u: goto label_80157E30;
    case 0x80157E34u: goto label_80157E34;
    case 0x80157E38u: goto label_80157E38;
    case 0x80157E3Cu: goto label_80157E3C;
    case 0x80157E40u: goto label_80157E40;
    case 0x80157E44u: goto label_80157E44;
    case 0x80157E48u: goto label_80157E48;
    case 0x80157E4Cu: goto label_80157E4C;
    case 0x80157E50u: goto label_80157E50;
    case 0x80157E54u: goto label_80157E54;
    case 0x80157E58u: goto label_80157E58;
    case 0x80157E5Cu: goto label_80157E5C;
    case 0x80157E60u: goto label_80157E60;
    case 0x80157E64u: goto label_80157E64;
    case 0x80157E68u: goto label_80157E68;
    case 0x80157E6Cu: goto label_80157E6C;
    case 0x80157E70u: goto label_80157E70;
    case 0x80157E74u: goto label_80157E74;
    case 0x80157E78u: goto label_80157E78;
    case 0x80157E7Cu: goto label_80157E7C;
    case 0x80157E80u: goto label_80157E80;
    case 0x80157E84u: goto label_80157E84;
    case 0x80157E88u: goto label_80157E88;
    case 0x80157E8Cu: goto label_80157E8C;
    case 0x80157E90u: goto label_80157E90;
    case 0x80157E94u: goto label_80157E94;
    case 0x80157E98u: goto label_80157E98;
    case 0x80157E9Cu: goto label_80157E9C;
    case 0x80157EA0u: goto label_80157EA0;
    case 0x80157EA4u: goto label_80157EA4;
    case 0x80157EA8u: goto label_80157EA8;
    case 0x80157EACu: goto label_80157EAC;
    case 0x80157EB0u: goto label_80157EB0;
    case 0x80157EB4u: goto label_80157EB4;
    case 0x80157EB8u: goto label_80157EB8;
    case 0x80157EBCu: goto label_80157EBC;
    case 0x80157EC0u: goto label_80157EC0;
    case 0x80157EC4u: goto label_80157EC4;
    case 0x80157EC8u: goto label_80157EC8;
    case 0x80157ECCu: goto label_80157ECC;
    case 0x80157ED0u: goto label_80157ED0;
    case 0x80157ED4u: goto label_80157ED4;
    case 0x80157ED8u: goto label_80157ED8;
    case 0x80157EDCu: goto label_80157EDC;
    case 0x80157EE0u: goto label_80157EE0;
    case 0x80157EE4u: goto label_80157EE4;
    case 0x80157EE8u: goto label_80157EE8;
    case 0x80157EECu: goto label_80157EEC;
    case 0x80157EF0u: goto label_80157EF0;
    case 0x80157EF4u: goto label_80157EF4;
    case 0x80157EF8u: goto label_80157EF8;
    case 0x80157EFCu: goto label_80157EFC;
    case 0x80157F00u: goto label_80157F00;
    case 0x80157F04u: goto label_80157F04;
    case 0x80157F08u: goto label_80157F08;
    case 0x80157F0Cu: goto label_80157F0C;
    case 0x80157F10u: goto label_80157F10;
    case 0x80157F14u: goto label_80157F14;
    case 0x80157F18u: goto label_80157F18;
    case 0x80157F1Cu: goto label_80157F1C;
    case 0x80157F20u: goto label_80157F20;
    case 0x80157F24u: goto label_80157F24;
    case 0x80157F28u: goto label_80157F28;
    case 0x80157F2Cu: goto label_80157F2C;
    case 0x80157F30u: goto label_80157F30;
    case 0x80157F34u: goto label_80157F34;
    case 0x80157F38u: goto label_80157F38;
    case 0x80157F3Cu: goto label_80157F3C;
    case 0x80157F40u: goto label_80157F40;
    case 0x80157F44u: goto label_80157F44;
    case 0x80157F48u: goto label_80157F48;
    case 0x80157F4Cu: goto label_80157F4C;
    case 0x80157F50u: goto label_80157F50;
    case 0x80157F54u: goto label_80157F54;
    case 0x80157F58u: goto label_80157F58;
    case 0x80157F5Cu: goto label_80157F5C;
    case 0x80157F60u: goto label_80157F60;
    case 0x80157F64u: goto label_80157F64;
    case 0x80157F68u: goto label_80157F68;
    case 0x80157F6Cu: goto label_80157F6C;
    case 0x80157F70u: goto label_80157F70;
    case 0x80157F74u: goto label_80157F74;
    case 0x80157F78u: goto label_80157F78;
    case 0x80157F7Cu: goto label_80157F7C;
    case 0x80157F80u: goto label_80157F80;
    case 0x80157F84u: goto label_80157F84;
    case 0x80157F88u: goto label_80157F88;
    case 0x80157F8Cu: goto label_80157F8C;
    case 0x80157F90u: goto label_80157F90;
    case 0x80157F94u: goto label_80157F94;
    case 0x80157F98u: goto label_80157F98;
    case 0x80157F9Cu: goto label_80157F9C;
    case 0x80157FA0u: goto label_80157FA0;
    case 0x80157FA4u: goto label_80157FA4;
    case 0x80157FA8u: goto label_80157FA8;
    case 0x80157FACu: goto label_80157FAC;
    case 0x80157FB0u: goto label_80157FB0;
    case 0x80157FB4u: goto label_80157FB4;
    case 0x80157FB8u: goto label_80157FB8;
    case 0x80157FBCu: goto label_80157FBC;
    case 0x80157FC0u: goto label_80157FC0;
    case 0x80157FC4u: goto label_80157FC4;
    case 0x80157FC8u: goto label_80157FC8;
    case 0x80157FCCu: goto label_80157FCC;
    case 0x80157FD0u: goto label_80157FD0;
    case 0x80157FD4u: goto label_80157FD4;
    case 0x80157FD8u: goto label_80157FD8;
    case 0x80157FDCu: goto label_80157FDC;
    case 0x80157FE0u: goto label_80157FE0;
    case 0x80157FE4u: goto label_80157FE4;
    case 0x80157FE8u: goto label_80157FE8;
    case 0x80157FECu: goto label_80157FEC;
    case 0x80157FF0u: goto label_80157FF0;
    case 0x80157FF4u: goto label_80157FF4;
    case 0x80157FF8u: goto label_80157FF8;
    case 0x80157FFCu: goto label_80157FFC;
    case 0x80158000u: goto label_80158000;
    case 0x80158004u: goto label_80158004;
    case 0x80158008u: goto label_80158008;
    case 0x8015800Cu: goto label_8015800C;
    case 0x80158010u: goto label_80158010;
    case 0x80158014u: goto label_80158014;
    case 0x80158018u: goto label_80158018;
    case 0x8015801Cu: goto label_8015801C;
    case 0x80158020u: goto label_80158020;
    case 0x80158024u: goto label_80158024;
    case 0x80158028u: goto label_80158028;
    case 0x8015802Cu: goto label_8015802C;
    case 0x80158030u: goto label_80158030;
    case 0x80158034u: goto label_80158034;
    case 0x80158038u: goto label_80158038;
    case 0x8015803Cu: goto label_8015803C;
    case 0x80158040u: goto label_80158040;
    case 0x80158044u: goto label_80158044;
    case 0x80158048u: goto label_80158048;
    case 0x8015804Cu: goto label_8015804C;
    case 0x80158050u: goto label_80158050;
    case 0x80158054u: goto label_80158054;
    case 0x80158058u: goto label_80158058;
    case 0x8015805Cu: goto label_8015805C;
    case 0x80158060u: goto label_80158060;
    case 0x80158064u: goto label_80158064;
    case 0x80158068u: goto label_80158068;
    case 0x8015806Cu: goto label_8015806C;
    case 0x80158070u: goto label_80158070;
    case 0x80158074u: goto label_80158074;
    case 0x80158078u: goto label_80158078;
    case 0x8015807Cu: goto label_8015807C;
    case 0x80158080u: goto label_80158080;
    case 0x80158084u: goto label_80158084;
    case 0x80158088u: goto label_80158088;
    case 0x8015808Cu: goto label_8015808C;
    case 0x80158090u: goto label_80158090;
    case 0x80158094u: goto label_80158094;
    case 0x80158098u: goto label_80158098;
    case 0x8015809Cu: goto label_8015809C;
    case 0x801580A0u: goto label_801580A0;
    case 0x801580A4u: goto label_801580A4;
    case 0x801580A8u: goto label_801580A8;
    case 0x801580ACu: goto label_801580AC;
    case 0x801580B0u: goto label_801580B0;
    case 0x801580B4u: goto label_801580B4;
    case 0x801580B8u: goto label_801580B8;
    case 0x801580BCu: goto label_801580BC;
    case 0x801580C0u: goto label_801580C0;
    case 0x801580C4u: goto label_801580C4;
    case 0x801580C8u: goto label_801580C8;
    case 0x801580CCu: goto label_801580CC;
    case 0x801580D0u: goto label_801580D0;
    case 0x801580D4u: goto label_801580D4;
    case 0x801580D8u: goto label_801580D8;
    case 0x801580DCu: goto label_801580DC;
    case 0x801580E0u: goto label_801580E0;
    case 0x801580E4u: goto label_801580E4;
    case 0x801580E8u: goto label_801580E8;
    case 0x801580ECu: goto label_801580EC;
    case 0x801580F0u: goto label_801580F0;
    case 0x801580F4u: goto label_801580F4;
    case 0x801580F8u: goto label_801580F8;
    case 0x801580FCu: goto label_801580FC;
    case 0x80158100u: goto label_80158100;
    case 0x80158104u: goto label_80158104;
    case 0x80158108u: goto label_80158108;
    case 0x8015810Cu: goto label_8015810C;
    case 0x80158110u: goto label_80158110;
    case 0x80158114u: goto label_80158114;
    case 0x80158118u: goto label_80158118;
    case 0x8015811Cu: goto label_8015811C;
    case 0x80158120u: goto label_80158120;
    case 0x80158124u: goto label_80158124;
    case 0x80158128u: goto label_80158128;
    case 0x8015812Cu: goto label_8015812C;
    case 0x80158130u: goto label_80158130;
    case 0x80158134u: goto label_80158134;
    case 0x80158138u: goto label_80158138;
    case 0x8015813Cu: goto label_8015813C;
    case 0x80158140u: goto label_80158140;
    case 0x80158144u: goto label_80158144;
    case 0x80158148u: goto label_80158148;
    case 0x8015814Cu: goto label_8015814C;
    case 0x80158150u: goto label_80158150;
    case 0x80158154u: goto label_80158154;
    case 0x80158158u: goto label_80158158;
    case 0x8015815Cu: goto label_8015815C;
    case 0x80158160u: goto label_80158160;
    case 0x80158164u: goto label_80158164;
    case 0x80158168u: goto label_80158168;
    case 0x8015816Cu: goto label_8015816C;
    case 0x80158170u: goto label_80158170;
    case 0x80158174u: goto label_80158174;
    case 0x80158178u: goto label_80158178;
    case 0x8015817Cu: goto label_8015817C;
    case 0x80158180u: goto label_80158180;
    case 0x80158184u: goto label_80158184;
    case 0x80158188u: goto label_80158188;
    case 0x8015818Cu: goto label_8015818C;
    case 0x80158190u: goto label_80158190;
    case 0x80158194u: goto label_80158194;
    case 0x80158198u: goto label_80158198;
    case 0x8015819Cu: goto label_8015819C;
    case 0x801581A0u: goto label_801581A0;
    case 0x801581A4u: goto label_801581A4;
    case 0x801581A8u: goto label_801581A8;
    case 0x801581ACu: goto label_801581AC;
    case 0x801581B0u: goto label_801581B0;
    case 0x801581B4u: goto label_801581B4;
    case 0x801581B8u: goto label_801581B8;
    case 0x801581BCu: goto label_801581BC;
    case 0x801581C0u: goto label_801581C0;
    case 0x801581C4u: goto label_801581C4;
    case 0x801581C8u: goto label_801581C8;
    case 0x801581CCu: goto label_801581CC;
    case 0x801581D0u: goto label_801581D0;
    case 0x801581D4u: goto label_801581D4;
    case 0x801581D8u: goto label_801581D8;
    case 0x801581DCu: goto label_801581DC;
    case 0x801581E0u: goto label_801581E0;
    case 0x801581E4u: goto label_801581E4;
    case 0x801581E8u: goto label_801581E8;
    case 0x801581ECu: goto label_801581EC;
    case 0x801581F0u: goto label_801581F0;
    case 0x801581F4u: goto label_801581F4;
    case 0x801581F8u: goto label_801581F8;
    case 0x801581FCu: goto label_801581FC;
    case 0x80158200u: goto label_80158200;
    case 0x80158204u: goto label_80158204;
    case 0x80158208u: goto label_80158208;
    case 0x8015820Cu: goto label_8015820C;
    case 0x80158210u: goto label_80158210;
    case 0x80158214u: goto label_80158214;
    case 0x80158218u: goto label_80158218;
    case 0x8015821Cu: goto label_8015821C;
    case 0x80158220u: goto label_80158220;
    case 0x80158224u: goto label_80158224;
    case 0x80158228u: goto label_80158228;
    case 0x8015822Cu: goto label_8015822C;
    case 0x80158230u: goto label_80158230;
    case 0x80158234u: goto label_80158234;
    case 0x80158238u: goto label_80158238;
    case 0x8015823Cu: goto label_8015823C;
    case 0x80158240u: goto label_80158240;
    case 0x80158244u: goto label_80158244;
    case 0x80158248u: goto label_80158248;
    case 0x8015824Cu: goto label_8015824C;
    case 0x80158250u: goto label_80158250;
    case 0x80158254u: goto label_80158254;
    case 0x80158258u: goto label_80158258;
    case 0x8015825Cu: goto label_8015825C;
    case 0x80158260u: goto label_80158260;
    case 0x80158264u: goto label_80158264;
    case 0x80158268u: goto label_80158268;
    case 0x8015826Cu: goto label_8015826C;
    case 0x80158270u: goto label_80158270;
    case 0x80158274u: goto label_80158274;
    case 0x80158278u: goto label_80158278;
    case 0x8015827Cu: goto label_8015827C;
    case 0x80158280u: goto label_80158280;
    case 0x80158284u: goto label_80158284;
    case 0x80158288u: goto label_80158288;
    case 0x8015828Cu: goto label_8015828C;
    case 0x80158290u: goto label_80158290;
    case 0x80158294u: goto label_80158294;
    case 0x80158298u: goto label_80158298;
    case 0x8015829Cu: goto label_8015829C;
    case 0x801582A0u: goto label_801582A0;
    case 0x801582A4u: goto label_801582A4;
    case 0x801582A8u: goto label_801582A8;
    case 0x801582ACu: goto label_801582AC;
    case 0x801582B0u: goto label_801582B0;
    case 0x801582B4u: goto label_801582B4;
    case 0x801582B8u: goto label_801582B8;
    case 0x801582BCu: goto label_801582BC;
    case 0x801582C0u: goto label_801582C0;
    case 0x801582C4u: goto label_801582C4;
    case 0x801582C8u: goto label_801582C8;
    case 0x801582CCu: goto label_801582CC;
    case 0x801582D0u: goto label_801582D0;
    case 0x801582D4u: goto label_801582D4;
    case 0x801582D8u: goto label_801582D8;
    case 0x801582DCu: goto label_801582DC;
    case 0x801582E0u: goto label_801582E0;
    case 0x801582E4u: goto label_801582E4;
    case 0x801582E8u: goto label_801582E8;
    case 0x801582ECu: goto label_801582EC;
    case 0x801582F0u: goto label_801582F0;
    case 0x801582F4u: goto label_801582F4;
    case 0x801582F8u: goto label_801582F8;
    case 0x801582FCu: goto label_801582FC;
    case 0x80158300u: goto label_80158300;
    case 0x80158304u: goto label_80158304;
    case 0x80158308u: goto label_80158308;
    case 0x8015830Cu: goto label_8015830C;
    case 0x80158310u: goto label_80158310;
    case 0x80158314u: goto label_80158314;
    case 0x80158318u: goto label_80158318;
    case 0x8015831Cu: goto label_8015831C;
    case 0x80158320u: goto label_80158320;
    case 0x80158324u: goto label_80158324;
    case 0x80158328u: goto label_80158328;
    case 0x8015832Cu: goto label_8015832C;
    case 0x80158330u: goto label_80158330;
    case 0x80158334u: goto label_80158334;
    case 0x80158338u: goto label_80158338;
    case 0x8015833Cu: goto label_8015833C;
    case 0x80158340u: goto label_80158340;
    case 0x80158344u: goto label_80158344;
    case 0x80158348u: goto label_80158348;
    case 0x8015834Cu: goto label_8015834C;
    case 0x80158350u: goto label_80158350;
    case 0x80158354u: goto label_80158354;
    case 0x80158358u: goto label_80158358;
    case 0x8015835Cu: goto label_8015835C;
    case 0x80158360u: goto label_80158360;
    case 0x80158364u: goto label_80158364;
    case 0x80158368u: goto label_80158368;
    case 0x8015836Cu: goto label_8015836C;
    case 0x80158370u: goto label_80158370;
    case 0x80158374u: goto label_80158374;
    case 0x80158378u: goto label_80158378;
    case 0x8015837Cu: goto label_8015837C;
    case 0x80158380u: goto label_80158380;
    case 0x80158384u: goto label_80158384;
    case 0x80158388u: goto label_80158388;
    case 0x8015838Cu: goto label_8015838C;
    case 0x80158390u: goto label_80158390;
    case 0x80158394u: goto label_80158394;
    case 0x80158398u: goto label_80158398;
    case 0x8015839Cu: goto label_8015839C;
    case 0x801583A0u: goto label_801583A0;
    case 0x801583A4u: goto label_801583A4;
    case 0x801583A8u: goto label_801583A8;
    case 0x801583ACu: goto label_801583AC;
    case 0x801583B0u: goto label_801583B0;
    case 0x801583B4u: goto label_801583B4;
    case 0x801583B8u: goto label_801583B8;
    case 0x801583BCu: goto label_801583BC;
    case 0x801583C0u: goto label_801583C0;
    case 0x801583C4u: goto label_801583C4;
    case 0x801583C8u: goto label_801583C8;
    case 0x801583CCu: goto label_801583CC;
    case 0x801583D0u: goto label_801583D0;
    case 0x801583D4u: goto label_801583D4;
    case 0x801583D8u: goto label_801583D8;
    case 0x801583DCu: goto label_801583DC;
    case 0x801583E0u: goto label_801583E0;
    case 0x801583E4u: goto label_801583E4;
    case 0x801583E8u: goto label_801583E8;
    case 0x801583ECu: goto label_801583EC;
    case 0x801583F0u: goto label_801583F0;
    case 0x801583F4u: goto label_801583F4;
    case 0x801583F8u: goto label_801583F8;
    case 0x801583FCu: goto label_801583FC;
    case 0x80158400u: goto label_80158400;
    case 0x80158404u: goto label_80158404;
    case 0x80158408u: goto label_80158408;
    case 0x8015840Cu: goto label_8015840C;
    case 0x80158410u: goto label_80158410;
    case 0x80158414u: goto label_80158414;
    case 0x80158418u: goto label_80158418;
    case 0x8015841Cu: goto label_8015841C;
    case 0x80158420u: goto label_80158420;
    case 0x80158424u: goto label_80158424;
    case 0x80158428u: goto label_80158428;
    case 0x8015842Cu: goto label_8015842C;
    case 0x80158430u: goto label_80158430;
    case 0x80158434u: goto label_80158434;
    case 0x80158438u: goto label_80158438;
    case 0x8015843Cu: goto label_8015843C;
    case 0x80158440u: goto label_80158440;
    case 0x80158444u: goto label_80158444;
    case 0x80158448u: goto label_80158448;
    case 0x8015844Cu: goto label_8015844C;
    case 0x80158450u: goto label_80158450;
    case 0x80158454u: goto label_80158454;
    case 0x80158458u: goto label_80158458;
    case 0x8015845Cu: goto label_8015845C;
    case 0x80158460u: goto label_80158460;
    case 0x80158464u: goto label_80158464;
    case 0x80158468u: goto label_80158468;
    case 0x8015846Cu: goto label_8015846C;
    case 0x80158470u: goto label_80158470;
    case 0x80158474u: goto label_80158474;
    case 0x80158478u: goto label_80158478;
    case 0x8015847Cu: goto label_8015847C;
    case 0x80158480u: goto label_80158480;
    case 0x80158484u: goto label_80158484;
    case 0x80158488u: goto label_80158488;
    case 0x8015848Cu: goto label_8015848C;
    case 0x80158490u: goto label_80158490;
    case 0x80158494u: goto label_80158494;
    case 0x80158498u: goto label_80158498;
    case 0x8015849Cu: goto label_8015849C;
    case 0x801584A0u: goto label_801584A0;
    case 0x801584A4u: goto label_801584A4;
    case 0x801584A8u: goto label_801584A8;
    case 0x801584ACu: goto label_801584AC;
    case 0x801584B0u: goto label_801584B0;
    case 0x801584B4u: goto label_801584B4;
    case 0x801584B8u: goto label_801584B8;
    case 0x801584BCu: goto label_801584BC;
    case 0x801584C0u: goto label_801584C0;
    case 0x801584C4u: goto label_801584C4;
    case 0x801584C8u: goto label_801584C8;
    case 0x801584CCu: goto label_801584CC;
    case 0x801584D0u: goto label_801584D0;
    case 0x801584D4u: goto label_801584D4;
    case 0x801584D8u: goto label_801584D8;
    case 0x801584DCu: goto label_801584DC;
    case 0x801584E0u: goto label_801584E0;
    case 0x801584E4u: goto label_801584E4;
    case 0x801584E8u: goto label_801584E8;
    case 0x801584ECu: goto label_801584EC;
    case 0x801584F0u: goto label_801584F0;
    case 0x801584F4u: goto label_801584F4;
    case 0x801584F8u: goto label_801584F8;
    case 0x801584FCu: goto label_801584FC;
    case 0x80158500u: goto label_80158500;
    case 0x80158504u: goto label_80158504;
    case 0x80158508u: goto label_80158508;
    case 0x8015850Cu: goto label_8015850C;
    case 0x80158510u: goto label_80158510;
    case 0x80158514u: goto label_80158514;
    case 0x80158518u: goto label_80158518;
    case 0x8015851Cu: goto label_8015851C;
    case 0x80158520u: goto label_80158520;
    case 0x80158524u: goto label_80158524;
    case 0x80158528u: goto label_80158528;
    case 0x8015852Cu: goto label_8015852C;
    case 0x80158530u: goto label_80158530;
    case 0x80158534u: goto label_80158534;
    case 0x80158538u: goto label_80158538;
    case 0x8015853Cu: goto label_8015853C;
    case 0x80158540u: goto label_80158540;
    case 0x80158544u: goto label_80158544;
    case 0x80158548u: goto label_80158548;
    case 0x8015854Cu: goto label_8015854C;
    case 0x80158550u: goto label_80158550;
    case 0x80158554u: goto label_80158554;
    case 0x80158558u: goto label_80158558;
    case 0x8015855Cu: goto label_8015855C;
    case 0x80158560u: goto label_80158560;
    case 0x80158564u: goto label_80158564;
    case 0x80158568u: goto label_80158568;
    case 0x8015856Cu: goto label_8015856C;
    case 0x80158570u: goto label_80158570;
    case 0x80158574u: goto label_80158574;
    case 0x80158578u: goto label_80158578;
    case 0x8015857Cu: goto label_8015857C;
    case 0x80158580u: goto label_80158580;
    case 0x80158584u: goto label_80158584;
    case 0x80158588u: goto label_80158588;
    case 0x8015858Cu: goto label_8015858C;
    case 0x80158590u: goto label_80158590;
    case 0x80158594u: goto label_80158594;
    case 0x80158598u: goto label_80158598;
    case 0x8015859Cu: goto label_8015859C;
    case 0x801585A0u: goto label_801585A0;
    case 0x801585A4u: goto label_801585A4;
    case 0x801585A8u: goto label_801585A8;
    case 0x801585ACu: goto label_801585AC;
    case 0x801585B0u: goto label_801585B0;
    case 0x801585B4u: goto label_801585B4;
    case 0x801585B8u: goto label_801585B8;
    case 0x801585BCu: goto label_801585BC;
    case 0x801585C0u: goto label_801585C0;
    case 0x801585C4u: goto label_801585C4;
    case 0x801585C8u: goto label_801585C8;
    case 0x801585CCu: goto label_801585CC;
    case 0x801585D0u: goto label_801585D0;
    case 0x801585D4u: goto label_801585D4;
    case 0x801585D8u: goto label_801585D8;
    case 0x801585DCu: goto label_801585DC;
    case 0x801585E0u: goto label_801585E0;
    case 0x801585E4u: goto label_801585E4;
    case 0x801585E8u: goto label_801585E8;
    case 0x801585ECu: goto label_801585EC;
    case 0x801585F0u: goto label_801585F0;
    case 0x801585F4u: goto label_801585F4;
    case 0x801585F8u: goto label_801585F8;
    case 0x801585FCu: goto label_801585FC;
    case 0x80158600u: goto label_80158600;
    case 0x80158604u: goto label_80158604;
    case 0x80158608u: goto label_80158608;
    case 0x8015860Cu: goto label_8015860C;
    case 0x80158610u: goto label_80158610;
    case 0x80158614u: goto label_80158614;
    case 0x80158618u: goto label_80158618;
    case 0x8015861Cu: goto label_8015861C;
    case 0x80158620u: goto label_80158620;
    case 0x80158624u: goto label_80158624;
    case 0x80158628u: goto label_80158628;
    case 0x8015862Cu: goto label_8015862C;
    case 0x80158630u: goto label_80158630;
    case 0x80158634u: goto label_80158634;
    case 0x80158638u: goto label_80158638;
    case 0x8015863Cu: goto label_8015863C;
    case 0x80158640u: goto label_80158640;
    case 0x80158644u: goto label_80158644;
    case 0x80158648u: goto label_80158648;
    case 0x8015864Cu: goto label_8015864C;
    case 0x80158650u: goto label_80158650;
    case 0x80158654u: goto label_80158654;
    case 0x80158658u: goto label_80158658;
    case 0x8015865Cu: goto label_8015865C;
    case 0x80158660u: goto label_80158660;
    case 0x80158664u: goto label_80158664;
    case 0x80158668u: goto label_80158668;
    case 0x8015866Cu: goto label_8015866C;
    case 0x80158670u: goto label_80158670;
    case 0x80158674u: goto label_80158674;
    case 0x80158678u: goto label_80158678;
    case 0x8015867Cu: goto label_8015867C;
    case 0x80158680u: goto label_80158680;
    case 0x80158684u: goto label_80158684;
    case 0x80158688u: goto label_80158688;
    case 0x8015868Cu: goto label_8015868C;
    case 0x80158690u: goto label_80158690;
    case 0x80158694u: goto label_80158694;
    case 0x80158698u: goto label_80158698;
    case 0x8015869Cu: goto label_8015869C;
    case 0x801586A0u: goto label_801586A0;
    case 0x801586A4u: goto label_801586A4;
    case 0x801586A8u: goto label_801586A8;
    case 0x801586ACu: goto label_801586AC;
    case 0x801586B0u: goto label_801586B0;
    case 0x801586B4u: goto label_801586B4;
    case 0x801586B8u: goto label_801586B8;
    case 0x801586BCu: goto label_801586BC;
    case 0x801586C0u: goto label_801586C0;
    case 0x801586C4u: goto label_801586C4;
    case 0x801586C8u: goto label_801586C8;
    case 0x801586CCu: goto label_801586CC;
    case 0x801586D0u: goto label_801586D0;
    case 0x801586D4u: goto label_801586D4;
    case 0x801586D8u: goto label_801586D8;
    case 0x801586DCu: goto label_801586DC;
    case 0x801586E0u: goto label_801586E0;
    case 0x801586E4u: goto label_801586E4;
    case 0x801586E8u: goto label_801586E8;
    case 0x801586ECu: goto label_801586EC;
    case 0x801586F0u: goto label_801586F0;
    case 0x801586F4u: goto label_801586F4;
    case 0x801586F8u: goto label_801586F8;
    case 0x801586FCu: goto label_801586FC;
    case 0x80158700u: goto label_80158700;
    case 0x80158704u: goto label_80158704;
    case 0x80158708u: goto label_80158708;
    case 0x8015870Cu: goto label_8015870C;
    case 0x80158710u: goto label_80158710;
    case 0x80158714u: goto label_80158714;
    case 0x80158718u: goto label_80158718;
    case 0x8015871Cu: goto label_8015871C;
    case 0x80158720u: goto label_80158720;
    case 0x80158724u: goto label_80158724;
    case 0x80158728u: goto label_80158728;
    case 0x8015872Cu: goto label_8015872C;
    case 0x80158730u: goto label_80158730;
    case 0x80158734u: goto label_80158734;
    case 0x80158738u: goto label_80158738;
    case 0x8015873Cu: goto label_8015873C;
    case 0x80158740u: goto label_80158740;
    case 0x80158744u: goto label_80158744;
    case 0x80158748u: goto label_80158748;
    case 0x8015874Cu: goto label_8015874C;
    case 0x80158750u: goto label_80158750;
    case 0x80158754u: goto label_80158754;
    case 0x80158758u: goto label_80158758;
    case 0x8015875Cu: goto label_8015875C;
    case 0x80158760u: goto label_80158760;
    case 0x80158764u: goto label_80158764;
    case 0x80158768u: goto label_80158768;
    case 0x8015876Cu: goto label_8015876C;
    case 0x80158770u: goto label_80158770;
    case 0x80158774u: goto label_80158774;
    case 0x80158778u: goto label_80158778;
    case 0x8015877Cu: goto label_8015877C;
    case 0x80158780u: goto label_80158780;
    case 0x80158784u: goto label_80158784;
    case 0x80158788u: goto label_80158788;
    case 0x8015878Cu: goto label_8015878C;
    case 0x80158790u: goto label_80158790;
    case 0x80158794u: goto label_80158794;
    case 0x80158798u: goto label_80158798;
    case 0x8015879Cu: goto label_8015879C;
    case 0x801587A0u: goto label_801587A0;
    case 0x801587A4u: goto label_801587A4;
    case 0x801587A8u: goto label_801587A8;
    case 0x801587ACu: goto label_801587AC;
    case 0x801587B0u: goto label_801587B0;
    case 0x801587B4u: goto label_801587B4;
    case 0x801587B8u: goto label_801587B8;
    case 0x801587BCu: goto label_801587BC;
    case 0x801587C0u: goto label_801587C0;
    case 0x801587C4u: goto label_801587C4;
    case 0x801587C8u: goto label_801587C8;
    case 0x801587CCu: goto label_801587CC;
    case 0x801587D0u: goto label_801587D0;
    case 0x801587D4u: goto label_801587D4;
    case 0x801587D8u: goto label_801587D8;
    case 0x801587DCu: goto label_801587DC;
    case 0x801587E0u: goto label_801587E0;
    case 0x801587E4u: goto label_801587E4;
    case 0x801587E8u: goto label_801587E8;
    case 0x801587ECu: goto label_801587EC;
    case 0x801587F0u: goto label_801587F0;
    case 0x801587F4u: goto label_801587F4;
    case 0x801587F8u: goto label_801587F8;
    case 0x801587FCu: goto label_801587FC;
    case 0x80158800u: goto label_80158800;
    case 0x80158804u: goto label_80158804;
    case 0x80158808u: goto label_80158808;
    case 0x8015880Cu: goto label_8015880C;
    case 0x80158810u: goto label_80158810;
    case 0x80158814u: goto label_80158814;
    case 0x80158818u: goto label_80158818;
    case 0x8015881Cu: goto label_8015881C;
    case 0x80158820u: goto label_80158820;
    case 0x80158824u: goto label_80158824;
    case 0x80158828u: goto label_80158828;
    case 0x8015882Cu: goto label_8015882C;
    case 0x80158830u: goto label_80158830;
    case 0x80158834u: goto label_80158834;
    case 0x80158838u: goto label_80158838;
    case 0x8015883Cu: goto label_8015883C;
    case 0x80158840u: goto label_80158840;
    case 0x80158844u: goto label_80158844;
    case 0x80158848u: goto label_80158848;
    case 0x8015884Cu: goto label_8015884C;
    case 0x80158850u: goto label_80158850;
    case 0x80158854u: goto label_80158854;
    case 0x80158858u: goto label_80158858;
    case 0x8015885Cu: goto label_8015885C;
    case 0x80158860u: goto label_80158860;
    case 0x80158864u: goto label_80158864;
    case 0x80158868u: goto label_80158868;
    case 0x8015886Cu: goto label_8015886C;
    case 0x80158870u: goto label_80158870;
    case 0x80158874u: goto label_80158874;
    case 0x80158878u: goto label_80158878;
    case 0x8015887Cu: goto label_8015887C;
    case 0x80158880u: goto label_80158880;
    case 0x80158884u: goto label_80158884;
    case 0x80158888u: goto label_80158888;
    case 0x8015888Cu: goto label_8015888C;
    case 0x80158890u: goto label_80158890;
    case 0x80158894u: goto label_80158894;
    case 0x80158898u: goto label_80158898;
    case 0x8015889Cu: goto label_8015889C;
    case 0x801588A0u: goto label_801588A0;
    case 0x801588A4u: goto label_801588A4;
    case 0x801588A8u: goto label_801588A8;
    case 0x801588ACu: goto label_801588AC;
    case 0x801588B0u: goto label_801588B0;
    case 0x801588B4u: goto label_801588B4;
    case 0x801588B8u: goto label_801588B8;
    case 0x801588BCu: goto label_801588BC;
    case 0x801588C0u: goto label_801588C0;
    case 0x801588C4u: goto label_801588C4;
    case 0x801588C8u: goto label_801588C8;
    case 0x801588CCu: goto label_801588CC;
    case 0x801588D0u: goto label_801588D0;
    case 0x801588D4u: goto label_801588D4;
    case 0x801588D8u: goto label_801588D8;
    case 0x801588DCu: goto label_801588DC;
    case 0x801588E0u: goto label_801588E0;
    case 0x801588E4u: goto label_801588E4;
    case 0x801588E8u: goto label_801588E8;
    case 0x801588ECu: goto label_801588EC;
    case 0x801588F0u: goto label_801588F0;
    case 0x801588F4u: goto label_801588F4;
    case 0x801588F8u: goto label_801588F8;
    case 0x801588FCu: goto label_801588FC;
    case 0x80158900u: goto label_80158900;
    case 0x80158904u: goto label_80158904;
    case 0x80158908u: goto label_80158908;
    case 0x8015890Cu: goto label_8015890C;
    case 0x80158910u: goto label_80158910;
    case 0x80158914u: goto label_80158914;
    case 0x80158918u: goto label_80158918;
    case 0x8015891Cu: goto label_8015891C;
    case 0x80158920u: goto label_80158920;
    case 0x80158924u: goto label_80158924;
    case 0x80158928u: goto label_80158928;
    case 0x8015892Cu: goto label_8015892C;
    case 0x80158930u: goto label_80158930;
    case 0x80158934u: goto label_80158934;
    case 0x80158938u: goto label_80158938;
    case 0x8015893Cu: goto label_8015893C;
    case 0x80158940u: goto label_80158940;
    case 0x80158944u: goto label_80158944;
    case 0x80158948u: goto label_80158948;
    case 0x8015894Cu: goto label_8015894C;
    case 0x80158950u: goto label_80158950;
    case 0x80158954u: goto label_80158954;
    case 0x80158958u: goto label_80158958;
    case 0x8015895Cu: goto label_8015895C;
    case 0x80158960u: goto label_80158960;
    case 0x80158964u: goto label_80158964;
    case 0x80158968u: goto label_80158968;
    case 0x8015896Cu: goto label_8015896C;
    case 0x80158970u: goto label_80158970;
    case 0x80158974u: goto label_80158974;
    case 0x80158978u: goto label_80158978;
    case 0x8015897Cu: goto label_8015897C;
    case 0x80158980u: goto label_80158980;
    case 0x80158984u: goto label_80158984;
    case 0x80158988u: goto label_80158988;
    case 0x8015898Cu: goto label_8015898C;
    case 0x80158990u: goto label_80158990;
    case 0x80158994u: goto label_80158994;
    case 0x80158998u: goto label_80158998;
    case 0x8015899Cu: goto label_8015899C;
    case 0x801589A0u: goto label_801589A0;
    case 0x801589A4u: goto label_801589A4;
    case 0x801589A8u: goto label_801589A8;
    case 0x801589ACu: goto label_801589AC;
    case 0x801589B0u: goto label_801589B0;
    case 0x801589B4u: goto label_801589B4;
    case 0x801589B8u: goto label_801589B8;
    case 0x801589BCu: goto label_801589BC;
    case 0x801589C0u: goto label_801589C0;
    case 0x801589C4u: goto label_801589C4;
    case 0x801589C8u: goto label_801589C8;
    case 0x801589CCu: goto label_801589CC;
    case 0x801589D0u: goto label_801589D0;
    case 0x801589D4u: goto label_801589D4;
    case 0x801589D8u: goto label_801589D8;
    case 0x801589DCu: goto label_801589DC;
    case 0x801589E0u: goto label_801589E0;
    case 0x801589E4u: goto label_801589E4;
    case 0x801589E8u: goto label_801589E8;
    case 0x801589ECu: goto label_801589EC;
    case 0x801589F0u: goto label_801589F0;
    case 0x801589F4u: goto label_801589F4;
    case 0x801589F8u: goto label_801589F8;
    case 0x801589FCu: goto label_801589FC;
    case 0x80158A00u: goto label_80158A00;
    case 0x80158A04u: goto label_80158A04;
    case 0x80158A08u: goto label_80158A08;
    case 0x80158A0Cu: goto label_80158A0C;
    case 0x80158A10u: goto label_80158A10;
    case 0x80158A14u: goto label_80158A14;
    case 0x80158A18u: goto label_80158A18;
    case 0x80158A1Cu: goto label_80158A1C;
    case 0x80158A20u: goto label_80158A20;
    case 0x80158A24u: goto label_80158A24;
    case 0x80158A28u: goto label_80158A28;
    case 0x80158A2Cu: goto label_80158A2C;
    case 0x80158A30u: goto label_80158A30;
    case 0x80158A34u: goto label_80158A34;
    case 0x80158A38u: goto label_80158A38;
    case 0x80158A3Cu: goto label_80158A3C;
    case 0x80158A40u: goto label_80158A40;
    case 0x80158A44u: goto label_80158A44;
    case 0x80158A48u: goto label_80158A48;
    case 0x80158A4Cu: goto label_80158A4C;
    case 0x80158A50u: goto label_80158A50;
    case 0x80158A54u: goto label_80158A54;
    case 0x80158A58u: goto label_80158A58;
    case 0x80158A5Cu: goto label_80158A5C;
    case 0x80158A60u: goto label_80158A60;
    case 0x80158A64u: goto label_80158A64;
    case 0x80158A68u: goto label_80158A68;
    case 0x80158A6Cu: goto label_80158A6C;
    case 0x80158A70u: goto label_80158A70;
    case 0x80158A74u: goto label_80158A74;
    case 0x80158A78u: goto label_80158A78;
    case 0x80158A7Cu: goto label_80158A7C;
    case 0x80158A80u: goto label_80158A80;
    case 0x80158A84u: goto label_80158A84;
    case 0x80158A88u: goto label_80158A88;
    case 0x80158A8Cu: goto label_80158A8C;
    case 0x80158A90u: goto label_80158A90;
    case 0x80158A94u: goto label_80158A94;
    case 0x80158A98u: goto label_80158A98;
    case 0x80158A9Cu: goto label_80158A9C;
    case 0x80158AA0u: goto label_80158AA0;
    case 0x80158AA4u: goto label_80158AA4;
    case 0x80158AA8u: goto label_80158AA8;
    case 0x80158AACu: goto label_80158AAC;
    case 0x80158AB0u: goto label_80158AB0;
    case 0x80158AB4u: goto label_80158AB4;
    case 0x80158AB8u: goto label_80158AB8;
    case 0x80158ABCu: goto label_80158ABC;
    case 0x80158AC0u: goto label_80158AC0;
    case 0x80158AC4u: goto label_80158AC4;
    case 0x80158AC8u: goto label_80158AC8;
    case 0x80158ACCu: goto label_80158ACC;
    case 0x80158AD0u: goto label_80158AD0;
    case 0x80158AD4u: goto label_80158AD4;
    case 0x80158AD8u: goto label_80158AD8;
    case 0x80158ADCu: goto label_80158ADC;
    case 0x80158AE0u: goto label_80158AE0;
    case 0x80158AE4u: goto label_80158AE4;
    case 0x80158AE8u: goto label_80158AE8;
    case 0x80158AECu: goto label_80158AEC;
    case 0x80158AF0u: goto label_80158AF0;
    case 0x80158AF4u: goto label_80158AF4;
    case 0x80158AF8u: goto label_80158AF8;
    case 0x80158AFCu: goto label_80158AFC;
    case 0x80158B00u: goto label_80158B00;
    case 0x80158B04u: goto label_80158B04;
    case 0x80158B08u: goto label_80158B08;
    case 0x80158B0Cu: goto label_80158B0C;
    case 0x80158B10u: goto label_80158B10;
    case 0x80158B14u: goto label_80158B14;
    case 0x80158B18u: goto label_80158B18;
    case 0x80158B1Cu: goto label_80158B1C;
    case 0x80158B20u: goto label_80158B20;
    case 0x80158B24u: goto label_80158B24;
    case 0x80158B28u: goto label_80158B28;
    case 0x80158B2Cu: goto label_80158B2C;
    case 0x80158B30u: goto label_80158B30;
    case 0x80158B34u: goto label_80158B34;
    case 0x80158B38u: goto label_80158B38;
    case 0x80158B3Cu: goto label_80158B3C;
    case 0x80158B40u: goto label_80158B40;
    case 0x80158B44u: goto label_80158B44;
    case 0x80158B48u: goto label_80158B48;
    case 0x80158B4Cu: goto label_80158B4C;
    case 0x80158B50u: goto label_80158B50;
    case 0x80158B54u: goto label_80158B54;
    case 0x80158B58u: goto label_80158B58;
    case 0x80158B5Cu: goto label_80158B5C;
    case 0x80158B60u: goto label_80158B60;
    case 0x80158B64u: goto label_80158B64;
    case 0x80158B68u: goto label_80158B68;
    case 0x80158B6Cu: goto label_80158B6C;
    case 0x80158B70u: goto label_80158B70;
    case 0x80158B74u: goto label_80158B74;
    case 0x80158B78u: goto label_80158B78;
    case 0x80158B7Cu: goto label_80158B7C;
    case 0x80158B80u: goto label_80158B80;
    case 0x80158B84u: goto label_80158B84;
    case 0x80158B88u: goto label_80158B88;
    case 0x80158B8Cu: goto label_80158B8C;
    case 0x80158B90u: goto label_80158B90;
    case 0x80158B94u: goto label_80158B94;
    case 0x80158B98u: goto label_80158B98;
    case 0x80158B9Cu: goto label_80158B9C;
    case 0x80158BA0u: goto label_80158BA0;
    case 0x80158BA4u: goto label_80158BA4;
    case 0x80158BA8u: goto label_80158BA8;
    case 0x80158BACu: goto label_80158BAC;
    case 0x80158BB0u: goto label_80158BB0;
    case 0x80158BB4u: goto label_80158BB4;
    case 0x80158BB8u: goto label_80158BB8;
    case 0x80158BBCu: goto label_80158BBC;
    case 0x80158BC0u: goto label_80158BC0;
    case 0x80158BC4u: goto label_80158BC4;
    case 0x80158BC8u: goto label_80158BC8;
    case 0x80158BCCu: goto label_80158BCC;
    case 0x80158BD0u: goto label_80158BD0;
    case 0x80158BD4u: goto label_80158BD4;
    case 0x80158BD8u: goto label_80158BD8;
    case 0x80158BDCu: goto label_80158BDC;
    case 0x80158BE0u: goto label_80158BE0;
    case 0x80158BE4u: goto label_80158BE4;
    case 0x80158BE8u: goto label_80158BE8;
    case 0x80158BECu: goto label_80158BEC;
    case 0x80158BF0u: goto label_80158BF0;
    case 0x80158BF4u: goto label_80158BF4;
    case 0x80158BF8u: goto label_80158BF8;
    case 0x80158BFCu: goto label_80158BFC;
    case 0x80158C00u: goto label_80158C00;
    case 0x80158C04u: goto label_80158C04;
    case 0x80158C08u: goto label_80158C08;
    case 0x80158C0Cu: goto label_80158C0C;
    case 0x80158C10u: goto label_80158C10;
    case 0x80158C14u: goto label_80158C14;
    case 0x80158C18u: goto label_80158C18;
    case 0x80158C1Cu: goto label_80158C1C;
    case 0x80158C20u: goto label_80158C20;
    case 0x80158C24u: goto label_80158C24;
    case 0x80158C28u: goto label_80158C28;
    case 0x80158C2Cu: goto label_80158C2C;
    case 0x80158C30u: goto label_80158C30;
    case 0x80158C34u: goto label_80158C34;
    case 0x80158C38u: goto label_80158C38;
    case 0x80158C3Cu: goto label_80158C3C;
    case 0x80158C40u: goto label_80158C40;
    case 0x80158C44u: goto label_80158C44;
    case 0x80158C48u: goto label_80158C48;
    case 0x80158C4Cu: goto label_80158C4C;
    case 0x80158C50u: goto label_80158C50;
    case 0x80158C54u: goto label_80158C54;
    case 0x80158C58u: goto label_80158C58;
    case 0x80158C5Cu: goto label_80158C5C;
    case 0x80158C60u: goto label_80158C60;
    case 0x80158C64u: goto label_80158C64;
    case 0x80158C68u: goto label_80158C68;
    case 0x80158C6Cu: goto label_80158C6C;
    case 0x80158C70u: goto label_80158C70;
    case 0x80158C74u: goto label_80158C74;
    case 0x80158C78u: goto label_80158C78;
    case 0x80158C7Cu: goto label_80158C7C;
    case 0x80158C80u: goto label_80158C80;
    case 0x80158C84u: goto label_80158C84;
    case 0x80158C88u: goto label_80158C88;
    case 0x80158C8Cu: goto label_80158C8C;
    case 0x80158C90u: goto label_80158C90;
    case 0x80158C94u: goto label_80158C94;
    case 0x80158C98u: goto label_80158C98;
    case 0x80158C9Cu: goto label_80158C9C;
    case 0x80158CA0u: goto label_80158CA0;
    case 0x80158CA4u: goto label_80158CA4;
    case 0x80158CA8u: goto label_80158CA8;
    case 0x80158CACu: goto label_80158CAC;
    case 0x80158CB0u: goto label_80158CB0;
    case 0x80158CB4u: goto label_80158CB4;
    case 0x80158CB8u: goto label_80158CB8;
    case 0x80158CBCu: goto label_80158CBC;
    case 0x80158CC0u: goto label_80158CC0;
    case 0x80158CC4u: goto label_80158CC4;
    case 0x80158CC8u: goto label_80158CC8;
    case 0x80158CCCu: goto label_80158CCC;
    case 0x80158CD0u: goto label_80158CD0;
    case 0x80158CD4u: goto label_80158CD4;
    case 0x80158CD8u: goto label_80158CD8;
    case 0x80158CDCu: goto label_80158CDC;
    case 0x80158CE0u: goto label_80158CE0;
    case 0x80158CE4u: goto label_80158CE4;
    case 0x80158CE8u: goto label_80158CE8;
    case 0x80158CECu: goto label_80158CEC;
    case 0x80158CF0u: goto label_80158CF0;
    case 0x80158CF4u: goto label_80158CF4;
    case 0x80158CF8u: goto label_80158CF8;
    case 0x80158CFCu: goto label_80158CFC;
    case 0x80158D00u: goto label_80158D00;
    case 0x80158D04u: goto label_80158D04;
    case 0x80158D08u: goto label_80158D08;
    case 0x80158D0Cu: goto label_80158D0C;
    case 0x80158D10u: goto label_80158D10;
    case 0x80158D14u: goto label_80158D14;
    case 0x80158D18u: goto label_80158D18;
    case 0x80158D1Cu: goto label_80158D1C;
    case 0x80158D20u: goto label_80158D20;
    case 0x80158D24u: goto label_80158D24;
    case 0x80158D28u: goto label_80158D28;
    case 0x80158D2Cu: goto label_80158D2C;
    case 0x80158D30u: goto label_80158D30;
    case 0x80158D34u: goto label_80158D34;
    case 0x80158D38u: goto label_80158D38;
    case 0x80158D3Cu: goto label_80158D3C;
    case 0x80158D40u: goto label_80158D40;
    case 0x80158D44u: goto label_80158D44;
    case 0x80158D48u: goto label_80158D48;
    case 0x80158D4Cu: goto label_80158D4C;
    case 0x80158D50u: goto label_80158D50;
    case 0x80158D54u: goto label_80158D54;
    case 0x80158D58u: goto label_80158D58;
    case 0x80158D5Cu: goto label_80158D5C;
    case 0x80158D60u: goto label_80158D60;
    case 0x80158D64u: goto label_80158D64;
    case 0x80158D68u: goto label_80158D68;
    case 0x80158D6Cu: goto label_80158D6C;
    case 0x80158D70u: goto label_80158D70;
    case 0x80158D74u: goto label_80158D74;
    case 0x80158D78u: goto label_80158D78;
    case 0x80158D7Cu: goto label_80158D7C;
    case 0x80158D80u: goto label_80158D80;
    case 0x80158D84u: goto label_80158D84;
    case 0x80158D88u: goto label_80158D88;
    case 0x80158D8Cu: goto label_80158D8C;
    case 0x80158D90u: goto label_80158D90;
    case 0x80158D94u: goto label_80158D94;
    case 0x80158D98u: goto label_80158D98;
    case 0x80158D9Cu: goto label_80158D9C;
    case 0x80158DA0u: goto label_80158DA0;
    case 0x80158DA4u: goto label_80158DA4;
    case 0x80158DA8u: goto label_80158DA8;
    case 0x80158DACu: goto label_80158DAC;
    case 0x80158DB0u: goto label_80158DB0;
    case 0x80158DB4u: goto label_80158DB4;
    case 0x80158DB8u: goto label_80158DB8;
    case 0x80158DBCu: goto label_80158DBC;
    case 0x80158DC0u: goto label_80158DC0;
    case 0x80158DC4u: goto label_80158DC4;
    case 0x80158DC8u: goto label_80158DC8;
    case 0x80158DCCu: goto label_80158DCC;
    case 0x80158DD0u: goto label_80158DD0;
    case 0x80158DD4u: goto label_80158DD4;
    case 0x80158DD8u: goto label_80158DD8;
    case 0x80158DDCu: goto label_80158DDC;
    case 0x80158DE0u: goto label_80158DE0;
    case 0x80158DE4u: goto label_80158DE4;
    case 0x80158DE8u: goto label_80158DE8;
    case 0x80158DECu: goto label_80158DEC;
    case 0x80158DF0u: goto label_80158DF0;
    case 0x80158DF4u: goto label_80158DF4;
    case 0x80158DF8u: goto label_80158DF8;
    case 0x80158DFCu: goto label_80158DFC;
    case 0x80158E00u: goto label_80158E00;
    case 0x80158E04u: goto label_80158E04;
    case 0x80158E08u: goto label_80158E08;
    case 0x80158E0Cu: goto label_80158E0C;
    case 0x80158E10u: goto label_80158E10;
    case 0x80158E14u: goto label_80158E14;
    case 0x80158E18u: goto label_80158E18;
    case 0x80158E1Cu: goto label_80158E1C;
    case 0x80158E20u: goto label_80158E20;
    case 0x80158E24u: goto label_80158E24;
    case 0x80158E28u: goto label_80158E28;
    case 0x80158E2Cu: goto label_80158E2C;
    case 0x80158E30u: goto label_80158E30;
    case 0x80158E34u: goto label_80158E34;
    case 0x80158E38u: goto label_80158E38;
    case 0x80158E3Cu: goto label_80158E3C;
    case 0x80158E40u: goto label_80158E40;
    case 0x80158E44u: goto label_80158E44;
    case 0x80158E48u: goto label_80158E48;
    case 0x80158E4Cu: goto label_80158E4C;
    case 0x80158E50u: goto label_80158E50;
    case 0x80158E54u: goto label_80158E54;
    case 0x80158E58u: goto label_80158E58;
    case 0x80158E5Cu: goto label_80158E5C;
    case 0x80158E60u: goto label_80158E60;
    case 0x80158E64u: goto label_80158E64;
    case 0x80158E68u: goto label_80158E68;
    case 0x80158E6Cu: goto label_80158E6C;
    case 0x80158E70u: goto label_80158E70;
    case 0x80158E74u: goto label_80158E74;
    case 0x80158E78u: goto label_80158E78;
    case 0x80158E7Cu: goto label_80158E7C;
    case 0x80158E80u: goto label_80158E80;
    case 0x80158E84u: goto label_80158E84;
    case 0x80158E88u: goto label_80158E88;
    case 0x80158E8Cu: goto label_80158E8C;
    case 0x80158E90u: goto label_80158E90;
    case 0x80158E94u: goto label_80158E94;
    case 0x80158E98u: goto label_80158E98;
    case 0x80158E9Cu: goto label_80158E9C;
    case 0x80158EA0u: goto label_80158EA0;
    case 0x80158EA4u: goto label_80158EA4;
    case 0x80158EA8u: goto label_80158EA8;
    case 0x80158EACu: goto label_80158EAC;
    case 0x80158EB0u: goto label_80158EB0;
    case 0x80158EB4u: goto label_80158EB4;
    case 0x80158EB8u: goto label_80158EB8;
    case 0x80158EBCu: goto label_80158EBC;
    case 0x80158EC0u: goto label_80158EC0;
    case 0x80158EC4u: goto label_80158EC4;
    case 0x80158EC8u: goto label_80158EC8;
    case 0x80158ECCu: goto label_80158ECC;
    case 0x80158ED0u: goto label_80158ED0;
    case 0x80158ED4u: goto label_80158ED4;
    case 0x80158ED8u: goto label_80158ED8;
    case 0x80158EDCu: goto label_80158EDC;
    case 0x80158EE0u: goto label_80158EE0;
    case 0x80158EE4u: goto label_80158EE4;
    case 0x80158EE8u: goto label_80158EE8;
    case 0x80158EECu: goto label_80158EEC;
    case 0x80158EF0u: goto label_80158EF0;
    case 0x80158EF4u: goto label_80158EF4;
    case 0x80158EF8u: goto label_80158EF8;
    case 0x80158EFCu: goto label_80158EFC;
    case 0x80158F00u: goto label_80158F00;
    case 0x80158F04u: goto label_80158F04;
    case 0x80158F08u: goto label_80158F08;
    case 0x80158F0Cu: goto label_80158F0C;
    case 0x80158F10u: goto label_80158F10;
    case 0x80158F14u: goto label_80158F14;
    case 0x80158F18u: goto label_80158F18;
    case 0x80158F1Cu: goto label_80158F1C;
    case 0x80158F20u: goto label_80158F20;
    case 0x80158F24u: goto label_80158F24;
    case 0x80158F28u: goto label_80158F28;
    case 0x80158F2Cu: goto label_80158F2C;
    case 0x80158F30u: goto label_80158F30;
    case 0x80158F34u: goto label_80158F34;
    case 0x80158F38u: goto label_80158F38;
    case 0x80158F3Cu: goto label_80158F3C;
    case 0x80158F40u: goto label_80158F40;
    case 0x80158F44u: goto label_80158F44;
    case 0x80158F48u: goto label_80158F48;
    case 0x80158F4Cu: goto label_80158F4C;
    case 0x80158F50u: goto label_80158F50;
    case 0x80158F54u: goto label_80158F54;
    case 0x80158F58u: goto label_80158F58;
    case 0x80158F5Cu: goto label_80158F5C;
    case 0x80158F60u: goto label_80158F60;
    case 0x80158F64u: goto label_80158F64;
    case 0x80158F68u: goto label_80158F68;
    case 0x80158F6Cu: goto label_80158F6C;
    case 0x80158F70u: goto label_80158F70;
    case 0x80158F74u: goto label_80158F74;
    case 0x80158F78u: goto label_80158F78;
    case 0x80158F7Cu: goto label_80158F7C;
    case 0x80158F80u: goto label_80158F80;
    case 0x80158F84u: goto label_80158F84;
    case 0x80158F88u: goto label_80158F88;
    case 0x80158F8Cu: goto label_80158F8C;
    case 0x80158F90u: goto label_80158F90;
    case 0x80158F94u: goto label_80158F94;
    case 0x80158F98u: goto label_80158F98;
    case 0x80158F9Cu: goto label_80158F9C;
    case 0x80158FA0u: goto label_80158FA0;
    case 0x80158FA4u: goto label_80158FA4;
    case 0x80158FA8u: goto label_80158FA8;
    case 0x80158FACu: goto label_80158FAC;
    case 0x80158FB0u: goto label_80158FB0;
    case 0x80158FB4u: goto label_80158FB4;
    case 0x80158FB8u: goto label_80158FB8;
    case 0x80158FBCu: goto label_80158FBC;
    case 0x80158FC0u: goto label_80158FC0;
    case 0x80158FC4u: goto label_80158FC4;
    case 0x80158FC8u: goto label_80158FC8;
    case 0x80158FCCu: goto label_80158FCC;
    case 0x80158FD0u: goto label_80158FD0;
    case 0x80158FD4u: goto label_80158FD4;
    case 0x80158FD8u: goto label_80158FD8;
    case 0x80158FDCu: goto label_80158FDC;
    case 0x80158FE0u: goto label_80158FE0;
    case 0x80158FE4u: goto label_80158FE4;
    case 0x80158FE8u: goto label_80158FE8;
    case 0x80158FECu: goto label_80158FEC;
    case 0x80158FF0u: goto label_80158FF0;
    case 0x80158FF4u: goto label_80158FF4;
    case 0x80158FF8u: goto label_80158FF8;
    case 0x80158FFCu: goto label_80158FFC;
    case 0x80159000u: goto label_80159000;
    case 0x80159004u: goto label_80159004;
    case 0x80159008u: goto label_80159008;
    case 0x8015900Cu: goto label_8015900C;
    case 0x80159010u: goto label_80159010;
    case 0x80159014u: goto label_80159014;
    case 0x80159018u: goto label_80159018;
    case 0x8015901Cu: goto label_8015901C;
    case 0x80159020u: goto label_80159020;
    case 0x80159024u: goto label_80159024;
    case 0x80159028u: goto label_80159028;
    case 0x8015902Cu: goto label_8015902C;
    case 0x80159030u: goto label_80159030;
    case 0x80159034u: goto label_80159034;
    case 0x80159038u: goto label_80159038;
    case 0x8015903Cu: goto label_8015903C;
    case 0x80159040u: goto label_80159040;
    case 0x80159044u: goto label_80159044;
    case 0x80159048u: goto label_80159048;
    case 0x8015904Cu: goto label_8015904C;
    case 0x80159050u: goto label_80159050;
    case 0x80159054u: goto label_80159054;
    case 0x80159058u: goto label_80159058;
    case 0x8015905Cu: goto label_8015905C;
    case 0x80159060u: goto label_80159060;
    case 0x80159064u: goto label_80159064;
    case 0x80159068u: goto label_80159068;
    case 0x8015906Cu: goto label_8015906C;
    case 0x80159070u: goto label_80159070;
    case 0x80159074u: goto label_80159074;
    case 0x80159078u: goto label_80159078;
    case 0x8015907Cu: goto label_8015907C;
    case 0x80159080u: goto label_80159080;
    case 0x80159084u: goto label_80159084;
    case 0x80159088u: goto label_80159088;
    case 0x8015908Cu: goto label_8015908C;
    case 0x80159090u: goto label_80159090;
    case 0x80159094u: goto label_80159094;
    case 0x80159098u: goto label_80159098;
    case 0x8015909Cu: goto label_8015909C;
    case 0x801590A0u: goto label_801590A0;
    case 0x801590A4u: goto label_801590A4;
    case 0x801590A8u: goto label_801590A8;
    case 0x801590ACu: goto label_801590AC;
    case 0x801590B0u: goto label_801590B0;
    case 0x801590B4u: goto label_801590B4;
    case 0x801590B8u: goto label_801590B8;
    case 0x801590BCu: goto label_801590BC;
    case 0x801590C0u: goto label_801590C0;
    case 0x801590C4u: goto label_801590C4;
    case 0x801590C8u: goto label_801590C8;
    case 0x801590CCu: goto label_801590CC;
    case 0x801590D0u: goto label_801590D0;
    case 0x801590D4u: goto label_801590D4;
    case 0x801590D8u: goto label_801590D8;
    case 0x801590DCu: goto label_801590DC;
    case 0x801590E0u: goto label_801590E0;
    case 0x801590E4u: goto label_801590E4;
    case 0x801590E8u: goto label_801590E8;
    case 0x801590ECu: goto label_801590EC;
    case 0x801590F0u: goto label_801590F0;
    case 0x801590F4u: goto label_801590F4;
    case 0x801590F8u: goto label_801590F8;
    case 0x801590FCu: goto label_801590FC;
    case 0x80159100u: goto label_80159100;
    case 0x80159104u: goto label_80159104;
    case 0x80159108u: goto label_80159108;
    case 0x8015910Cu: goto label_8015910C;
    case 0x80159110u: goto label_80159110;
    case 0x80159114u: goto label_80159114;
    case 0x80159118u: goto label_80159118;
    case 0x8015911Cu: goto label_8015911C;
    case 0x80159120u: goto label_80159120;
    case 0x80159124u: goto label_80159124;
    case 0x80159128u: goto label_80159128;
    case 0x8015912Cu: goto label_8015912C;
    case 0x80159130u: goto label_80159130;
    case 0x80159134u: goto label_80159134;
    case 0x80159138u: goto label_80159138;
    case 0x8015913Cu: goto label_8015913C;
    case 0x80159140u: goto label_80159140;
    case 0x80159144u: goto label_80159144;
    case 0x80159148u: goto label_80159148;
    case 0x8015914Cu: goto label_8015914C;
    case 0x80159150u: goto label_80159150;
    case 0x80159154u: goto label_80159154;
    case 0x80159158u: goto label_80159158;
    case 0x8015915Cu: goto label_8015915C;
    case 0x80159160u: goto label_80159160;
    case 0x80159164u: goto label_80159164;
    case 0x80159168u: goto label_80159168;
    case 0x8015916Cu: goto label_8015916C;
    case 0x80159170u: goto label_80159170;
    case 0x80159174u: goto label_80159174;
    case 0x80159178u: goto label_80159178;
    case 0x8015917Cu: goto label_8015917C;
    case 0x80159180u: goto label_80159180;
    case 0x80159184u: goto label_80159184;
    case 0x80159188u: goto label_80159188;
    case 0x8015918Cu: goto label_8015918C;
    case 0x80159190u: goto label_80159190;
    case 0x80159194u: goto label_80159194;
    case 0x80159198u: goto label_80159198;
    case 0x8015919Cu: goto label_8015919C;
    case 0x801591A0u: goto label_801591A0;
    case 0x801591A4u: goto label_801591A4;
    case 0x801591A8u: goto label_801591A8;
    case 0x801591ACu: goto label_801591AC;
    case 0x801591B0u: goto label_801591B0;
    case 0x801591B4u: goto label_801591B4;
    case 0x801591B8u: goto label_801591B8;
    case 0x801591BCu: goto label_801591BC;
    case 0x801591C0u: goto label_801591C0;
    case 0x801591C4u: goto label_801591C4;
    case 0x801591C8u: goto label_801591C8;
    case 0x801591CCu: goto label_801591CC;
    case 0x801591D0u: goto label_801591D0;
    case 0x801591D4u: goto label_801591D4;
    case 0x801591D8u: goto label_801591D8;
    case 0x801591DCu: goto label_801591DC;
    case 0x801591E0u: goto label_801591E0;
    case 0x801591E4u: goto label_801591E4;
    case 0x801591E8u: goto label_801591E8;
    case 0x801591ECu: goto label_801591EC;
    case 0x801591F0u: goto label_801591F0;
    case 0x801591F4u: goto label_801591F4;
    case 0x801591F8u: goto label_801591F8;
    case 0x801591FCu: goto label_801591FC;
    case 0x80159200u: goto label_80159200;
    case 0x80159204u: goto label_80159204;
    case 0x80159208u: goto label_80159208;
    case 0x8015920Cu: goto label_8015920C;
    case 0x80159210u: goto label_80159210;
    case 0x80159214u: goto label_80159214;
    case 0x80159218u: goto label_80159218;
    case 0x8015921Cu: goto label_8015921C;
    case 0x80159220u: goto label_80159220;
    case 0x80159224u: goto label_80159224;
    case 0x80159228u: goto label_80159228;
    case 0x8015922Cu: goto label_8015922C;
    case 0x80159230u: goto label_80159230;
    case 0x80159234u: goto label_80159234;
    case 0x80159238u: goto label_80159238;
    case 0x8015923Cu: goto label_8015923C;
    case 0x80159240u: goto label_80159240;
    case 0x80159244u: goto label_80159244;
    case 0x80159248u: goto label_80159248;
    case 0x8015924Cu: goto label_8015924C;
    case 0x80159250u: goto label_80159250;
    case 0x80159254u: goto label_80159254;
    case 0x80159258u: goto label_80159258;
    case 0x8015925Cu: goto label_8015925C;
    case 0x80159260u: goto label_80159260;
    case 0x80159264u: goto label_80159264;
    case 0x80159268u: goto label_80159268;
    case 0x8015926Cu: goto label_8015926C;
    case 0x80159270u: goto label_80159270;
    case 0x80159274u: goto label_80159274;
    case 0x80159278u: goto label_80159278;
    case 0x8015927Cu: goto label_8015927C;
    case 0x80159280u: goto label_80159280;
    case 0x80159284u: goto label_80159284;
    case 0x80159288u: goto label_80159288;
    case 0x8015928Cu: goto label_8015928C;
    case 0x80159290u: goto label_80159290;
    case 0x80159294u: goto label_80159294;
    case 0x80159298u: goto label_80159298;
    case 0x8015929Cu: goto label_8015929C;
    case 0x801592A0u: goto label_801592A0;
    case 0x801592A4u: goto label_801592A4;
    case 0x801592A8u: goto label_801592A8;
    case 0x801592ACu: goto label_801592AC;
    case 0x801592B0u: goto label_801592B0;
    case 0x801592B4u: goto label_801592B4;
    case 0x801592B8u: goto label_801592B8;
    case 0x801592BCu: goto label_801592BC;
    case 0x801592C0u: goto label_801592C0;
    case 0x801592C4u: goto label_801592C4;
    case 0x801592C8u: goto label_801592C8;
    case 0x801592CCu: goto label_801592CC;
    case 0x801592D0u: goto label_801592D0;
    case 0x801592D4u: goto label_801592D4;
    case 0x801592D8u: goto label_801592D8;
    case 0x801592DCu: goto label_801592DC;
    case 0x801592E0u: goto label_801592E0;
    case 0x801592E4u: goto label_801592E4;
    case 0x801592E8u: goto label_801592E8;
    case 0x801592ECu: goto label_801592EC;
    case 0x801592F0u: goto label_801592F0;
    case 0x801592F4u: goto label_801592F4;
    case 0x801592F8u: goto label_801592F8;
    case 0x801592FCu: goto label_801592FC;
    case 0x80159300u: goto label_80159300;
    case 0x80159304u: goto label_80159304;
    case 0x80159308u: goto label_80159308;
    case 0x8015930Cu: goto label_8015930C;
    case 0x80159310u: goto label_80159310;
    case 0x80159314u: goto label_80159314;
    case 0x80159318u: goto label_80159318;
    case 0x8015931Cu: goto label_8015931C;
    case 0x80159320u: goto label_80159320;
    case 0x80159324u: goto label_80159324;
    case 0x80159328u: goto label_80159328;
    case 0x8015932Cu: goto label_8015932C;
    case 0x80159330u: goto label_80159330;
    case 0x80159334u: goto label_80159334;
    case 0x80159338u: goto label_80159338;
    case 0x8015933Cu: goto label_8015933C;
    case 0x80159340u: goto label_80159340;
    case 0x80159344u: goto label_80159344;
    case 0x80159348u: goto label_80159348;
    case 0x8015934Cu: goto label_8015934C;
    case 0x80159350u: goto label_80159350;
    case 0x80159354u: goto label_80159354;
    case 0x80159358u: goto label_80159358;
    case 0x8015935Cu: goto label_8015935C;
    case 0x80159360u: goto label_80159360;
    case 0x80159364u: goto label_80159364;
    case 0x80159368u: goto label_80159368;
    case 0x8015936Cu: goto label_8015936C;
    case 0x80159370u: goto label_80159370;
    case 0x80159374u: goto label_80159374;
    case 0x80159378u: goto label_80159378;
    case 0x8015937Cu: goto label_8015937C;
    case 0x80159380u: goto label_80159380;
    case 0x80159384u: goto label_80159384;
    case 0x80159388u: goto label_80159388;
    case 0x8015938Cu: goto label_8015938C;
    case 0x80159390u: goto label_80159390;
    case 0x80159394u: goto label_80159394;
    case 0x80159398u: goto label_80159398;
    case 0x8015939Cu: goto label_8015939C;
    case 0x801593A0u: goto label_801593A0;
    case 0x801593A4u: goto label_801593A4;
    case 0x801593A8u: goto label_801593A8;
    case 0x801593ACu: goto label_801593AC;
    case 0x801593B0u: goto label_801593B0;
    case 0x801593B4u: goto label_801593B4;
    case 0x801593B8u: goto label_801593B8;
    case 0x801593BCu: goto label_801593BC;
    case 0x801593C0u: goto label_801593C0;
    case 0x801593C4u: goto label_801593C4;
    case 0x801593C8u: goto label_801593C8;
    case 0x801593CCu: goto label_801593CC;
    case 0x801593D0u: goto label_801593D0;
    case 0x801593D4u: goto label_801593D4;
    case 0x801593D8u: goto label_801593D8;
    case 0x801593DCu: goto label_801593DC;
    case 0x801593E0u: goto label_801593E0;
    case 0x801593E4u: goto label_801593E4;
    case 0x801593E8u: goto label_801593E8;
    case 0x801593ECu: goto label_801593EC;
    case 0x801593F0u: goto label_801593F0;
    case 0x801593F4u: goto label_801593F4;
    case 0x801593F8u: goto label_801593F8;
    case 0x801593FCu: goto label_801593FC;
    case 0x80159400u: goto label_80159400;
    case 0x80159404u: goto label_80159404;
    case 0x80159408u: goto label_80159408;
    case 0x8015940Cu: goto label_8015940C;
    case 0x80159410u: goto label_80159410;
    case 0x80159414u: goto label_80159414;
    case 0x80159418u: goto label_80159418;
    case 0x8015941Cu: goto label_8015941C;
    case 0x80159420u: goto label_80159420;
    case 0x80159424u: goto label_80159424;
    case 0x80159428u: goto label_80159428;
    case 0x8015942Cu: goto label_8015942C;
    case 0x80159430u: goto label_80159430;
    case 0x80159434u: goto label_80159434;
    case 0x80159438u: goto label_80159438;
    case 0x8015943Cu: goto label_8015943C;
    case 0x80159440u: goto label_80159440;
    case 0x80159444u: goto label_80159444;
    case 0x80159448u: goto label_80159448;
    case 0x8015944Cu: goto label_8015944C;
    case 0x80159450u: goto label_80159450;
    case 0x80159454u: goto label_80159454;
    case 0x80159458u: goto label_80159458;
    case 0x8015945Cu: goto label_8015945C;
    case 0x80159460u: goto label_80159460;
    case 0x80159464u: goto label_80159464;
    case 0x80159468u: goto label_80159468;
    case 0x8015946Cu: goto label_8015946C;
    case 0x80159470u: goto label_80159470;
    case 0x80159474u: goto label_80159474;
    case 0x80159478u: goto label_80159478;
    case 0x8015947Cu: goto label_8015947C;
    case 0x80159480u: goto label_80159480;
    case 0x80159484u: goto label_80159484;
    case 0x80159488u: goto label_80159488;
    case 0x8015948Cu: goto label_8015948C;
    case 0x80159490u: goto label_80159490;
    case 0x80159494u: goto label_80159494;
    case 0x80159498u: goto label_80159498;
    case 0x8015949Cu: goto label_8015949C;
    case 0x801594A0u: goto label_801594A0;
    case 0x801594A4u: goto label_801594A4;
    case 0x801594A8u: goto label_801594A8;
    case 0x801594ACu: goto label_801594AC;
    case 0x801594B0u: goto label_801594B0;
    case 0x801594B4u: goto label_801594B4;
    case 0x801594B8u: goto label_801594B8;
    case 0x801594BCu: goto label_801594BC;
    case 0x801594C0u: goto label_801594C0;
    case 0x801594C4u: goto label_801594C4;
    case 0x801594C8u: goto label_801594C8;
    case 0x801594CCu: goto label_801594CC;
    case 0x801594D0u: goto label_801594D0;
    case 0x801594D4u: goto label_801594D4;
    case 0x801594D8u: goto label_801594D8;
    case 0x801594DCu: goto label_801594DC;
    case 0x801594E0u: goto label_801594E0;
    case 0x801594E4u: goto label_801594E4;
    case 0x801594E8u: goto label_801594E8;
    case 0x801594ECu: goto label_801594EC;
    case 0x801594F0u: goto label_801594F0;
    case 0x801594F4u: goto label_801594F4;
    case 0x801594F8u: goto label_801594F8;
    case 0x801594FCu: goto label_801594FC;
    case 0x80159500u: goto label_80159500;
    case 0x80159504u: goto label_80159504;
    case 0x80159508u: goto label_80159508;
    case 0x8015950Cu: goto label_8015950C;
    case 0x80159510u: goto label_80159510;
    case 0x80159514u: goto label_80159514;
    case 0x80159518u: goto label_80159518;
    case 0x8015951Cu: goto label_8015951C;
    case 0x80159520u: goto label_80159520;
    case 0x80159524u: goto label_80159524;
    case 0x80159528u: goto label_80159528;
    case 0x8015952Cu: goto label_8015952C;
    case 0x80159530u: goto label_80159530;
    case 0x80159534u: goto label_80159534;
    case 0x80159538u: goto label_80159538;
    case 0x8015953Cu: goto label_8015953C;
    case 0x80159540u: goto label_80159540;
    case 0x80159544u: goto label_80159544;
    case 0x80159548u: goto label_80159548;
    case 0x8015954Cu: goto label_8015954C;
    case 0x80159550u: goto label_80159550;
    case 0x80159554u: goto label_80159554;
    case 0x80159558u: goto label_80159558;
    case 0x8015955Cu: goto label_8015955C;
    case 0x80159560u: goto label_80159560;
    case 0x80159564u: goto label_80159564;
    case 0x80159568u: goto label_80159568;
    case 0x8015956Cu: goto label_8015956C;
    case 0x80159570u: goto label_80159570;
    case 0x80159574u: goto label_80159574;
    case 0x80159578u: goto label_80159578;
    case 0x8015957Cu: goto label_8015957C;
    case 0x80159580u: goto label_80159580;
    case 0x80159584u: goto label_80159584;
    case 0x80159588u: goto label_80159588;
    case 0x8015958Cu: goto label_8015958C;
    case 0x80159590u: goto label_80159590;
    case 0x80159594u: goto label_80159594;
    case 0x80159598u: goto label_80159598;
    case 0x8015959Cu: goto label_8015959C;
    case 0x801595A0u: goto label_801595A0;
    case 0x801595A4u: goto label_801595A4;
    case 0x801595A8u: goto label_801595A8;
    case 0x801595ACu: goto label_801595AC;
    case 0x801595B0u: goto label_801595B0;
    case 0x801595B4u: goto label_801595B4;
    case 0x801595B8u: goto label_801595B8;
    case 0x801595BCu: goto label_801595BC;
    case 0x801595C0u: goto label_801595C0;
    case 0x801595C4u: goto label_801595C4;
    case 0x801595C8u: goto label_801595C8;
    case 0x801595CCu: goto label_801595CC;
    case 0x801595D0u: goto label_801595D0;
    case 0x801595D4u: goto label_801595D4;
    case 0x801595D8u: goto label_801595D8;
    case 0x801595DCu: goto label_801595DC;
    case 0x801595E0u: goto label_801595E0;
    case 0x801595E4u: goto label_801595E4;
    case 0x801595E8u: goto label_801595E8;
    case 0x801595ECu: goto label_801595EC;
    case 0x801595F0u: goto label_801595F0;
    case 0x801595F4u: goto label_801595F4;
    case 0x801595F8u: goto label_801595F8;
    case 0x801595FCu: goto label_801595FC;
    case 0x80159600u: goto label_80159600;
    case 0x80159604u: goto label_80159604;
    case 0x80159608u: goto label_80159608;
    case 0x8015960Cu: goto label_8015960C;
    case 0x80159610u: goto label_80159610;
    case 0x80159614u: goto label_80159614;
    case 0x80159618u: goto label_80159618;
    case 0x8015961Cu: goto label_8015961C;
    case 0x80159620u: goto label_80159620;
    case 0x80159624u: goto label_80159624;
    case 0x80159628u: goto label_80159628;
    case 0x8015962Cu: goto label_8015962C;
    case 0x80159630u: goto label_80159630;
    case 0x80159634u: goto label_80159634;
    case 0x80159638u: goto label_80159638;
    case 0x8015963Cu: goto label_8015963C;
    case 0x80159640u: goto label_80159640;
    case 0x80159644u: goto label_80159644;
    case 0x80159648u: goto label_80159648;
    case 0x8015964Cu: goto label_8015964C;
    case 0x80159650u: goto label_80159650;
    case 0x80159654u: goto label_80159654;
    case 0x80159658u: goto label_80159658;
    case 0x8015965Cu: goto label_8015965C;
    case 0x80159660u: goto label_80159660;
    case 0x80159664u: goto label_80159664;
    case 0x80159668u: goto label_80159668;
    case 0x8015966Cu: goto label_8015966C;
    case 0x80159670u: goto label_80159670;
    case 0x80159674u: goto label_80159674;
    case 0x80159678u: goto label_80159678;
    case 0x8015967Cu: goto label_8015967C;
    case 0x80159680u: goto label_80159680;
    case 0x80159684u: goto label_80159684;
    case 0x80159688u: goto label_80159688;
    case 0x8015968Cu: goto label_8015968C;
    case 0x80159690u: goto label_80159690;
    case 0x80159694u: goto label_80159694;
    case 0x80159698u: goto label_80159698;
    case 0x8015969Cu: goto label_8015969C;
    case 0x801596A0u: goto label_801596A0;
    case 0x801596A4u: goto label_801596A4;
    case 0x801596A8u: goto label_801596A8;
    case 0x801596ACu: goto label_801596AC;
    case 0x801596B0u: goto label_801596B0;
    case 0x801596B4u: goto label_801596B4;
    case 0x801596B8u: goto label_801596B8;
    case 0x801596BCu: goto label_801596BC;
    case 0x801596C0u: goto label_801596C0;
    case 0x801596C4u: goto label_801596C4;
    case 0x801596C8u: goto label_801596C8;
    case 0x801596CCu: goto label_801596CC;
    case 0x801596D0u: goto label_801596D0;
    case 0x801596D4u: goto label_801596D4;
    case 0x801596D8u: goto label_801596D8;
    case 0x801596DCu: goto label_801596DC;
    case 0x801596E0u: goto label_801596E0;
    case 0x801596E4u: goto label_801596E4;
    case 0x801596E8u: goto label_801596E8;
    case 0x801596ECu: goto label_801596EC;
    case 0x801596F0u: goto label_801596F0;
    case 0x801596F4u: goto label_801596F4;
    case 0x801596F8u: goto label_801596F8;
    case 0x801596FCu: goto label_801596FC;
    case 0x80159700u: goto label_80159700;
    case 0x80159704u: goto label_80159704;
    case 0x80159708u: goto label_80159708;
    case 0x8015970Cu: goto label_8015970C;
    case 0x80159710u: goto label_80159710;
    case 0x80159714u: goto label_80159714;
    case 0x80159718u: goto label_80159718;
    case 0x8015971Cu: goto label_8015971C;
    case 0x80159720u: goto label_80159720;
    case 0x80159724u: goto label_80159724;
    case 0x80159728u: goto label_80159728;
    case 0x8015972Cu: goto label_8015972C;
    case 0x80159730u: goto label_80159730;
    case 0x80159734u: goto label_80159734;
    case 0x80159738u: goto label_80159738;
    case 0x8015973Cu: goto label_8015973C;
    case 0x80159740u: goto label_80159740;
    case 0x80159744u: goto label_80159744;
    case 0x80159748u: goto label_80159748;
    case 0x8015974Cu: goto label_8015974C;
    case 0x80159750u: goto label_80159750;
    case 0x80159754u: goto label_80159754;
    case 0x80159758u: goto label_80159758;
    case 0x8015975Cu: goto label_8015975C;
    case 0x80159760u: goto label_80159760;
    case 0x80159764u: goto label_80159764;
    case 0x80159768u: goto label_80159768;
    case 0x8015976Cu: goto label_8015976C;
    case 0x80159770u: goto label_80159770;
    case 0x80159774u: goto label_80159774;
    case 0x80159778u: goto label_80159778;
    case 0x8015977Cu: goto label_8015977C;
    case 0x80159780u: goto label_80159780;
    case 0x80159784u: goto label_80159784;
    case 0x80159788u: goto label_80159788;
    case 0x8015978Cu: goto label_8015978C;
    case 0x80159790u: goto label_80159790;
    case 0x80159794u: goto label_80159794;
    case 0x80159798u: goto label_80159798;
    case 0x8015979Cu: goto label_8015979C;
    case 0x801597A0u: goto label_801597A0;
    case 0x801597A4u: goto label_801597A4;
    case 0x801597A8u: goto label_801597A8;
    case 0x801597ACu: goto label_801597AC;
    case 0x801597B0u: goto label_801597B0;
    case 0x801597B4u: goto label_801597B4;
    case 0x801597B8u: goto label_801597B8;
    case 0x801597BCu: goto label_801597BC;
    case 0x801597C0u: goto label_801597C0;
    case 0x801597C4u: goto label_801597C4;
    case 0x801597C8u: goto label_801597C8;
    case 0x801597CCu: goto label_801597CC;
    case 0x801597D0u: goto label_801597D0;
    case 0x801597D4u: goto label_801597D4;
    case 0x801597D8u: goto label_801597D8;
    case 0x801597DCu: goto label_801597DC;
    case 0x801597E0u: goto label_801597E0;
    case 0x801597E4u: goto label_801597E4;
    case 0x801597E8u: goto label_801597E8;
    case 0x801597ECu: goto label_801597EC;
    case 0x801597F0u: goto label_801597F0;
    case 0x801597F4u: goto label_801597F4;
    case 0x801597F8u: goto label_801597F8;
    case 0x801597FCu: goto label_801597FC;
    case 0x80159800u: goto label_80159800;
    case 0x80159804u: goto label_80159804;
    case 0x80159808u: goto label_80159808;
    case 0x8015980Cu: goto label_8015980C;
    case 0x80159810u: goto label_80159810;
    case 0x80159814u: goto label_80159814;
    case 0x80159818u: goto label_80159818;
    case 0x8015981Cu: goto label_8015981C;
    case 0x80159820u: goto label_80159820;
    case 0x80159824u: goto label_80159824;
    case 0x80159828u: goto label_80159828;
    case 0x8015982Cu: goto label_8015982C;
    case 0x80159830u: goto label_80159830;
    case 0x80159834u: goto label_80159834;
    case 0x80159838u: goto label_80159838;
    case 0x8015983Cu: goto label_8015983C;
    case 0x80159840u: goto label_80159840;
    case 0x80159844u: goto label_80159844;
    case 0x80159848u: goto label_80159848;
    case 0x8015984Cu: goto label_8015984C;
    case 0x80159850u: goto label_80159850;
    case 0x80159854u: goto label_80159854;
    case 0x80159858u: goto label_80159858;
    case 0x8015985Cu: goto label_8015985C;
    case 0x80159860u: goto label_80159860;
    case 0x80159864u: goto label_80159864;
    case 0x80159868u: goto label_80159868;
    case 0x8015986Cu: goto label_8015986C;
    case 0x80159870u: goto label_80159870;
    case 0x80159874u: goto label_80159874;
    case 0x80159878u: goto label_80159878;
    case 0x8015987Cu: goto label_8015987C;
    case 0x80159880u: goto label_80159880;
    case 0x80159884u: goto label_80159884;
    case 0x80159888u: goto label_80159888;
    case 0x8015988Cu: goto label_8015988C;
    case 0x80159890u: goto label_80159890;
    case 0x80159894u: goto label_80159894;
    case 0x80159898u: goto label_80159898;
    case 0x8015989Cu: goto label_8015989C;
    case 0x801598A0u: goto label_801598A0;
    case 0x801598A4u: goto label_801598A4;
    case 0x801598A8u: goto label_801598A8;
    case 0x801598ACu: goto label_801598AC;
    case 0x801598B0u: goto label_801598B0;
    case 0x801598B4u: goto label_801598B4;
    case 0x801598B8u: goto label_801598B8;
    case 0x801598BCu: goto label_801598BC;
    case 0x801598C0u: goto label_801598C0;
    case 0x801598C4u: goto label_801598C4;
    case 0x801598C8u: goto label_801598C8;
    case 0x801598CCu: goto label_801598CC;
    case 0x801598D0u: goto label_801598D0;
    case 0x801598D4u: goto label_801598D4;
    case 0x801598D8u: goto label_801598D8;
    case 0x801598DCu: goto label_801598DC;
    case 0x801598E0u: goto label_801598E0;
    case 0x801598E4u: goto label_801598E4;
    case 0x801598E8u: goto label_801598E8;
    case 0x801598ECu: goto label_801598EC;
    case 0x801598F0u: goto label_801598F0;
    case 0x801598F4u: goto label_801598F4;
    case 0x801598F8u: goto label_801598F8;
    case 0x801598FCu: goto label_801598FC;
    case 0x80159900u: goto label_80159900;
    case 0x80159904u: goto label_80159904;
    case 0x80159908u: goto label_80159908;
    case 0x8015990Cu: goto label_8015990C;
    case 0x80159910u: goto label_80159910;
    case 0x80159914u: goto label_80159914;
    case 0x80159918u: goto label_80159918;
    case 0x8015991Cu: goto label_8015991C;
    case 0x80159920u: goto label_80159920;
    case 0x80159924u: goto label_80159924;
    case 0x80159928u: goto label_80159928;
    case 0x8015992Cu: goto label_8015992C;
    case 0x80159930u: goto label_80159930;
    case 0x80159934u: goto label_80159934;
    case 0x80159938u: goto label_80159938;
    case 0x8015993Cu: goto label_8015993C;
    case 0x80159940u: goto label_80159940;
    case 0x80159944u: goto label_80159944;
    case 0x80159948u: goto label_80159948;
    case 0x8015994Cu: goto label_8015994C;
    case 0x80159950u: goto label_80159950;
    case 0x80159954u: goto label_80159954;
    case 0x80159958u: goto label_80159958;
    case 0x8015995Cu: goto label_8015995C;
    case 0x80159960u: goto label_80159960;
    case 0x80159964u: goto label_80159964;
    case 0x80159968u: goto label_80159968;
    case 0x8015996Cu: goto label_8015996C;
    case 0x80159970u: goto label_80159970;
    case 0x80159974u: goto label_80159974;
    case 0x80159978u: goto label_80159978;
    case 0x8015997Cu: goto label_8015997C;
    case 0x80159980u: goto label_80159980;
    case 0x80159984u: goto label_80159984;
    case 0x80159988u: goto label_80159988;
    case 0x8015998Cu: goto label_8015998C;
    case 0x80159990u: goto label_80159990;
    case 0x80159994u: goto label_80159994;
    case 0x80159998u: goto label_80159998;
    case 0x8015999Cu: goto label_8015999C;
    case 0x801599A0u: goto label_801599A0;
    case 0x801599A4u: goto label_801599A4;
    case 0x801599A8u: goto label_801599A8;
    case 0x801599ACu: goto label_801599AC;
    case 0x801599B0u: goto label_801599B0;
    case 0x801599B4u: goto label_801599B4;
    case 0x801599B8u: goto label_801599B8;
    case 0x801599BCu: goto label_801599BC;
    case 0x801599C0u: goto label_801599C0;
    case 0x801599C4u: goto label_801599C4;
    case 0x801599C8u: goto label_801599C8;
    case 0x801599CCu: goto label_801599CC;
    case 0x801599D0u: goto label_801599D0;
    case 0x801599D4u: goto label_801599D4;
    case 0x801599D8u: goto label_801599D8;
    case 0x801599DCu: goto label_801599DC;
    case 0x801599E0u: goto label_801599E0;
    case 0x801599E4u: goto label_801599E4;
    case 0x801599E8u: goto label_801599E8;
    case 0x801599ECu: goto label_801599EC;
    case 0x801599F0u: goto label_801599F0;
    case 0x801599F4u: goto label_801599F4;
    case 0x801599F8u: goto label_801599F8;
    case 0x801599FCu: goto label_801599FC;
    case 0x80159A00u: goto label_80159A00;
    case 0x80159A04u: goto label_80159A04;
    case 0x80159A08u: goto label_80159A08;
    case 0x80159A0Cu: goto label_80159A0C;
    case 0x80159A10u: goto label_80159A10;
    case 0x80159A14u: goto label_80159A14;
    case 0x80159A18u: goto label_80159A18;
    case 0x80159A1Cu: goto label_80159A1C;
    case 0x80159A20u: goto label_80159A20;
    case 0x80159A24u: goto label_80159A24;
    case 0x80159A28u: goto label_80159A28;
    case 0x80159A2Cu: goto label_80159A2C;
    case 0x80159A30u: goto label_80159A30;
    case 0x80159A34u: goto label_80159A34;
    case 0x80159A38u: goto label_80159A38;
    case 0x80159A3Cu: goto label_80159A3C;
    case 0x80159A40u: goto label_80159A40;
    case 0x80159A44u: goto label_80159A44;
    case 0x80159A48u: goto label_80159A48;
    case 0x80159A4Cu: goto label_80159A4C;
    case 0x80159A50u: goto label_80159A50;
    case 0x80159A54u: goto label_80159A54;
    case 0x80159A58u: goto label_80159A58;
    case 0x80159A5Cu: goto label_80159A5C;
    case 0x80159A60u: goto label_80159A60;
    case 0x80159A64u: goto label_80159A64;
    case 0x80159A68u: goto label_80159A68;
    case 0x80159A6Cu: goto label_80159A6C;
    case 0x80159A70u: goto label_80159A70;
    case 0x80159A74u: goto label_80159A74;
    case 0x80159A78u: goto label_80159A78;
    case 0x80159A7Cu: goto label_80159A7C;
    case 0x80159A80u: goto label_80159A80;
    case 0x80159A84u: goto label_80159A84;
    case 0x80159A88u: goto label_80159A88;
    case 0x80159A8Cu: goto label_80159A8C;
    case 0x80159A90u: goto label_80159A90;
    case 0x80159A94u: goto label_80159A94;
    case 0x80159A98u: goto label_80159A98;
    case 0x80159A9Cu: goto label_80159A9C;
    case 0x80159AA0u: goto label_80159AA0;
    case 0x80159AA4u: goto label_80159AA4;
    case 0x80159AA8u: goto label_80159AA8;
    case 0x80159AACu: goto label_80159AAC;
    case 0x80159AB0u: goto label_80159AB0;
    case 0x80159AB4u: goto label_80159AB4;
    case 0x80159AB8u: goto label_80159AB8;
    case 0x80159ABCu: goto label_80159ABC;
    case 0x80159AC0u: goto label_80159AC0;
    case 0x80159AC4u: goto label_80159AC4;
    case 0x80159AC8u: goto label_80159AC8;
    case 0x80159ACCu: goto label_80159ACC;
    case 0x80159AD0u: goto label_80159AD0;
    case 0x80159AD4u: goto label_80159AD4;
    case 0x80159AD8u: goto label_80159AD8;
    case 0x80159ADCu: goto label_80159ADC;
    case 0x80159AE0u: goto label_80159AE0;
    case 0x80159AE4u: goto label_80159AE4;
    case 0x80159AE8u: goto label_80159AE8;
    case 0x80159AECu: goto label_80159AEC;
    case 0x80159AF0u: goto label_80159AF0;
    case 0x80159AF4u: goto label_80159AF4;
    case 0x80159AF8u: goto label_80159AF8;
    case 0x80159AFCu: goto label_80159AFC;
    case 0x80159B00u: goto label_80159B00;
    case 0x80159B04u: goto label_80159B04;
    case 0x80159B08u: goto label_80159B08;
    case 0x80159B0Cu: goto label_80159B0C;
    case 0x80159B10u: goto label_80159B10;
    case 0x80159B14u: goto label_80159B14;
    case 0x80159B18u: goto label_80159B18;
    case 0x80159B1Cu: goto label_80159B1C;
    case 0x80159B20u: goto label_80159B20;
    case 0x80159B24u: goto label_80159B24;
    case 0x80159B28u: goto label_80159B28;
    case 0x80159B2Cu: goto label_80159B2C;
    case 0x80159B30u: goto label_80159B30;
    case 0x80159B34u: goto label_80159B34;
    case 0x80159B38u: goto label_80159B38;
    case 0x80159B3Cu: goto label_80159B3C;
    case 0x80159B40u: goto label_80159B40;
    case 0x80159B44u: goto label_80159B44;
    case 0x80159B48u: goto label_80159B48;
    case 0x80159B4Cu: goto label_80159B4C;
    case 0x80159B50u: goto label_80159B50;
    case 0x80159B54u: goto label_80159B54;
    case 0x80159B58u: goto label_80159B58;
    case 0x80159B5Cu: goto label_80159B5C;
    case 0x80159B60u: goto label_80159B60;
    case 0x80159B64u: goto label_80159B64;
    case 0x80159B68u: goto label_80159B68;
    case 0x80159B6Cu: goto label_80159B6C;
    case 0x80159B70u: goto label_80159B70;
    case 0x80159B74u: goto label_80159B74;
    case 0x80159B78u: goto label_80159B78;
    case 0x80159B7Cu: goto label_80159B7C;
    case 0x80159B80u: goto label_80159B80;
    case 0x80159B84u: goto label_80159B84;
    case 0x80159B88u: goto label_80159B88;
    case 0x80159B8Cu: goto label_80159B8C;
    case 0x80159B90u: goto label_80159B90;
    case 0x80159B94u: goto label_80159B94;
    case 0x80159B98u: goto label_80159B98;
    case 0x80159B9Cu: goto label_80159B9C;
    case 0x80159BA0u: goto label_80159BA0;
    case 0x80159BA4u: goto label_80159BA4;
    case 0x80159BA8u: goto label_80159BA8;
    case 0x80159BACu: goto label_80159BAC;
    case 0x80159BB0u: goto label_80159BB0;
    case 0x80159BB4u: goto label_80159BB4;
    case 0x80159BB8u: goto label_80159BB8;
    case 0x80159BBCu: goto label_80159BBC;
    case 0x80159BC0u: goto label_80159BC0;
    case 0x80159BC4u: goto label_80159BC4;
    case 0x80159BC8u: goto label_80159BC8;
    case 0x80159BCCu: goto label_80159BCC;
    case 0x80159BD0u: goto label_80159BD0;
    case 0x80159BD4u: goto label_80159BD4;
    case 0x80159BD8u: goto label_80159BD8;
    case 0x80159BDCu: goto label_80159BDC;
    case 0x80159BE0u: goto label_80159BE0;
    case 0x80159BE4u: goto label_80159BE4;
    case 0x80159BE8u: goto label_80159BE8;
    case 0x80159BECu: goto label_80159BEC;
    case 0x80159BF0u: goto label_80159BF0;
    case 0x80159BF4u: goto label_80159BF4;
    case 0x80159BF8u: goto label_80159BF8;
    case 0x80159BFCu: goto label_80159BFC;
    case 0x80159C00u: goto label_80159C00;
    case 0x80159C04u: goto label_80159C04;
    case 0x80159C08u: goto label_80159C08;
    case 0x80159C0Cu: goto label_80159C0C;
    case 0x80159C10u: goto label_80159C10;
    case 0x80159C14u: goto label_80159C14;
    case 0x80159C18u: goto label_80159C18;
    case 0x80159C1Cu: goto label_80159C1C;
    case 0x80159C20u: goto label_80159C20;
    case 0x80159C24u: goto label_80159C24;
    case 0x80159C28u: goto label_80159C28;
    case 0x80159C2Cu: goto label_80159C2C;
    case 0x80159C30u: goto label_80159C30;
    case 0x80159C34u: goto label_80159C34;
    case 0x80159C38u: goto label_80159C38;
    case 0x80159C3Cu: goto label_80159C3C;
    case 0x80159C40u: goto label_80159C40;
    case 0x80159C44u: goto label_80159C44;
    case 0x80159C48u: goto label_80159C48;
    case 0x80159C4Cu: goto label_80159C4C;
    case 0x80159C50u: goto label_80159C50;
    case 0x80159C54u: goto label_80159C54;
    case 0x80159C58u: goto label_80159C58;
    case 0x80159C5Cu: goto label_80159C5C;
    case 0x80159C60u: goto label_80159C60;
    case 0x80159C64u: goto label_80159C64;
    case 0x80159C68u: goto label_80159C68;
    case 0x80159C6Cu: goto label_80159C6C;
    case 0x80159C70u: goto label_80159C70;
    case 0x80159C74u: goto label_80159C74;
    case 0x80159C78u: goto label_80159C78;
    case 0x80159C7Cu: goto label_80159C7C;
    case 0x80159C80u: goto label_80159C80;
    case 0x80159C84u: goto label_80159C84;
    case 0x80159C88u: goto label_80159C88;
    case 0x80159C8Cu: goto label_80159C8C;
    case 0x80159C90u: goto label_80159C90;
    case 0x80159C94u: goto label_80159C94;
    case 0x80159C98u: goto label_80159C98;
    case 0x80159C9Cu: goto label_80159C9C;
    case 0x80159CA0u: goto label_80159CA0;
    case 0x80159CA4u: goto label_80159CA4;
    case 0x80159CA8u: goto label_80159CA8;
    case 0x80159CACu: goto label_80159CAC;
    case 0x80159CB0u: goto label_80159CB0;
    case 0x80159CB4u: goto label_80159CB4;
    case 0x80159CB8u: goto label_80159CB8;
    case 0x80159CBCu: goto label_80159CBC;
    case 0x80159CC0u: goto label_80159CC0;
    case 0x80159CC4u: goto label_80159CC4;
    case 0x80159CC8u: goto label_80159CC8;
    case 0x80159CCCu: goto label_80159CCC;
    case 0x80159CD0u: goto label_80159CD0;
    case 0x80159CD4u: goto label_80159CD4;
    case 0x80159CD8u: goto label_80159CD8;
    case 0x80159CDCu: goto label_80159CDC;
    case 0x80159CE0u: goto label_80159CE0;
    case 0x80159CE4u: goto label_80159CE4;
    case 0x80159CE8u: goto label_80159CE8;
    case 0x80159CECu: goto label_80159CEC;
    case 0x80159CF0u: goto label_80159CF0;
    case 0x80159CF4u: goto label_80159CF4;
    case 0x80159CF8u: goto label_80159CF8;
    case 0x80159CFCu: goto label_80159CFC;
    case 0x80159D00u: goto label_80159D00;
    case 0x80159D04u: goto label_80159D04;
    case 0x80159D08u: goto label_80159D08;
    case 0x80159D0Cu: goto label_80159D0C;
    case 0x80159D10u: goto label_80159D10;
    case 0x80159D14u: goto label_80159D14;
    case 0x80159D18u: goto label_80159D18;
    case 0x80159D1Cu: goto label_80159D1C;
    case 0x80159D20u: goto label_80159D20;
    case 0x80159D24u: goto label_80159D24;
    case 0x80159D28u: goto label_80159D28;
    case 0x80159D2Cu: goto label_80159D2C;
    case 0x80159D30u: goto label_80159D30;
    case 0x80159D34u: goto label_80159D34;
    case 0x80159D38u: goto label_80159D38;
    case 0x80159D3Cu: goto label_80159D3C;
    case 0x80159D40u: goto label_80159D40;
    case 0x80159D44u: goto label_80159D44;
    case 0x80159D48u: goto label_80159D48;
    case 0x80159D4Cu: goto label_80159D4C;
    case 0x80159D50u: goto label_80159D50;
    case 0x80159D54u: goto label_80159D54;
    case 0x80159D58u: goto label_80159D58;
    case 0x80159D5Cu: goto label_80159D5C;
    case 0x80159D60u: goto label_80159D60;
    case 0x80159D64u: goto label_80159D64;
    case 0x80159D68u: goto label_80159D68;
    case 0x80159D6Cu: goto label_80159D6C;
    case 0x80159D70u: goto label_80159D70;
    case 0x80159D74u: goto label_80159D74;
    case 0x80159D78u: goto label_80159D78;
    case 0x80159D7Cu: goto label_80159D7C;
    case 0x80159D80u: goto label_80159D80;
    case 0x80159D84u: goto label_80159D84;
    case 0x80159D88u: goto label_80159D88;
    case 0x80159D8Cu: goto label_80159D8C;
    case 0x80159D90u: goto label_80159D90;
    case 0x80159D94u: goto label_80159D94;
    case 0x80159D98u: goto label_80159D98;
    case 0x80159D9Cu: goto label_80159D9C;
    case 0x80159DA0u: goto label_80159DA0;
    case 0x80159DA4u: goto label_80159DA4;
    case 0x80159DA8u: goto label_80159DA8;
    case 0x80159DACu: goto label_80159DAC;
    case 0x80159DB0u: goto label_80159DB0;
    case 0x80159DB4u: goto label_80159DB4;
    case 0x80159DB8u: goto label_80159DB8;
    case 0x80159DBCu: goto label_80159DBC;
    case 0x80159DC0u: goto label_80159DC0;
    case 0x80159DC4u: goto label_80159DC4;
    case 0x80159DC8u: goto label_80159DC8;
    case 0x80159DCCu: goto label_80159DCC;
    case 0x80159DD0u: goto label_80159DD0;
    case 0x80159DD4u: goto label_80159DD4;
    case 0x80159DD8u: goto label_80159DD8;
    case 0x80159DDCu: goto label_80159DDC;
    case 0x80159DE0u: goto label_80159DE0;
    case 0x80159DE4u: goto label_80159DE4;
    case 0x80159DE8u: goto label_80159DE8;
    case 0x80159DECu: goto label_80159DEC;
    case 0x80159DF0u: goto label_80159DF0;
    case 0x80159DF4u: goto label_80159DF4;
    case 0x80159DF8u: goto label_80159DF8;
    case 0x80159DFCu: goto label_80159DFC;
    case 0x80159E00u: goto label_80159E00;
    case 0x80159E04u: goto label_80159E04;
    case 0x80159E08u: goto label_80159E08;
    case 0x80159E0Cu: goto label_80159E0C;
    case 0x80159E10u: goto label_80159E10;
    case 0x80159E14u: goto label_80159E14;
    case 0x80159E18u: goto label_80159E18;
    case 0x80159E1Cu: goto label_80159E1C;
    case 0x80159E20u: goto label_80159E20;
    case 0x80159E24u: goto label_80159E24;
    case 0x80159E28u: goto label_80159E28;
    case 0x80159E2Cu: goto label_80159E2C;
    case 0x80159E30u: goto label_80159E30;
    case 0x80159E34u: goto label_80159E34;
    case 0x80159E38u: goto label_80159E38;
    case 0x80159E3Cu: goto label_80159E3C;
    case 0x80159E40u: goto label_80159E40;
    case 0x80159E44u: goto label_80159E44;
    case 0x80159E48u: goto label_80159E48;
    case 0x80159E4Cu: goto label_80159E4C;
    case 0x80159E50u: goto label_80159E50;
    case 0x80159E54u: goto label_80159E54;
    case 0x80159E58u: goto label_80159E58;
    case 0x80159E5Cu: goto label_80159E5C;
    case 0x80159E60u: goto label_80159E60;
    case 0x80159E64u: goto label_80159E64;
    case 0x80159E68u: goto label_80159E68;
    case 0x80159E6Cu: goto label_80159E6C;
    case 0x80159E70u: goto label_80159E70;
    case 0x80159E74u: goto label_80159E74;
    case 0x80159E78u: goto label_80159E78;
    case 0x80159E7Cu: goto label_80159E7C;
    case 0x80159E80u: goto label_80159E80;
    case 0x80159E84u: goto label_80159E84;
    case 0x80159E88u: goto label_80159E88;
    case 0x80159E8Cu: goto label_80159E8C;
    case 0x80159E90u: goto label_80159E90;
    case 0x80159E94u: goto label_80159E94;
    case 0x80159E98u: goto label_80159E98;
    case 0x80159E9Cu: goto label_80159E9C;
    case 0x80159EA0u: goto label_80159EA0;
    case 0x80159EA4u: goto label_80159EA4;
    case 0x80159EA8u: goto label_80159EA8;
    case 0x80159EACu: goto label_80159EAC;
    case 0x80159EB0u: goto label_80159EB0;
    case 0x80159EB4u: goto label_80159EB4;
    case 0x80159EB8u: goto label_80159EB8;
    case 0x80159EBCu: goto label_80159EBC;
    case 0x80159EC0u: goto label_80159EC0;
    case 0x80159EC4u: goto label_80159EC4;
    case 0x80159EC8u: goto label_80159EC8;
    case 0x80159ECCu: goto label_80159ECC;
    case 0x80159ED0u: goto label_80159ED0;
    case 0x80159ED4u: goto label_80159ED4;
    case 0x80159ED8u: goto label_80159ED8;
    case 0x80159EDCu: goto label_80159EDC;
    case 0x80159EE0u: goto label_80159EE0;
    case 0x80159EE4u: goto label_80159EE4;
    case 0x80159EE8u: goto label_80159EE8;
    case 0x80159EECu: goto label_80159EEC;
    case 0x80159EF0u: goto label_80159EF0;
    case 0x80159EF4u: goto label_80159EF4;
    case 0x80159EF8u: goto label_80159EF8;
    case 0x80159EFCu: goto label_80159EFC;
    case 0x80159F00u: goto label_80159F00;
    case 0x80159F04u: goto label_80159F04;
    case 0x80159F08u: goto label_80159F08;
    case 0x80159F0Cu: goto label_80159F0C;
    case 0x80159F10u: goto label_80159F10;
    case 0x80159F14u: goto label_80159F14;
    case 0x80159F18u: goto label_80159F18;
    case 0x80159F1Cu: goto label_80159F1C;
    case 0x80159F20u: goto label_80159F20;
    case 0x80159F24u: goto label_80159F24;
    case 0x80159F28u: goto label_80159F28;
    case 0x80159F2Cu: goto label_80159F2C;
    case 0x80159F30u: goto label_80159F30;
    case 0x80159F34u: goto label_80159F34;
    case 0x80159F38u: goto label_80159F38;
    case 0x80159F3Cu: goto label_80159F3C;
    case 0x80159F40u: goto label_80159F40;
    case 0x80159F44u: goto label_80159F44;
    case 0x80159F48u: goto label_80159F48;
    case 0x80159F4Cu: goto label_80159F4C;
    case 0x80159F50u: goto label_80159F50;
    case 0x80159F54u: goto label_80159F54;
    case 0x80159F58u: goto label_80159F58;
    case 0x80159F5Cu: goto label_80159F5C;
    case 0x80159F60u: goto label_80159F60;
    case 0x80159F64u: goto label_80159F64;
    case 0x80159F68u: goto label_80159F68;
    case 0x80159F6Cu: goto label_80159F6C;
    case 0x80159F70u: goto label_80159F70;
    case 0x80159F74u: goto label_80159F74;
    case 0x80159F78u: goto label_80159F78;
    case 0x80159F7Cu: goto label_80159F7C;
    case 0x80159F80u: goto label_80159F80;
    case 0x80159F84u: goto label_80159F84;
    case 0x80159F88u: goto label_80159F88;
    case 0x80159F8Cu: goto label_80159F8C;
    case 0x80159F90u: goto label_80159F90;
    case 0x80159F94u: goto label_80159F94;
    case 0x80159F98u: goto label_80159F98;
    case 0x80159F9Cu: goto label_80159F9C;
    case 0x80159FA0u: goto label_80159FA0;
    case 0x80159FA4u: goto label_80159FA4;
    case 0x80159FA8u: goto label_80159FA8;
    case 0x80159FACu: goto label_80159FAC;
    case 0x80159FB0u: goto label_80159FB0;
    case 0x80159FB4u: goto label_80159FB4;
    case 0x80159FB8u: goto label_80159FB8;
    case 0x80159FBCu: goto label_80159FBC;
    case 0x80159FC0u: goto label_80159FC0;
    case 0x80159FC4u: goto label_80159FC4;
    case 0x80159FC8u: goto label_80159FC8;
    case 0x80159FCCu: goto label_80159FCC;
    case 0x80159FD0u: goto label_80159FD0;
    case 0x80159FD4u: goto label_80159FD4;
    case 0x80159FD8u: goto label_80159FD8;
    case 0x80159FDCu: goto label_80159FDC;
    case 0x80159FE0u: goto label_80159FE0;
    case 0x80159FE4u: goto label_80159FE4;
    case 0x80159FE8u: goto label_80159FE8;
    case 0x80159FECu: goto label_80159FEC;
    case 0x80159FF0u: goto label_80159FF0;
    case 0x80159FF4u: goto label_80159FF4;
    case 0x80159FF8u: goto label_80159FF8;
    case 0x80159FFCu: goto label_80159FFC;
    case 0x8015A000u: goto label_8015A000;
    case 0x8015A004u: goto label_8015A004;
    case 0x8015A008u: goto label_8015A008;
    case 0x8015A00Cu: goto label_8015A00C;
    case 0x8015A010u: goto label_8015A010;
    case 0x8015A014u: goto label_8015A014;
    case 0x8015A018u: goto label_8015A018;
    case 0x8015A01Cu: goto label_8015A01C;
    case 0x8015A020u: goto label_8015A020;
    case 0x8015A024u: goto label_8015A024;
    case 0x8015A028u: goto label_8015A028;
    case 0x8015A02Cu: goto label_8015A02C;
    case 0x8015A030u: goto label_8015A030;
    case 0x8015A034u: goto label_8015A034;
    case 0x8015A038u: goto label_8015A038;
    case 0x8015A03Cu: goto label_8015A03C;
    case 0x8015A040u: goto label_8015A040;
    case 0x8015A044u: goto label_8015A044;
    case 0x8015A048u: goto label_8015A048;
    case 0x8015A04Cu: goto label_8015A04C;
    case 0x8015A050u: goto label_8015A050;
    case 0x8015A054u: goto label_8015A054;
    case 0x8015A058u: goto label_8015A058;
    case 0x8015A05Cu: goto label_8015A05C;
    case 0x8015A060u: goto label_8015A060;
    case 0x8015A064u: goto label_8015A064;
    case 0x8015A068u: goto label_8015A068;
    case 0x8015A06Cu: goto label_8015A06C;
    case 0x8015A070u: goto label_8015A070;
    case 0x8015A074u: goto label_8015A074;
    case 0x8015A078u: goto label_8015A078;
    case 0x8015A07Cu: goto label_8015A07C;
    case 0x8015A080u: goto label_8015A080;
    case 0x8015A084u: goto label_8015A084;
    case 0x8015A088u: goto label_8015A088;
    case 0x8015A08Cu: goto label_8015A08C;
    case 0x8015A090u: goto label_8015A090;
    case 0x8015A094u: goto label_8015A094;
    case 0x8015A098u: goto label_8015A098;
    case 0x8015A09Cu: goto label_8015A09C;
    case 0x8015A0A0u: goto label_8015A0A0;
    case 0x8015A0A4u: goto label_8015A0A4;
    case 0x8015A0A8u: goto label_8015A0A8;
    case 0x8015A0ACu: goto label_8015A0AC;
    case 0x8015A0B0u: goto label_8015A0B0;
    case 0x8015A0B4u: goto label_8015A0B4;
    case 0x8015A0B8u: goto label_8015A0B8;
    case 0x8015A0BCu: goto label_8015A0BC;
    case 0x8015A0C0u: goto label_8015A0C0;
    case 0x8015A0C4u: goto label_8015A0C4;
    case 0x8015A0C8u: goto label_8015A0C8;
    case 0x8015A0CCu: goto label_8015A0CC;
    case 0x8015A0D0u: goto label_8015A0D0;
    case 0x8015A0D4u: goto label_8015A0D4;
    case 0x8015A0D8u: goto label_8015A0D8;
    case 0x8015A0DCu: goto label_8015A0DC;
    case 0x8015A0E0u: goto label_8015A0E0;
    case 0x8015A0E4u: goto label_8015A0E4;
    case 0x8015A0E8u: goto label_8015A0E8;
    case 0x8015A0ECu: goto label_8015A0EC;
    case 0x8015A0F0u: goto label_8015A0F0;
    case 0x8015A0F4u: goto label_8015A0F4;
    case 0x8015A0F8u: goto label_8015A0F8;
    case 0x8015A0FCu: goto label_8015A0FC;
    case 0x8015A100u: goto label_8015A100;
    case 0x8015A104u: goto label_8015A104;
    case 0x8015A108u: goto label_8015A108;
    case 0x8015A10Cu: goto label_8015A10C;
    case 0x8015A110u: goto label_8015A110;
    case 0x8015A114u: goto label_8015A114;
    case 0x8015A118u: goto label_8015A118;
    case 0x8015A11Cu: goto label_8015A11C;
    case 0x8015A120u: goto label_8015A120;
    case 0x8015A124u: goto label_8015A124;
    case 0x8015A128u: goto label_8015A128;
    case 0x8015A12Cu: goto label_8015A12C;
    case 0x8015A130u: goto label_8015A130;
    case 0x8015A134u: goto label_8015A134;
    case 0x8015A138u: goto label_8015A138;
    case 0x8015A13Cu: goto label_8015A13C;
    case 0x8015A140u: goto label_8015A140;
    case 0x8015A144u: goto label_8015A144;
    case 0x8015A148u: goto label_8015A148;
    case 0x8015A14Cu: goto label_8015A14C;
    case 0x8015A150u: goto label_8015A150;
    case 0x8015A154u: goto label_8015A154;
    case 0x8015A158u: goto label_8015A158;
    case 0x8015A15Cu: goto label_8015A15C;
    case 0x8015A160u: goto label_8015A160;
    case 0x8015A164u: goto label_8015A164;
    case 0x8015A168u: goto label_8015A168;
    case 0x8015A16Cu: goto label_8015A16C;
    case 0x8015A170u: goto label_8015A170;
    case 0x8015A174u: goto label_8015A174;
    case 0x8015A178u: goto label_8015A178;
    case 0x8015A17Cu: goto label_8015A17C;
    case 0x8015A180u: goto label_8015A180;
    case 0x8015A184u: goto label_8015A184;
    case 0x8015A188u: goto label_8015A188;
    case 0x8015A18Cu: goto label_8015A18C;
    case 0x8015A190u: goto label_8015A190;
    case 0x8015A194u: goto label_8015A194;
    case 0x8015A198u: goto label_8015A198;
    case 0x8015A19Cu: goto label_8015A19C;
    case 0x8015A1A0u: goto label_8015A1A0;
    case 0x8015A1A4u: goto label_8015A1A4;
    case 0x8015A1A8u: goto label_8015A1A8;
    case 0x8015A1ACu: goto label_8015A1AC;
    case 0x8015A1B0u: goto label_8015A1B0;
    case 0x8015A1B4u: goto label_8015A1B4;
    case 0x8015A1B8u: goto label_8015A1B8;
    case 0x8015A1BCu: goto label_8015A1BC;
    case 0x8015A1C0u: goto label_8015A1C0;
    case 0x8015A1C4u: goto label_8015A1C4;
    case 0x8015A1C8u: goto label_8015A1C8;
    case 0x8015A1CCu: goto label_8015A1CC;
    case 0x8015A1D0u: goto label_8015A1D0;
    case 0x8015A1D4u: goto label_8015A1D4;
    case 0x8015A1D8u: goto label_8015A1D8;
    case 0x8015A1DCu: goto label_8015A1DC;
    case 0x8015A1E0u: goto label_8015A1E0;
    case 0x8015A1E4u: goto label_8015A1E4;
    case 0x8015A1E8u: goto label_8015A1E8;
    case 0x8015A1ECu: goto label_8015A1EC;
    case 0x8015A1F0u: goto label_8015A1F0;
    case 0x8015A1F4u: goto label_8015A1F4;
    case 0x8015A1F8u: goto label_8015A1F8;
    case 0x8015A1FCu: goto label_8015A1FC;
    case 0x8015A200u: goto label_8015A200;
    case 0x8015A204u: goto label_8015A204;
    case 0x8015A208u: goto label_8015A208;
    case 0x8015A20Cu: goto label_8015A20C;
    case 0x8015A210u: goto label_8015A210;
    case 0x8015A214u: goto label_8015A214;
    case 0x8015A218u: goto label_8015A218;
    case 0x8015A21Cu: goto label_8015A21C;
    case 0x8015A220u: goto label_8015A220;
    case 0x8015A224u: goto label_8015A224;
    case 0x8015A228u: goto label_8015A228;
    case 0x8015A22Cu: goto label_8015A22C;
    case 0x8015A230u: goto label_8015A230;
    case 0x8015A234u: goto label_8015A234;
    case 0x8015A238u: goto label_8015A238;
    case 0x8015A23Cu: goto label_8015A23C;
    case 0x8015A240u: goto label_8015A240;
    case 0x8015A244u: goto label_8015A244;
    case 0x8015A248u: goto label_8015A248;
    case 0x8015A24Cu: goto label_8015A24C;
    case 0x8015A250u: goto label_8015A250;
    case 0x8015A254u: goto label_8015A254;
    case 0x8015A258u: goto label_8015A258;
    case 0x8015A25Cu: goto label_8015A25C;
    case 0x8015A260u: goto label_8015A260;
    case 0x8015A264u: goto label_8015A264;
    case 0x8015A268u: goto label_8015A268;
    case 0x8015A26Cu: goto label_8015A26C;
    case 0x8015A270u: goto label_8015A270;
    case 0x8015A274u: goto label_8015A274;
    case 0x8015A278u: goto label_8015A278;
    case 0x8015A27Cu: goto label_8015A27C;
    case 0x8015A280u: goto label_8015A280;
    case 0x8015A284u: goto label_8015A284;
    case 0x8015A288u: goto label_8015A288;
    case 0x8015A28Cu: goto label_8015A28C;
    case 0x8015A290u: goto label_8015A290;
    case 0x8015A294u: goto label_8015A294;
    case 0x8015A298u: goto label_8015A298;
    case 0x8015A29Cu: goto label_8015A29C;
    case 0x8015A2A0u: goto label_8015A2A0;
    case 0x8015A2A4u: goto label_8015A2A4;
    case 0x8015A2A8u: goto label_8015A2A8;
    case 0x8015A2ACu: goto label_8015A2AC;
    case 0x8015A2B0u: goto label_8015A2B0;
    case 0x8015A2B4u: goto label_8015A2B4;
    case 0x8015A2B8u: goto label_8015A2B8;
    case 0x8015A2BCu: goto label_8015A2BC;
    case 0x8015A2C0u: goto label_8015A2C0;
    case 0x8015A2C4u: goto label_8015A2C4;
    case 0x8015A2C8u: goto label_8015A2C8;
    case 0x8015A2CCu: goto label_8015A2CC;
    case 0x8015A2D0u: goto label_8015A2D0;
    case 0x8015A2D4u: goto label_8015A2D4;
    case 0x8015A2D8u: goto label_8015A2D8;
    case 0x8015A2DCu: goto label_8015A2DC;
    case 0x8015A2E0u: goto label_8015A2E0;
    case 0x8015A2E4u: goto label_8015A2E4;
    case 0x8015A2E8u: goto label_8015A2E8;
    case 0x8015A2ECu: goto label_8015A2EC;
    case 0x8015A2F0u: goto label_8015A2F0;
    case 0x8015A2F4u: goto label_8015A2F4;
    case 0x8015A2F8u: goto label_8015A2F8;
    case 0x8015A2FCu: goto label_8015A2FC;
    case 0x8015A300u: goto label_8015A300;
    case 0x8015A304u: goto label_8015A304;
    case 0x8015A308u: goto label_8015A308;
    case 0x8015A30Cu: goto label_8015A30C;
    case 0x8015A310u: goto label_8015A310;
    case 0x8015A314u: goto label_8015A314;
    case 0x8015A318u: goto label_8015A318;
    case 0x8015A31Cu: goto label_8015A31C;
    case 0x8015A320u: goto label_8015A320;
    case 0x8015A324u: goto label_8015A324;
    case 0x8015A328u: goto label_8015A328;
    case 0x8015A32Cu: goto label_8015A32C;
    case 0x8015A330u: goto label_8015A330;
    case 0x8015A334u: goto label_8015A334;
    case 0x8015A338u: goto label_8015A338;
    case 0x8015A33Cu: goto label_8015A33C;
    case 0x8015A340u: goto label_8015A340;
    case 0x8015A344u: goto label_8015A344;
    case 0x8015A348u: goto label_8015A348;
    case 0x8015A34Cu: goto label_8015A34C;
    case 0x8015A350u: goto label_8015A350;
    case 0x8015A354u: goto label_8015A354;
    case 0x8015A358u: goto label_8015A358;
    case 0x8015A35Cu: goto label_8015A35C;
    case 0x8015A360u: goto label_8015A360;
    case 0x8015A364u: goto label_8015A364;
    case 0x8015A368u: goto label_8015A368;
    case 0x8015A36Cu: goto label_8015A36C;
    case 0x8015A370u: goto label_8015A370;
    case 0x8015A374u: goto label_8015A374;
    case 0x8015A378u: goto label_8015A378;
    case 0x8015A37Cu: goto label_8015A37C;
    case 0x8015A380u: goto label_8015A380;
    case 0x8015A384u: goto label_8015A384;
    case 0x8015A388u: goto label_8015A388;
    case 0x8015A38Cu: goto label_8015A38C;
    case 0x8015A390u: goto label_8015A390;
    case 0x8015A394u: goto label_8015A394;
    case 0x8015A398u: goto label_8015A398;
    case 0x8015A39Cu: goto label_8015A39C;
    case 0x8015A3A0u: goto label_8015A3A0;
    case 0x8015A3A4u: goto label_8015A3A4;
    case 0x8015A3A8u: goto label_8015A3A8;
    case 0x8015A3ACu: goto label_8015A3AC;
    case 0x8015A3B0u: goto label_8015A3B0;
    case 0x8015A3B4u: goto label_8015A3B4;
    case 0x8015A3B8u: goto label_8015A3B8;
    case 0x8015A3BCu: goto label_8015A3BC;
    case 0x8015A3C0u: goto label_8015A3C0;
    case 0x8015A3C4u: goto label_8015A3C4;
    case 0x8015A3C8u: goto label_8015A3C8;
    case 0x8015A3CCu: goto label_8015A3CC;
    case 0x8015A3D0u: goto label_8015A3D0;
    case 0x8015A3D4u: goto label_8015A3D4;
    case 0x8015A3D8u: goto label_8015A3D8;
    case 0x8015A3DCu: goto label_8015A3DC;
    case 0x8015A3E0u: goto label_8015A3E0;
    case 0x8015A3E4u: goto label_8015A3E4;
    case 0x8015A3E8u: goto label_8015A3E8;
    case 0x8015A3ECu: goto label_8015A3EC;
    case 0x8015A3F0u: goto label_8015A3F0;
    case 0x8015A3F4u: goto label_8015A3F4;
    case 0x8015A3F8u: goto label_8015A3F8;
    case 0x8015A3FCu: goto label_8015A3FC;
    case 0x8015A400u: goto label_8015A400;
    case 0x8015A404u: goto label_8015A404;
    case 0x8015A408u: goto label_8015A408;
    case 0x8015A40Cu: goto label_8015A40C;
    case 0x8015A410u: goto label_8015A410;
    case 0x8015A414u: goto label_8015A414;
    case 0x8015A418u: goto label_8015A418;
    case 0x8015A41Cu: goto label_8015A41C;
    case 0x8015A420u: goto label_8015A420;
    case 0x8015A424u: goto label_8015A424;
    case 0x8015A428u: goto label_8015A428;
    case 0x8015A42Cu: goto label_8015A42C;
    case 0x8015A430u: goto label_8015A430;
    case 0x8015A434u: goto label_8015A434;
    case 0x8015A438u: goto label_8015A438;
    case 0x8015A43Cu: goto label_8015A43C;
    case 0x8015A440u: goto label_8015A440;
    case 0x8015A444u: goto label_8015A444;
    case 0x8015A448u: goto label_8015A448;
    case 0x8015A44Cu: goto label_8015A44C;
    case 0x8015A450u: goto label_8015A450;
    case 0x8015A454u: goto label_8015A454;
    case 0x8015A458u: goto label_8015A458;
    case 0x8015A45Cu: goto label_8015A45C;
    case 0x8015A460u: goto label_8015A460;
    case 0x8015A464u: goto label_8015A464;
    case 0x8015A468u: goto label_8015A468;
    case 0x8015A46Cu: goto label_8015A46C;
    case 0x8015A470u: goto label_8015A470;
    case 0x8015A474u: goto label_8015A474;
    case 0x8015A478u: goto label_8015A478;
    case 0x8015A47Cu: goto label_8015A47C;
    case 0x8015A480u: goto label_8015A480;
    case 0x8015A484u: goto label_8015A484;
    case 0x8015A488u: goto label_8015A488;
    case 0x8015A48Cu: goto label_8015A48C;
    case 0x8015A490u: goto label_8015A490;
    case 0x8015A494u: goto label_8015A494;
    case 0x8015A498u: goto label_8015A498;
    case 0x8015A49Cu: goto label_8015A49C;
    case 0x8015A4A0u: goto label_8015A4A0;
    case 0x8015A4A4u: goto label_8015A4A4;
    case 0x8015A4A8u: goto label_8015A4A8;
    case 0x8015A4ACu: goto label_8015A4AC;
    case 0x8015A4B0u: goto label_8015A4B0;
    case 0x8015A4B4u: goto label_8015A4B4;
    case 0x8015A4B8u: goto label_8015A4B8;
    case 0x8015A4BCu: goto label_8015A4BC;
    case 0x8015A4C0u: goto label_8015A4C0;
    case 0x8015A4C4u: goto label_8015A4C4;
    case 0x8015A4C8u: goto label_8015A4C8;
    case 0x8015A4CCu: goto label_8015A4CC;
    case 0x8015A4D0u: goto label_8015A4D0;
    case 0x8015A4D4u: goto label_8015A4D4;
    case 0x8015A4D8u: goto label_8015A4D8;
    case 0x8015A4DCu: goto label_8015A4DC;
    case 0x8015A4E0u: goto label_8015A4E0;
    case 0x8015A4E4u: goto label_8015A4E4;
    case 0x8015A4E8u: goto label_8015A4E8;
    case 0x8015A4ECu: goto label_8015A4EC;
    case 0x8015A4F0u: goto label_8015A4F0;
    case 0x8015A4F4u: goto label_8015A4F4;
    case 0x8015A4F8u: goto label_8015A4F8;
    case 0x8015A4FCu: goto label_8015A4FC;
    case 0x8015A500u: goto label_8015A500;
    case 0x8015A504u: goto label_8015A504;
    case 0x8015A508u: goto label_8015A508;
    case 0x8015A50Cu: goto label_8015A50C;
    case 0x8015A510u: goto label_8015A510;
    case 0x8015A514u: goto label_8015A514;
    case 0x8015A518u: goto label_8015A518;
    case 0x8015A51Cu: goto label_8015A51C;
    case 0x8015A520u: goto label_8015A520;
    case 0x8015A524u: goto label_8015A524;
    case 0x8015A528u: goto label_8015A528;
    case 0x8015A52Cu: goto label_8015A52C;
    case 0x8015A530u: goto label_8015A530;
    case 0x8015A534u: goto label_8015A534;
    case 0x8015A538u: goto label_8015A538;
    case 0x8015A53Cu: goto label_8015A53C;
    case 0x8015A540u: goto label_8015A540;
    case 0x8015A544u: goto label_8015A544;
    case 0x8015A548u: goto label_8015A548;
    case 0x8015A54Cu: goto label_8015A54C;
    case 0x8015A550u: goto label_8015A550;
    case 0x8015A554u: goto label_8015A554;
    case 0x8015A558u: goto label_8015A558;
    case 0x8015A55Cu: goto label_8015A55C;
    case 0x8015A560u: goto label_8015A560;
    case 0x8015A564u: goto label_8015A564;
    case 0x8015A568u: goto label_8015A568;
    case 0x8015A56Cu: goto label_8015A56C;
    case 0x8015A570u: goto label_8015A570;
    case 0x8015A574u: goto label_8015A574;
    case 0x8015A578u: goto label_8015A578;
    case 0x8015A57Cu: goto label_8015A57C;
    case 0x8015A580u: goto label_8015A580;
    case 0x8015A584u: goto label_8015A584;
    case 0x8015A588u: goto label_8015A588;
    case 0x8015A58Cu: goto label_8015A58C;
    case 0x8015A590u: goto label_8015A590;
    case 0x8015A594u: goto label_8015A594;
    case 0x8015A598u: goto label_8015A598;
    case 0x8015A59Cu: goto label_8015A59C;
    case 0x8015A5A0u: goto label_8015A5A0;
    case 0x8015A5A4u: goto label_8015A5A4;
    case 0x8015A5A8u: goto label_8015A5A8;
    case 0x8015A5ACu: goto label_8015A5AC;
    case 0x8015A5B0u: goto label_8015A5B0;
    case 0x8015A5B4u: goto label_8015A5B4;
    case 0x8015A5B8u: goto label_8015A5B8;
    case 0x8015A5BCu: goto label_8015A5BC;
    case 0x8015A5C0u: goto label_8015A5C0;
    case 0x8015A5C4u: goto label_8015A5C4;
    case 0x8015A5C8u: goto label_8015A5C8;
    case 0x8015A5CCu: goto label_8015A5CC;
    case 0x8015A5D0u: goto label_8015A5D0;
    case 0x8015A5D4u: goto label_8015A5D4;
    case 0x8015A5D8u: goto label_8015A5D8;
    case 0x8015A5DCu: goto label_8015A5DC;
    case 0x8015A5E0u: goto label_8015A5E0;
    case 0x8015A5E4u: goto label_8015A5E4;
    case 0x8015A5E8u: goto label_8015A5E8;
    case 0x8015A5ECu: goto label_8015A5EC;
    case 0x8015A5F0u: goto label_8015A5F0;
    case 0x8015A5F4u: goto label_8015A5F4;
    case 0x8015A5F8u: goto label_8015A5F8;
    case 0x8015A5FCu: goto label_8015A5FC;
    case 0x8015A600u: goto label_8015A600;
    case 0x8015A604u: goto label_8015A604;
    case 0x8015A608u: goto label_8015A608;
    case 0x8015A60Cu: goto label_8015A60C;
    case 0x8015A610u: goto label_8015A610;
    case 0x8015A614u: goto label_8015A614;
    case 0x8015A618u: goto label_8015A618;
    case 0x8015A61Cu: goto label_8015A61C;
    case 0x8015A620u: goto label_8015A620;
    case 0x8015A624u: goto label_8015A624;
    case 0x8015A628u: goto label_8015A628;
    case 0x8015A62Cu: goto label_8015A62C;
    case 0x8015A630u: goto label_8015A630;
    case 0x8015A634u: goto label_8015A634;
    case 0x8015A638u: goto label_8015A638;
    case 0x8015A63Cu: goto label_8015A63C;
    case 0x8015A640u: goto label_8015A640;
    case 0x8015A644u: goto label_8015A644;
    case 0x8015A648u: goto label_8015A648;
    case 0x8015A64Cu: goto label_8015A64C;
    case 0x8015A650u: goto label_8015A650;
    case 0x8015A654u: goto label_8015A654;
    case 0x8015A658u: goto label_8015A658;
    case 0x8015A65Cu: goto label_8015A65C;
    case 0x8015A660u: goto label_8015A660;
    case 0x8015A664u: goto label_8015A664;
    case 0x8015A668u: goto label_8015A668;
    case 0x8015A66Cu: goto label_8015A66C;
    case 0x8015A670u: goto label_8015A670;
    case 0x8015A674u: goto label_8015A674;
    case 0x8015A678u: goto label_8015A678;
    case 0x8015A67Cu: goto label_8015A67C;
    case 0x8015A680u: goto label_8015A680;
    case 0x8015A684u: goto label_8015A684;
    case 0x8015A688u: goto label_8015A688;
    case 0x8015A68Cu: goto label_8015A68C;
    case 0x8015A690u: goto label_8015A690;
    case 0x8015A694u: goto label_8015A694;
    case 0x8015A698u: goto label_8015A698;
    case 0x8015A69Cu: goto label_8015A69C;
    case 0x8015A6A0u: goto label_8015A6A0;
    case 0x8015A6A4u: goto label_8015A6A4;
    case 0x8015A6A8u: goto label_8015A6A8;
    case 0x8015A6ACu: goto label_8015A6AC;
    case 0x8015A6B0u: goto label_8015A6B0;
    case 0x8015A6B4u: goto label_8015A6B4;
    case 0x8015A6B8u: goto label_8015A6B8;
    case 0x8015A6BCu: goto label_8015A6BC;
    case 0x8015A6C0u: goto label_8015A6C0;
    case 0x8015A6C4u: goto label_8015A6C4;
    case 0x8015A6C8u: goto label_8015A6C8;
    case 0x8015A6CCu: goto label_8015A6CC;
    case 0x8015A6D0u: goto label_8015A6D0;
    case 0x8015A6D4u: goto label_8015A6D4;
    case 0x8015A6D8u: goto label_8015A6D8;
    case 0x8015A6DCu: goto label_8015A6DC;
    case 0x8015A6E0u: goto label_8015A6E0;
    case 0x8015A6E4u: goto label_8015A6E4;
    case 0x8015A6E8u: goto label_8015A6E8;
    case 0x8015A6ECu: goto label_8015A6EC;
    case 0x8015A6F0u: goto label_8015A6F0;
    case 0x8015A6F4u: goto label_8015A6F4;
    case 0x8015A6F8u: goto label_8015A6F8;
    case 0x8015A6FCu: goto label_8015A6FC;
    case 0x8015A700u: goto label_8015A700;
    case 0x8015A704u: goto label_8015A704;
    case 0x8015A708u: goto label_8015A708;
    case 0x8015A70Cu: goto label_8015A70C;
    case 0x8015A710u: goto label_8015A710;
    case 0x8015A714u: goto label_8015A714;
    case 0x8015A718u: goto label_8015A718;
    case 0x8015A71Cu: goto label_8015A71C;
    case 0x8015A720u: goto label_8015A720;
    case 0x8015A724u: goto label_8015A724;
    case 0x8015A728u: goto label_8015A728;
    case 0x8015A72Cu: goto label_8015A72C;
    case 0x8015A730u: goto label_8015A730;
    case 0x8015A734u: goto label_8015A734;
    case 0x8015A738u: goto label_8015A738;
    case 0x8015A73Cu: goto label_8015A73C;
    case 0x8015A740u: goto label_8015A740;
    case 0x8015A744u: goto label_8015A744;
    case 0x8015A748u: goto label_8015A748;
    case 0x8015A74Cu: goto label_8015A74C;
    case 0x8015A750u: goto label_8015A750;
    case 0x8015A754u: goto label_8015A754;
    case 0x8015A758u: goto label_8015A758;
    case 0x8015A75Cu: goto label_8015A75C;
    case 0x8015A760u: goto label_8015A760;
    case 0x8015A764u: goto label_8015A764;
    case 0x8015A768u: goto label_8015A768;
    case 0x8015A76Cu: goto label_8015A76C;
    case 0x8015A770u: goto label_8015A770;
    case 0x8015A774u: goto label_8015A774;
    case 0x8015A778u: goto label_8015A778;
    case 0x8015A77Cu: goto label_8015A77C;
    case 0x8015A780u: goto label_8015A780;
    case 0x8015A784u: goto label_8015A784;
    case 0x8015A788u: goto label_8015A788;
    case 0x8015A78Cu: goto label_8015A78C;
    case 0x8015A790u: goto label_8015A790;
    case 0x8015A794u: goto label_8015A794;
    case 0x8015A798u: goto label_8015A798;
    case 0x8015A79Cu: goto label_8015A79C;
    case 0x8015A7A0u: goto label_8015A7A0;
    case 0x8015A7A4u: goto label_8015A7A4;
    case 0x8015A7A8u: goto label_8015A7A8;
    case 0x8015A7ACu: goto label_8015A7AC;
    case 0x8015A7B0u: goto label_8015A7B0;
    case 0x8015A7B4u: goto label_8015A7B4;
    case 0x8015A7B8u: goto label_8015A7B8;
    case 0x8015A7BCu: goto label_8015A7BC;
    case 0x8015A7C0u: goto label_8015A7C0;
    case 0x8015A7C4u: goto label_8015A7C4;
    case 0x8015A7C8u: goto label_8015A7C8;
    case 0x8015A7CCu: goto label_8015A7CC;
    case 0x8015A7D0u: goto label_8015A7D0;
    case 0x8015A7D4u: goto label_8015A7D4;
    case 0x8015A7D8u: goto label_8015A7D8;
    case 0x8015A7DCu: goto label_8015A7DC;
    case 0x8015A7E0u: goto label_8015A7E0;
    case 0x8015A7E4u: goto label_8015A7E4;
    case 0x8015A7E8u: goto label_8015A7E8;
    case 0x8015A7ECu: goto label_8015A7EC;
    case 0x8015A7F0u: goto label_8015A7F0;
    case 0x8015A7F4u: goto label_8015A7F4;
    case 0x8015A7F8u: goto label_8015A7F8;
    case 0x8015A7FCu: goto label_8015A7FC;
    case 0x8015A800u: goto label_8015A800;
    case 0x8015A804u: goto label_8015A804;
    case 0x8015A808u: goto label_8015A808;
    case 0x8015A80Cu: goto label_8015A80C;
    case 0x8015A810u: goto label_8015A810;
    case 0x8015A814u: goto label_8015A814;
    case 0x8015A818u: goto label_8015A818;
    case 0x8015A81Cu: goto label_8015A81C;
    case 0x8015A820u: goto label_8015A820;
    case 0x8015A824u: goto label_8015A824;
    case 0x8015A828u: goto label_8015A828;
    case 0x8015A82Cu: goto label_8015A82C;
    case 0x8015A830u: goto label_8015A830;
    case 0x8015A834u: goto label_8015A834;
    case 0x8015A838u: goto label_8015A838;
    case 0x8015A83Cu: goto label_8015A83C;
    case 0x8015A840u: goto label_8015A840;
    case 0x8015A844u: goto label_8015A844;
    case 0x8015A848u: goto label_8015A848;
    case 0x8015A84Cu: goto label_8015A84C;
    case 0x8015A850u: goto label_8015A850;
    case 0x8015A854u: goto label_8015A854;
    case 0x8015A858u: goto label_8015A858;
    case 0x8015A85Cu: goto label_8015A85C;
    default: return;
    }
label_80156860:
    ctx->pc = 0x80156860u;
    ctx->downcount -= 10;
    // 80156860: rlwinm r5, r5, 13, 0, 18
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 13u) & 0xFFFFE000u;
    }

label_80156864:
    ctx->pc = 0x80156864u;
    // 80156864: rlwinm r0, r6, 14, 0, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 14u) & 0xFFFFC000u;
    }

label_80156868:
    ctx->pc = 0x80156868u;
    // 80156868: rlwinm r6, r7, 0, 19, 17
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFFDFFFu;
    }

label_8015686C:
    ctx->pc = 0x8015686Cu;
    // 8015686C: or   r5, r6, r5
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[5];
    }

label_80156870:
    ctx->pc = 0x80156870u;
    // 80156870: stw     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80156874:
    ctx->pc = 0x80156874u;
    // 80156874: lwz     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80156878:
    ctx->pc = 0x80156878u;
    // 80156878: rlwinm r5, r5, 0, 18, 14
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFE3FFFu;
    }

label_8015687C:
    ctx->pc = 0x8015687Cu;
    // 8015687C: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_80156880:
    ctx->pc = 0x80156880u;
    // 80156880: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156884:
    ctx->pc = 0x80156884u;
    // 80156884: b       0x80156AA8
    {
            goto label_80156AA8;
    }

label_80156888:
    ctx->pc = 0x80156888u;
    ctx->downcount -= 11;
    // 80156888: lwz     r7, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8015688C:
    ctx->pc = 0x8015688Cu;
    // 8015688C: rlwinm r5, r5, 17, 0, 14
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 17u) & 0xFFFE0000u;
    }

label_80156890:
    ctx->pc = 0x80156890u;
    // 80156890: rlwinm r0, r6, 18, 0, 13
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 18u) & 0xFFFC0000u;
    }

label_80156894:
    ctx->pc = 0x80156894u;
    // 80156894: rlwinm r6, r7, 0, 15, 13
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFDFFFFu;
    }

label_80156898:
    ctx->pc = 0x80156898u;
    // 80156898: or   r5, r6, r5
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[5];
    }

label_8015689C:
    ctx->pc = 0x8015689Cu;
    // 8015689C: stw     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801568A0:
    ctx->pc = 0x801568A0u;
    // 801568A0: lwz     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801568A4:
    ctx->pc = 0x801568A4u;
    // 801568A4: rlwinm r5, r5, 0, 14, 10
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFE3FFFFu;
    }

label_801568A8:
    ctx->pc = 0x801568A8u;
    // 801568A8: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_801568AC:
    ctx->pc = 0x801568ACu;
    // 801568AC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801568B0:
    ctx->pc = 0x801568B0u;
    // 801568B0: b       0x80156AA8
    {
            goto label_80156AA8;
    }

label_801568B4:
    ctx->pc = 0x801568B4u;
    ctx->downcount -= 16;
    // 801568B4: lwz     r8, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_801568B8:
    ctx->pc = 0x801568B8u;
    // 801568B8: rlwinm r0, r5, 21, 0, 10
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 21u) & 0xFFE00000u;
    }

label_801568BC:
    ctx->pc = 0x801568BCu;
    // 801568BC: rlwinm r5, r8, 0, 11, 9
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0xFFDFFFFFu;
    }

label_801568C0:
    ctx->pc = 0x801568C0u;
    // 801568C0: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_801568C4:
    ctx->pc = 0x801568C4u;
    // 801568C4: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801568C8:
    ctx->pc = 0x801568C8u;
    // 801568C8: rlwinm r5, r6, 22, 0, 9
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 22u) & 0xFFC00000u;
    }

label_801568CC:
    ctx->pc = 0x801568CCu;
    // 801568CC: rlwinm r0, r7, 25, 0, 6
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 25u) & 0xFE000000u;
    }

label_801568D0:
    ctx->pc = 0x801568D0u;
    // 801568D0: lwz     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801568D4:
    ctx->pc = 0x801568D4u;
    // 801568D4: rlwinm r6, r6, 0, 10, 6
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFE3FFFFFu;
    }

label_801568D8:
    ctx->pc = 0x801568D8u;
    // 801568D8: or   r5, r6, r5
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[5];
    }

label_801568DC:
    ctx->pc = 0x801568DCu;
    // 801568DC: stw     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801568E0:
    ctx->pc = 0x801568E0u;
    // 801568E0: lwz     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801568E4:
    ctx->pc = 0x801568E4u;
    // 801568E4: rlwinm r5, r5, 0, 7, 1
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xC1FFFFFFu;
    }

label_801568E8:
    ctx->pc = 0x801568E8u;
    // 801568E8: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_801568EC:
    ctx->pc = 0x801568ECu;
    // 801568EC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801568F0:
    ctx->pc = 0x801568F0u;
    // 801568F0: b       0x80156AA8
    {
            goto label_80156AA8;
    }

label_801568F4:
    ctx->pc = 0x801568F4u;
    ctx->downcount -= 15;
    // 801568F4: lwz     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801568F8:
    ctx->pc = 0x801568F8u;
    // 801568F8: rlwinm r4, r6, 1, 0, 30
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 1u) & 0xFFFFFFFEu;
    }

label_801568FC:
    ctx->pc = 0x801568FCu;
    // 801568FC: rlwinm r0, r0, 0, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFEu;
    }

label_80156900:
    ctx->pc = 0x80156900u;
    // 80156900: or   r0, r0, r5
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[5];
    }

label_80156904:
    ctx->pc = 0x80156904u;
    // 80156904: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156908:
    ctx->pc = 0x80156908u;
    // 80156908: rlwinm r0, r7, 4, 20, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 4u) & 0x00000FF0u;
    }

label_8015690C:
    ctx->pc = 0x8015690Cu;
    // 8015690C: lwz     r5, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80156910:
    ctx->pc = 0x80156910u;
    // 80156910: rlwinm r5, r5, 0, 31, 27
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFFF1u;
    }

label_80156914:
    ctx->pc = 0x80156914u;
    // 80156914: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80156918:
    ctx->pc = 0x80156918u;
    // 80156918: stw     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015691C:
    ctx->pc = 0x8015691Cu;
    // 8015691C: lwz     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156920:
    ctx->pc = 0x80156920u;
    // 80156920: rlwinm r4, r4, 0, 28, 22
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFE0Fu;
    }

label_80156924:
    ctx->pc = 0x80156924u;
    // 80156924: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156928:
    ctx->pc = 0x80156928u;
    // 80156928: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015692C:
    ctx->pc = 0x8015692Cu;
    // 8015692C: b       0x80156AA8
    {
            goto label_80156AA8;
    }

label_80156930:
    ctx->pc = 0x80156930u;
    ctx->downcount -= 16;
    // 80156930: lwz     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156934:
    ctx->pc = 0x80156934u;
    // 80156934: rlwinm r0, r5, 9, 0, 22
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 9u) & 0xFFFFFE00u;
    }

label_80156938:
    ctx->pc = 0x80156938u;
    // 80156938: rlwinm r4, r4, 0, 23, 21
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFDFFu;
    }

label_8015693C:
    ctx->pc = 0x8015693Cu;
    // 8015693C: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156940:
    ctx->pc = 0x80156940u;
    // 80156940: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156944:
    ctx->pc = 0x80156944u;
    // 80156944: rlwinm r4, r6, 10, 0, 21
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 10u) & 0xFFFFFC00u;
    }

label_80156948:
    ctx->pc = 0x80156948u;
    // 80156948: rlwinm r0, r7, 13, 11, 18
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 13u) & 0x001FE000u;
    }

label_8015694C:
    ctx->pc = 0x8015694Cu;
    // 8015694C: lwz     r5, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80156950:
    ctx->pc = 0x80156950u;
    // 80156950: rlwinm r5, r5, 0, 22, 18
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFE3FFu;
    }

label_80156954:
    ctx->pc = 0x80156954u;
    // 80156954: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80156958:
    ctx->pc = 0x80156958u;
    // 80156958: stw     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015695C:
    ctx->pc = 0x8015695Cu;
    // 8015695C: lwz     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156960:
    ctx->pc = 0x80156960u;
    // 80156960: rlwinm r4, r4, 0, 19, 13
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFC1FFFu;
    }

label_80156964:
    ctx->pc = 0x80156964u;
    // 80156964: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156968:
    ctx->pc = 0x80156968u;
    // 80156968: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015696C:
    ctx->pc = 0x8015696Cu;
    // 8015696C: b       0x80156AA8
    {
            goto label_80156AA8;
    }

label_80156970:
    ctx->pc = 0x80156970u;
    ctx->downcount -= 16;
    // 80156970: lwz     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156974:
    ctx->pc = 0x80156974u;
    // 80156974: rlwinm r0, r5, 18, 0, 13
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 18u) & 0xFFFC0000u;
    }

label_80156978:
    ctx->pc = 0x80156978u;
    // 80156978: rlwinm r4, r4, 0, 14, 12
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFBFFFFu;
    }

label_8015697C:
    ctx->pc = 0x8015697Cu;
    // 8015697C: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156980:
    ctx->pc = 0x80156980u;
    // 80156980: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156984:
    ctx->pc = 0x80156984u;
    // 80156984: rlwinm r4, r6, 19, 0, 12
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 19u) & 0xFFF80000u;
    }

label_80156988:
    ctx->pc = 0x80156988u;
    // 80156988: rlwinm r0, r7, 22, 2, 9
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 22u) & 0x3FC00000u;
    }

label_8015698C:
    ctx->pc = 0x8015698Cu;
    // 8015698C: lwz     r5, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80156990:
    ctx->pc = 0x80156990u;
    // 80156990: rlwinm r5, r5, 0, 13, 9
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFC7FFFFu;
    }

label_80156994:
    ctx->pc = 0x80156994u;
    // 80156994: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80156998:
    ctx->pc = 0x80156998u;
    // 80156998: stw     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015699C:
    ctx->pc = 0x8015699Cu;
    // 8015699C: lwz     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801569A0:
    ctx->pc = 0x801569A0u;
    // 801569A0: rlwinm r4, r4, 0, 10, 4
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xF83FFFFFu;
    }

label_801569A4:
    ctx->pc = 0x801569A4u;
    // 801569A4: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_801569A8:
    ctx->pc = 0x801569A8u;
    // 801569A8: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801569AC:
    ctx->pc = 0x801569ACu;
    // 801569AC: b       0x80156AA8
    {
            goto label_80156AA8;
    }

label_801569B0:
    ctx->pc = 0x801569B0u;
    ctx->downcount -= 16;
    // 801569B0: lwz     r10, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_801569B4:
    ctx->pc = 0x801569B4u;
    // 801569B4: rlwinm r0, r5, 27, 0, 4
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 27u) & 0xF8000000u;
    }

label_801569B8:
    ctx->pc = 0x801569B8u;
    // 801569B8: rlwinm r4, r6, 28, 0, 3
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 28u) & 0xF0000000u;
    }

label_801569BC:
    ctx->pc = 0x801569BCu;
    // 801569BC: rlwinm r5, r10, 0, 5, 3
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[10], 0u) & 0xF7FFFFFFu;
    }

label_801569C0:
    ctx->pc = 0x801569C0u;
    // 801569C0: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_801569C4:
    ctx->pc = 0x801569C4u;
    // 801569C4: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801569C8:
    ctx->pc = 0x801569C8u;
    // 801569C8: rlwinm r0, r7, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x000000FFu;
    }

label_801569CC:
    ctx->pc = 0x801569CCu;
    // 801569CC: lwz     r5, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801569D0:
    ctx->pc = 0x801569D0u;
    // 801569D0: rlwinm r5, r5, 0, 4, 0
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x8FFFFFFFu;
    }

label_801569D4:
    ctx->pc = 0x801569D4u;
    // 801569D4: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_801569D8:
    ctx->pc = 0x801569D8u;
    // 801569D8: stw     r4, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801569DC:
    ctx->pc = 0x801569DCu;
    // 801569DC: lwz     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801569E0:
    ctx->pc = 0x801569E0u;
    // 801569E0: rlwinm r4, r4, 0, 0, 26
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFE0u;
    }

label_801569E4:
    ctx->pc = 0x801569E4u;
    // 801569E4: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_801569E8:
    ctx->pc = 0x801569E8u;
    // 801569E8: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801569EC:
    ctx->pc = 0x801569ECu;
    // 801569EC: b       0x80156AA8
    {
            goto label_80156AA8;
    }

label_801569F0:
    ctx->pc = 0x801569F0u;
    ctx->downcount -= 16;
    // 801569F0: lwz     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801569F4:
    ctx->pc = 0x801569F4u;
    // 801569F4: rlwinm r0, r5, 5, 0, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 5u) & 0xFFFFFFE0u;
    }

label_801569F8:
    ctx->pc = 0x801569F8u;
    // 801569F8: rlwinm r4, r4, 0, 27, 25
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFDFu;
    }

label_801569FC:
    ctx->pc = 0x801569FCu;
    // 801569FC: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156A00:
    ctx->pc = 0x80156A00u;
    // 80156A00: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156A04:
    ctx->pc = 0x80156A04u;
    // 80156A04: rlwinm r4, r6, 6, 0, 25
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 6u) & 0xFFFFFFC0u;
    }

label_80156A08:
    ctx->pc = 0x80156A08u;
    // 80156A08: rlwinm r0, r7, 9, 15, 22
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 9u) & 0x0001FE00u;
    }

label_80156A0C:
    ctx->pc = 0x80156A0Cu;
    // 80156A0C: lwz     r5, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80156A10:
    ctx->pc = 0x80156A10u;
    // 80156A10: rlwinm r5, r5, 0, 26, 22
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFE3Fu;
    }

label_80156A14:
    ctx->pc = 0x80156A14u;
    // 80156A14: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80156A18:
    ctx->pc = 0x80156A18u;
    // 80156A18: stw     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80156A1C:
    ctx->pc = 0x80156A1Cu;
    // 80156A1C: lwz     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156A20:
    ctx->pc = 0x80156A20u;
    // 80156A20: rlwinm r4, r4, 0, 23, 17
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFC1FFu;
    }

label_80156A24:
    ctx->pc = 0x80156A24u;
    // 80156A24: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156A28:
    ctx->pc = 0x80156A28u;
    // 80156A28: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156A2C:
    ctx->pc = 0x80156A2Cu;
    // 80156A2C: b       0x80156AA8
    {
            goto label_80156AA8;
    }

label_80156A30:
    ctx->pc = 0x80156A30u;
    ctx->downcount -= 16;
    // 80156A30: lwz     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156A34:
    ctx->pc = 0x80156A34u;
    // 80156A34: rlwinm r0, r5, 14, 0, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 14u) & 0xFFFFC000u;
    }

label_80156A38:
    ctx->pc = 0x80156A38u;
    // 80156A38: rlwinm r4, r4, 0, 18, 16
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFBFFFu;
    }

label_80156A3C:
    ctx->pc = 0x80156A3Cu;
    // 80156A3C: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156A40:
    ctx->pc = 0x80156A40u;
    // 80156A40: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156A44:
    ctx->pc = 0x80156A44u;
    // 80156A44: rlwinm r4, r6, 15, 0, 16
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 15u) & 0xFFFF8000u;
    }

label_80156A48:
    ctx->pc = 0x80156A48u;
    // 80156A48: rlwinm r0, r7, 18, 6, 13
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 18u) & 0x03FC0000u;
    }

label_80156A4C:
    ctx->pc = 0x80156A4Cu;
    // 80156A4C: lwz     r5, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80156A50:
    ctx->pc = 0x80156A50u;
    // 80156A50: rlwinm r5, r5, 0, 17, 13
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFC7FFFu;
    }

label_80156A54:
    ctx->pc = 0x80156A54u;
    // 80156A54: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80156A58:
    ctx->pc = 0x80156A58u;
    // 80156A58: stw     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80156A5C:
    ctx->pc = 0x80156A5Cu;
    // 80156A5C: lwz     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156A60:
    ctx->pc = 0x80156A60u;
    // 80156A60: rlwinm r4, r4, 0, 14, 8
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFF83FFFFu;
    }

label_80156A64:
    ctx->pc = 0x80156A64u;
    // 80156A64: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156A68:
    ctx->pc = 0x80156A68u;
    // 80156A68: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156A6C:
    ctx->pc = 0x80156A6Cu;
    // 80156A6C: b       0x80156AA8
    {
            goto label_80156AA8;
    }

label_80156A70:
    ctx->pc = 0x80156A70u;
    ctx->downcount -= 14;
    // 80156A70: lwz     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156A74:
    ctx->pc = 0x80156A74u;
    // 80156A74: rlwinm r0, r5, 23, 0, 8
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 23u) & 0xFF800000u;
    }

label_80156A78:
    ctx->pc = 0x80156A78u;
    // 80156A78: rlwinm r4, r4, 0, 9, 7
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFF7FFFFFu;
    }

label_80156A7C:
    ctx->pc = 0x80156A7Cu;
    // 80156A7C: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156A80:
    ctx->pc = 0x80156A80u;
    // 80156A80: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156A84:
    ctx->pc = 0x80156A84u;
    // 80156A84: rlwinm r0, r6, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 24u) & 0xFF000000u;
    }

label_80156A88:
    ctx->pc = 0x80156A88u;
    // 80156A88: lwz     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156A8C:
    ctx->pc = 0x80156A8Cu;
    // 80156A8C: rlwinm r4, r4, 0, 8, 4
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xF8FFFFFFu;
    }

label_80156A90:
    ctx->pc = 0x80156A90u;
    // 80156A90: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156A94:
    ctx->pc = 0x80156A94u;
    // 80156A94: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156A98:
    ctx->pc = 0x80156A98u;
    // 80156A98: lwz     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156A9C:
    ctx->pc = 0x80156A9Cu;
    // 80156A9C: rlwinm r0, r0, 0, 5, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x07FFFFFFu;
    }

label_80156AA0:
    ctx->pc = 0x80156AA0u;
    // 80156AA0: rlwimi r0, r7, 27, 0, 4
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 27u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0xF8000000u) | (rot & 0xF8000000u);
    }

label_80156AA4:
    ctx->pc = 0x80156AA4u;
    // 80156AA4: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156AA8:
    ctx->pc = 0x80156AA8u;
    ctx->downcount -= 13;
    // 80156AA8: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80156AAC:
    ctx->pc = 0x80156AACu;
    // 80156AAC: rlwinm r0, r3, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_80156AB0:
    ctx->pc = 0x80156AB0u;
    // 80156AB0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80156AB4:
    ctx->pc = 0x80156AB4u;
    // 80156AB4: lwz     r4, 1268(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1268);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156AB8:
    ctx->pc = 0x80156AB8u;
    // 80156AB8: slw   r0, r3, r0
    {
        u32 sh = ctx->gpr[0] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[3] << sh);
    }

label_80156ABC:
    ctx->pc = 0x80156ABCu;
    // 80156ABC: rlwinm r0, r0, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
    }

label_80156AC0:
    ctx->pc = 0x80156AC0u;
    // 80156AC0: ori     r3, r4, 0x0010
    ctx->gpr[3] = ctx->gpr[4] | 0x0010u;

label_80156AC4:
    ctx->pc = 0x80156AC4u;
    // 80156AC4: stw     r3, 1268(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80156AC8:
    ctx->pc = 0x80156AC8u;
    // 80156AC8: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156ACC:
    ctx->pc = 0x80156ACCu;
    // 80156ACC: lbz     r3, 1266(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1266);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80156AD0:
    ctx->pc = 0x80156AD0u;
    // 80156AD0: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80156AD4:
    ctx->pc = 0x80156AD4u;
    // 80156AD4: stb     r0, 1266(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1266);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80156AD8:
    ctx->pc = 0x80156AD8u;
    // 80156AD8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156ADC:
    ctx->pc = 0x80156ADCu;
    ctx->downcount -= 5;
    // 80156ADC: lwz     r10, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80156AE0:
    ctx->pc = 0x80156AE0u;
    // 80156AE0: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_80156AE4:
    ctx->pc = 0x80156AE4u;
    // 80156AE4: li      r11, 0
    ctx->gpr[11] = (u32)(s32)(0);

label_80156AE8:
    ctx->pc = 0x80156AE8u;
    // 80156AE8: lis     r7, -13311
    ctx->gpr[7] = ((u32)(s32)(-13311) << 16);

label_80156AEC:
    ctx->pc = 0x80156AECu;
    // 80156AEC: b       0x80156B5C
    {
            goto label_80156B5C;
    }

label_80156AF0:
    ctx->downcount -= 6;
    // 80156AF0: rlwinm r9, r12, 0, 24, 31
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[12], 0u) & 0x000000FFu;
    }

label_80156AF4:
    ctx->pc = 0x80156AF4u;
    // 80156AF4: lbz     r3, 1266(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(1266);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80156AF8:
    // 80156AF8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80156AFC:
    // 80156AFC: slw   r0, r0, r9
    {
        u32 sh = ctx->gpr[9] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[0] << sh);
    }

label_80156B00:
    // 80156B00: and.   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[0];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80156B04:
    // 80156B04: bc    12, 2, 0x80156B54
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156B54;
        }
    }

label_80156B08:
    ctx->downcount -= 19;
    // 80156B08: li      r8, 8
    ctx->gpr[8] = (u32)(s32)(8);

label_80156B0C:
    ctx->pc = 0x80156B0Cu;
    // 80156B0C: stb     r8, -32768(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[8]);
    }

label_80156B10:
    // 80156B10: ori     r3, r9, 0x0070
    ctx->gpr[3] = ctx->gpr[9] | 0x0070u;

label_80156B14:
    // 80156B14: addi    r0, r11, 28
    ctx->gpr[0] = ctx->gpr[11] + (u32)(s32)(28);

label_80156B18:
    ctx->pc = 0x80156B18u;
    // 80156B18: stb     r3, -32768(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80156B1C:
    // 80156B1C: ori     r5, r9, 0x0080
    ctx->gpr[5] = ctx->gpr[9] | 0x0080u;

label_80156B20:
    // 80156B20: addi    r4, r11, 60
    ctx->gpr[4] = ctx->gpr[11] + (u32)(s32)(60);

label_80156B24:
    ctx->pc = 0x80156B24u;
    // 80156B24: lwzx    r6, r10, r0
    {
        u32 ea = ctx->gpr[10] + ctx->gpr[0];
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80156B28:
    // 80156B28: ori     r3, r9, 0x0090
    ctx->gpr[3] = ctx->gpr[9] | 0x0090u;

label_80156B2C:
    // 80156B2C: addi    r0, r11, 92
    ctx->gpr[0] = ctx->gpr[11] + (u32)(s32)(92);

label_80156B30:
    ctx->pc = 0x80156B30u;
    // 80156B30: stw     r6, -32768(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80156B34:
    ctx->pc = 0x80156B34u;
    // 80156B34: stb     r8, -32768(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[8]);
    }

label_80156B38:
    ctx->pc = 0x80156B38u;
    // 80156B38: stb     r5, -32768(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80156B3C:
    ctx->pc = 0x80156B3Cu;
    // 80156B3C: lwzx    r4, r10, r4
    {
        u32 ea = ctx->gpr[10] + ctx->gpr[4];
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156B40:
    ctx->pc = 0x80156B40u;
    // 80156B40: stw     r4, -32768(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80156B44:
    ctx->pc = 0x80156B44u;
    // 80156B44: stb     r8, -32768(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[8]);
    }

label_80156B48:
    ctx->pc = 0x80156B48u;
    // 80156B48: stb     r3, -32768(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80156B4C:
    ctx->pc = 0x80156B4Cu;
    // 80156B4C: lwzx    r0, r10, r0
    {
        u32 ea = ctx->gpr[10] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156B50:
    ctx->pc = 0x80156B50u;
    // 80156B50: stw     r0, -32768(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156B54:
    ctx->downcount -= 2;
    // 80156B54: addi    r11, r11, 4
    ctx->gpr[11] = ctx->gpr[11] + (u32)(s32)(4);

label_80156B58:
    // 80156B58: addi    r12, r12, 1
    ctx->gpr[12] = ctx->gpr[12] + (u32)(s32)(1);

label_80156B5C:
    ctx->downcount -= 3;
    // 80156B5C: rlwinm r0, r12, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[12], 0u) & 0x000000FFu;
    }

label_80156B60:
    // 80156B60: cmplwi  r0, 0x0008
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0008u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80156B64:
    // 80156B64: bc    12, 0, 0x80156AF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80156AF0u;
                return;
            }
            goto label_80156AF0;
        }
    }

label_80156B68:
    ctx->pc = 0x80156B68u;
    ctx->downcount -= 4;
    // 80156B68: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156B6C:
    ctx->pc = 0x80156B6Cu;
    // 80156B6C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80156B70:
    ctx->pc = 0x80156B70u;
    // 80156B70: stb     r0, 1266(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1266);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80156B74:
    ctx->pc = 0x80156B74u;
    // 80156B74: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156B78:
    ctx->pc = 0x80156B78u;
    ctx->downcount -= 2;
    // 80156B78: cmpwi   r3, 25
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(25);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80156B7C:
    ctx->pc = 0x80156B7Cu;
    // 80156B7C: bc    4, 2, 0x80156B84
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80156B84;
        }
    }

label_80156B80:
    ctx->pc = 0x80156B80u;
    ctx->downcount -= 1;
    // 80156B80: li      r3, 10
    ctx->gpr[3] = (u32)(s32)(10);

label_80156B84:
    ctx->pc = 0x80156B84u;
    ctx->downcount -= 10;
    // 80156B84: li      r0, 8
    ctx->gpr[0] = (u32)(s32)(8);

label_80156B88:
    ctx->pc = 0x80156B88u;
    // 80156B88: addi    r6, r3, -9
    ctx->gpr[6] = ctx->gpr[3] + (u32)(s32)(-9);

label_80156B8C:
    ctx->pc = 0x80156B8Cu;
    // 80156B8C: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80156B90:
    ctx->pc = 0x80156B90u;
    // 80156B90: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80156B94:
    ctx->pc = 0x80156B94u;
    // 80156B94: ori     r0, r6, 0x00A0
    ctx->gpr[0] = ctx->gpr[6] | 0x00A0u;

label_80156B98:
    ctx->pc = 0x80156B98u;
    // 80156B98: rlwinm r4, r4, 0, 2, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x3FFFFFFFu;
    }

label_80156B9C:
    ctx->pc = 0x80156B9Cu;
    // 80156B9C: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80156BA0:
    ctx->pc = 0x80156BA0u;
    // 80156BA0: addic.  r0, r6, -12
    {
        u64 a = ctx->gpr[6];
        u64 b = (u32)(s32)(-12);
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

label_80156BA4:
    ctx->pc = 0x80156BA4u;
    // 80156BA4: stw     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80156BA8:
    ctx->pc = 0x80156BA8u;
    // 80156BA8: bc    12, 0, 0x80156BC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156BC4;
        }
    }

label_80156BAC:
    ctx->pc = 0x80156BACu;
    ctx->downcount -= 2;
    // 80156BAC: cmpwi   r0, 4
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

label_80156BB0:
    ctx->pc = 0x80156BB0u;
    // 80156BB0: bc    4, 0, 0x80156BC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80156BC4;
        }
    }

label_80156BB4:
    ctx->pc = 0x80156BB4u;
    ctx->downcount -= 4;
    // 80156BB4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156BB8:
    ctx->pc = 0x80156BB8u;
    // 80156BB8: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80156BBC:
    ctx->pc = 0x80156BBCu;
    // 80156BBC: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80156BC0:
    ctx->pc = 0x80156BC0u;
    // 80156BC0: stw     r4, 136(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(136);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80156BC4:
    ctx->pc = 0x80156BC4u;
    ctx->downcount -= 9;
    // 80156BC4: li      r0, 8
    ctx->gpr[0] = (u32)(s32)(8);

label_80156BC8:
    ctx->pc = 0x80156BC8u;
    // 80156BC8: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80156BCC:
    ctx->pc = 0x80156BCCu;
    // 80156BCC: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80156BD0:
    ctx->pc = 0x80156BD0u;
    // 80156BD0: ori     r0, r6, 0x00B0
    ctx->gpr[0] = ctx->gpr[6] | 0x00B0u;

label_80156BD4:
    ctx->pc = 0x80156BD4u;
    // 80156BD4: rlwinm r4, r5, 0, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x000000FFu;
    }

label_80156BD8:
    ctx->pc = 0x80156BD8u;
    // 80156BD8: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80156BDC:
    ctx->pc = 0x80156BDCu;
    // 80156BDC: addic.  r0, r6, -12
    {
        u64 a = ctx->gpr[6];
        u64 b = (u32)(s32)(-12);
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

label_80156BE0:
    ctx->pc = 0x80156BE0u;
    // 80156BE0: stw     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80156BE4:
    ctx->pc = 0x80156BE4u;
    // 80156BE4: bclr  12, 0
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156BE8:
    ctx->pc = 0x80156BE8u;
    ctx->downcount -= 2;
    // 80156BE8: cmpwi   r0, 4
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

label_80156BEC:
    ctx->pc = 0x80156BECu;
    // 80156BEC: bclr  4, 0
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156BF0:
    ctx->pc = 0x80156BF0u;
    ctx->downcount -= 5;
    // 80156BF0: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156BF4:
    ctx->pc = 0x80156BF4u;
    // 80156BF4: rlwinm r0, r0, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80156BF8:
    ctx->pc = 0x80156BF8u;
    // 80156BF8: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80156BFC:
    ctx->pc = 0x80156BFCu;
    // 80156BFC: stw     r4, 152(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(152);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80156C00:
    ctx->pc = 0x80156C00u;
    // 80156C00: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156C04:
    ctx->pc = 0x80156C04u;
    ctx->downcount -= 4;
    // 80156C04: li      r0, 72
    ctx->gpr[0] = (u32)(s32)(72);

label_80156C08:
    ctx->pc = 0x80156C08u;
    // 80156C08: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80156C0C:
    ctx->pc = 0x80156C0Cu;
    // 80156C0C: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80156C10:
    ctx->pc = 0x80156C10u;
    // 80156C10: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156C14:
    ctx->pc = 0x80156C14u;
    ctx->downcount -= 8;
    // 80156C14: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80156C18:
    ctx->pc = 0x80156C18u;
    // 80156C18: cmplwi  r5, 0x0014
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x0014u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80156C1C:
    ctx->pc = 0x80156C1Cu;
    // 80156C1C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156C20:
    ctx->pc = 0x80156C20u;
    // 80156C20: li      r11, 0
    ctx->gpr[11] = (u32)(s32)(0);

label_80156C24:
    ctx->pc = 0x80156C24u;
    // 80156C24: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_80156C28:
    ctx->pc = 0x80156C28u;
    // 80156C28: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80156C2C:
    ctx->pc = 0x80156C2Cu;
    // 80156C2C: li      r10, 5
    ctx->gpr[10] = (u32)(s32)(5);

label_80156C30:
    ctx->pc = 0x80156C30u;
    // 80156C30: bc    12, 1, 0x80156CC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156CC8;
        }
    }

label_80156C34:
    ctx->pc = 0x80156C34u;
    ctx->downcount -= 7;
    // 80156C34: lis     r9, -32716
    ctx->gpr[9] = ((u32)(s32)(-32716) << 16);

label_80156C38:
    ctx->pc = 0x80156C38u;
    // 80156C38: addi    r9, r9, 9864
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(9864);

label_80156C3C:
    ctx->pc = 0x80156C3Cu;
    // 80156C3C: rlwinm r0, r5, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_80156C40:
    ctx->pc = 0x80156C40u;
    // 80156C40: lwzx    r0, r9, r0
    {
        u32 ea = ctx->gpr[9] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156C44:
    ctx->pc = 0x80156C44u;
    // 80156C44: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80156C48:
    ctx->pc = 0x80156C48u;
    // 80156C48: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80156C4C:
    ctx->pc = 0x80156C4Cu;
    ctx->downcount -= 3;
    // 80156C4C: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80156C50:
    ctx->pc = 0x80156C50u;
    // 80156C50: li      r12, 1
    ctx->gpr[12] = (u32)(s32)(1);

label_80156C54:
    ctx->pc = 0x80156C54u;
    // 80156C54: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156C58:
    ctx->pc = 0x80156C58u;
    ctx->downcount -= 3;
    // 80156C58: li      r10, 1
    ctx->gpr[10] = (u32)(s32)(1);

label_80156C5C:
    ctx->pc = 0x80156C5Cu;
    // 80156C5C: li      r12, 1
    ctx->gpr[12] = (u32)(s32)(1);

label_80156C60:
    ctx->pc = 0x80156C60u;
    // 80156C60: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156C64:
    ctx->pc = 0x80156C64u;
    ctx->downcount -= 3;
    // 80156C64: li      r10, 3
    ctx->gpr[10] = (u32)(s32)(3);

label_80156C68:
    ctx->pc = 0x80156C68u;
    // 80156C68: li      r12, 1
    ctx->gpr[12] = (u32)(s32)(1);

label_80156C6C:
    ctx->pc = 0x80156C6Cu;
    // 80156C6C: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156C70:
    ctx->pc = 0x80156C70u;
    ctx->downcount -= 3;
    // 80156C70: li      r10, 4
    ctx->gpr[10] = (u32)(s32)(4);

label_80156C74:
    ctx->pc = 0x80156C74u;
    // 80156C74: li      r12, 1
    ctx->gpr[12] = (u32)(s32)(1);

label_80156C78:
    ctx->pc = 0x80156C78u;
    // 80156C78: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156C7C:
    ctx->pc = 0x80156C7Cu;
    ctx->downcount -= 2;
    // 80156C7C: li      r10, 2
    ctx->gpr[10] = (u32)(s32)(2);

label_80156C80:
    ctx->pc = 0x80156C80u;
    // 80156C80: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156C84:
    ctx->pc = 0x80156C84u;
    ctx->downcount -= 2;
    // 80156C84: li      r10, 2
    ctx->gpr[10] = (u32)(s32)(2);

label_80156C88:
    ctx->pc = 0x80156C88u;
    // 80156C88: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156C8C:
    ctx->pc = 0x80156C8Cu;
    ctx->downcount -= 2;
    // 80156C8C: li      r10, 5
    ctx->gpr[10] = (u32)(s32)(5);

label_80156C90:
    ctx->pc = 0x80156C90u;
    // 80156C90: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156C94:
    ctx->pc = 0x80156C94u;
    ctx->downcount -= 2;
    // 80156C94: li      r10, 6
    ctx->gpr[10] = (u32)(s32)(6);

label_80156C98:
    ctx->pc = 0x80156C98u;
    // 80156C98: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156C9C:
    ctx->pc = 0x80156C9Cu;
    ctx->downcount -= 2;
    // 80156C9C: li      r10, 7
    ctx->gpr[10] = (u32)(s32)(7);

label_80156CA0:
    ctx->pc = 0x80156CA0u;
    // 80156CA0: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156CA4:
    ctx->pc = 0x80156CA4u;
    ctx->downcount -= 2;
    // 80156CA4: li      r10, 8
    ctx->gpr[10] = (u32)(s32)(8);

label_80156CA8:
    ctx->pc = 0x80156CA8u;
    // 80156CA8: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156CAC:
    ctx->pc = 0x80156CACu;
    ctx->downcount -= 2;
    // 80156CAC: li      r10, 9
    ctx->gpr[10] = (u32)(s32)(9);

label_80156CB0:
    ctx->pc = 0x80156CB0u;
    // 80156CB0: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156CB4:
    ctx->pc = 0x80156CB4u;
    ctx->downcount -= 2;
    // 80156CB4: li      r10, 10
    ctx->gpr[10] = (u32)(s32)(10);

label_80156CB8:
    ctx->pc = 0x80156CB8u;
    // 80156CB8: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156CBC:
    ctx->pc = 0x80156CBCu;
    ctx->downcount -= 2;
    // 80156CBC: li      r10, 11
    ctx->gpr[10] = (u32)(s32)(11);

label_80156CC0:
    ctx->pc = 0x80156CC0u;
    // 80156CC0: b       0x80156CC8
    {
            goto label_80156CC8;
    }

label_80156CC4:
    ctx->pc = 0x80156CC4u;
    ctx->downcount -= 1;
    // 80156CC4: li      r10, 12
    ctx->gpr[10] = (u32)(s32)(12);

label_80156CC8:
    ctx->pc = 0x80156CC8u;
    ctx->downcount -= 2;
    // 80156CC8: cmpwi   r4, 1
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

label_80156CCC:
    ctx->pc = 0x80156CCCu;
    // 80156CCC: bc    12, 2, 0x80156CF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156CF0;
        }
    }

label_80156CD0:
    ctx->pc = 0x80156CD0u;
    ctx->downcount -= 1;
    // 80156CD0: bc    4, 0, 0x80156CE0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80156CE0;
        }
    }

label_80156CD4:
    ctx->pc = 0x80156CD4u;
    ctx->downcount -= 2;
    // 80156CD4: cmpwi   r4, 0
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

label_80156CD8:
    ctx->pc = 0x80156CD8u;
    // 80156CD8: bc    4, 0, 0x80156D04
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80156D04;
        }
    }

label_80156CDC:
    ctx->pc = 0x80156CDCu;
    ctx->downcount -= 1;
    // 80156CDC: b       0x80156D80
    {
            goto label_80156D80;
    }

label_80156CE0:
    ctx->pc = 0x80156CE0u;
    ctx->downcount -= 2;
    // 80156CE0: cmpwi   r4, 10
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

label_80156CE4:
    ctx->pc = 0x80156CE4u;
    // 80156CE4: bc    12, 2, 0x80156D58
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156D58;
        }
    }

label_80156CE8:
    ctx->pc = 0x80156CE8u;
    ctx->downcount -= 1;
    // 80156CE8: bc    4, 0, 0x80156D80
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80156D80;
        }
    }

label_80156CEC:
    ctx->pc = 0x80156CECu;
    ctx->downcount -= 1;
    // 80156CEC: b       0x80156D1C
    {
            goto label_80156D1C;
    }

label_80156CF0:
    ctx->pc = 0x80156CF0u;
    ctx->downcount -= 5;
    // 80156CF0: rlwinm r0, r12, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[12], 2u) & 0xFFFFFFFCu;
    }

label_80156CF4:
    ctx->pc = 0x80156CF4u;
    // 80156CF4: rlwinm r4, r0, 0, 28, 19
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFF00Fu;
    }

label_80156CF8:
    ctx->pc = 0x80156CF8u;
    // 80156CF8: rlwinm r0, r10, 7, 0, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[10], 7u) & 0xFFFFFF80u;
    }

label_80156CFC:
    ctx->pc = 0x80156CFCu;
    // 80156CFC: or   r11, r4, r0
    {
        ctx->gpr[11] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156D00:
    ctx->pc = 0x80156D00u;
    // 80156D00: b       0x80156D80
    {
            goto label_80156D80;
    }

label_80156D04:
    ctx->pc = 0x80156D04u;
    ctx->downcount -= 6;
    // 80156D04: rlwinm r0, r12, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[12], 2u) & 0xFFFFFFFCu;
    }

label_80156D08:
    ctx->pc = 0x80156D08u;
    // 80156D08: ori     r0, r0, 0x0002
    ctx->gpr[0] = ctx->gpr[0] | 0x0002u;

label_80156D0C:
    ctx->pc = 0x80156D0Cu;
    // 80156D0C: rlwinm r4, r0, 0, 28, 19
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFF00Fu;
    }

label_80156D10:
    ctx->pc = 0x80156D10u;
    // 80156D10: rlwinm r0, r10, 7, 0, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[10], 7u) & 0xFFFFFF80u;
    }

label_80156D14:
    ctx->pc = 0x80156D14u;
    // 80156D14: or   r11, r4, r0
    {
        ctx->gpr[11] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156D18:
    ctx->pc = 0x80156D18u;
    // 80156D18: b       0x80156D80
    {
            goto label_80156D80;
    }

label_80156D1C:
    ctx->pc = 0x80156D1Cu;
    ctx->downcount -= 15;
    // 80156D1C: rlwinm r0, r12, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[12], 2u) & 0xFFFFFFFCu;
    }

label_80156D20:
    ctx->pc = 0x80156D20u;
    // 80156D20: rlwinm r0, r0, 0, 28, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF8Fu;
    }

label_80156D24:
    ctx->pc = 0x80156D24u;
    // 80156D24: ori     r0, r0, 0x0010
    ctx->gpr[0] = ctx->gpr[0] | 0x0010u;

label_80156D28:
    ctx->pc = 0x80156D28u;
    // 80156D28: rlwinm r9, r0, 0, 25, 19
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFF07Fu;
    }

label_80156D2C:
    ctx->pc = 0x80156D2Cu;
    // 80156D2C: rlwinm r0, r10, 7, 0, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[10], 7u) & 0xFFFFFF80u;
    }

label_80156D30:
    ctx->pc = 0x80156D30u;
    // 80156D30: or   r9, r9, r0
    {
        ctx->gpr[9] = ctx->gpr[9] | ctx->gpr[0];
    }

label_80156D34:
    ctx->pc = 0x80156D34u;
    // 80156D34: addi    r5, r5, -12
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-12);

label_80156D38:
    ctx->pc = 0x80156D38u;
    // 80156D38: addi    r0, r4, -2
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-2);

label_80156D3C:
    ctx->pc = 0x80156D3Cu;
    // 80156D3C: rlwinm r9, r9, 0, 20, 16
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[9], 0u) & 0xFFFF8FFFu;
    }

label_80156D40:
    ctx->pc = 0x80156D40u;
    // 80156D40: rlwinm r4, r5, 12, 0, 19
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 12u) & 0xFFFFF000u;
    }

label_80156D44:
    ctx->pc = 0x80156D44u;
    // 80156D44: or   r4, r9, r4
    {
        ctx->gpr[4] = ctx->gpr[9] | ctx->gpr[4];
    }

label_80156D48:
    ctx->pc = 0x80156D48u;
    // 80156D48: rlwinm r4, r4, 0, 17, 13
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFC7FFFu;
    }

label_80156D4C:
    ctx->pc = 0x80156D4Cu;
    // 80156D4C: rlwinm r0, r0, 15, 0, 16
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 15u) & 0xFFFF8000u;
    }

label_80156D50:
    ctx->pc = 0x80156D50u;
    // 80156D50: or   r11, r4, r0
    {
        ctx->gpr[11] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156D54:
    ctx->pc = 0x80156D54u;
    // 80156D54: b       0x80156D80
    {
            goto label_80156D80;
    }

label_80156D58:
    ctx->pc = 0x80156D58u;
    ctx->downcount -= 3;
    // 80156D58: cmpwi   r5, 19
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(19);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80156D5C:
    ctx->pc = 0x80156D5Cu;
    // 80156D5C: rlwinm r0, r12, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[12], 2u) & 0xFFFFFFFCu;
    }

label_80156D60:
    ctx->pc = 0x80156D60u;
    // 80156D60: bc    4, 2, 0x80156D70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80156D70;
        }
    }

label_80156D64:
    ctx->pc = 0x80156D64u;
    ctx->downcount -= 3;
    // 80156D64: rlwinm r0, r0, 0, 28, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF8Fu;
    }

label_80156D68:
    ctx->pc = 0x80156D68u;
    // 80156D68: ori     r0, r0, 0x0020
    ctx->gpr[0] = ctx->gpr[0] | 0x0020u;

label_80156D6C:
    ctx->pc = 0x80156D6Cu;
    // 80156D6C: b       0x80156D78
    {
            goto label_80156D78;
    }

label_80156D70:
    ctx->pc = 0x80156D70u;
    ctx->downcount -= 2;
    // 80156D70: rlwinm r0, r0, 0, 28, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF8Fu;
    }

label_80156D74:
    ctx->pc = 0x80156D74u;
    // 80156D74: ori     r0, r0, 0x0030
    ctx->gpr[0] = ctx->gpr[0] | 0x0030u;

label_80156D78:
    ctx->pc = 0x80156D78u;
    ctx->downcount -= 2;
    // 80156D78: rlwinm r0, r0, 0, 25, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFF07Fu;
    }

label_80156D7C:
    ctx->pc = 0x80156D7Cu;
    // 80156D7C: ori     r11, r0, 0x0100
    ctx->gpr[11] = ctx->gpr[0] | 0x0100u;

label_80156D80:
    ctx->pc = 0x80156D80u;
    ctx->downcount -= 16;
    // 80156D80: li      r10, 16
    ctx->gpr[10] = (u32)(s32)(16);

label_80156D84:
    ctx->pc = 0x80156D84u;
    // 80156D84: lis     r9, -13311
    ctx->gpr[9] = ((u32)(s32)(-13311) << 16);

label_80156D88:
    ctx->pc = 0x80156D88u;
    // 80156D88: stb     r10, -32768(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[10]);
    }

label_80156D8C:
    ctx->pc = 0x80156D8Cu;
    // 80156D8C: addi    r0, r3, 4160
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(4160);

label_80156D90:
    ctx->pc = 0x80156D90u;
    // 80156D90: addi    r4, r8, -64
    ctx->gpr[4] = ctx->gpr[8] + (u32)(s32)(-64);

label_80156D94:
    ctx->pc = 0x80156D94u;
    // 80156D94: stw     r0, -32768(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156D98:
    ctx->pc = 0x80156D98u;
    // 80156D98: rlwinm r5, r4, 0, 24, 22
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFEFFu;
    }

label_80156D9C:
    ctx->pc = 0x80156D9Cu;
    // 80156D9C: rlwinm r4, r7, 8, 16, 23
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[7], 8u) & 0x0000FF00u;
    }

label_80156DA0:
    ctx->pc = 0x80156DA0u;
    // 80156DA0: stw     r11, -32768(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80156DA4:
    ctx->pc = 0x80156DA4u;
    // 80156DA4: addi    r0, r3, 4176
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(4176);

label_80156DA8:
    ctx->pc = 0x80156DA8u;
    // 80156DA8: cmplwi  r3, 0x0006
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0006u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80156DAC:
    ctx->pc = 0x80156DACu;
    // 80156DAC: stb     r10, -32768(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[10]);
    }

label_80156DB0:
    ctx->pc = 0x80156DB0u;
    // 80156DB0: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80156DB4:
    ctx->pc = 0x80156DB4u;
    // 80156DB4: stw     r0, -32768(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156DB8:
    ctx->pc = 0x80156DB8u;
    // 80156DB8: stw     r4, -32768(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80156DBC:
    ctx->pc = 0x80156DBCu;
    // 80156DBC: bc    12, 1, 0x80156EB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156EB0;
        }
    }

label_80156DC0:
    ctx->pc = 0x80156DC0u;
    ctx->downcount -= 7;
    // 80156DC0: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80156DC4:
    ctx->pc = 0x80156DC4u;
    // 80156DC4: addi    r4, r4, 9836
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(9836);

label_80156DC8:
    ctx->pc = 0x80156DC8u;
    // 80156DC8: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_80156DCC:
    ctx->pc = 0x80156DCCu;
    // 80156DCC: lwzx    r0, r4, r0
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156DD0:
    ctx->pc = 0x80156DD0u;
    // 80156DD0: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80156DD4:
    ctx->pc = 0x80156DD4u;
    // 80156DD4: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80156DD8:
    ctx->pc = 0x80156DD8u;
    ctx->downcount -= 8;
    // 80156DD8: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156DDC:
    ctx->pc = 0x80156DDCu;
    // 80156DDC: rlwinm r0, r6, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 6u) & 0xFFFFFFC0u;
    }

label_80156DE0:
    ctx->pc = 0x80156DE0u;
    // 80156DE0: addi    r5, r4, 128
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(128);

label_80156DE4:
    ctx->pc = 0x80156DE4u;
    // 80156DE4: lwz     r4, 128(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(128);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156DE8:
    ctx->pc = 0x80156DE8u;
    // 80156DE8: rlwinm r4, r4, 0, 26, 19
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFF03Fu;
    }

label_80156DEC:
    ctx->pc = 0x80156DECu;
    // 80156DEC: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156DF0:
    ctx->pc = 0x80156DF0u;
    // 80156DF0: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156DF4:
    ctx->pc = 0x80156DF4u;
    // 80156DF4: b       0x80156ECC
    {
            goto label_80156ECC;
    }

label_80156DF8:
    ctx->pc = 0x80156DF8u;
    ctx->downcount -= 8;
    // 80156DF8: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156DFC:
    ctx->pc = 0x80156DFCu;
    // 80156DFC: rlwinm r0, r6, 12, 0, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 12u) & 0xFFFFF000u;
    }

label_80156E00:
    ctx->pc = 0x80156E00u;
    // 80156E00: addi    r5, r4, 128
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(128);

label_80156E04:
    ctx->pc = 0x80156E04u;
    // 80156E04: lwz     r4, 128(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(128);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156E08:
    ctx->pc = 0x80156E08u;
    // 80156E08: rlwinm r4, r4, 0, 20, 13
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFC0FFFu;
    }

label_80156E0C:
    ctx->pc = 0x80156E0Cu;
    // 80156E0C: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156E10:
    ctx->pc = 0x80156E10u;
    // 80156E10: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156E14:
    ctx->pc = 0x80156E14u;
    // 80156E14: b       0x80156ECC
    {
            goto label_80156ECC;
    }

label_80156E18:
    ctx->pc = 0x80156E18u;
    ctx->downcount -= 8;
    // 80156E18: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156E1C:
    ctx->pc = 0x80156E1Cu;
    // 80156E1C: rlwinm r0, r6, 18, 0, 13
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 18u) & 0xFFFC0000u;
    }

label_80156E20:
    ctx->pc = 0x80156E20u;
    // 80156E20: addi    r5, r4, 128
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(128);

label_80156E24:
    ctx->pc = 0x80156E24u;
    // 80156E24: lwz     r4, 128(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(128);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156E28:
    ctx->pc = 0x80156E28u;
    // 80156E28: rlwinm r4, r4, 0, 14, 7
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFF03FFFFu;
    }

label_80156E2C:
    ctx->pc = 0x80156E2Cu;
    // 80156E2C: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156E30:
    ctx->pc = 0x80156E30u;
    // 80156E30: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156E34:
    ctx->pc = 0x80156E34u;
    // 80156E34: b       0x80156ECC
    {
            goto label_80156ECC;
    }

label_80156E38:
    ctx->pc = 0x80156E38u;
    ctx->downcount -= 8;
    // 80156E38: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156E3C:
    ctx->pc = 0x80156E3Cu;
    // 80156E3C: rlwinm r0, r6, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 24u) & 0xFF000000u;
    }

label_80156E40:
    ctx->pc = 0x80156E40u;
    // 80156E40: addi    r5, r4, 128
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(128);

label_80156E44:
    ctx->pc = 0x80156E44u;
    // 80156E44: lwz     r4, 128(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(128);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156E48:
    ctx->pc = 0x80156E48u;
    // 80156E48: rlwinm r4, r4, 0, 8, 1
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xC0FFFFFFu;
    }

label_80156E4C:
    ctx->pc = 0x80156E4Cu;
    // 80156E4C: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156E50:
    ctx->pc = 0x80156E50u;
    // 80156E50: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156E54:
    ctx->pc = 0x80156E54u;
    // 80156E54: b       0x80156ECC
    {
            goto label_80156ECC;
    }

label_80156E58:
    ctx->pc = 0x80156E58u;
    ctx->downcount -= 6;
    // 80156E58: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156E5C:
    ctx->pc = 0x80156E5Cu;
    // 80156E5C: lwzu     r0, 132(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(132);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_80156E60:
    ctx->pc = 0x80156E60u;
    // 80156E60: rlwinm r0, r0, 0, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFC0u;
    }

label_80156E64:
    ctx->pc = 0x80156E64u;
    // 80156E64: or   r0, r0, r6
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[6];
    }

label_80156E68:
    ctx->pc = 0x80156E68u;
    // 80156E68: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156E6C:
    ctx->pc = 0x80156E6Cu;
    // 80156E6C: b       0x80156ECC
    {
            goto label_80156ECC;
    }

label_80156E70:
    ctx->pc = 0x80156E70u;
    ctx->downcount -= 8;
    // 80156E70: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156E74:
    ctx->pc = 0x80156E74u;
    // 80156E74: rlwinm r0, r6, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 6u) & 0xFFFFFFC0u;
    }

label_80156E78:
    ctx->pc = 0x80156E78u;
    // 80156E78: addi    r5, r4, 132
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(132);

label_80156E7C:
    ctx->pc = 0x80156E7Cu;
    // 80156E7C: lwz     r4, 132(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(132);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156E80:
    ctx->pc = 0x80156E80u;
    // 80156E80: rlwinm r4, r4, 0, 26, 19
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFF03Fu;
    }

label_80156E84:
    ctx->pc = 0x80156E84u;
    // 80156E84: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156E88:
    ctx->pc = 0x80156E88u;
    // 80156E88: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156E8C:
    ctx->pc = 0x80156E8Cu;
    // 80156E8C: b       0x80156ECC
    {
            goto label_80156ECC;
    }

label_80156E90:
    ctx->pc = 0x80156E90u;
    ctx->downcount -= 8;
    // 80156E90: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156E94:
    ctx->pc = 0x80156E94u;
    // 80156E94: rlwinm r0, r6, 12, 0, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 12u) & 0xFFFFF000u;
    }

label_80156E98:
    ctx->pc = 0x80156E98u;
    // 80156E98: addi    r5, r4, 132
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(132);

label_80156E9C:
    ctx->pc = 0x80156E9Cu;
    // 80156E9C: lwz     r4, 132(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(132);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156EA0:
    ctx->pc = 0x80156EA0u;
    // 80156EA0: rlwinm r4, r4, 0, 20, 13
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFC0FFFu;
    }

label_80156EA4:
    ctx->pc = 0x80156EA4u;
    // 80156EA4: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156EA8:
    ctx->pc = 0x80156EA8u;
    // 80156EA8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156EAC:
    ctx->pc = 0x80156EACu;
    // 80156EAC: b       0x80156ECC
    {
            goto label_80156ECC;
    }

label_80156EB0:
    ctx->pc = 0x80156EB0u;
    ctx->downcount -= 7;
    // 80156EB0: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156EB4:
    ctx->pc = 0x80156EB4u;
    // 80156EB4: rlwinm r0, r6, 18, 0, 13
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 18u) & 0xFFFC0000u;
    }

label_80156EB8:
    ctx->pc = 0x80156EB8u;
    // 80156EB8: addi    r5, r4, 132
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(132);

label_80156EBC:
    ctx->pc = 0x80156EBCu;
    // 80156EBC: lwz     r4, 132(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(132);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156EC0:
    ctx->pc = 0x80156EC0u;
    // 80156EC0: rlwinm r4, r4, 0, 14, 7
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFF03FFFFu;
    }

label_80156EC4:
    ctx->pc = 0x80156EC4u;
    // 80156EC4: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80156EC8:
    ctx->pc = 0x80156EC8u;
    // 80156EC8: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156ECC:
    ctx->pc = 0x80156ECCu;
    ctx->downcount -= 2;
    // 80156ECC: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

label_80156ED0:
    ctx->pc = 0x80156ED0u;
    // 80156ED0: bl      0x8015B2F0
    {
            ctx->lr = 0x80156ED4u;
            ctx->pc = 0x8015B2F0u;
            return;
    }

label_80156ED4:
    ctx->pc = 0x80156ED4u;
    ctx->downcount -= 5;
    // 80156ED4: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156ED8:
    ctx->pc = 0x80156ED8u;
    // 80156ED8: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_80156EDC:
    ctx->pc = 0x80156EDCu;
    // 80156EDC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80156EE0:
    ctx->pc = 0x80156EE0u;
    // 80156EE0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156EE4:
    ctx->pc = 0x80156EE4u;
    ctx->downcount -= 18;
    // 80156EE4: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156EE8:
    ctx->pc = 0x80156EE8u;
    // 80156EE8: rlwinm r7, r3, 0, 24, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_80156EEC:
    ctx->pc = 0x80156EECu;
    // 80156EEC: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_80156EF0:
    ctx->pc = 0x80156EF0u;
    // 80156EF0: addi    r6, r4, 516
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(516);

label_80156EF4:
    ctx->pc = 0x80156EF4u;
    // 80156EF4: lwz     r5, 516(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(516);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80156EF8:
    ctx->pc = 0x80156EF8u;
    // 80156EF8: lis     r4, -13311
    ctx->gpr[4] = ((u32)(s32)(-13311) << 16);

label_80156EFC:
    ctx->pc = 0x80156EFCu;
    // 80156EFC: li      r0, 4159
    ctx->gpr[0] = (u32)(s32)(4159);

label_80156F00:
    ctx->pc = 0x80156F00u;
    // 80156F00: rlwinm r5, r5, 0, 0, 27
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFFF0u;
    }

label_80156F04:
    ctx->pc = 0x80156F04u;
    // 80156F04: or   r5, r5, r7
    {
        ctx->gpr[5] = ctx->gpr[5] | ctx->gpr[7];
    }

label_80156F08:
    ctx->pc = 0x80156F08u;
    // 80156F08: stw     r5, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80156F0C:
    ctx->pc = 0x80156F0Cu;
    // 80156F0C: stb     r3, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80156F10:
    ctx->pc = 0x80156F10u;
    // 80156F10: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156F14:
    ctx->pc = 0x80156F14u;
    // 80156F14: stw     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156F18:
    ctx->pc = 0x80156F18u;
    // 80156F18: stw     r7, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80156F1C:
    ctx->pc = 0x80156F1Cu;
    // 80156F1C: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156F20:
    ctx->pc = 0x80156F20u;
    // 80156F20: ori     r0, r0, 0x0004
    ctx->gpr[0] = ctx->gpr[0] | 0x0004u;

label_80156F24:
    ctx->pc = 0x80156F24u;
    // 80156F24: stw     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156F28:
    ctx->pc = 0x80156F28u;
    // 80156F28: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156F2C:
    ctx->pc = 0x80156F2Cu;
    ctx->downcount -= 2;
    // 80156F2C: cmpwi   r3, 1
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

label_80156F30:
    ctx->pc = 0x80156F30u;
    // 80156F30: bc    12, 2, 0x80156F44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156F44;
        }
    }

label_80156F34:
    ctx->pc = 0x80156F34u;
    ctx->downcount -= 1;
    // 80156F34: bclr  12, 0
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156F38:
    ctx->pc = 0x80156F38u;
    ctx->downcount -= 2;
    // 80156F38: cmpwi   r3, 3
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

label_80156F3C:
    ctx->pc = 0x80156F3Cu;
    // 80156F3C: bclr  4, 0
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156F40:
    ctx->pc = 0x80156F40u;
    ctx->downcount -= 1;
    // 80156F40: b       0x80156F8C
    {
            goto label_80156F8C;
    }

label_80156F44:
    ctx->pc = 0x80156F44u;
    ctx->downcount -= 14;
    // 80156F44: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156F48:
    ctx->pc = 0x80156F48u;
    // 80156F48: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80156F4C:
    ctx->pc = 0x80156F4Cu;
    // 80156F4C: sth     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_80156F50:
    ctx->pc = 0x80156F50u;
    // 80156F50: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80156F54:
    ctx->pc = 0x80156F54u;
    // 80156F54: lhz     r3, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_80156F58:
    ctx->pc = 0x80156F58u;
    // 80156F58: cntlzw r3, r3
    {
        u32 v = ctx->gpr[3];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[3] = n;
    }

label_80156F5C:
    ctx->pc = 0x80156F5Cu;
    // 80156F5C: rlwinm r3, r3, 27, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 27u) & 0x0000FFFFu;
    }

label_80156F60:
    ctx->pc = 0x80156F60u;
    // 80156F60: sth     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_80156F64:
    ctx->pc = 0x80156F64u;
    // 80156F64: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156F68:
    ctx->pc = 0x80156F68u;
    // 80156F68: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80156F6C:
    ctx->pc = 0x80156F6Cu;
    // 80156F6C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156F70:
    ctx->pc = 0x80156F70u;
    // 80156F70: lhz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80156F74:
    ctx->pc = 0x80156F74u;
    // 80156F74: cmplwi  r0, 0x0000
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

label_80156F78:
    ctx->pc = 0x80156F78u;
    // 80156F78: bclr  12, 2
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156F7C:
    ctx->pc = 0x80156F7Cu;
    ctx->downcount -= 4;
    // 80156F7C: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156F80:
    ctx->pc = 0x80156F80u;
    // 80156F80: ori     r0, r0, 0x0008
    ctx->gpr[0] = ctx->gpr[0] | 0x0008u;

label_80156F84:
    ctx->pc = 0x80156F84u;
    // 80156F84: stw     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156F88:
    ctx->pc = 0x80156F88u;
    // 80156F88: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156F8C:
    ctx->pc = 0x80156F8Cu;
    ctx->downcount -= 6;
    // 80156F8C: neg  r4, r4
    {
        u32 a = ctx->gpr[4];
        ctx->gpr[4] = (~a) + 1u;
    }

label_80156F90:
    ctx->pc = 0x80156F90u;
    // 80156F90: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156F94:
    ctx->pc = 0x80156F94u;
    // 80156F94: addic   r0, r4, -1
    {
        u64 a = ctx->gpr[4];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80156F98:
    ctx->pc = 0x80156F98u;
    // 80156F98: subfe   r0, r0, r4
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80156F9C:
    ctx->pc = 0x80156F9Cu;
    // 80156F9C: stb     r0, 1265(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1265);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80156FA0:
    ctx->pc = 0x80156FA0u;
    // 80156FA0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80156FA4:
    ctx->pc = 0x80156FA4u;
    ctx->downcount -= 7;
    // 80156FA4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80156FA8:
    ctx->pc = 0x80156FA8u;
    // 80156FA8: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156FAC:
    ctx->pc = 0x80156FACu;
    // 80156FAC: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80156FB0:
    ctx->pc = 0x80156FB0u;
    // 80156FB0: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80156FB4:
    ctx->pc = 0x80156FB4u;
    // 80156FB4: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156FB8:
    ctx->pc = 0x80156FB8u;
    // 80156FB8: cmplwi  r0, 0x0000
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

label_80156FBC:
    ctx->pc = 0x80156FBCu;
    // 80156FBC: bc    12, 2, 0x80156FC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80156FC4;
        }
    }

label_80156FC0:
    ctx->pc = 0x80156FC0u;
    ctx->downcount -= 1;
    // 80156FC0: bl      0x80157400
    {
            ctx->lr = 0x80156FC4u;
            goto label_80157400;
    }

label_80156FC4:
    ctx->pc = 0x80156FC4u;
    ctx->downcount -= 11;
    // 80156FC4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80156FC8:
    ctx->pc = 0x80156FC8u;
    // 80156FC8: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80156FCC:
    ctx->pc = 0x80156FCCu;
    // 80156FCC: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156FD0:
    ctx->pc = 0x80156FD0u;
    // 80156FD0: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156FD4:
    ctx->pc = 0x80156FD4u;
    // 80156FD4: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156FD8:
    ctx->pc = 0x80156FD8u;
    // 80156FD8: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156FDC:
    ctx->pc = 0x80156FDCu;
    // 80156FDC: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156FE0:
    ctx->pc = 0x80156FE0u;
    // 80156FE0: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156FE4:
    ctx->pc = 0x80156FE4u;
    // 80156FE4: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156FE8:
    ctx->pc = 0x80156FE8u;
    // 80156FE8: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80156FEC:
    ctx->pc = 0x80156FECu;
    // 80156FEC: bl      0x8013D540
    {
            ctx->lr = 0x80156FF0u;
            ctx->pc = 0x8013D540u;
            return;
    }

label_80156FF0:
    ctx->pc = 0x80156FF0u;
    ctx->downcount -= 5;
    // 80156FF0: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80156FF4:
    ctx->pc = 0x80156FF4u;
    // 80156FF4: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_80156FF8:
    ctx->pc = 0x80156FF8u;
    // 80156FF8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80156FFC:
    ctx->pc = 0x80156FFCu;
    // 80156FFC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157000:
    ctx->pc = 0x80157000u;
    ctx->downcount -= 5;
    // 80157000: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80157004:
    ctx->pc = 0x80157004u;
    // 80157004: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157008:
    ctx->pc = 0x80157008u;
    // 80157008: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8015700C:
    ctx->pc = 0x8015700Cu;
    // 8015700C: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80157010:
    ctx->pc = 0x80157010u;
    // 80157010: bl      0x801400AC
    {
            ctx->lr = 0x80157014u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_80157014:
    ctx->pc = 0x80157014u;
    ctx->downcount -= 2;
    // 80157014: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80157018:
    ctx->pc = 0x80157018u;
    // 80157018: b       0x80157024
    {
            goto label_80157024;
    }

label_8015701C:
    ctx->downcount -= 2;
    // 8015701C: addi    r3, r13, -20596
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-20596);

label_80157020:
    // 80157020: bl      0x80142F58
    {
            ctx->lr = 0x80157024u;
            ctx->pc = 0x80142F58u;
            return;
    }

label_80157024:
    ctx->pc = 0x80157024u;
    ctx->downcount -= 3;
    // 80157024: lbz     r0, -20600(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20600);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80157028:
    // 80157028: cmplwi  r0, 0x0000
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

label_8015702C:
    // 8015702C: bc    12, 2, 0x8015701C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015701Cu;
                return;
            }
            goto label_8015701C;
        }
    }

label_80157030:
    ctx->pc = 0x80157030u;
    ctx->downcount -= 2;
    // 80157030: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80157034:
    ctx->pc = 0x80157034u;
    // 80157034: bl      0x801400D4
    {
            ctx->lr = 0x80157038u;
            ctx->pc = 0x801400D4u;
            return;
    }

label_80157038:
    ctx->pc = 0x80157038u;
    ctx->downcount -= 6;
    // 80157038: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015703C:
    ctx->pc = 0x8015703Cu;
    // 8015703C: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80157040:
    ctx->pc = 0x80157040u;
    // 80157040: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80157044:
    ctx->pc = 0x80157044u;
    // 80157044: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80157048:
    ctx->pc = 0x80157048u;
    // 80157048: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015704C:
    ctx->pc = 0x8015704Cu;
    ctx->downcount -= 5;
    // 8015704C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80157050:
    ctx->pc = 0x80157050u;
    // 80157050: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157054:
    ctx->pc = 0x80157054u;
    // 80157054: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80157058:
    ctx->pc = 0x80157058u;
    // 80157058: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8015705C:
    ctx->pc = 0x8015705Cu;
    // 8015705C: bl      0x801400AC
    {
            ctx->lr = 0x80157060u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_80157060:
    ctx->pc = 0x80157060u;
    ctx->downcount -= 8;
    // 80157060: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80157064:
    ctx->pc = 0x80157064u;
    // 80157064: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80157068:
    ctx->pc = 0x80157068u;
    // 80157068: lis     r4, 17664
    ctx->gpr[4] = ((u32)(s32)(17664) << 16);

label_8015706C:
    ctx->pc = 0x8015706Cu;
    // 8015706C: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80157070:
    ctx->pc = 0x80157070u;
    // 80157070: addi    r0, r4, 2
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(2);

label_80157074:
    ctx->pc = 0x80157074u;
    // 80157074: stw     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157078:
    ctx->pc = 0x80157078u;
    // 80157078: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8015707C:
    ctx->pc = 0x8015707Cu;
    // 8015707C: bl      0x80156FA4
    {
            ctx->lr = 0x80157080u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80156FA4u;
                return;
            }
            goto label_80156FA4;
    }

label_80157080:
    ctx->pc = 0x80157080u;
    ctx->downcount -= 4;
    // 80157080: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80157084:
    ctx->pc = 0x80157084u;
    // 80157084: stb     r0, -20600(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20600);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80157088:
    ctx->pc = 0x80157088u;
    // 80157088: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_8015708C:
    ctx->pc = 0x8015708Cu;
    // 8015708C: bl      0x801400D4
    {
            ctx->lr = 0x80157090u;
            ctx->pc = 0x801400D4u;
            return;
    }

label_80157090:
    ctx->pc = 0x80157090u;
    ctx->downcount -= 1;
    // 80157090: bl      0x801400AC
    {
            ctx->lr = 0x80157094u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_80157094:
    ctx->pc = 0x80157094u;
    ctx->downcount -= 2;
    // 80157094: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80157098:
    ctx->pc = 0x80157098u;
    // 80157098: b       0x801570A4
    {
            goto label_801570A4;
    }

label_8015709C:
    ctx->downcount -= 2;
    // 8015709C: addi    r3, r13, -20596
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-20596);

label_801570A0:
    // 801570A0: bl      0x80142F58
    {
            ctx->lr = 0x801570A4u;
            ctx->pc = 0x80142F58u;
            return;
    }

label_801570A4:
    ctx->pc = 0x801570A4u;
    ctx->downcount -= 3;
    // 801570A4: lbz     r0, -20600(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20600);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801570A8:
    // 801570A8: cmplwi  r0, 0x0000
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

label_801570AC:
    // 801570AC: bc    12, 2, 0x8015709C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015709Cu;
                return;
            }
            goto label_8015709C;
        }
    }

label_801570B0:
    ctx->pc = 0x801570B0u;
    ctx->downcount -= 2;
    // 801570B0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801570B4:
    ctx->pc = 0x801570B4u;
    // 801570B4: bl      0x801400D4
    {
            ctx->lr = 0x801570B8u;
            ctx->pc = 0x801400D4u;
            return;
    }

label_801570B8:
    ctx->pc = 0x801570B8u;
    ctx->downcount -= 6;
    // 801570B8: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801570BC:
    ctx->pc = 0x801570BCu;
    // 801570BC: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801570C0:
    ctx->pc = 0x801570C0u;
    // 801570C0: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_801570C4:
    ctx->pc = 0x801570C4u;
    // 801570C4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801570C8:
    ctx->pc = 0x801570C8u;
    // 801570C8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801570CC:
    ctx->pc = 0x801570CCu;
    ctx->downcount -= 9;
    // 801570CC: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_801570D0:
    ctx->pc = 0x801570D0u;
    // 801570D0: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801570D4:
    ctx->pc = 0x801570D4u;
    // 801570D4: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_801570D8:
    ctx->pc = 0x801570D8u;
    // 801570D8: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801570DC:
    ctx->pc = 0x801570DCu;
    // 801570DC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801570E0:
    ctx->pc = 0x801570E0u;
    // 801570E0: lwz     r3, 476(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(476);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801570E4:
    ctx->pc = 0x801570E4u;
    // 801570E4: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801570E8:
    ctx->pc = 0x801570E8u;
    // 801570E8: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801570EC:
    ctx->pc = 0x801570ECu;
    // 801570EC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801570F0:
    ctx->pc = 0x801570F0u;
    ctx->downcount -= 5;
    // 801570F0: lwz     r5, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801570F4:
    ctx->pc = 0x801570F4u;
    // 801570F4: rlwinm r0, r4, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x000000FFu;
    }

label_801570F8:
    ctx->pc = 0x801570F8u;
    // 801570F8: rlwimi r0, r3, 8, 0, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0xFFFFFF00u) | (rot & 0xFFFFFF00u);
    }

label_801570FC:
    ctx->pc = 0x801570FCu;
    // 801570FC: sth     r0, 6(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(6);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80157100:
    ctx->pc = 0x80157100u;
    // 80157100: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157104:
    ctx->pc = 0x80157104u;
    ctx->downcount -= 5;
    // 80157104: rlwinm r0, r3, 0, 30, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFFBu;
    }

label_80157108:
    ctx->pc = 0x80157108u;
    // 80157108: lwz     r3, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015710C:
    ctx->pc = 0x8015710Cu;
    // 8015710C: ori     r0, r0, 0x0004
    ctx->gpr[0] = ctx->gpr[0] | 0x0004u;

label_80157110:
    ctx->pc = 0x80157110u;
    // 80157110: sth     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80157114:
    ctx->pc = 0x80157114u;
    // 80157114: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157118:
    ctx->pc = 0x80157118u;
    ctx->downcount -= 7;
    // 80157118: lwz     r4, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015711C:
    ctx->pc = 0x8015711Cu;
    // 8015711C: rlwinm r0, r3, 4, 20, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 4u) & 0x00000FF0u;
    }

label_80157120:
    ctx->pc = 0x80157120u;
    // 80157120: lhzu     r3, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[3] = mem_read16(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_80157124:
    ctx->pc = 0x80157124u;
    // 80157124: rlwinm r3, r3, 0, 28, 26
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFEFu;
    }

label_80157128:
    ctx->pc = 0x80157128u;
    // 80157128: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015712C:
    ctx->pc = 0x8015712Cu;
    // 8015712C: sth     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80157130:
    ctx->pc = 0x80157130u;
    // 80157130: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157134:
    ctx->pc = 0x80157134u;
    ctx->downcount -= 6;
    // 80157134: lwz     r7, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80157138:
    ctx->pc = 0x80157138u;
    // 80157138: cmpwi   r3, 1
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

label_8015713C:
    ctx->pc = 0x8015713Cu;
    // 8015713C: li      r9, 1
    ctx->gpr[9] = (u32)(s32)(1);

label_80157140:
    ctx->pc = 0x80157140u;
    // 80157140: addi    r10, r7, 2
    ctx->gpr[10] = ctx->gpr[7] + (u32)(s32)(2);

label_80157144:
    ctx->pc = 0x80157144u;
    // 80157144: lhz     r7, 2(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(2);
        ctx->gpr[7] = mem_read16(ctx, ea);
    }

label_80157148:
    ctx->pc = 0x80157148u;
    // 80157148: bc    12, 2, 0x80157158
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157158;
        }
    }

label_8015714C:
    ctx->pc = 0x8015714Cu;
    ctx->downcount -= 2;
    // 8015714C: cmpwi   r3, 3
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

label_80157150:
    ctx->pc = 0x80157150u;
    // 80157150: bc    12, 2, 0x80157158
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157158;
        }
    }

label_80157154:
    ctx->pc = 0x80157154u;
    ctx->downcount -= 1;
    // 80157154: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80157158:
    ctx->pc = 0x80157158u;
    ctx->downcount -= 25;
    // 80157158: rlwinm r8, r7, 0, 0, 30
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFFFFFEu;
    }

label_8015715C:
    ctx->pc = 0x8015715Cu;
    // 8015715C: subfic  r0, r3, 3
    {
        u64 res = (u64)(u32)(s32)(3) + (u64)(~ctx->gpr[3]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80157160:
    ctx->pc = 0x80157160u;
    // 80157160: cntlzw r7, r0
    {
        u32 v = ctx->gpr[0];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[7] = n;
    }

label_80157164:
    ctx->pc = 0x80157164u;
    // 80157164: subfic  r0, r3, 2
    {
        u64 res = (u64)(u32)(s32)(2) + (u64)(~ctx->gpr[3]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80157168:
    ctx->pc = 0x80157168u;
    // 80157168: or   r8, r8, r9
    {
        ctx->gpr[8] = ctx->gpr[8] | ctx->gpr[9];
    }

label_8015716C:
    ctx->pc = 0x8015716Cu;
    // 8015716C: cntlzw r0, r0
    {
        u32 v = ctx->gpr[0];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[0] = n;
    }

label_80157170:
    ctx->pc = 0x80157170u;
    // 80157170: rlwinm r8, r8, 0, 21, 19
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0xFFFFF7FFu;
    }

label_80157174:
    ctx->pc = 0x80157174u;
    // 80157174: rlwinm r3, r7, 6, 0, 20
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[7], 6u) & 0xFFFFF800u;
    }

label_80157178:
    ctx->pc = 0x80157178u;
    // 80157178: or   r3, r8, r3
    {
        ctx->gpr[3] = ctx->gpr[8] | ctx->gpr[3];
    }

label_8015717C:
    ctx->pc = 0x8015717Cu;
    // 8015717C: rlwinm r3, r3, 0, 31, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFFDu;
    }

label_80157180:
    ctx->pc = 0x80157180u;
    // 80157180: rlwinm r0, r0, 28, 4, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 28u) & 0x0FFFFFFEu;
    }

label_80157184:
    ctx->pc = 0x80157184u;
    // 80157184: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80157188:
    ctx->pc = 0x80157188u;
    // 80157188: rlwinm r3, r0, 0, 20, 15
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFF0FFFu;
    }

label_8015718C:
    ctx->pc = 0x8015718Cu;
    // 8015718C: rlwinm r0, r6, 12, 0, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 12u) & 0xFFFFF000u;
    }

label_80157190:
    ctx->pc = 0x80157190u;
    // 80157190: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80157194:
    ctx->pc = 0x80157194u;
    // 80157194: rlwinm r3, r0, 0, 24, 20
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFF8FFu;
    }

label_80157198:
    ctx->pc = 0x80157198u;
    // 80157198: rlwinm r0, r4, 8, 0, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 8u) & 0xFFFFFF00u;
    }

label_8015719C:
    ctx->pc = 0x8015719Cu;
    // 8015719C: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801571A0:
    ctx->pc = 0x801571A0u;
    // 801571A0: rlwinm r3, r0, 0, 27, 23
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF1Fu;
    }

label_801571A4:
    ctx->pc = 0x801571A4u;
    // 801571A4: rlwinm r0, r5, 5, 0, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 5u) & 0xFFFFFFE0u;
    }

label_801571A8:
    ctx->pc = 0x801571A8u;
    // 801571A8: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801571AC:
    ctx->pc = 0x801571ACu;
    // 801571AC: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_801571B0:
    ctx->pc = 0x801571B0u;
    // 801571B0: oris    r0, r0, 0x4100
    ctx->gpr[0] = ctx->gpr[0] | (0x4100u << 16);

label_801571B4:
    ctx->pc = 0x801571B4u;
    // 801571B4: sth     r0, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801571B8:
    ctx->pc = 0x801571B8u;
    // 801571B8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801571BC:
    ctx->pc = 0x801571BCu;
    ctx->downcount -= 7;
    // 801571BC: lwz     r4, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801571C0:
    ctx->pc = 0x801571C0u;
    // 801571C0: rlwinm r0, r3, 3, 21, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 3u) & 0x000007F8u;
    }

label_801571C4:
    ctx->pc = 0x801571C4u;
    // 801571C4: lhzu     r3, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[3] = mem_read16(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_801571C8:
    ctx->pc = 0x801571C8u;
    // 801571C8: rlwinm r3, r3, 0, 29, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFF7u;
    }

label_801571CC:
    ctx->pc = 0x801571CCu;
    // 801571CC: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801571D0:
    ctx->pc = 0x801571D0u;
    // 801571D0: sth     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801571D4:
    ctx->pc = 0x801571D4u;
    // 801571D4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801571D8:
    ctx->pc = 0x801571D8u;
    ctx->downcount -= 5;
    // 801571D8: lwz     r5, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801571DC:
    ctx->pc = 0x801571DCu;
    // 801571DC: rlwinm r0, r3, 8, 16, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 8u) & 0x0000FF00u;
    }

label_801571E0:
    ctx->pc = 0x801571E0u;
    // 801571E0: rlwimi r0, r4, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_801571E4:
    ctx->pc = 0x801571E4u;
    // 801571E4: sth     r0, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801571E8:
    ctx->pc = 0x801571E8u;
    // 801571E8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801571EC:
    ctx->pc = 0x801571ECu;
    ctx->downcount -= 7;
    // 801571EC: lwz     r4, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801571F0:
    ctx->pc = 0x801571F0u;
    // 801571F0: rlwinm r0, r3, 2, 22, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0x000003FCu;
    }

label_801571F4:
    ctx->pc = 0x801571F4u;
    // 801571F4: lhzu     r3, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[3] = mem_read16(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_801571F8:
    ctx->pc = 0x801571F8u;
    // 801571F8: rlwinm r3, r3, 0, 30, 28
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFFBu;
    }

label_801571FC:
    ctx->pc = 0x801571FCu;
    // 801571FC: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80157200:
    ctx->pc = 0x80157200u;
    // 80157200: sth     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80157204:
    ctx->pc = 0x80157204u;
    // 80157204: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157208:
    ctx->pc = 0x80157208u;
    ctx->downcount -= 10;
    // 80157208: rlwinm r0, r3, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_8015720C:
    ctx->pc = 0x8015720Cu;
    // 8015720C: lwz     r3, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157210:
    ctx->pc = 0x80157210u;
    // 80157210: rlwinm r6, r0, 0, 31, 27
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFF1u;
    }

label_80157214:
    ctx->pc = 0x80157214u;
    // 80157214: rlwinm r0, r4, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0xFFFFFFFEu;
    }

label_80157218:
    ctx->pc = 0x80157218u;
    // 80157218: or   r0, r6, r0
    {
        ctx->gpr[0] = ctx->gpr[6] | ctx->gpr[0];
    }

label_8015721C:
    ctx->pc = 0x8015721Cu;
    // 8015721C: rlwinm r4, r0, 0, 28, 26
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFEFu;
    }

label_80157220:
    ctx->pc = 0x80157220u;
    // 80157220: rlwinm r0, r5, 4, 20, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 4u) & 0x00000FF0u;
    }

label_80157224:
    ctx->pc = 0x80157224u;
    // 80157224: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80157228:
    ctx->pc = 0x80157228u;
    // 80157228: sth     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8015722C:
    ctx->pc = 0x8015722Cu;
    // 8015722C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157230:
    ctx->pc = 0x80157230u;
    ctx->downcount -= 11;
    // 80157230: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80157234:
    ctx->pc = 0x80157234u;
    // 80157234: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157238:
    ctx->pc = 0x80157238u;
    // 80157238: stwu     r1, -736(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-736);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8015723C:
    ctx->pc = 0x8015723Cu;
    // 8015723C: stw     r31, 732(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(732);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80157240:
    ctx->pc = 0x80157240u;
    // 80157240: stw     r30, 728(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(728);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80157244:
    ctx->pc = 0x80157244u;
    // 80157244: or   r30, r4, r4
    {
        ctx->gpr[30] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80157248:
    ctx->pc = 0x80157248u;
    // 80157248: lwz     r0, -20608(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20608);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015724C:
    ctx->pc = 0x8015724Cu;
    // 8015724C: lwz     r3, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157250:
    ctx->pc = 0x80157250u;
    // 80157250: cmplwi  r0, 0x0000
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

label_80157254:
    ctx->pc = 0x80157254u;
    // 80157254: lhz     r31, 14(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(14);
        ctx->gpr[31] = mem_read16(ctx, ea);
    }

label_80157258:
    ctx->pc = 0x80157258u;
    // 80157258: bc    12, 2, 0x8015728C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015728C;
        }
    }

label_8015725C:
    ctx->pc = 0x8015725Cu;
    ctx->downcount -= 2;
    // 8015725C: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80157260:
    ctx->pc = 0x80157260u;
    // 80157260: bl      0x8013F78C
    {
            ctx->lr = 0x80157264u;
            ctx->pc = 0x8013F78Cu;
            return;
    }

label_80157264:
    ctx->pc = 0x80157264u;
    ctx->downcount -= 2;
    // 80157264: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80157268:
    ctx->pc = 0x80157268u;
    // 80157268: bl      0x8013F5C4
    {
            ctx->lr = 0x8015726Cu;
            ctx->pc = 0x8013F5C4u;
            return;
    }

label_8015726C:
    ctx->pc = 0x8015726Cu;
    ctx->downcount -= 5;
    // 8015726C: lwz     r12, -20608(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20608);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80157270:
    ctx->pc = 0x80157270u;
    // 80157270: addi    r3, r31, 0
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(0);

label_80157274:
    ctx->pc = 0x80157274u;
    // 80157274: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_80157278:
    ctx->pc = 0x80157278u;
    // 80157278: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8015727Cu;
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015727C:
    ctx->pc = 0x8015727Cu;
    ctx->downcount -= 2;
    // 8015727C: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80157280:
    ctx->pc = 0x80157280u;
    // 80157280: bl      0x8013F78C
    {
            ctx->lr = 0x80157284u;
            ctx->pc = 0x8013F78Cu;
            return;
    }

label_80157284:
    ctx->pc = 0x80157284u;
    ctx->downcount -= 2;
    // 80157284: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80157288:
    ctx->pc = 0x80157288u;
    // 80157288: bl      0x8013F5C4
    {
            ctx->lr = 0x8015728Cu;
            ctx->pc = 0x8013F5C4u;
            return;
    }

label_8015728C:
    ctx->pc = 0x8015728Cu;
    ctx->downcount -= 12;
    // 8015728C: lwz     r3, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157290:
    ctx->pc = 0x80157290u;
    // 80157290: lhzu     r0, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        ctx->gpr[0] = mem_read16(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_80157294:
    ctx->pc = 0x80157294u;
    // 80157294: rlwinm r0, r0, 0, 30, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFBu;
    }

label_80157298:
    ctx->pc = 0x80157298u;
    // 80157298: ori     r0, r0, 0x0004
    ctx->gpr[0] = ctx->gpr[0] | 0x0004u;

label_8015729C:
    ctx->pc = 0x8015729Cu;
    // 8015729C: sth     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801572A0:
    ctx->pc = 0x801572A0u;
    // 801572A0: lwz     r0, 740(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(740);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801572A4:
    ctx->pc = 0x801572A4u;
    // 801572A4: lwz     r31, 732(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(732);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801572A8:
    ctx->pc = 0x801572A8u;
    // 801572A8: lwz     r30, 728(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(728);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801572AC:
    ctx->pc = 0x801572ACu;
    // 801572AC: addi    r1, r1, 736
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(736);

label_801572B0:
    ctx->pc = 0x801572B0u;
    // 801572B0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801572B4:
    ctx->pc = 0x801572B4u;
    // 801572B4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801572B8:
    ctx->pc = 0x801572B8u;
    ctx->downcount -= 8;
    // 801572B8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801572BC:
    ctx->pc = 0x801572BCu;
    // 801572BC: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801572C0:
    ctx->pc = 0x801572C0u;
    // 801572C0: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801572C4:
    ctx->pc = 0x801572C4u;
    // 801572C4: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801572C8:
    ctx->pc = 0x801572C8u;
    // 801572C8: stw     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801572CC:
    ctx->pc = 0x801572CCu;
    // 801572CC: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801572D0:
    ctx->pc = 0x801572D0u;
    // 801572D0: lwz     r31, -20604(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20604);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801572D4:
    ctx->pc = 0x801572D4u;
    // 801572D4: bl      0x801400AC
    {
            ctx->lr = 0x801572D8u;
            ctx->pc = 0x801400ACu;
            return;
    }

label_801572D8:
    ctx->pc = 0x801572D8u;
    ctx->downcount -= 2;
    // 801572D8: stw     r30, -20604(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20604);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801572DC:
    ctx->pc = 0x801572DCu;
    // 801572DC: bl      0x801400D4
    {
            ctx->lr = 0x801572E0u;
            ctx->pc = 0x801400D4u;
            return;
    }

label_801572E0:
    ctx->pc = 0x801572E0u;
    ctx->downcount -= 8;
    // 801572E0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801572E4:
    ctx->pc = 0x801572E4u;
    // 801572E4: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801572E8:
    ctx->pc = 0x801572E8u;
    // 801572E8: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801572EC:
    ctx->pc = 0x801572ECu;
    // 801572EC: lwz     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801572F0:
    ctx->pc = 0x801572F0u;
    // 801572F0: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_801572F4:
    ctx->pc = 0x801572F4u;
    // 801572F4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801572F8:
    ctx->pc = 0x801572F8u;
    // 801572F8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801572FC:
    ctx->pc = 0x801572FCu;
    ctx->downcount -= 15;
    // 801572FC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80157300:
    ctx->pc = 0x80157300u;
    // 80157300: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80157304:
    ctx->pc = 0x80157304u;
    // 80157304: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157308:
    ctx->pc = 0x80157308u;
    // 80157308: stwu     r1, -736(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-736);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8015730C:
    ctx->pc = 0x8015730Cu;
    // 8015730C: stw     r31, 732(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(732);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80157310:
    ctx->pc = 0x80157310u;
    // 80157310: addi    r31, r4, 0
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(0);

label_80157314:
    ctx->pc = 0x80157314u;
    // 80157314: lwz     r5, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80157318:
    ctx->pc = 0x80157318u;
    // 80157318: lhz     r0, 10(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(10);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8015731C:
    ctx->pc = 0x8015731Cu;
    // 8015731C: rlwinm r0, r0, 0, 29, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFF7u;
    }

label_80157320:
    ctx->pc = 0x80157320u;
    // 80157320: ori     r0, r0, 0x0008
    ctx->gpr[0] = ctx->gpr[0] | 0x0008u;

label_80157324:
    ctx->pc = 0x80157324u;
    // 80157324: sth     r0, 10(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(10);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80157328:
    ctx->pc = 0x80157328u;
    // 80157328: lwz     r0, -20604(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20604);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015732C:
    ctx->pc = 0x8015732Cu;
    // 8015732C: stb     r3, -20600(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20600);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80157330:
    ctx->pc = 0x80157330u;
    // 80157330: cmplwi  r0, 0x0000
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

label_80157334:
    ctx->pc = 0x80157334u;
    // 80157334: bc    12, 2, 0x80157364
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157364;
        }
    }

label_80157338:
    ctx->pc = 0x80157338u;
    ctx->downcount -= 2;
    // 80157338: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_8015733C:
    ctx->pc = 0x8015733Cu;
    // 8015733C: bl      0x8013F78C
    {
            ctx->lr = 0x80157340u;
            ctx->pc = 0x8013F78Cu;
            return;
    }

label_80157340:
    ctx->pc = 0x80157340u;
    ctx->downcount -= 2;
    // 80157340: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80157344:
    ctx->pc = 0x80157344u;
    // 80157344: bl      0x8013F5C4
    {
            ctx->lr = 0x80157348u;
            ctx->pc = 0x8013F5C4u;
            return;
    }

label_80157348:
    ctx->pc = 0x80157348u;
    ctx->downcount -= 4;
    // 80157348: lwz     r12, -20604(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20604);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_8015734C:
    ctx->pc = 0x8015734Cu;
    // 8015734C: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_80157350:
    ctx->pc = 0x80157350u;
    // 80157350: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80157354u;
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157354:
    ctx->pc = 0x80157354u;
    ctx->downcount -= 2;
    // 80157354: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80157358:
    ctx->pc = 0x80157358u;
    // 80157358: bl      0x8013F78C
    {
            ctx->lr = 0x8015735Cu;
            ctx->pc = 0x8013F78Cu;
            return;
    }

label_8015735C:
    ctx->pc = 0x8015735Cu;
    ctx->downcount -= 2;
    // 8015735C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80157360:
    ctx->pc = 0x80157360u;
    // 80157360: bl      0x8013F5C4
    {
            ctx->lr = 0x80157364u;
            ctx->pc = 0x8013F5C4u;
            return;
    }

label_80157364:
    ctx->pc = 0x80157364u;
    ctx->downcount -= 2;
    // 80157364: addi    r3, r13, -20596
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-20596);

label_80157368:
    ctx->pc = 0x80157368u;
    // 80157368: bl      0x80143044
    {
            ctx->lr = 0x8015736Cu;
            ctx->pc = 0x80143044u;
            return;
    }

label_8015736C:
    ctx->pc = 0x8015736Cu;
    ctx->downcount -= 6;
    // 8015736C: lwz     r0, 740(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(740);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157370:
    ctx->pc = 0x80157370u;
    // 80157370: lwz     r31, 732(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(732);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80157374:
    ctx->pc = 0x80157374u;
    // 80157374: addi    r1, r1, 736
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(736);

label_80157378:
    ctx->pc = 0x80157378u;
    // 80157378: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8015737C:
    ctx->pc = 0x8015737Cu;
    // 8015737C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157380:
    ctx->pc = 0x80157380u;
    ctx->downcount -= 7;
    // 80157380: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80157384:
    ctx->pc = 0x80157384u;
    // 80157384: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_80157388:
    ctx->pc = 0x80157388u;
    // 80157388: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015738C:
    ctx->pc = 0x8015738Cu;
    // 8015738C: addi    r4, r3, 29232
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(29232);

label_80157390:
    ctx->pc = 0x80157390u;
    // 80157390: li      r3, 18
    ctx->gpr[3] = (u32)(s32)(18);

label_80157394:
    ctx->pc = 0x80157394u;
    // 80157394: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80157398:
    ctx->pc = 0x80157398u;
    // 80157398: bl      0x801400F8
    {
            ctx->lr = 0x8015739Cu;
            ctx->pc = 0x801400F8u;
            return;
    }

label_8015739C:
    ctx->pc = 0x8015739Cu;
    ctx->downcount -= 4;
    // 8015739C: lis     r3, -32747
    ctx->gpr[3] = ((u32)(s32)(-32747) << 16);

label_801573A0:
    ctx->pc = 0x801573A0u;
    // 801573A0: addi    r4, r3, 29436
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(29436);

label_801573A4:
    ctx->pc = 0x801573A4u;
    // 801573A4: li      r3, 19
    ctx->gpr[3] = (u32)(s32)(19);

label_801573A8:
    ctx->pc = 0x801573A8u;
    // 801573A8: bl      0x801400F8
    {
            ctx->lr = 0x801573ACu;
            ctx->pc = 0x801400F8u;
            return;
    }

label_801573AC:
    ctx->pc = 0x801573ACu;
    ctx->downcount -= 2;
    // 801573AC: addi    r3, r13, -20596
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-20596);

label_801573B0:
    ctx->pc = 0x801573B0u;
    // 801573B0: bl      0x80142200
    {
            ctx->lr = 0x801573B4u;
            ctx->pc = 0x80142200u;
            return;
    }

label_801573B4:
    ctx->pc = 0x801573B4u;
    ctx->downcount -= 2;
    // 801573B4: li      r3, 8192
    ctx->gpr[3] = (u32)(s32)(8192);

label_801573B8:
    ctx->pc = 0x801573B8u;
    // 801573B8: bl      0x801404FC
    {
            ctx->lr = 0x801573BCu;
            ctx->pc = 0x801404FCu;
            return;
    }

label_801573BC:
    ctx->pc = 0x801573BCu;
    ctx->downcount -= 2;
    // 801573BC: li      r3, 4096
    ctx->gpr[3] = (u32)(s32)(4096);

label_801573C0:
    ctx->pc = 0x801573C0u;
    // 801573C0: bl      0x801404FC
    {
            ctx->lr = 0x801573C4u;
            ctx->pc = 0x801404FCu;
            return;
    }

label_801573C4:
    ctx->pc = 0x801573C4u;
    ctx->downcount -= 16;
    // 801573C4: lwz     r3, -20648(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20648);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801573C8:
    ctx->pc = 0x801573C8u;
    // 801573C8: lhzu     r0, 10(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(10);
        ctx->gpr[0] = mem_read16(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_801573CC:
    ctx->pc = 0x801573CCu;
    // 801573CC: rlwinm r0, r0, 0, 30, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFBu;
    }

label_801573D0:
    ctx->pc = 0x801573D0u;
    // 801573D0: ori     r0, r0, 0x0004
    ctx->gpr[0] = ctx->gpr[0] | 0x0004u;

label_801573D4:
    ctx->pc = 0x801573D4u;
    // 801573D4: rlwinm r0, r0, 0, 29, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFF7u;
    }

label_801573D8:
    ctx->pc = 0x801573D8u;
    // 801573D8: ori     r0, r0, 0x0008
    ctx->gpr[0] = ctx->gpr[0] | 0x0008u;

label_801573DC:
    ctx->pc = 0x801573DCu;
    // 801573DC: rlwinm r0, r0, 0, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFEu;
    }

label_801573E0:
    ctx->pc = 0x801573E0u;
    // 801573E0: ori     r0, r0, 0x0001
    ctx->gpr[0] = ctx->gpr[0] | 0x0001u;

label_801573E4:
    ctx->pc = 0x801573E4u;
    // 801573E4: rlwinm r0, r0, 0, 31, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFDu;
    }

label_801573E8:
    ctx->pc = 0x801573E8u;
    // 801573E8: ori     r0, r0, 0x0002
    ctx->gpr[0] = ctx->gpr[0] | 0x0002u;

label_801573EC:
    ctx->pc = 0x801573ECu;
    // 801573EC: sth     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801573F0:
    ctx->pc = 0x801573F0u;
    // 801573F0: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801573F4:
    ctx->pc = 0x801573F4u;
    // 801573F4: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_801573F8:
    ctx->pc = 0x801573F8u;
    // 801573F8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801573FC:
    ctx->pc = 0x801573FCu;
    // 801573FC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157400:
    ctx->pc = 0x80157400u;
    ctx->downcount -= 7;
    // 80157400: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80157404:
    ctx->pc = 0x80157404u;
    // 80157404: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157408:
    ctx->pc = 0x80157408u;
    // 80157408: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8015740C:
    ctx->pc = 0x8015740Cu;
    // 8015740C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157410:
    ctx->pc = 0x80157410u;
    // 80157410: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157414:
    ctx->pc = 0x80157414u;
    // 80157414: rlwinm. r0, r0, 0, 31, 31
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

label_80157418:
    ctx->pc = 0x80157418u;
    // 80157418: bc    12, 2, 0x80157420
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157420;
        }
    }

label_8015741C:
    ctx->pc = 0x8015741Cu;
    ctx->downcount -= 1;
    // 8015741C: bl      0x80159198
    {
            ctx->lr = 0x80157420u;
            goto label_80159198;
    }

label_80157420:
    ctx->pc = 0x80157420u;
    ctx->downcount -= 4;
    // 80157420: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157424:
    ctx->pc = 0x80157424u;
    // 80157424: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157428:
    ctx->pc = 0x80157428u;
    // 80157428: rlwinm. r0, r0, 0, 30, 30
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

label_8015742C:
    ctx->pc = 0x8015742Cu;
    // 8015742C: bc    12, 2, 0x80157434
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157434;
        }
    }

label_80157430:
    ctx->pc = 0x80157430u;
    ctx->downcount -= 1;
    // 80157430: bl      0x80159838
    {
            ctx->lr = 0x80157434u;
            goto label_80159838;
    }

label_80157434:
    ctx->pc = 0x80157434u;
    ctx->downcount -= 4;
    // 80157434: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157438:
    ctx->pc = 0x80157438u;
    // 80157438: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015743C:
    ctx->pc = 0x8015743Cu;
    // 8015743C: rlwinm. r0, r0, 0, 29, 29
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

label_80157440:
    ctx->pc = 0x80157440u;
    // 80157440: bc    12, 2, 0x80157448
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157448;
        }
    }

label_80157444:
    ctx->pc = 0x80157444u;
    ctx->downcount -= 1;
    // 80157444: bl      0x801577BC
    {
            ctx->lr = 0x80157448u;
            goto label_801577BC;
    }

label_80157448:
    ctx->pc = 0x80157448u;
    ctx->downcount -= 4;
    // 80157448: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015744C:
    ctx->pc = 0x8015744Cu;
    // 8015744C: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157450:
    ctx->pc = 0x80157450u;
    // 80157450: rlwinm. r0, r0, 0, 28, 28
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

label_80157454:
    ctx->pc = 0x80157454u;
    // 80157454: bc    12, 2, 0x8015745C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015745C;
        }
    }

label_80157458:
    ctx->pc = 0x80157458u;
    ctx->downcount -= 1;
    // 80157458: bl      0x801565BC
    {
            ctx->lr = 0x8015745Cu;
            ctx->pc = 0x801565BCu;
            return;
    }

label_8015745C:
    ctx->pc = 0x8015745Cu;
    ctx->downcount -= 4;
    // 8015745C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157460:
    ctx->pc = 0x80157460u;
    // 80157460: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157464:
    ctx->pc = 0x80157464u;
    // 80157464: rlwinm. r0, r0, 0, 27, 27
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

label_80157468:
    ctx->pc = 0x80157468u;
    // 80157468: bc    12, 2, 0x80157470
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157470;
        }
    }

label_8015746C:
    ctx->pc = 0x8015746Cu;
    ctx->downcount -= 1;
    // 8015746C: bl      0x80156ADC
    {
            ctx->lr = 0x80157470u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80156ADCu;
                return;
            }
            goto label_80156ADC;
    }

label_80157470:
    ctx->pc = 0x80157470u;
    ctx->downcount -= 4;
    // 80157470: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157474:
    ctx->pc = 0x80157474u;
    // 80157474: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157478:
    ctx->pc = 0x80157478u;
    // 80157478: rlwinm. r0, r0, 0, 27, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000018u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015747C:
    ctx->pc = 0x8015747Cu;
    // 8015747C: bc    12, 2, 0x80157484
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157484;
        }
    }

label_80157480:
    ctx->pc = 0x80157480u;
    ctx->downcount -= 1;
    // 80157480: bl      0x80156610
    {
            ctx->lr = 0x80157484u;
            ctx->pc = 0x80156610u;
            return;
    }

label_80157484:
    ctx->pc = 0x80157484u;
    ctx->downcount -= 8;
    // 80157484: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157488:
    ctx->pc = 0x80157488u;
    // 80157488: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8015748C:
    ctx->pc = 0x8015748Cu;
    // 8015748C: stw     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157490:
    ctx->pc = 0x80157490u;
    // 80157490: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157494:
    ctx->pc = 0x80157494u;
    // 80157494: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_80157498:
    ctx->pc = 0x80157498u;
    // 80157498: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8015749C:
    ctx->pc = 0x8015749Cu;
    // 8015749C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801574A0:
    ctx->pc = 0x801574A0u;
    ctx->downcount -= 13;
    // 801574A0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801574A4:
    ctx->pc = 0x801574A4u;
    // 801574A4: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801574A8:
    ctx->pc = 0x801574A8u;
    // 801574A8: stwu     r1, -40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-40);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801574AC:
    ctx->pc = 0x801574ACu;
    // 801574AC: stw     r31, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801574B0:
    ctx->pc = 0x801574B0u;
    // 801574B0: addi    r31, r5, 0
    ctx->gpr[31] = ctx->gpr[5] + (u32)(s32)(0);

label_801574B4:
    ctx->pc = 0x801574B4u;
    // 801574B4: stw     r30, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801574B8:
    ctx->pc = 0x801574B8u;
    // 801574B8: addi    r30, r4, 0
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(0);

label_801574BC:
    ctx->pc = 0x801574BCu;
    // 801574BC: stw     r29, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801574C0:
    ctx->pc = 0x801574C0u;
    // 801574C0: addi    r29, r3, 0
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(0);

label_801574C4:
    ctx->pc = 0x801574C4u;
    // 801574C4: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801574C8:
    ctx->pc = 0x801574C8u;
    // 801574C8: lwz     r0, 1268(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801574CC:
    ctx->pc = 0x801574CCu;
    // 801574CC: cmplwi  r0, 0x0000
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

label_801574D0:
    ctx->pc = 0x801574D0u;
    // 801574D0: bc    12, 2, 0x80157550
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157550;
        }
    }

label_801574D4:
    ctx->pc = 0x801574D4u;
    ctx->downcount -= 2;
    // 801574D4: rlwinm. r0, r0, 0, 31, 31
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

label_801574D8:
    ctx->pc = 0x801574D8u;
    // 801574D8: bc    12, 2, 0x801574E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801574E0;
        }
    }

label_801574DC:
    ctx->pc = 0x801574DCu;
    ctx->downcount -= 1;
    // 801574DC: bl      0x80159198
    {
            ctx->lr = 0x801574E0u;
            goto label_80159198;
    }

label_801574E0:
    ctx->pc = 0x801574E0u;
    ctx->downcount -= 4;
    // 801574E0: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801574E4:
    ctx->pc = 0x801574E4u;
    // 801574E4: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801574E8:
    ctx->pc = 0x801574E8u;
    // 801574E8: rlwinm. r0, r0, 0, 30, 30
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

label_801574EC:
    ctx->pc = 0x801574ECu;
    // 801574EC: bc    12, 2, 0x801574F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801574F4;
        }
    }

label_801574F0:
    ctx->pc = 0x801574F0u;
    ctx->downcount -= 1;
    // 801574F0: bl      0x80159838
    {
            ctx->lr = 0x801574F4u;
            goto label_80159838;
    }

label_801574F4:
    ctx->pc = 0x801574F4u;
    ctx->downcount -= 4;
    // 801574F4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801574F8:
    ctx->pc = 0x801574F8u;
    // 801574F8: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801574FC:
    ctx->pc = 0x801574FCu;
    // 801574FC: rlwinm. r0, r0, 0, 29, 29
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

label_80157500:
    ctx->pc = 0x80157500u;
    // 80157500: bc    12, 2, 0x80157508
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157508;
        }
    }

label_80157504:
    ctx->pc = 0x80157504u;
    ctx->downcount -= 1;
    // 80157504: bl      0x801577BC
    {
            ctx->lr = 0x80157508u;
            goto label_801577BC;
    }

label_80157508:
    ctx->pc = 0x80157508u;
    ctx->downcount -= 4;
    // 80157508: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015750C:
    ctx->pc = 0x8015750Cu;
    // 8015750C: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157510:
    ctx->pc = 0x80157510u;
    // 80157510: rlwinm. r0, r0, 0, 28, 28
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

label_80157514:
    ctx->pc = 0x80157514u;
    // 80157514: bc    12, 2, 0x8015751C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015751C;
        }
    }

label_80157518:
    ctx->pc = 0x80157518u;
    ctx->downcount -= 1;
    // 80157518: bl      0x801565BC
    {
            ctx->lr = 0x8015751Cu;
            ctx->pc = 0x801565BCu;
            return;
    }

label_8015751C:
    ctx->pc = 0x8015751Cu;
    ctx->downcount -= 4;
    // 8015751C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157520:
    ctx->pc = 0x80157520u;
    // 80157520: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157524:
    ctx->pc = 0x80157524u;
    // 80157524: rlwinm. r0, r0, 0, 27, 27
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

label_80157528:
    ctx->pc = 0x80157528u;
    // 80157528: bc    12, 2, 0x80157530
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157530;
        }
    }

label_8015752C:
    ctx->pc = 0x8015752Cu;
    ctx->downcount -= 1;
    // 8015752C: bl      0x80156ADC
    {
            ctx->lr = 0x80157530u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80156ADCu;
                return;
            }
            goto label_80156ADC;
    }

label_80157530:
    ctx->pc = 0x80157530u;
    ctx->downcount -= 4;
    // 80157530: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157534:
    ctx->pc = 0x80157534u;
    // 80157534: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157538:
    ctx->pc = 0x80157538u;
    // 80157538: rlwinm. r0, r0, 0, 27, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000018u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015753C:
    ctx->pc = 0x8015753Cu;
    // 8015753C: bc    12, 2, 0x80157544
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157544;
        }
    }

label_80157540:
    ctx->pc = 0x80157540u;
    ctx->downcount -= 1;
    // 80157540: bl      0x80156610
    {
            ctx->lr = 0x80157544u;
            ctx->pc = 0x80156610u;
            return;
    }

label_80157544:
    ctx->pc = 0x80157544u;
    ctx->downcount -= 3;
    // 80157544: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157548:
    ctx->pc = 0x80157548u;
    // 80157548: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8015754C:
    ctx->pc = 0x8015754Cu;
    // 8015754C: stw     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157550:
    ctx->pc = 0x80157550u;
    ctx->downcount -= 4;
    // 80157550: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157554:
    ctx->pc = 0x80157554u;
    // 80157554: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157558:
    ctx->pc = 0x80157558u;
    // 80157558: cmplwi  r0, 0x0000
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

label_8015755C:
    ctx->pc = 0x8015755Cu;
    // 8015755C: bc    4, 2, 0x80157564
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80157564;
        }
    }

label_80157560:
    ctx->pc = 0x80157560u;
    ctx->downcount -= 1;
    // 80157560: bl      0x80157590
    {
            ctx->lr = 0x80157564u;
            goto label_80157590;
    }

label_80157564:
    ctx->pc = 0x80157564u;
    ctx->downcount -= 12;
    // 80157564: or   r0, r30, r29
    {
        ctx->gpr[0] = ctx->gpr[30] | ctx->gpr[29];
    }

label_80157568:
    ctx->pc = 0x80157568u;
    // 80157568: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_8015756C:
    ctx->pc = 0x8015756Cu;
    // 8015756C: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80157570:
    ctx->pc = 0x80157570u;
    // 80157570: sth     r31, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_80157574:
    ctx->pc = 0x80157574u;
    // 80157574: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157578:
    ctx->pc = 0x80157578u;
    // 80157578: lwz     r31, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8015757C:
    ctx->pc = 0x8015757Cu;
    // 8015757C: lwz     r30, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80157580:
    ctx->pc = 0x80157580u;
    // 80157580: lwz     r29, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80157584:
    ctx->pc = 0x80157584u;
    // 80157584: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_80157588:
    ctx->pc = 0x80157588u;
    // 80157588: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8015758C:
    ctx->pc = 0x8015758Cu;
    // 8015758C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157590:
    ctx->pc = 0x80157590u;
    ctx->downcount -= 17;
    // 80157590: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157594:
    ctx->pc = 0x80157594u;
    // 80157594: li      r0, 152
    ctx->gpr[0] = (u32)(s32)(152);

label_80157598:
    ctx->pc = 0x80157598u;
    // 80157598: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_8015759C:
    ctx->pc = 0x8015759Cu;
    // 8015759C: lhz     r6, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[6] = mem_read16(ctx, ea);
    }

label_801575A0:
    ctx->pc = 0x801575A0u;
    // 801575A0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801575A4:
    ctx->pc = 0x801575A4u;
    // 801575A4: lhz     r3, 6(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(6);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801575A8:
    ctx->pc = 0x801575A8u;
    // 801575A8: mullw   r7, r6, r3
    {
        s64 product = (s64)(s32)ctx->gpr[6] * (s64)(s32)ctx->gpr[3];
        ctx->gpr[7] = (u32)product;
    }

label_801575AC:
    ctx->pc = 0x801575ACu;
    // 801575AC: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801575B0:
    ctx->pc = 0x801575B0u;
    // 801575B0: sth     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_801575B4:
    ctx->pc = 0x801575B4u;
    // 801575B4: addi    r3, r7, 3
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(3);

label_801575B8:
    ctx->pc = 0x801575B8u;
    // 801575B8: cmplwi  r7, 0x0000
    {
        u32 val_a = (u32)(ctx->gpr[7]);
        u32 val_b = (u32)(0x0000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801575BC:
    ctx->pc = 0x801575BCu;
    // 801575BC: rlwinm r3, r3, 30, 2, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 30u) & 0x3FFFFFFFu;
    }

label_801575C0:
    ctx->pc = 0x801575C0u;
    // 801575C0: bc    4, 1, 0x80157608
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80157608;
        }
    }

label_801575C4:
    ctx->pc = 0x801575C4u;
    ctx->downcount -= 4;
    // 801575C4: rlwinm. r0, r3, 29, 3, 31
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

label_801575C8:
    ctx->pc = 0x801575C8u;
    // 801575C8: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801575CC:
    ctx->pc = 0x801575CCu;
    // 801575CC: bc    12, 2, 0x801575FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801575FC;
        }
    }

label_801575D0:
    loop_801575D0(ctx);
    if (ctx->pc == 0x801575F4u) goto label_801575F4;
    return;
label_801575D4:
    ctx->pc = 0x801575D4u;
    // 801575D4: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801575D8:
    ctx->pc = 0x801575D8u;
    // 801575D8: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801575DC:
    ctx->pc = 0x801575DCu;
    // 801575DC: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801575E0:
    ctx->pc = 0x801575E0u;
    // 801575E0: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801575E4:
    ctx->pc = 0x801575E4u;
    // 801575E4: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801575E8:
    ctx->pc = 0x801575E8u;
    // 801575E8: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801575EC:
    ctx->pc = 0x801575ECu;
    // 801575EC: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801575F0:
    // 801575F0: bc    16, 0, 0x801575D0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801575D0u;
                return;
            }
            goto label_801575D0;
        }
    }

label_801575F4:
    ctx->pc = 0x801575F4u;
    ctx->downcount -= 2;
    // 801575F4: andi.   r3, r3, 0x0007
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

label_801575F8:
    ctx->pc = 0x801575F8u;
    // 801575F8: bc    12, 2, 0x80157608
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157608;
        }
    }

label_801575FC:
    ctx->pc = 0x801575FCu;
    ctx->downcount -= 2;
    // 801575FC: mtctr    r3
    ctx->ctr = ctx->gpr[3];

label_80157600:
    loop_80157600(ctx);
    if (ctx->pc == 0x80157608u) goto label_80157608;
    return;
label_80157604:
    // 80157604: bc    16, 0, 0x80157600
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80157600u;
                return;
            }
            goto label_80157600;
        }
    }

label_80157608:
    ctx->pc = 0x80157608u;
    ctx->downcount -= 4;
    // 80157608: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015760C:
    ctx->pc = 0x8015760Cu;
    // 8015760C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80157610:
    ctx->pc = 0x80157610u;
    // 80157610: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80157614:
    ctx->pc = 0x80157614u;
    // 80157614: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157618:
    ctx->pc = 0x80157618u;
    ctx->downcount -= 22;
    // 80157618: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8015761C:
    ctx->pc = 0x8015761Cu;
    // 8015761C: rlwinm r6, r4, 16, 0, 15
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[4], 16u) & 0xFFFF0000u;
    }

label_80157620:
    ctx->pc = 0x80157620u;
    // 80157620: li      r4, 97
    ctx->gpr[4] = (u32)(s32)(97);

label_80157624:
    ctx->pc = 0x80157624u;
    // 80157624: lwz     r0, 124(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(124);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157628:
    ctx->pc = 0x80157628u;
    // 80157628: addi    r7, r5, 124
    ctx->gpr[7] = ctx->gpr[5] + (u32)(s32)(124);

label_8015762C:
    ctx->pc = 0x8015762Cu;
    // 8015762C: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80157630:
    ctx->pc = 0x80157630u;
    // 80157630: rlwinm r0, r0, 0, 0, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF00u;
    }

label_80157634:
    ctx->pc = 0x80157634u;
    // 80157634: rlwimi r0, r3, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80157638:
    ctx->pc = 0x80157638u;
    // 80157638: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015763C:
    ctx->pc = 0x8015763Cu;
    // 8015763C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80157640:
    ctx->pc = 0x80157640u;
    // 80157640: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157644:
    ctx->pc = 0x80157644u;
    // 80157644: addi    r7, r3, 124
    ctx->gpr[7] = ctx->gpr[3] + (u32)(s32)(124);

label_80157648:
    ctx->pc = 0x80157648u;
    // 80157648: lwz     r3, 124(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(124);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015764C:
    ctx->pc = 0x8015764Cu;
    // 8015764C: rlwinm r3, r3, 0, 16, 12
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFF8FFFFu;
    }

label_80157650:
    ctx->pc = 0x80157650u;
    // 80157650: or   r3, r3, r6
    {
        ctx->gpr[3] = ctx->gpr[3] | ctx->gpr[6];
    }

label_80157654:
    ctx->pc = 0x80157654u;
    // 80157654: stw     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80157658:
    ctx->pc = 0x80157658u;
    // 80157658: stb     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_8015765C:
    ctx->pc = 0x8015765Cu;
    // 8015765C: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157660:
    ctx->pc = 0x80157660u;
    // 80157660: lwz     r3, 124(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(124);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157664:
    ctx->pc = 0x80157664u;
    // 80157664: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80157668:
    ctx->pc = 0x80157668u;
    // 80157668: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8015766C:
    ctx->pc = 0x8015766Cu;
    // 8015766C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157670:
    ctx->pc = 0x80157670u;
    ctx->downcount -= 21;
    // 80157670: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80157674:
    ctx->pc = 0x80157674u;
    // 80157674: rlwinm r6, r4, 19, 0, 12
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[4], 19u) & 0xFFF80000u;
    }

label_80157678:
    ctx->pc = 0x80157678u;
    // 80157678: lwzu     r0, 124(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(124);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[5] = ea;
    }

label_8015767C:
    ctx->pc = 0x8015767Cu;
    // 8015767C: li      r4, 97
    ctx->gpr[4] = (u32)(s32)(97);

label_80157680:
    ctx->pc = 0x80157680u;
    // 80157680: rlwinm r0, r0, 0, 24, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFF00FFu;
    }

label_80157684:
    ctx->pc = 0x80157684u;
    // 80157684: rlwimi r0, r3, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80157688:
    ctx->pc = 0x80157688u;
    // 80157688: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015768C:
    ctx->pc = 0x8015768Cu;
    // 8015768C: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80157690:
    ctx->pc = 0x80157690u;
    // 80157690: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80157694:
    ctx->pc = 0x80157694u;
    // 80157694: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157698:
    ctx->pc = 0x80157698u;
    // 80157698: addi    r7, r3, 124
    ctx->gpr[7] = ctx->gpr[3] + (u32)(s32)(124);

label_8015769C:
    ctx->pc = 0x8015769Cu;
    // 8015769C: lwz     r3, 124(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(124);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801576A0:
    ctx->pc = 0x801576A0u;
    // 801576A0: rlwinm r3, r3, 0, 13, 9
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFC7FFFFu;
    }

label_801576A4:
    ctx->pc = 0x801576A4u;
    // 801576A4: or   r3, r3, r6
    {
        ctx->gpr[3] = ctx->gpr[3] | ctx->gpr[6];
    }

label_801576A8:
    ctx->pc = 0x801576A8u;
    // 801576A8: stw     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801576AC:
    ctx->pc = 0x801576ACu;
    // 801576AC: stb     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_801576B0:
    ctx->pc = 0x801576B0u;
    // 801576B0: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801576B4:
    ctx->pc = 0x801576B4u;
    // 801576B4: lwz     r3, 124(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(124);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801576B8:
    ctx->pc = 0x801576B8u;
    // 801576B8: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801576BC:
    ctx->pc = 0x801576BCu;
    // 801576BC: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801576C0:
    ctx->pc = 0x801576C0u;
    // 801576C0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801576C4:
    ctx->pc = 0x801576C4u;
    ctx->downcount -= 25;
    // 801576C4: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801576C8:
    ctx->pc = 0x801576C8u;
    // 801576C8: rlwinm r7, r3, 2, 0, 29
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_801576CC:
    ctx->pc = 0x801576CCu;
    // 801576CC: add   r6, r0, r7
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[6] = res;
    }

label_801576D0:
    ctx->pc = 0x801576D0u;
    // 801576D0: lwz     r3, 184(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(184);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801576D4:
    ctx->pc = 0x801576D4u;
    // 801576D4: rlwinm r0, r4, 18, 6, 13
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 18u) & 0x03FC0000u;
    }

label_801576D8:
    ctx->pc = 0x801576D8u;
    // 801576D8: rlwinm r4, r5, 19, 5, 12
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 19u) & 0x07F80000u;
    }

label_801576DC:
    ctx->pc = 0x801576DCu;
    // 801576DC: rlwinm r3, r3, 0, 14, 12
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFBFFFFu;
    }

label_801576E0:
    ctx->pc = 0x801576E0u;
    // 801576E0: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801576E4:
    ctx->pc = 0x801576E4u;
    // 801576E4: stw     r0, 184(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801576E8:
    ctx->pc = 0x801576E8u;
    // 801576E8: li      r3, 97
    ctx->gpr[3] = (u32)(s32)(97);

label_801576EC:
    ctx->pc = 0x801576ECu;
    // 801576EC: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_801576F0:
    ctx->pc = 0x801576F0u;
    // 801576F0: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801576F4:
    ctx->pc = 0x801576F4u;
    // 801576F4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801576F8:
    ctx->pc = 0x801576F8u;
    // 801576F8: add   r8, r6, r7
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_801576FC:
    ctx->pc = 0x801576FCu;
    // 801576FC: lwz     r6, 184(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(184);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80157700:
    ctx->pc = 0x80157700u;
    // 80157700: rlwinm r6, r6, 0, 13, 11
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFF7FFFFu;
    }

label_80157704:
    ctx->pc = 0x80157704u;
    // 80157704: or   r4, r6, r4
    {
        ctx->gpr[4] = ctx->gpr[6] | ctx->gpr[4];
    }

label_80157708:
    ctx->pc = 0x80157708u;
    // 80157708: stw     r4, 184(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015770C:
    ctx->pc = 0x8015770Cu;
    // 8015770C: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157710:
    ctx->pc = 0x80157710u;
    // 80157710: stb     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80157714:
    ctx->pc = 0x80157714u;
    // 80157714: add   r3, r4, r7
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80157718:
    ctx->pc = 0x80157718u;
    // 80157718: lwz     r3, 184(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(184);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015771C:
    ctx->pc = 0x8015771Cu;
    // 8015771C: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80157720:
    ctx->pc = 0x80157720u;
    // 80157720: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80157724:
    ctx->pc = 0x80157724u;
    // 80157724: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157728:
    ctx->pc = 0x80157728u;
    ctx->downcount -= 2;
    // 80157728: cmpwi   r3, 2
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

label_8015772C:
    ctx->pc = 0x8015772Cu;
    // 8015772C: bc    12, 2, 0x80157748
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157748;
        }
    }

label_80157730:
    ctx->pc = 0x80157730u;
    ctx->downcount -= 1;
    // 80157730: bc    4, 0, 0x8015774C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015774C;
        }
    }

label_80157734:
    ctx->pc = 0x80157734u;
    ctx->downcount -= 2;
    // 80157734: cmpwi   r3, 1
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

label_80157738:
    ctx->pc = 0x80157738u;
    // 80157738: bc    4, 0, 0x80157740
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80157740;
        }
    }

label_8015773C:
    ctx->pc = 0x8015773Cu;
    ctx->downcount -= 1;
    // 8015773C: b       0x8015774C
    {
            goto label_8015774C;
    }

label_80157740:
    ctx->pc = 0x80157740u;
    ctx->downcount -= 2;
    // 80157740: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80157744:
    ctx->pc = 0x80157744u;
    // 80157744: b       0x8015774C
    {
            goto label_8015774C;
    }

label_80157748:
    ctx->pc = 0x80157748u;
    ctx->downcount -= 1;
    // 80157748: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8015774C:
    ctx->pc = 0x8015774Cu;
    ctx->downcount -= 11;
    // 8015774C: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157750:
    ctx->pc = 0x80157750u;
    // 80157750: rlwinm r0, r3, 14, 0, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 14u) & 0xFFFFC000u;
    }

label_80157754:
    ctx->pc = 0x80157754u;
    // 80157754: lwzu     r3, 516(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(516);
        ctx->gpr[3] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_80157758:
    ctx->pc = 0x80157758u;
    // 80157758: rlwinm r3, r3, 0, 18, 15
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFF3FFFu;
    }

label_8015775C:
    ctx->pc = 0x8015775Cu;
    // 8015775C: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80157760:
    ctx->pc = 0x80157760u;
    // 80157760: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157764:
    ctx->pc = 0x80157764u;
    // 80157764: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157768:
    ctx->pc = 0x80157768u;
    // 80157768: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015776C:
    ctx->pc = 0x8015776Cu;
    // 8015776C: ori     r0, r0, 0x0004
    ctx->gpr[0] = ctx->gpr[0] | 0x0004u;

label_80157770:
    ctx->pc = 0x80157770u;
    // 80157770: stw     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157774:
    ctx->pc = 0x80157774u;
    // 80157774: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157778:
    ctx->pc = 0x80157778u;
    ctx->downcount -= 17;
    // 80157778: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015777C:
    ctx->pc = 0x8015777Cu;
    // 8015777C: rlwinm r0, r3, 19, 5, 12
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 19u) & 0x07F80000u;
    }

label_80157780:
    ctx->pc = 0x80157780u;
    // 80157780: li      r5, 97
    ctx->gpr[5] = (u32)(s32)(97);

label_80157784:
    ctx->pc = 0x80157784u;
    // 80157784: lwz     r3, 516(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(516);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157788:
    ctx->pc = 0x80157788u;
    // 80157788: addi    r6, r4, 516
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(516);

label_8015778C:
    ctx->pc = 0x8015778Cu;
    // 8015778C: lis     r4, -13311
    ctx->gpr[4] = ((u32)(s32)(-13311) << 16);

label_80157790:
    ctx->pc = 0x80157790u;
    // 80157790: rlwinm r3, r3, 0, 13, 11
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFF7FFFFu;
    }

label_80157794:
    ctx->pc = 0x80157794u;
    // 80157794: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80157798:
    ctx->pc = 0x80157798u;
    // 80157798: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015779C:
    ctx->pc = 0x8015779Cu;
    // 8015779C: lis     r0, -504
    ctx->gpr[0] = ((u32)(s32)(-504) << 16);

label_801577A0:
    ctx->pc = 0x801577A0u;
    // 801577A0: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_801577A4:
    ctx->pc = 0x801577A4u;
    // 801577A4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801577A8:
    ctx->pc = 0x801577A8u;
    // 801577A8: stw     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801577AC:
    ctx->pc = 0x801577ACu;
    // 801577AC: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_801577B0:
    ctx->pc = 0x801577B0u;
    // 801577B0: lwz     r0, 516(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(516);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801577B4:
    ctx->pc = 0x801577B4u;
    // 801577B4: stw     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801577B8:
    ctx->pc = 0x801577B8u;
    // 801577B8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801577BC:
    ctx->pc = 0x801577BCu;
    ctx->downcount -= 9;
    // 801577BC: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_801577C0:
    ctx->pc = 0x801577C0u;
    // 801577C0: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801577C4:
    ctx->pc = 0x801577C4u;
    // 801577C4: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_801577C8:
    ctx->pc = 0x801577C8u;
    // 801577C8: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801577CC:
    ctx->pc = 0x801577CCu;
    // 801577CC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801577D0:
    ctx->pc = 0x801577D0u;
    // 801577D0: lwz     r3, 516(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(516);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801577D4:
    ctx->pc = 0x801577D4u;
    // 801577D4: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801577D8:
    ctx->pc = 0x801577D8u;
    // 801577D8: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801577DC:
    ctx->pc = 0x801577DCu;
    // 801577DC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801577E0:
    ctx->pc = 0x801577E0u;
    ctx->downcount -= 48;
    // 801577E0: lwz     r7, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_801577E4:
    ctx->pc = 0x801577E4u;
    // 801577E4: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_801577E8:
    ctx->pc = 0x801577E8u;
    // 801577E8: rlwinm r4, r4, 10, 6, 21
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 10u) & 0x03FFFC00u;
    }

label_801577EC:
    ctx->pc = 0x801577ECu;
    // 801577EC: stw     r8, 480(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(480);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_801577F0:
    ctx->pc = 0x801577F0u;
    // 801577F0: rlwinm r7, r5, 0, 16, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

label_801577F4:
    ctx->pc = 0x801577F4u;
    // 801577F4: rlwinm r5, r6, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x0000FFFFu;
    }

label_801577F8:
    ctx->pc = 0x801577F8u;
    // 801577F8: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801577FC:
    ctx->pc = 0x801577FCu;
    // 801577FC: addi    r0, r5, -1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-1);

label_80157800:
    ctx->pc = 0x80157800u;
    // 80157800: rlwinm r5, r3, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_80157804:
    ctx->pc = 0x80157804u;
    // 80157804: addi    r9, r6, 480
    ctx->gpr[9] = ctx->gpr[6] + (u32)(s32)(480);

label_80157808:
    ctx->pc = 0x80157808u;
    // 80157808: lwz     r6, 480(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(480);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8015780C:
    ctx->pc = 0x8015780Cu;
    // 8015780C: addi    r3, r7, -1
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(-1);

label_80157810:
    ctx->pc = 0x80157810u;
    // 80157810: rlwinm r6, r6, 0, 0, 21
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFC00u;
    }

label_80157814:
    ctx->pc = 0x80157814u;
    // 80157814: or   r5, r6, r5
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[5];
    }

label_80157818:
    ctx->pc = 0x80157818u;
    // 80157818: stw     r5, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8015781C:
    ctx->pc = 0x8015781Cu;
    // 8015781C: rlwinm r0, r0, 10, 0, 21
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 10u) & 0xFFFFFC00u;
    }

label_80157820:
    ctx->pc = 0x80157820u;
    // 80157820: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80157824:
    ctx->pc = 0x80157824u;
    // 80157824: addi    r6, r5, 480
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(480);

label_80157828:
    ctx->pc = 0x80157828u;
    // 80157828: lwz     r5, 480(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(480);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8015782C:
    ctx->pc = 0x8015782Cu;
    // 8015782C: rlwinm r5, r5, 0, 22, 11
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFF003FFu;
    }

label_80157830:
    ctx->pc = 0x80157830u;
    // 80157830: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80157834:
    ctx->pc = 0x80157834u;
    // 80157834: stw     r4, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80157838:
    ctx->pc = 0x80157838u;
    // 80157838: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015783C:
    ctx->pc = 0x8015783Cu;
    // 8015783C: addi    r5, r4, 480
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(480);

label_80157840:
    ctx->pc = 0x80157840u;
    // 80157840: lwz     r4, 480(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(480);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157844:
    ctx->pc = 0x80157844u;
    // 80157844: rlwinm r4, r4, 0, 8, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00FFFFFFu;
    }

label_80157848:
    ctx->pc = 0x80157848u;
    // 80157848: oris    r4, r4, 0x4900
    ctx->gpr[4] = ctx->gpr[4] | (0x4900u << 16);

label_8015784C:
    ctx->pc = 0x8015784Cu;
    // 8015784C: stw     r4, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80157850:
    ctx->pc = 0x80157850u;
    // 80157850: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157854:
    ctx->pc = 0x80157854u;
    // 80157854: stw     r8, 484(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(484);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80157858:
    ctx->pc = 0x80157858u;
    // 80157858: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015785C:
    ctx->pc = 0x8015785Cu;
    // 8015785C: addi    r5, r4, 484
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(484);

label_80157860:
    ctx->pc = 0x80157860u;
    // 80157860: lwz     r4, 484(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(484);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157864:
    ctx->pc = 0x80157864u;
    // 80157864: rlwinm r4, r4, 0, 0, 21
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFC00u;
    }

label_80157868:
    ctx->pc = 0x80157868u;
    // 80157868: or   r3, r4, r3
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[3];
    }

label_8015786C:
    ctx->pc = 0x8015786Cu;
    // 8015786C: stw     r3, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80157870:
    ctx->pc = 0x80157870u;
    // 80157870: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157874:
    ctx->pc = 0x80157874u;
    // 80157874: addi    r4, r3, 484
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(484);

label_80157878:
    ctx->pc = 0x80157878u;
    // 80157878: lwz     r3, 484(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(484);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015787C:
    ctx->pc = 0x8015787Cu;
    // 8015787C: rlwinm r3, r3, 0, 22, 11
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFF003FFu;
    }

label_80157880:
    ctx->pc = 0x80157880u;
    // 80157880: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80157884:
    ctx->pc = 0x80157884u;
    // 80157884: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157888:
    ctx->pc = 0x80157888u;
    // 80157888: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015788C:
    ctx->pc = 0x8015788Cu;
    // 8015788C: lwzu     r0, 484(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(484);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_80157890:
    ctx->pc = 0x80157890u;
    // 80157890: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80157894:
    ctx->pc = 0x80157894u;
    // 80157894: oris    r0, r0, 0x4A00
    ctx->gpr[0] = ctx->gpr[0] | (0x4A00u << 16);

label_80157898:
    ctx->pc = 0x80157898u;
    // 80157898: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015789C:
    ctx->pc = 0x8015789Cu;
    // 8015789C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801578A0:
    ctx->pc = 0x801578A0u;
    ctx->downcount -= 17;
    // 801578A0: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801578A4:
    ctx->pc = 0x801578A4u;
    // 801578A4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801578A8:
    ctx->pc = 0x801578A8u;
    // 801578A8: stw     r0, 488(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(488);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801578AC:
    ctx->pc = 0x801578ACu;
    // 801578AC: rlwinm r0, r3, 1, 16, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0x0000FFFEu;
    }

label_801578B0:
    ctx->pc = 0x801578B0u;
    // 801578B0: srawi r0, r0, 5
    {
        u32 sh = 5u;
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

label_801578B4:
    ctx->pc = 0x801578B4u;
    // 801578B4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801578B8:
    ctx->pc = 0x801578B8u;
    // 801578B8: addi    r4, r3, 488
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(488);

label_801578BC:
    ctx->pc = 0x801578BCu;
    // 801578BC: lwz     r3, 488(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(488);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801578C0:
    ctx->pc = 0x801578C0u;
    // 801578C0: rlwinm r3, r3, 0, 0, 21
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFC00u;
    }

label_801578C4:
    ctx->pc = 0x801578C4u;
    // 801578C4: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801578C8:
    ctx->pc = 0x801578C8u;
    // 801578C8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801578CC:
    ctx->pc = 0x801578CCu;
    // 801578CC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801578D0:
    ctx->pc = 0x801578D0u;
    // 801578D0: lwzu     r0, 488(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(488);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_801578D4:
    ctx->pc = 0x801578D4u;
    // 801578D4: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_801578D8:
    ctx->pc = 0x801578D8u;
    // 801578D8: oris    r0, r0, 0x4D00
    ctx->gpr[0] = ctx->gpr[0] | (0x4D00u << 16);

label_801578DC:
    ctx->pc = 0x801578DCu;
    // 801578DC: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801578E0:
    ctx->pc = 0x801578E0u;
    // 801578E0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801578E4:
    ctx->pc = 0x801578E4u;
    ctx->downcount -= 11;
    // 801578E4: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801578E8:
    ctx->pc = 0x801578E8u;
    // 801578E8: rlwinm r0, r3, 12, 0, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 12u) & 0xFFFFF000u;
    }

label_801578EC:
    ctx->pc = 0x801578ECu;
    // 801578EC: lwzu     r3, 492(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(492);
        ctx->gpr[3] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_801578F0:
    ctx->pc = 0x801578F0u;
    // 801578F0: rlwinm r3, r3, 0, 20, 17
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFCFFFu;
    }

label_801578F4:
    ctx->pc = 0x801578F4u;
    // 801578F4: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801578F8:
    ctx->pc = 0x801578F8u;
    // 801578F8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801578FC:
    ctx->pc = 0x801578FCu;
    // 801578FC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157900:
    ctx->pc = 0x80157900u;
    // 80157900: lwzu     r0, 508(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(508);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_80157904:
    ctx->pc = 0x80157904u;
    // 80157904: rlwinm r0, r0, 0, 20, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFCFFFu;
    }

label_80157908:
    ctx->pc = 0x80157908u;
    // 80157908: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015790C:
    ctx->pc = 0x8015790Cu;
    // 8015790C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157910:
    ctx->pc = 0x80157910u;
    ctx->downcount -= 31;
    // 80157910: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80157914:
    ctx->pc = 0x80157914u;
    // 80157914: rlwinm r4, r3, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000001u;
    }

label_80157918:
    ctx->pc = 0x80157918u;
    // 80157918: addi    r0, r4, -1
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-1);

label_8015791C:
    ctx->pc = 0x8015791Cu;
    // 8015791C: lwz     r4, 492(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(492);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157920:
    ctx->pc = 0x80157920u;
    // 80157920: addi    r6, r5, 492
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(492);

label_80157924:
    ctx->pc = 0x80157924u;
    // 80157924: cntlzw r0, r0
    {
        u32 v = ctx->gpr[0];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[0] = n;
    }

label_80157928:
    ctx->pc = 0x80157928u;
    // 80157928: rlwinm r5, r4, 0, 0, 30
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFFEu;
    }

label_8015792C:
    ctx->pc = 0x8015792Cu;
    // 8015792C: rlwinm r4, r0, 27, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 27u) & 0x000000FFu;
    }

label_80157930:
    ctx->pc = 0x80157930u;
    // 80157930: or   r0, r5, r4
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80157934:
    ctx->pc = 0x80157934u;
    // 80157934: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157938:
    ctx->pc = 0x80157938u;
    // 80157938: rlwinm r3, r3, 0, 30, 30
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000002u;
    }

label_8015793C:
    ctx->pc = 0x8015793Cu;
    // 8015793C: addi    r0, r3, -2
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-2);

label_80157940:
    ctx->pc = 0x80157940u;
    // 80157940: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157944:
    ctx->pc = 0x80157944u;
    // 80157944: cntlzw r0, r0
    {
        u32 v = ctx->gpr[0];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[0] = n;
    }

label_80157948:
    ctx->pc = 0x80157948u;
    // 80157948: rlwinm r6, r0, 28, 23, 30
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[0], 28u) & 0x000001FEu;
    }

label_8015794C:
    ctx->pc = 0x8015794Cu;
    // 8015794C: addi    r5, r3, 492
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(492);

label_80157950:
    ctx->pc = 0x80157950u;
    // 80157950: lwz     r3, 492(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(492);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157954:
    ctx->pc = 0x80157954u;
    // 80157954: rlwinm r0, r3, 0, 31, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFFDu;
    }

label_80157958:
    ctx->pc = 0x80157958u;
    // 80157958: or   r0, r0, r6
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[6];
    }

label_8015795C:
    ctx->pc = 0x8015795Cu;
    // 8015795C: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157960:
    ctx->pc = 0x80157960u;
    // 80157960: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157964:
    ctx->pc = 0x80157964u;
    // 80157964: lwzu     r0, 508(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(508);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_80157968:
    ctx->pc = 0x80157968u;
    // 80157968: rlwinm r0, r0, 0, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFEu;
    }

label_8015796C:
    ctx->pc = 0x8015796Cu;
    // 8015796C: or   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[4];
    }

label_80157970:
    ctx->pc = 0x80157970u;
    // 80157970: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157974:
    ctx->pc = 0x80157974u;
    // 80157974: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157978:
    ctx->pc = 0x80157978u;
    // 80157978: lwzu     r0, 508(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(508);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[3] = ea;
    }

label_8015797C:
    ctx->pc = 0x8015797Cu;
    // 8015797C: rlwinm r0, r0, 0, 31, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFDu;
    }

label_80157980:
    ctx->pc = 0x80157980u;
    // 80157980: or   r0, r0, r6
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[6];
    }

label_80157984:
    ctx->pc = 0x80157984u;
    // 80157984: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157988:
    ctx->pc = 0x80157988u;
    // 80157988: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015798C:
    ctx->pc = 0x8015798Cu;
    ctx->downcount -= 22;
    // 8015798C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80157990:
    ctx->pc = 0x80157990u;
    // 80157990: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157994:
    ctx->pc = 0x80157994u;
    // 80157994: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80157998:
    ctx->pc = 0x80157998u;
    // 80157998: lfs     f0, -10080(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157998u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10080);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8015799C:
    ctx->pc = 0x8015799Cu;
    // 8015799C: fdivs   f1, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8015799Cu)) return;
    ppc_fdivs(ctx, 1, 0, 1);

label_801579A0:
    ctx->pc = 0x801579A0u;
    // 801579A0: bl      0x80162A74
    {
            ctx->lr = 0x801579A4u;
            ctx->pc = 0x80162A74u;
            return;
    }

label_801579A4:
    ctx->pc = 0x801579A4u;
    ctx->downcount -= 68;
    // 801579A4: rlwinm r6, r3, 0, 23, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000001FFu;
    }

label_801579A8:
    ctx->pc = 0x801579A8u;
    // 801579A8: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801579AC:
    ctx->pc = 0x801579ACu;
    // 801579AC: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_801579B0:
    ctx->pc = 0x801579B0u;
    // 801579B0: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_801579B4:
    ctx->pc = 0x801579B4u;
    // 801579B4: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801579B8:
    ctx->pc = 0x801579B8u;
    // 801579B8: oris    r0, r6, 0x4E00
    ctx->gpr[0] = ctx->gpr[6] | (0x4E00u << 16);

label_801579BC:
    ctx->pc = 0x801579BCu;
    // 801579BC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801579C0:
    ctx->pc = 0x801579C0u;
    // 801579C0: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801579C4:
    ctx->pc = 0x801579C4u;
    // 801579C4: subfic  r3, r6, 256
    {
        u64 res = (u64)(u32)(s32)(256) + (u64)(~ctx->gpr[6]) + 1u;
        ctx->gpr[3] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_801579C8:
    ctx->pc = 0x801579C8u;
    // 801579C8: addic   r0, r3, -1
    {
        u64 a = ctx->gpr[3];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_801579CC:
    ctx->pc = 0x801579CCu;
    // 801579CC: sth     r5, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_801579D0:
    ctx->pc = 0x801579D0u;
    // 801579D0: subfe   r0, r0, r3
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801579D4:
    ctx->pc = 0x801579D4u;
    // 801579D4: rlwinm r0, r0, 10, 14, 21
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 10u) & 0x0003FC00u;
    }

label_801579D8:
    ctx->pc = 0x801579D8u;
    // 801579D8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801579DC:
    ctx->pc = 0x801579DCu;
    // 801579DC: cmplwi  r6, 0x0080
    {
        u32 val_a = (u32)(ctx->gpr[6]);
        u32 val_b = (u32)(0x0080u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801579E0:
    ctx->pc = 0x801579E0u;
    // 801579E0: addi    r4, r6, 0
    ctx->gpr[4] = ctx->gpr[6] + (u32)(s32)(0);

label_801579E4:
    ctx->pc = 0x801579E4u;
    // 801579E4: addi    r5, r3, 492
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(492);

label_801579E8:
    ctx->pc = 0x801579E8u;
    // 801579E8: lwz     r3, 492(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(492);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801579EC:
    ctx->pc = 0x801579ECu;
    // 801579EC: rlwinm r3, r3, 0, 22, 20
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFBFFu;
    }

label_801579F0:
    ctx->pc = 0x801579F0u;
    // 801579F0: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801579F4:
    ctx->pc = 0x801579F4u;
    // 801579F4: stw     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801579F8:
    ctx->pc = 0x801579F8u;
    // 801579F8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801579FC:
    ctx->pc = 0x801579FCu;
    // 801579FC: lwz     r0, 484(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(484);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157A00:
    ctx->pc = 0x80157A00u;
    // 80157A00: rlwinm r5, r0, 22, 22, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 22u) & 0x000003FFu;
    }

label_80157A04:
    ctx->pc = 0x80157A04u;
    // 80157A04: rlwinm r0, r0, 30, 14, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 30u) & 0x0003FF00u;
    }

label_80157A08:
    ctx->pc = 0x80157A08u;
    // 80157A08: divwu   r3, r0, r6
    {
        u32 divisor = ctx->gpr[6];
        ctx->gpr[3] = divisor == 0 ? 0u : ctx->gpr[0] / divisor;
    }

label_80157A0C:
    ctx->pc = 0x80157A0Cu;
    // 80157A0C: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_80157A10:
    ctx->pc = 0x80157A10u;
    // 80157A10: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

label_80157A14:
    ctx->pc = 0x80157A14u;
    // 80157A14: bc    4, 1, 0x80157A44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80157A44;
        }
    }

label_80157A18:
    ctx->pc = 0x80157A18u;
    ctx->downcount -= 2;
    // 80157A18: cmplwi  r6, 0x0100
    {
        u32 val_a = (u32)(ctx->gpr[6]);
        u32 val_b = (u32)(0x0100u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80157A1C:
    ctx->pc = 0x80157A1Cu;
    // 80157A1C: bc    4, 0, 0x80157A44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80157A44;
        }
    }

label_80157A20:
    ctx->pc = 0x80157A20u;
    ctx->downcount -= 1;
    // 80157A20: b       0x80157A28
    {
            goto label_80157A28;
    }

label_80157A24:
    loop_80157A24(ctx);
    if (ctx->pc == 0x80157A30u) goto label_80157A30;
    return;
label_80157A28:
    ctx->downcount -= 2;
    // 80157A28: rlwinm. r0, r4, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80157A2C:
    // 80157A2C: bc    12, 2, 0x80157A24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80157A24u;
                return;
            }
            goto label_80157A24;
        }
    }

label_80157A30:
    ctx->pc = 0x80157A30u;
    ctx->downcount -= 47;
    // 80157A30: divwu   r0, r5, r4
    {
        u32 divisor = ctx->gpr[4];
        ctx->gpr[0] = divisor == 0 ? 0u : ctx->gpr[5] / divisor;
    }

label_80157A34:
    ctx->pc = 0x80157A34u;
    // 80157A34: mullw   r0, r0, r4
    {
        s64 product = (s64)(s32)ctx->gpr[0] * (s64)(s32)ctx->gpr[4];
        ctx->gpr[0] = (u32)product;
    }

label_80157A38:
    ctx->pc = 0x80157A38u;
    // 80157A38: subf.   r0, r0, r5
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[5];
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

label_80157A3C:
    ctx->pc = 0x80157A3Cu;
    // 80157A3C: bc    4, 2, 0x80157A44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80157A44;
        }
    }

label_80157A40:
    ctx->pc = 0x80157A40u;
    ctx->downcount -= 1;
    // 80157A40: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

label_80157A44:
    ctx->pc = 0x80157A44u;
    ctx->downcount -= 2;
    // 80157A44: cmplwi  r3, 0x0400
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0400u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80157A48:
    ctx->pc = 0x80157A48u;
    // 80157A48: bc    4, 1, 0x80157A50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80157A50;
        }
    }

label_80157A4C:
    ctx->pc = 0x80157A4Cu;
    ctx->downcount -= 1;
    // 80157A4C: li      r3, 1024
    ctx->gpr[3] = (u32)(s32)(1024);

label_80157A50:
    ctx->pc = 0x80157A50u;
    ctx->downcount -= 5;
    // 80157A50: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157A54:
    ctx->pc = 0x80157A54u;
    // 80157A54: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_80157A58:
    ctx->pc = 0x80157A58u;
    // 80157A58: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80157A5C:
    ctx->pc = 0x80157A5Cu;
    // 80157A5C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157A60:
    ctx->pc = 0x80157A60u;
    ctx->downcount -= 26;
    // 80157A60: rlwinm r0, r4, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x00FFFFFFu;
    }

label_80157A64:
    ctx->pc = 0x80157A64u;
    // 80157A64: lbz     r4, 3(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(3);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80157A68:
    ctx->pc = 0x80157A68u;
    // 80157A68: lbz     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80157A6C:
    ctx->pc = 0x80157A6Cu;
    // 80157A6C: li      r6, 97
    ctx->gpr[6] = (u32)(s32)(97);

label_80157A70:
    ctx->pc = 0x80157A70u;
    // 80157A70: rlwinm r7, r4, 8, 0, 23
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[4], 8u) & 0xFFFFFF00u;
    }

label_80157A74:
    ctx->pc = 0x80157A74u;
    // 80157A74: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157A78:
    ctx->pc = 0x80157A78u;
    // 80157A78: rlwimi r7, r5, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80157A7C:
    ctx->pc = 0x80157A7Cu;
    // 80157A7C: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80157A80:
    ctx->pc = 0x80157A80u;
    // 80157A80: rlwinm r7, r7, 0, 8, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x00FFFFFFu;
    }

label_80157A84:
    ctx->pc = 0x80157A84u;
    // 80157A84: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80157A88:
    ctx->pc = 0x80157A88u;
    // 80157A88: oris    r7, r7, 0x4F00
    ctx->gpr[7] = ctx->gpr[7] | (0x4F00u << 16);

label_80157A8C:
    ctx->pc = 0x80157A8Cu;
    // 80157A8C: stw     r7, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80157A90:
    ctx->pc = 0x80157A90u;
    // 80157A90: oris    r7, r0, 0x5100
    ctx->gpr[7] = ctx->gpr[0] | (0x5100u << 16);

label_80157A94:
    ctx->pc = 0x80157A94u;
    // 80157A94: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80157A98:
    ctx->pc = 0x80157A98u;
    // 80157A98: lbz     r8, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_80157A9C:
    ctx->pc = 0x80157A9Cu;
    // 80157A9C: lbz     r3, 1(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80157AA0:
    ctx->pc = 0x80157AA0u;
    // 80157AA0: rlwinm r3, r3, 8, 0, 23
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 8u) & 0xFFFFFF00u;
    }

label_80157AA4:
    ctx->pc = 0x80157AA4u;
    // 80157AA4: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80157AA8:
    ctx->pc = 0x80157AA8u;
    // 80157AA8: rlwimi r3, r8, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[8], 0u);
        ctx->gpr[3] = (ctx->gpr[3] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80157AAC:
    ctx->pc = 0x80157AACu;
    // 80157AAC: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_80157AB0:
    ctx->pc = 0x80157AB0u;
    // 80157AB0: oris    r3, r3, 0x5000
    ctx->gpr[3] = ctx->gpr[3] | (0x5000u << 16);

label_80157AB4:
    ctx->pc = 0x80157AB4u;
    // 80157AB4: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80157AB8:
    ctx->pc = 0x80157AB8u;
    // 80157AB8: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80157ABC:
    ctx->pc = 0x80157ABCu;
    // 80157ABC: stw     r7, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80157AC0:
    ctx->pc = 0x80157AC0u;
    // 80157AC0: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80157AC4:
    ctx->pc = 0x80157AC4u;
    // 80157AC4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157AC8:
    ctx->pc = 0x80157AC8u;
    ctx->downcount -= 14;
    // 80157AC8: stwu     r1, -80(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-80);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80157ACC:
    ctx->pc = 0x80157ACCu;
    // 80157ACC: rlwinm. r0, r3, 0, 24, 31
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

label_80157AD0:
    ctx->pc = 0x80157AD0u;
    // 80157AD0: stmw     r23, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        for (u32 r = 23; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80157AD4:
    ctx->pc = 0x80157AD4u;
    // 80157AD4: bc    12, 2, 0x80157BFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157BFC;
        }
    }

label_80157AD8:
    ctx->pc = 0x80157AD8u;
    ctx->downcount -= 73;
    // 80157AD8: lbz     r0, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80157ADC:
    ctx->pc = 0x80157ADCu;
    // 80157ADC: lbz     r3, 7(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(7);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80157AE0:
    ctx->pc = 0x80157AE0u;
    // 80157AE0: rlwinm r30, r0, 4, 0, 27
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[0], 4u) & 0xFFFFFFF0u;
    }

label_80157AE4:
    ctx->pc = 0x80157AE4u;
    // 80157AE4: lbz     r8, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_80157AE8:
    ctx->pc = 0x80157AE8u;
    // 80157AE8: lbz     r0, 19(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(19);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80157AEC:
    ctx->pc = 0x80157AECu;
    // 80157AEC: rlwinm r25, r3, 4, 0, 27
    {
        ctx->gpr[25] = dolrecomp_rotl32(ctx->gpr[3], 4u) & 0xFFFFFFF0u;
    }

label_80157AF0:
    ctx->pc = 0x80157AF0u;
    // 80157AF0: lbz     r10, 6(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(6);
        ctx->gpr[10] = mem_read8(ctx, ea);
    }

label_80157AF4:
    ctx->pc = 0x80157AF4u;
    // 80157AF4: rlwimi r30, r8, 0, 28, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[8], 0u);
        ctx->gpr[30] = (ctx->gpr[30] & ~0x0000000Fu) | (rot & 0x0000000Fu);
    }

label_80157AF8:
    ctx->pc = 0x80157AF8u;
    // 80157AF8: lbz     r11, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[11] = mem_read8(ctx, ea);
    }

label_80157AFC:
    ctx->pc = 0x80157AFCu;
    // 80157AFC: lbz     r7, 13(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(13);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80157B00:
    ctx->pc = 0x80157B00u;
    // 80157B00: rlwimi r25, r10, 0, 28, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[10], 0u);
        ctx->gpr[25] = (ctx->gpr[25] & ~0x0000000Fu) | (rot & 0x0000000Fu);
    }

label_80157B04:
    ctx->pc = 0x80157B04u;
    // 80157B04: rlwinm r27, r11, 8, 0, 23
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[11], 8u) & 0xFFFFFF00u;
    }

label_80157B08:
    ctx->pc = 0x80157B08u;
    // 80157B08: lbz     r9, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_80157B0C:
    ctx->pc = 0x80157B0Cu;
    // 80157B0C: lbz     r3, 14(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(14);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80157B10:
    ctx->pc = 0x80157B10u;
    // 80157B10: rlwinm r26, r9, 8, 0, 23
    {
        ctx->gpr[26] = dolrecomp_rotl32(ctx->gpr[9], 8u) & 0xFFFFFF00u;
    }

label_80157B14:
    ctx->pc = 0x80157B14u;
    // 80157B14: lbz     r28, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[28] = mem_read8(ctx, ea);
    }

label_80157B18:
    ctx->pc = 0x80157B18u;
    // 80157B18: rlwimi r27, r30, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[30], 0u);
        ctx->gpr[27] = (ctx->gpr[27] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80157B1C:
    ctx->pc = 0x80157B1Cu;
    // 80157B1C: lbz     r9, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_80157B20:
    ctx->pc = 0x80157B20u;
    // 80157B20: rlwinm r23, r7, 4, 0, 27
    {
        ctx->gpr[23] = dolrecomp_rotl32(ctx->gpr[7], 4u) & 0xFFFFFFF0u;
    }

label_80157B24:
    ctx->pc = 0x80157B24u;
    // 80157B24: lbz     r12, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[12] = mem_read8(ctx, ea);
    }

label_80157B28:
    ctx->pc = 0x80157B28u;
    // 80157B28: lbz     r7, 21(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(21);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80157B2C:
    ctx->pc = 0x80157B2Cu;
    // 80157B2C: rlwinm r24, r3, 8, 0, 23
    {
        ctx->gpr[24] = dolrecomp_rotl32(ctx->gpr[3], 8u) & 0xFFFFFF00u;
    }

label_80157B30:
    ctx->pc = 0x80157B30u;
    // 80157B30: rlwimi r23, r12, 0, 28, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[12], 0u);
        ctx->gpr[23] = (ctx->gpr[23] & ~0x0000000Fu) | (rot & 0x0000000Fu);
    }

label_80157B34:
    ctx->pc = 0x80157B34u;
    // 80157B34: lbz     r29, 18(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(18);
        ctx->gpr[29] = mem_read8(ctx, ea);
    }

label_80157B38:
    ctx->pc = 0x80157B38u;
    // 80157B38: rlwinm r0, r0, 4, 0, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 4u) & 0xFFFFFFF0u;
    }

label_80157B3C:
    ctx->pc = 0x80157B3Cu;
    // 80157B3C: rlwimi r0, r29, 0, 28, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[29], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000000Fu) | (rot & 0x0000000Fu);
    }

label_80157B40:
    ctx->pc = 0x80157B40u;
    // 80157B40: lbz     r8, 20(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(20);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_80157B44:
    ctx->pc = 0x80157B44u;
    // 80157B44: rlwinm r28, r28, 12, 0, 19
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[28], 12u) & 0xFFFFF000u;
    }

label_80157B48:
    ctx->pc = 0x80157B48u;
    // 80157B48: lbz     r31, 9(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(9);
        ctx->gpr[31] = mem_read8(ctx, ea);
    }

label_80157B4C:
    ctx->pc = 0x80157B4Cu;
    // 80157B4C: rlwimi r28, r27, 0, 20, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[27], 0u);
        ctx->gpr[28] = (ctx->gpr[28] & ~0x00000FFFu) | (rot & 0x00000FFFu);
    }

label_80157B50:
    ctx->pc = 0x80157B50u;
    // 80157B50: lbz     r29, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[29] = mem_read8(ctx, ea);
    }

label_80157B54:
    ctx->pc = 0x80157B54u;
    // 80157B54: rlwimi r24, r23, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[23], 0u);
        ctx->gpr[24] = (ctx->gpr[24] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80157B58:
    ctx->pc = 0x80157B58u;
    // 80157B58: lbz     r10, 15(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(15);
        ctx->gpr[10] = mem_read8(ctx, ea);
    }

label_80157B5C:
    ctx->pc = 0x80157B5Cu;
    // 80157B5C: rlwinm r23, r8, 8, 0, 23
    {
        ctx->gpr[23] = dolrecomp_rotl32(ctx->gpr[8], 8u) & 0xFFFFFF00u;
    }

label_80157B60:
    ctx->pc = 0x80157B60u;
    // 80157B60: lbz     r12, 10(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(10);
        ctx->gpr[12] = mem_read8(ctx, ea);
    }

label_80157B64:
    ctx->pc = 0x80157B64u;
    // 80157B64: rlwimi r26, r25, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[25], 0u);
        ctx->gpr[26] = (ctx->gpr[26] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80157B68:
    ctx->pc = 0x80157B68u;
    // 80157B68: lbz     r3, 22(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(22);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80157B6C:
    ctx->pc = 0x80157B6Cu;
    // 80157B6C: rlwinm r25, r10, 12, 0, 19
    {
        ctx->gpr[25] = dolrecomp_rotl32(ctx->gpr[10], 12u) & 0xFFFFF000u;
    }

label_80157B70:
    ctx->pc = 0x80157B70u;
    // 80157B70: lbz     r30, 5(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(5);
        ctx->gpr[30] = mem_read8(ctx, ea);
    }

label_80157B74:
    ctx->pc = 0x80157B74u;
    // 80157B74: rlwimi r23, r0, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 0u);
        ctx->gpr[23] = (ctx->gpr[23] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80157B78:
    ctx->pc = 0x80157B78u;
    // 80157B78: lbz     r0, 23(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(23);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80157B7C:
    ctx->pc = 0x80157B7Cu;
    // 80157B7C: rlwinm r27, r31, 12, 0, 19
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[31], 12u) & 0xFFFFF000u;
    }

label_80157B80:
    ctx->pc = 0x80157B80u;
    // 80157B80: lbz     r11, 11(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(11);
        ctx->gpr[11] = mem_read8(ctx, ea);
    }

label_80157B84:
    ctx->pc = 0x80157B84u;
    // 80157B84: lbz     r8, 17(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(17);
        ctx->gpr[8] = mem_read8(ctx, ea);
    }

label_80157B88:
    ctx->pc = 0x80157B88u;
    // 80157B88: rlwinm r4, r29, 16, 0, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[29], 16u) & 0xFFFF0000u;
    }

label_80157B8C:
    ctx->pc = 0x80157B8Cu;
    // 80157B8C: rlwinm r7, r7, 12, 0, 19
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 12u) & 0xFFFFF000u;
    }

label_80157B90:
    ctx->pc = 0x80157B90u;
    // 80157B90: rlwinm r10, r12, 16, 0, 15
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[12], 16u) & 0xFFFF0000u;
    }

label_80157B94:
    ctx->pc = 0x80157B94u;
    // 80157B94: rlwimi r27, r26, 0, 20, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[26], 0u);
        ctx->gpr[27] = (ctx->gpr[27] & ~0x00000FFFu) | (rot & 0x00000FFFu);
    }

label_80157B98:
    ctx->pc = 0x80157B98u;
    // 80157B98: rlwinm r12, r3, 16, 0, 15
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[3], 16u) & 0xFFFF0000u;
    }

label_80157B9C:
    ctx->pc = 0x80157B9Cu;
    // 80157B9C: rlwimi r7, r23, 0, 20, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[23], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x00000FFFu) | (rot & 0x00000FFFu);
    }

label_80157BA0:
    ctx->pc = 0x80157BA0u;
    // 80157BA0: rlwimi r4, r28, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[28], 0u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_80157BA4:
    ctx->pc = 0x80157BA4u;
    // 80157BA4: rlwinm r3, r30, 20, 0, 11
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[30], 20u) & 0xFFF00000u;
    }

label_80157BA8:
    ctx->pc = 0x80157BA8u;
    // 80157BA8: rlwimi r25, r24, 0, 20, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[24], 0u);
        ctx->gpr[25] = (ctx->gpr[25] & ~0x00000FFFu) | (rot & 0x00000FFFu);
    }

label_80157BAC:
    ctx->pc = 0x80157BACu;
    // 80157BAC: rlwinm r9, r9, 16, 0, 15
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[9], 16u) & 0xFFFF0000u;
    }

label_80157BB0:
    ctx->pc = 0x80157BB0u;
    // 80157BB0: rlwimi r10, r27, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[27], 0u);
        ctx->gpr[10] = (ctx->gpr[10] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_80157BB4:
    ctx->pc = 0x80157BB4u;
    // 80157BB4: rlwimi r3, r4, 0, 12, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[3] = (ctx->gpr[3] & ~0x000FFFFFu) | (rot & 0x000FFFFFu);
    }

label_80157BB8:
    ctx->pc = 0x80157BB8u;
    // 80157BB8: rlwimi r12, r7, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[12] = (ctx->gpr[12] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_80157BBC:
    ctx->pc = 0x80157BBCu;
    // 80157BBC: rlwinm r7, r3, 0, 8, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_80157BC0:
    ctx->pc = 0x80157BC0u;
    // 80157BC0: rlwinm r3, r11, 20, 0, 11
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[11], 20u) & 0xFFF00000u;
    }

label_80157BC4:
    ctx->pc = 0x80157BC4u;
    // 80157BC4: rlwimi r3, r10, 0, 12, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[10], 0u);
        ctx->gpr[3] = (ctx->gpr[3] & ~0x000FFFFFu) | (rot & 0x000FFFFFu);
    }

label_80157BC8:
    ctx->pc = 0x80157BC8u;
    // 80157BC8: rlwinm r4, r3, 0, 8, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_80157BCC:
    ctx->pc = 0x80157BCCu;
    // 80157BCC: rlwinm r3, r8, 20, 0, 11
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[8], 20u) & 0xFFF00000u;
    }

label_80157BD0:
    ctx->pc = 0x80157BD0u;
    // 80157BD0: rlwimi r9, r25, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[25], 0u);
        ctx->gpr[9] = (ctx->gpr[9] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_80157BD4:
    ctx->pc = 0x80157BD4u;
    // 80157BD4: rlwimi r3, r9, 0, 12, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[9], 0u);
        ctx->gpr[3] = (ctx->gpr[3] & ~0x000FFFFFu) | (rot & 0x000FFFFFu);
    }

label_80157BD8:
    ctx->pc = 0x80157BD8u;
    // 80157BD8: rlwinm r0, r0, 20, 0, 11
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 20u) & 0xFFF00000u;
    }

label_80157BDC:
    ctx->pc = 0x80157BDCu;
    // 80157BDC: rlwimi r0, r12, 0, 12, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[12], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x000FFFFFu) | (rot & 0x000FFFFFu);
    }

label_80157BE0:
    ctx->pc = 0x80157BE0u;
    // 80157BE0: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_80157BE4:
    ctx->pc = 0x80157BE4u;
    // 80157BE4: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80157BE8:
    ctx->pc = 0x80157BE8u;
    // 80157BE8: oris    r8, r7, 0x0100
    ctx->gpr[8] = ctx->gpr[7] | (0x0100u << 16);

label_80157BEC:
    ctx->pc = 0x80157BECu;
    // 80157BEC: oris    r7, r4, 0x0200
    ctx->gpr[7] = ctx->gpr[4] | (0x0200u << 16);

label_80157BF0:
    ctx->pc = 0x80157BF0u;
    // 80157BF0: oris    r9, r3, 0x0300
    ctx->gpr[9] = ctx->gpr[3] | (0x0300u << 16);

label_80157BF4:
    ctx->pc = 0x80157BF4u;
    // 80157BF4: oris    r10, r0, 0x0400
    ctx->gpr[10] = ctx->gpr[0] | (0x0400u << 16);

label_80157BF8:
    ctx->pc = 0x80157BF8u;
    // 80157BF8: b       0x80157C1C
    {
            goto label_80157C1C;
    }

label_80157BFC:
    ctx->pc = 0x80157BFCu;
    ctx->downcount -= 8;
    // 80157BFC: lis     r8, 358
    ctx->gpr[8] = ((u32)(s32)(358) << 16);

label_80157C00:
    ctx->pc = 0x80157C00u;
    // 80157C00: lis     r7, 614
    ctx->gpr[7] = ((u32)(s32)(614) << 16);

label_80157C04:
    ctx->pc = 0x80157C04u;
    // 80157C04: lis     r4, 870
    ctx->gpr[4] = ((u32)(s32)(870) << 16);

label_80157C08:
    ctx->pc = 0x80157C08u;
    // 80157C08: lis     r3, 1126
    ctx->gpr[3] = ((u32)(s32)(1126) << 16);

label_80157C0C:
    ctx->pc = 0x80157C0Cu;
    // 80157C0C: addi    r8, r8, 26214
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(26214);

label_80157C10:
    ctx->pc = 0x80157C10u;
    // 80157C10: addi    r7, r7, 26214
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(26214);

label_80157C14:
    ctx->pc = 0x80157C14u;
    // 80157C14: addi    r9, r4, 26214
    ctx->gpr[9] = ctx->gpr[4] + (u32)(s32)(26214);

label_80157C18:
    ctx->pc = 0x80157C18u;
    // 80157C18: addi    r10, r3, 26214
    ctx->gpr[10] = ctx->gpr[3] + (u32)(s32)(26214);

label_80157C1C:
    ctx->pc = 0x80157C1Cu;
    ctx->downcount -= 12;
    // 80157C1C: li      r4, 97
    ctx->gpr[4] = (u32)(s32)(97);

label_80157C20:
    ctx->pc = 0x80157C20u;
    // 80157C20: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80157C24:
    ctx->pc = 0x80157C24u;
    // 80157C24: stb     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80157C28:
    ctx->pc = 0x80157C28u;
    // 80157C28: rlwinm. r0, r5, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x000000FFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80157C2C:
    ctx->pc = 0x80157C2Cu;
    // 80157C2C: stw     r8, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80157C30:
    ctx->pc = 0x80157C30u;
    // 80157C30: stb     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80157C34:
    ctx->pc = 0x80157C34u;
    // 80157C34: stw     r7, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80157C38:
    ctx->pc = 0x80157C38u;
    // 80157C38: stb     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80157C3C:
    ctx->pc = 0x80157C3Cu;
    // 80157C3C: stw     r9, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80157C40:
    ctx->pc = 0x80157C40u;
    // 80157C40: stb     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80157C44:
    ctx->pc = 0x80157C44u;
    // 80157C44: stw     r10, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80157C48:
    ctx->pc = 0x80157C48u;
    // 80157C48: bc    12, 2, 0x80157CB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157CB0;
        }
    }

label_80157C4C:
    ctx->pc = 0x80157C4Cu;
    ctx->downcount -= 25;
    // 80157C4C: lbz     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80157C50:
    ctx->pc = 0x80157C50u;
    // 80157C50: lbz     r3, 1(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(1);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80157C54:
    ctx->pc = 0x80157C54u;
    // 80157C54: oris    r5, r0, 0x5300
    ctx->gpr[5] = ctx->gpr[0] | (0x5300u << 16);

label_80157C58:
    ctx->pc = 0x80157C58u;
    // 80157C58: lbz     r0, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80157C5C:
    ctx->pc = 0x80157C5Cu;
    // 80157C5C: lbz     r4, 2(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(2);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80157C60:
    ctx->pc = 0x80157C60u;
    // 80157C60: rlwinm r7, r5, 0, 26, 19
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFF03Fu;
    }

label_80157C64:
    ctx->pc = 0x80157C64u;
    // 80157C64: rlwinm r5, r3, 6, 0, 25
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[3], 6u) & 0xFFFFFFC0u;
    }

label_80157C68:
    ctx->pc = 0x80157C68u;
    // 80157C68: lbz     r3, 5(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(5);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80157C6C:
    ctx->pc = 0x80157C6Cu;
    // 80157C6C: or   r7, r7, r5
    {
        ctx->gpr[7] = ctx->gpr[7] | ctx->gpr[5];
    }

label_80157C70:
    ctx->pc = 0x80157C70u;
    // 80157C70: oris    r8, r0, 0x5400
    ctx->gpr[8] = ctx->gpr[0] | (0x5400u << 16);

label_80157C74:
    ctx->pc = 0x80157C74u;
    // 80157C74: lbz     r5, 3(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(3);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80157C78:
    ctx->pc = 0x80157C78u;
    // 80157C78: lbz     r0, 6(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(6);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80157C7C:
    ctx->pc = 0x80157C7Cu;
    // 80157C7C: rlwinm r6, r7, 0, 20, 13
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFC0FFFu;
    }

label_80157C80:
    ctx->pc = 0x80157C80u;
    // 80157C80: rlwinm r4, r4, 12, 0, 19
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 12u) & 0xFFFFF000u;
    }

label_80157C84:
    ctx->pc = 0x80157C84u;
    // 80157C84: or   r6, r6, r4
    {
        ctx->gpr[6] = ctx->gpr[6] | ctx->gpr[4];
    }

label_80157C88:
    ctx->pc = 0x80157C88u;
    // 80157C88: rlwinm r4, r8, 0, 26, 19
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0xFFFFF03Fu;
    }

label_80157C8C:
    ctx->pc = 0x80157C8Cu;
    // 80157C8C: rlwinm r3, r3, 6, 0, 25
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 6u) & 0xFFFFFFC0u;
    }

label_80157C90:
    ctx->pc = 0x80157C90u;
    // 80157C90: or   r3, r4, r3
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[3];
    }

label_80157C94:
    ctx->pc = 0x80157C94u;
    // 80157C94: rlwinm r6, r6, 0, 14, 7
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFF03FFFFu;
    }

label_80157C98:
    ctx->pc = 0x80157C98u;
    // 80157C98: rlwinm r4, r5, 18, 0, 13
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 18u) & 0xFFFC0000u;
    }

label_80157C9C:
    ctx->pc = 0x80157C9Cu;
    // 80157C9C: rlwinm r3, r3, 0, 20, 13
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFC0FFFu;
    }

label_80157CA0:
    ctx->pc = 0x80157CA0u;
    // 80157CA0: rlwinm r0, r0, 12, 0, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 12u) & 0xFFFFF000u;
    }

label_80157CA4:
    ctx->pc = 0x80157CA4u;
    // 80157CA4: or   r6, r6, r4
    {
        ctx->gpr[6] = ctx->gpr[6] | ctx->gpr[4];
    }

label_80157CA8:
    ctx->pc = 0x80157CA8u;
    // 80157CA8: or   r7, r3, r0
    {
        ctx->gpr[7] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80157CAC:
    ctx->pc = 0x80157CACu;
    // 80157CAC: b       0x80157CC0
    {
            goto label_80157CC0;
    }

label_80157CB0:
    ctx->pc = 0x80157CB0u;
    ctx->downcount -= 4;
    // 80157CB0: lis     r4, 21337
    ctx->gpr[4] = ((u32)(s32)(21337) << 16);

label_80157CB4:
    ctx->pc = 0x80157CB4u;
    // 80157CB4: lis     r3, 21504
    ctx->gpr[3] = ((u32)(s32)(21504) << 16);

label_80157CB8:
    ctx->pc = 0x80157CB8u;
    // 80157CB8: addi    r6, r4, 20480
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(20480);

label_80157CBC:
    ctx->pc = 0x80157CBCu;
    // 80157CBC: addi    r7, r3, 21
    ctx->gpr[7] = ctx->gpr[3] + (u32)(s32)(21);

label_80157CC0:
    ctx->pc = 0x80157CC0u;
    ctx->downcount -= 22;
    // 80157CC0: li      r5, 97
    ctx->gpr[5] = (u32)(s32)(97);

label_80157CC4:
    ctx->pc = 0x80157CC4u;
    // 80157CC4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157CC8:
    ctx->pc = 0x80157CC8u;
    // 80157CC8: lis     r4, -13311
    ctx->gpr[4] = ((u32)(s32)(-13311) << 16);

label_80157CCC:
    ctx->pc = 0x80157CCCu;
    // 80157CCC: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80157CD0:
    ctx->pc = 0x80157CD0u;
    // 80157CD0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80157CD4:
    ctx->pc = 0x80157CD4u;
    // 80157CD4: stw     r6, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80157CD8:
    ctx->pc = 0x80157CD8u;
    // 80157CD8: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80157CDC:
    ctx->pc = 0x80157CDCu;
    // 80157CDC: stw     r7, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80157CE0:
    ctx->pc = 0x80157CE0u;
    // 80157CE0: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80157CE4:
    ctx->pc = 0x80157CE4u;
    // 80157CE4: lmw     r23, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        for (u32 r = 23; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80157CE8:
    ctx->pc = 0x80157CE8u;
    // 80157CE8: addi    r1, r1, 80
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(80);

label_80157CEC:
    ctx->pc = 0x80157CECu;
    // 80157CEC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157CF0:
    ctx->pc = 0x80157CF0u;
    ctx->downcount -= 7;
    // 80157CF0: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157CF4:
    ctx->pc = 0x80157CF4u;
    // 80157CF4: rlwinm r0, r3, 7, 0, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 7u) & 0xFFFFFF80u;
    }

label_80157CF8:
    ctx->pc = 0x80157CF8u;
    // 80157CF8: lwzu     r3, 492(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(492);
        ctx->gpr[3] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_80157CFC:
    ctx->pc = 0x80157CFCu;
    // 80157CFC: rlwinm r3, r3, 0, 25, 22
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFE7Fu;
    }

label_80157D00:
    ctx->pc = 0x80157D00u;
    // 80157D00: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80157D04:
    ctx->pc = 0x80157D04u;
    // 80157D04: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157D08:
    ctx->pc = 0x80157D08u;
    // 80157D08: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157D0C:
    ctx->pc = 0x80157D0Cu;
    ctx->downcount -= 2;
    // 80157D0C: rlwinm. r0, r4, 0, 24, 31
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

label_80157D10:
    ctx->pc = 0x80157D10u;
    // 80157D10: bc    12, 2, 0x80157D4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157D4C;
        }
    }

label_80157D14:
    ctx->pc = 0x80157D14u;
    ctx->downcount -= 14;
    // 80157D14: lwz     r7, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80157D18:
    ctx->pc = 0x80157D18u;
    // 80157D18: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80157D1C:
    ctx->pc = 0x80157D1Cu;
    // 80157D1C: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80157D20:
    ctx->pc = 0x80157D20u;
    // 80157D20: lwz     r6, 472(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(472);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80157D24:
    ctx->pc = 0x80157D24u;
    // 80157D24: rlwinm r6, r6, 0, 0, 30
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFFFEu;
    }

label_80157D28:
    ctx->pc = 0x80157D28u;
    // 80157D28: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80157D2C:
    ctx->pc = 0x80157D2Cu;
    // 80157D2C: ori     r6, r6, 0x0001
    ctx->gpr[6] = ctx->gpr[6] | 0x0001u;

label_80157D30:
    ctx->pc = 0x80157D30u;
    // 80157D30: rlwinm r6, r6, 0, 31, 27
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFFF1u;
    }

label_80157D34:
    ctx->pc = 0x80157D34u;
    // 80157D34: ori     r6, r6, 0x000E
    ctx->gpr[6] = ctx->gpr[6] | 0x000Eu;

label_80157D38:
    ctx->pc = 0x80157D38u;
    // 80157D38: stw     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80157D3C:
    ctx->pc = 0x80157D3Cu;
    // 80157D3C: lwz     r6, 464(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(464);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80157D40:
    ctx->pc = 0x80157D40u;
    // 80157D40: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80157D44:
    ctx->pc = 0x80157D44u;
    // 80157D44: rlwinm r0, r6, 0, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFFFCu;
    }

label_80157D48:
    ctx->pc = 0x80157D48u;
    // 80157D48: stw     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157D4C:
    ctx->pc = 0x80157D4Cu;
    ctx->downcount -= 3;
    // 80157D4C: rlwinm. r0, r4, 0, 24, 31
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

label_80157D50:
    ctx->pc = 0x80157D50u;
    // 80157D50: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80157D54:
    ctx->pc = 0x80157D54u;
    // 80157D54: bc    4, 2, 0x80157D6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80157D6C;
        }
    }

label_80157D58:
    ctx->pc = 0x80157D58u;
    ctx->downcount -= 5;
    // 80157D58: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80157D5C:
    ctx->pc = 0x80157D5Cu;
    // 80157D5C: lwz     r5, 476(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(476);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80157D60:
    ctx->pc = 0x80157D60u;
    // 80157D60: rlwinm r5, r5, 0, 29, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x00000007u;
    }

label_80157D64:
    ctx->pc = 0x80157D64u;
    // 80157D64: cmplwi  r5, 0x0003
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x0003u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80157D68:
    ctx->pc = 0x80157D68u;
    // 80157D68: bc    4, 2, 0x80157D98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80157D98;
        }
    }

label_80157D6C:
    ctx->pc = 0x80157D6Cu;
    ctx->downcount -= 5;
    // 80157D6C: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80157D70:
    ctx->pc = 0x80157D70u;
    // 80157D70: lwz     r7, 476(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(476);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80157D74:
    ctx->pc = 0x80157D74u;
    // 80157D74: rlwinm r5, r7, 26, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[7], 26u) & 0x00000001u;
    }

label_80157D78:
    ctx->pc = 0x80157D78u;
    // 80157D78: cmplwi  r5, 0x0001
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

label_80157D7C:
    ctx->pc = 0x80157D7Cu;
    // 80157D7C: bc    4, 2, 0x80157D98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80157D98;
        }
    }

label_80157D80:
    ctx->pc = 0x80157D80u;
    ctx->downcount -= 6;
    // 80157D80: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80157D84:
    ctx->pc = 0x80157D84u;
    // 80157D84: lis     r6, -13311
    ctx->gpr[6] = ((u32)(s32)(-13311) << 16);

label_80157D88:
    ctx->pc = 0x80157D88u;
    // 80157D88: stb     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80157D8C:
    ctx->pc = 0x80157D8Cu;
    // 80157D8C: rlwinm r5, r7, 0, 26, 24
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFFFFBFu;
    }

label_80157D90:
    ctx->pc = 0x80157D90u;
    // 80157D90: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80157D94:
    ctx->pc = 0x80157D94u;
    // 80157D94: stw     r5, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80157D98:
    ctx->pc = 0x80157D98u;
    ctx->downcount -= 39;
    // 80157D98: li      r9, 97
    ctx->gpr[9] = (u32)(s32)(97);

label_80157D9C:
    ctx->pc = 0x80157D9Cu;
    // 80157D9C: lwz     r7, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80157DA0:
    ctx->pc = 0x80157DA0u;
    // 80157DA0: lis     r8, -13311
    ctx->gpr[8] = ((u32)(s32)(-13311) << 16);

label_80157DA4:
    ctx->pc = 0x80157DA4u;
    // 80157DA4: stb     r9, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_80157DA8:
    ctx->pc = 0x80157DA8u;
    // 80157DA8: rlwinm r3, r3, 27, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 27u) & 0x00FFFFFFu;
    }

label_80157DAC:
    ctx->pc = 0x80157DACu;
    // 80157DAC: oris    r10, r3, 0x4B00
    ctx->gpr[10] = ctx->gpr[3] | (0x4B00u << 16);

label_80157DB0:
    ctx->pc = 0x80157DB0u;
    // 80157DB0: lwz     r6, 480(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(480);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80157DB4:
    ctx->pc = 0x80157DB4u;
    // 80157DB4: rlwinm. r5, r4, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x000000FFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[5];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80157DB8:
    ctx->pc = 0x80157DB8u;
    // 80157DB8: rlwinm r3, r4, 11, 13, 20
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[4], 11u) & 0x0007F800u;
    }

label_80157DBC:
    ctx->pc = 0x80157DBCu;
    // 80157DBC: stw     r6, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80157DC0:
    ctx->pc = 0x80157DC0u;
    // 80157DC0: stb     r9, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_80157DC4:
    ctx->pc = 0x80157DC4u;
    // 80157DC4: lwz     r4, 484(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(484);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157DC8:
    ctx->pc = 0x80157DC8u;
    // 80157DC8: stw     r4, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80157DCC:
    ctx->pc = 0x80157DCCu;
    // 80157DCC: stb     r9, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_80157DD0:
    ctx->pc = 0x80157DD0u;
    // 80157DD0: lwz     r4, 488(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(488);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157DD4:
    ctx->pc = 0x80157DD4u;
    // 80157DD4: stw     r4, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80157DD8:
    ctx->pc = 0x80157DD8u;
    // 80157DD8: stb     r9, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_80157DDC:
    ctx->pc = 0x80157DDCu;
    // 80157DDC: stw     r10, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80157DE0:
    ctx->pc = 0x80157DE0u;
    // 80157DE0: lwz     r4, 492(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(492);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157DE4:
    ctx->pc = 0x80157DE4u;
    // 80157DE4: rlwinm r4, r4, 0, 21, 19
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFF7FFu;
    }

label_80157DE8:
    ctx->pc = 0x80157DE8u;
    // 80157DE8: or   r3, r4, r3
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[3];
    }

label_80157DEC:
    ctx->pc = 0x80157DECu;
    // 80157DEC: stw     r3, 492(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(492);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80157DF0:
    ctx->pc = 0x80157DF0u;
    // 80157DF0: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157DF4:
    ctx->pc = 0x80157DF4u;
    // 80157DF4: addi    r4, r3, 492
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(492);

label_80157DF8:
    ctx->pc = 0x80157DF8u;
    // 80157DF8: lwz     r3, 492(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(492);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157DFC:
    ctx->pc = 0x80157DFCu;
    // 80157DFC: rlwinm r3, r3, 0, 18, 16
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFBFFFu;
    }

label_80157E00:
    ctx->pc = 0x80157E00u;
    // 80157E00: ori     r3, r3, 0x4000
    ctx->gpr[3] = ctx->gpr[3] | 0x4000u;

label_80157E04:
    ctx->pc = 0x80157E04u;
    // 80157E04: stw     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80157E08:
    ctx->pc = 0x80157E08u;
    // 80157E08: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157E0C:
    ctx->pc = 0x80157E0Cu;
    // 80157E0C: addi    r4, r3, 492
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(492);

label_80157E10:
    ctx->pc = 0x80157E10u;
    // 80157E10: lwz     r3, 492(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(492);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157E14:
    ctx->pc = 0x80157E14u;
    // 80157E14: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_80157E18:
    ctx->pc = 0x80157E18u;
    // 80157E18: oris    r3, r3, 0x5200
    ctx->gpr[3] = ctx->gpr[3] | (0x5200u << 16);

label_80157E1C:
    ctx->pc = 0x80157E1Cu;
    // 80157E1C: stw     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80157E20:
    ctx->pc = 0x80157E20u;
    // 80157E20: stb     r9, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_80157E24:
    ctx->pc = 0x80157E24u;
    // 80157E24: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80157E28:
    ctx->pc = 0x80157E28u;
    // 80157E28: lwz     r3, 492(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(492);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157E2C:
    ctx->pc = 0x80157E2Cu;
    // 80157E2C: stw     r3, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80157E30:
    ctx->pc = 0x80157E30u;
    // 80157E30: bc    12, 2, 0x80157E4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157E4C;
        }
    }

label_80157E34:
    ctx->pc = 0x80157E34u;
    ctx->downcount -= 6;
    // 80157E34: stb     r9, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_80157E38:
    ctx->pc = 0x80157E38u;
    // 80157E38: lwz     r3, 472(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(472);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157E3C:
    ctx->pc = 0x80157E3Cu;
    // 80157E3C: stw     r3, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80157E40:
    ctx->pc = 0x80157E40u;
    // 80157E40: stb     r9, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_80157E44:
    ctx->pc = 0x80157E44u;
    // 80157E44: lwz     r3, 464(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(464);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157E48:
    ctx->pc = 0x80157E48u;
    // 80157E48: stw     r3, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80157E4C:
    ctx->pc = 0x80157E4Cu;
    ctx->downcount -= 2;
    // 80157E4C: rlwinm. r0, r0, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000FFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80157E50:
    ctx->pc = 0x80157E50u;
    // 80157E50: bc    12, 2, 0x80157E6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157E6C;
        }
    }

label_80157E54:
    ctx->pc = 0x80157E54u;
    ctx->downcount -= 6;
    // 80157E54: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80157E58:
    ctx->pc = 0x80157E58u;
    // 80157E58: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157E5C:
    ctx->pc = 0x80157E5Cu;
    // 80157E5C: lis     r4, -13311
    ctx->gpr[4] = ((u32)(s32)(-13311) << 16);

label_80157E60:
    ctx->pc = 0x80157E60u;
    // 80157E60: stb     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80157E64:
    ctx->pc = 0x80157E64u;
    // 80157E64: lwz     r0, 476(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(476);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157E68:
    ctx->pc = 0x80157E68u;
    // 80157E68: stw     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157E6C:
    ctx->pc = 0x80157E6Cu;
    ctx->downcount -= 4;
    // 80157E6C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157E70:
    ctx->pc = 0x80157E70u;
    // 80157E70: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80157E74:
    ctx->pc = 0x80157E74u;
    // 80157E74: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80157E78:
    ctx->pc = 0x80157E78u;
    // 80157E78: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157E7C:
    ctx->pc = 0x80157E7Cu;
    ctx->downcount -= 14;
    // 80157E7C: li      r6, 97
    ctx->gpr[6] = (u32)(s32)(97);

label_80157E80:
    ctx->pc = 0x80157E80u;
    // 80157E80: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80157E84:
    ctx->pc = 0x80157E84u;
    // 80157E84: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80157E88:
    ctx->pc = 0x80157E88u;
    // 80157E88: lis     r4, 21760
    ctx->gpr[4] = ((u32)(s32)(21760) << 16);

label_80157E8C:
    ctx->pc = 0x80157E8Cu;
    // 80157E8C: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80157E90:
    ctx->pc = 0x80157E90u;
    // 80157E90: addi    r0, r4, 1023
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(1023);

label_80157E94:
    ctx->pc = 0x80157E94u;
    // 80157E94: stw     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157E98:
    ctx->pc = 0x80157E98u;
    // 80157E98: lis     r4, 22016
    ctx->gpr[4] = ((u32)(s32)(22016) << 16);

label_80157E9C:
    ctx->pc = 0x80157E9Cu;
    // 80157E9C: addi    r4, r4, 1023
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1023);

label_80157EA0:
    ctx->pc = 0x80157EA0u;
    // 80157EA0: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80157EA4:
    ctx->pc = 0x80157EA4u;
    // 80157EA4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80157EA8:
    ctx->pc = 0x80157EA8u;
    // 80157EA8: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80157EAC:
    ctx->pc = 0x80157EACu;
    // 80157EAC: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80157EB0:
    ctx->pc = 0x80157EB0u;
    // 80157EB0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157EB4:
    ctx->pc = 0x80157EB4u;
    ctx->downcount -= 7;
    // 80157EB4: stfs     f1, 16(r3)
    if (!ppc_fp_available_inline(ctx, 0x80157EB4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80157EB8:
    ctx->pc = 0x80157EB8u;
    // 80157EB8: stfs     f2, 20(r3)
    if (!ppc_fp_available_inline(ctx, 0x80157EB8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_80157EBC:
    ctx->pc = 0x80157EBCu;
    // 80157EBC: stfs     f3, 24(r3)
    if (!ppc_fp_available_inline(ctx, 0x80157EBCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_80157EC0:
    ctx->pc = 0x80157EC0u;
    // 80157EC0: stfs     f4, 28(r3)
    if (!ppc_fp_available_inline(ctx, 0x80157EC0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_80157EC4:
    ctx->pc = 0x80157EC4u;
    // 80157EC4: stfs     f5, 32(r3)
    if (!ppc_fp_available_inline(ctx, 0x80157EC4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[5]));
    }

label_80157EC8:
    ctx->pc = 0x80157EC8u;
    // 80157EC8: stfs     f6, 36(r3)
    if (!ppc_fp_available_inline(ctx, 0x80157EC8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[6]));
    }

label_80157ECC:
    ctx->pc = 0x80157ECCu;
    // 80157ECC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80157ED0:
    ctx->pc = 0x80157ED0u;
    ctx->downcount -= 11;
    // 80157ED0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80157ED4:
    ctx->pc = 0x80157ED4u;
    // 80157ED4: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80157ED8:
    ctx->pc = 0x80157ED8u;
    // 80157ED8: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80157EDC:
    ctx->pc = 0x80157EDCu;
    // 80157EDC: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80157EE0:
    ctx->pc = 0x80157EE0u;
    // 80157EE0: addi    r31, r4, 0
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(0);

label_80157EE4:
    ctx->pc = 0x80157EE4u;
    // 80157EE4: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80157EE8:
    ctx->pc = 0x80157EE8u;
    // 80157EE8: addi    r30, r3, 0
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(0);

label_80157EEC:
    ctx->pc = 0x80157EECu;
    // 80157EEC: lfs     f0, -10072(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157EECu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10072);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80157EF0:
    ctx->pc = 0x80157EF0u;
    // 80157EF0: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80157EF0u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_80157EF4:
    ctx->pc = 0x80157EF4u;
    // 80157EF4: cror    2, 0, 2
    {
        u32 a = (ctx->cr >> (31u - 0u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80157EF8:
    ctx->pc = 0x80157EF8u;
    // 80157EF8: bc    12, 2, 0x80157F08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80157F08;
        }
    }

label_80157EFC:
    ctx->pc = 0x80157EFCu;
    ctx->downcount -= 3;
    // 80157EFC: lfs     f0, -10068(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157EFCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10068);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80157F00:
    ctx->pc = 0x80157F00u;
    // 80157F00: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80157F00u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_80157F04:
    ctx->pc = 0x80157F04u;
    // 80157F04: bc    4, 1, 0x80157F0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80157F0C;
        }
    }

label_80157F08:
    ctx->pc = 0x80157F08u;
    ctx->downcount -= 1;
    // 80157F08: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_80157F0C:
    ctx->pc = 0x80157F0Cu;
    ctx->downcount -= 21;
    // 80157F0C: lfs     f2, -10064(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F0Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10064);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80157F10:
    ctx->pc = 0x80157F10u;
    // 80157F10: lfs     f0, -10060(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F10u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10060);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80157F14:
    ctx->pc = 0x80157F14u;
    // 80157F14: fmuls   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80157F14u)) return;
    ppc_fmuls(ctx, 1, 2, 1);

label_80157F18:
    ctx->pc = 0x80157F18u;
    // 80157F18: fdivs   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80157F18u)) return;
    ppc_fdivs(ctx, 1, 1, 0);

label_80157F1C:
    ctx->pc = 0x80157F1Cu;
    // 80157F1C: bl      0x8016DB00
    {
            ctx->lr = 0x80157F20u;
            ctx->pc = 0x8016DB00u;
            return;
    }

label_80157F20:
    ctx->pc = 0x80157F20u;
    ctx->downcount -= 2;
    // 80157F20: cmplwi  r31, 0x0006
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(0x0006u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80157F24:
    ctx->pc = 0x80157F24u;
    // 80157F24: bc    12, 1, 0x80158020
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158020;
        }
    }

label_80157F28:
    ctx->pc = 0x80157F28u;
    ctx->downcount -= 7;
    // 80157F28: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_80157F2C:
    ctx->pc = 0x80157F2Cu;
    // 80157F2C: addi    r3, r3, 10192
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(10192);

label_80157F30:
    ctx->pc = 0x80157F30u;
    // 80157F30: rlwinm r0, r31, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 2u) & 0xFFFFFFFCu;
    }

label_80157F34:
    ctx->pc = 0x80157F34u;
    // 80157F34: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80157F38:
    ctx->pc = 0x80157F38u;
    // 80157F38: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80157F3C:
    ctx->pc = 0x80157F3Cu;
    // 80157F3C: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80157F40:
    ctx->pc = 0x80157F40u;
    ctx->downcount -= 5;
    // 80157F40: lfs     f0, -10056(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F40u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10056);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80157F44:
    ctx->pc = 0x80157F44u;
    // 80157F44: lfs     f2, -10052(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F44u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10052);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80157F48:
    ctx->pc = 0x80157F48u;
    // 80157F48: fmuls   f5, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80157F48u)) return;
    ppc_fmuls(ctx, 5, 0, 1);

label_80157F4C:
    ctx->pc = 0x80157F4Cu;
    // 80157F4C: lfs     f3, -10072(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F4Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10072);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80157F50:
    ctx->pc = 0x80157F50u;
    // 80157F50: b       0x8015802C
    {
            goto label_8015802C;
    }

label_80157F54:
    ctx->pc = 0x80157F54u;
    ctx->downcount -= 39;
    // 80157F54: lfs     f0, -10048(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F54u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10048);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80157F58:
    ctx->pc = 0x80157F58u;
    // 80157F58: fneg    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80157F58u)) return;
    ctx->fpr[2] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[1]) ^ 0x8000000000000000ull);

label_80157F5C:
    ctx->pc = 0x80157F5Cu;
    // 80157F5C: lfs     f3, -10072(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F5Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10072);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80157F60:
    ctx->pc = 0x80157F60u;
    // 80157F60: fsubs   f1, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80157F60u)) return;
    ppc_fsubs(ctx, 1, 0, 1);

label_80157F64:
    ctx->pc = 0x80157F64u;
    // 80157F64: fdivs   f5, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80157F64u)) return;
    ppc_fdivs(ctx, 5, 2, 1);

label_80157F68:
    ctx->pc = 0x80157F68u;
    // 80157F68: fdivs   f2, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80157F68u)) return;
    ppc_fdivs(ctx, 2, 0, 1);

label_80157F6C:
    ctx->pc = 0x80157F6Cu;
    // 80157F6C: b       0x8015802C
    {
            goto label_8015802C;
    }

label_80157F70:
    ctx->pc = 0x80157F70u;
    ctx->downcount -= 39;
    // 80157F70: lfs     f0, -10048(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F70u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10048);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80157F74:
    ctx->pc = 0x80157F74u;
    // 80157F74: fneg    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80157F74u)) return;
    ctx->fpr[2] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[1]) ^ 0x8000000000000000ull);

label_80157F78:
    ctx->pc = 0x80157F78u;
    // 80157F78: lfs     f5, -10072(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F78u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10072);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_80157F7C:
    ctx->pc = 0x80157F7Cu;
    // 80157F7C: fsubs   f1, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80157F7Cu)) return;
    ppc_fsubs(ctx, 1, 0, 1);

label_80157F80:
    ctx->pc = 0x80157F80u;
    // 80157F80: fdivs   f2, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80157F80u)) return;
    ppc_fdivs(ctx, 2, 2, 1);

label_80157F84:
    ctx->pc = 0x80157F84u;
    // 80157F84: fdivs   f3, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80157F84u)) return;
    ppc_fdivs(ctx, 3, 0, 1);

label_80157F88:
    ctx->pc = 0x80157F88u;
    // 80157F88: b       0x8015802C
    {
            goto label_8015802C;
    }

label_80157F8C:
    ctx->pc = 0x80157F8Cu;
    ctx->downcount -= 59;
    // 80157F8C: lfs     f0, -10048(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F8Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10048);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80157F90:
    ctx->pc = 0x80157F90u;
    // 80157F90: lfs     f3, -10044(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F90u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10044);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80157F94:
    ctx->pc = 0x80157F94u;
    // 80157F94: fsubs   f4, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80157F94u)) return;
    ppc_fsubs(ctx, 4, 0, 1);

label_80157F98:
    ctx->pc = 0x80157F98u;
    // 80157F98: lfs     f0, -10040(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157F98u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10040);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80157F9C:
    ctx->pc = 0x80157F9Cu;
    // 80157F9C: fsubs   f2, f1, f3
    if (!ppc_fp_available_inline(ctx, 0x80157F9Cu)) return;
    ppc_fsubs(ctx, 2, 1, 3);

label_80157FA0:
    ctx->pc = 0x80157FA0u;
    // 80157FA0: fmuls   f4, f4, f4
    if (!ppc_fp_available_inline(ctx, 0x80157FA0u)) return;
    ppc_fmuls(ctx, 4, 4, 4);

label_80157FA4:
    ctx->pc = 0x80157FA4u;
    // 80157FA4: fmuls   f1, f1, f2
    if (!ppc_fp_available_inline(ctx, 0x80157FA4u)) return;
    ppc_fmuls(ctx, 1, 1, 2);

label_80157FA8:
    ctx->pc = 0x80157FA8u;
    // 80157FA8: fdivs   f2, f3, f4
    if (!ppc_fp_available_inline(ctx, 0x80157FA8u)) return;
    ppc_fdivs(ctx, 2, 3, 4);

label_80157FAC:
    ctx->pc = 0x80157FACu;
    // 80157FAC: fdivs   f5, f1, f4
    if (!ppc_fp_available_inline(ctx, 0x80157FACu)) return;
    ppc_fdivs(ctx, 5, 1, 4);

label_80157FB0:
    ctx->pc = 0x80157FB0u;
    // 80157FB0: fdivs   f3, f0, f4
    if (!ppc_fp_available_inline(ctx, 0x80157FB0u)) return;
    ppc_fdivs(ctx, 3, 0, 4);

label_80157FB4:
    ctx->pc = 0x80157FB4u;
    // 80157FB4: b       0x8015802C
    {
            goto label_8015802C;
    }

label_80157FB8:
    ctx->pc = 0x80157FB8u;
    ctx->downcount -= 60;
    // 80157FB8: lfs     f0, -10048(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157FB8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10048);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80157FBC:
    ctx->pc = 0x80157FBCu;
    // 80157FBC: lfs     f3, -10036(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157FBCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10036);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80157FC0:
    ctx->pc = 0x80157FC0u;
    // 80157FC0: fsubs   f4, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80157FC0u)) return;
    ppc_fsubs(ctx, 4, 0, 1);

label_80157FC4:
    ctx->pc = 0x80157FC4u;
    // 80157FC4: lfs     f2, -10032(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157FC4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10032);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80157FC8:
    ctx->pc = 0x80157FC8u;
    // 80157FC8: fadds   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80157FC8u)) return;
    ppc_fadds(ctx, 0, 0, 1);

label_80157FCC:
    ctx->pc = 0x80157FCCu;
    // 80157FCC: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80157FCCu)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_80157FD0:
    ctx->pc = 0x80157FD0u;
    // 80157FD0: fmuls   f4, f4, f4
    if (!ppc_fp_available_inline(ctx, 0x80157FD0u)) return;
    ppc_fmuls(ctx, 4, 4, 4);

label_80157FD4:
    ctx->pc = 0x80157FD4u;
    // 80157FD4: fmuls   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80157FD4u)) return;
    ppc_fmuls(ctx, 0, 2, 0);

label_80157FD8:
    ctx->pc = 0x80157FD8u;
    // 80157FD8: fdivs   f5, f1, f4
    if (!ppc_fp_available_inline(ctx, 0x80157FD8u)) return;
    ppc_fdivs(ctx, 5, 1, 4);

label_80157FDC:
    ctx->pc = 0x80157FDCu;
    // 80157FDC: fdivs   f2, f0, f4
    if (!ppc_fp_available_inline(ctx, 0x80157FDCu)) return;
    ppc_fdivs(ctx, 2, 0, 4);

label_80157FE0:
    ctx->pc = 0x80157FE0u;
    // 80157FE0: fdivs   f3, f3, f4
    if (!ppc_fp_available_inline(ctx, 0x80157FE0u)) return;
    ppc_fdivs(ctx, 3, 3, 4);

label_80157FE4:
    ctx->pc = 0x80157FE4u;
    // 80157FE4: b       0x8015802C
    {
            goto label_8015802C;
    }

label_80157FE8:
    ctx->pc = 0x80157FE8u;
    ctx->downcount -= 62;
    // 80157FE8: lfs     f4, -10048(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157FE8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10048);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_80157FEC:
    ctx->pc = 0x80157FECu;
    // 80157FEC: lfs     f0, -10044(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157FECu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10044);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80157FF0:
    ctx->pc = 0x80157FF0u;
    // 80157FF0: fsubs   f5, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x80157FF0u)) return;
    ppc_fsubs(ctx, 5, 4, 1);

label_80157FF4:
    ctx->pc = 0x80157FF4u;
    // 80157FF4: lfs     f2, -10032(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157FF4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10032);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80157FF8:
    ctx->pc = 0x80157FF8u;
    // 80157FF8: fmuls   f3, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80157FF8u)) return;
    ppc_fmuls(ctx, 3, 0, 1);

label_80157FFC:
    ctx->pc = 0x80157FFCu;
    // 80157FFC: lfs     f0, -10028(r2)
    if (!ppc_fp_available_inline(ctx, 0x80157FFCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10028);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158000:
    ctx->pc = 0x80158000u;
    // 80158000: fmuls   f2, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80158000u)) return;
    ppc_fmuls(ctx, 2, 2, 1);

label_80158004:
    ctx->pc = 0x80158004u;
    // 80158004: fmuls   f5, f5, f5
    if (!ppc_fp_available_inline(ctx, 0x80158004u)) return;
    ppc_fmuls(ctx, 5, 5, 5);

label_80158008:
    ctx->pc = 0x80158008u;
    // 80158008: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80158008u)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_8015800C:
    ctx->pc = 0x8015800Cu;
    // 8015800C: fdivs   f2, f2, f5
    if (!ppc_fp_available_inline(ctx, 0x8015800Cu)) return;
    ppc_fdivs(ctx, 2, 2, 5);

label_80158010:
    ctx->pc = 0x80158010u;
    // 80158010: fdivs   f1, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x80158010u)) return;
    ppc_fdivs(ctx, 1, 1, 5);

label_80158014:
    ctx->pc = 0x80158014u;
    // 80158014: fdivs   f3, f0, f5
    if (!ppc_fp_available_inline(ctx, 0x80158014u)) return;
    ppc_fdivs(ctx, 3, 0, 5);

label_80158018:
    ctx->pc = 0x80158018u;
    // 80158018: fsubs   f5, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x80158018u)) return;
    ppc_fsubs(ctx, 5, 4, 1);

label_8015801C:
    ctx->pc = 0x8015801Cu;
    // 8015801C: b       0x8015802C
    {
            goto label_8015802C;
    }

label_80158020:
    ctx->pc = 0x80158020u;
    ctx->downcount -= 3;
    // 80158020: lfs     f2, -10072(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158020u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10072);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80158024:
    ctx->pc = 0x80158024u;
    // 80158024: lfs     f5, -10048(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158024u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10048);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_80158028:
    ctx->pc = 0x80158028u;
    // 80158028: fmr    f3, f2
    if (!ppc_fp_available_inline(ctx, 0x80158028u)) return;
    ctx->fpr[3] = ctx->fpr[2];

label_8015802C:
    ctx->pc = 0x8015802Cu;
    ctx->downcount -= 10;
    // 8015802C: stfs     f5, 16(r30)
    if (!ppc_fp_available_inline(ctx, 0x8015802Cu)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[5]));
    }

label_80158030:
    ctx->pc = 0x80158030u;
    // 80158030: stfs     f2, 20(r30)
    if (!ppc_fp_available_inline(ctx, 0x80158030u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(20);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_80158034:
    ctx->pc = 0x80158034u;
    // 80158034: stfs     f3, 24(r30)
    if (!ppc_fp_available_inline(ctx, 0x80158034u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_80158038:
    ctx->pc = 0x80158038u;
    // 80158038: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015803C:
    ctx->pc = 0x8015803Cu;
    // 8015803C: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80158040:
    ctx->pc = 0x80158040u;
    // 80158040: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80158044:
    ctx->pc = 0x80158044u;
    // 80158044: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80158048:
    ctx->pc = 0x80158048u;
    // 80158048: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8015804C:
    ctx->pc = 0x8015804Cu;
    // 8015804C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158050:
    ctx->pc = 0x80158050u;
    ctx->downcount -= 3;
    // 80158050: lfs     f0, -10072(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158050u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10072);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158054:
    ctx->pc = 0x80158054u;
    // 80158054: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80158054u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_80158058:
    ctx->pc = 0x80158058u;
    // 80158058: bc    4, 0, 0x80158060
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158060;
        }
    }

label_8015805C:
    ctx->pc = 0x8015805Cu;
    ctx->downcount -= 1;
    // 8015805C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80158060:
    ctx->pc = 0x80158060u;
    ctx->downcount -= 4;
    // 80158060: lfs     f0, -10072(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158060u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10072);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158064:
    ctx->pc = 0x80158064u;
    // 80158064: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80158064u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_80158068:
    ctx->pc = 0x80158068u;
    // 80158068: cror    2, 0, 2
    {
        u32 a = (ctx->cr >> (31u - 0u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_8015806C:
    ctx->pc = 0x8015806Cu;
    // 8015806C: bc    12, 2, 0x80158080
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158080;
        }
    }

label_80158070:
    ctx->pc = 0x80158070u;
    ctx->downcount -= 4;
    // 80158070: lfs     f0, -10048(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158070u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10048);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158074:
    ctx->pc = 0x80158074u;
    // 80158074: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80158074u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_80158078:
    ctx->pc = 0x80158078u;
    // 80158078: cror    2, 1, 2
    {
        u32 a = (ctx->cr >> (31u - 1u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_8015807C:
    ctx->pc = 0x8015807Cu;
    // 8015807C: bc    4, 2, 0x80158084
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158084;
        }
    }

label_80158080:
    ctx->pc = 0x80158080u;
    ctx->downcount -= 1;
    // 80158080: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80158084:
    ctx->pc = 0x80158084u;
    ctx->downcount -= 2;
    // 80158084: cmpwi   r4, 2
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80158088:
    ctx->pc = 0x80158088u;
    // 80158088: bc    12, 2, 0x801580C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801580C4;
        }
    }

label_8015808C:
    ctx->pc = 0x8015808Cu;
    ctx->downcount -= 1;
    // 8015808C: bc    4, 0, 0x801580A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801580A0;
        }
    }

label_80158090:
    ctx->pc = 0x80158090u;
    ctx->downcount -= 2;
    // 80158090: cmpwi   r4, 0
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

label_80158094:
    ctx->pc = 0x80158094u;
    // 80158094: bc    12, 2, 0x80158104
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158104;
        }
    }

label_80158098:
    ctx->pc = 0x80158098u;
    ctx->downcount -= 1;
    // 80158098: bc    4, 0, 0x801580AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801580AC;
        }
    }

label_8015809C:
    ctx->pc = 0x8015809Cu;
    ctx->downcount -= 1;
    // 8015809C: b       0x80158104
    {
            goto label_80158104;
    }

label_801580A0:
    ctx->pc = 0x801580A0u;
    ctx->downcount -= 2;
    // 801580A0: cmpwi   r4, 4
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801580A4:
    ctx->pc = 0x801580A4u;
    // 801580A4: bc    4, 0, 0x80158104
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158104;
        }
    }

label_801580A8:
    ctx->pc = 0x801580A8u;
    ctx->downcount -= 1;
    // 801580A8: b       0x801580E8
    {
            goto label_801580E8;
    }

label_801580AC:
    ctx->pc = 0x801580ACu;
    ctx->downcount -= 22;
    // 801580AC: lfs     f5, -10048(r2)
    if (!ppc_fp_available_inline(ctx, 0x801580ACu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10048);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_801580B0:
    ctx->pc = 0x801580B0u;
    // 801580B0: fmuls   f0, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x801580B0u)) return;
    ppc_fmuls(ctx, 0, 2, 1);

label_801580B4:
    ctx->pc = 0x801580B4u;
    // 801580B4: lfs     f4, -10072(r2)
    if (!ppc_fp_available_inline(ctx, 0x801580B4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10072);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_801580B8:
    ctx->pc = 0x801580B8u;
    // 801580B8: fsubs   f1, f5, f2
    if (!ppc_fp_available_inline(ctx, 0x801580B8u)) return;
    ppc_fsubs(ctx, 1, 5, 2);

label_801580BC:
    ctx->pc = 0x801580BCu;
    // 801580BC: fdivs   f3, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x801580BCu)) return;
    ppc_fdivs(ctx, 3, 1, 0);

label_801580C0:
    ctx->pc = 0x801580C0u;
    // 801580C0: b       0x80158110
    {
            goto label_80158110;
    }

label_801580C4:
    ctx->pc = 0x801580C4u;
    ctx->downcount -= 41;
    // 801580C4: lfs     f5, -10048(r2)
    if (!ppc_fp_available_inline(ctx, 0x801580C4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10048);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_801580C8:
    ctx->pc = 0x801580C8u;
    // 801580C8: fmuls   f4, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x801580C8u)) return;
    ppc_fmuls(ctx, 4, 2, 1);

label_801580CC:
    ctx->pc = 0x801580CCu;
    // 801580CC: lfs     f3, -10024(r2)
    if (!ppc_fp_available_inline(ctx, 0x801580CCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10024);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_801580D0:
    ctx->pc = 0x801580D0u;
    // 801580D0: fsubs   f2, f5, f2
    if (!ppc_fp_available_inline(ctx, 0x801580D0u)) return;
    ppc_fsubs(ctx, 2, 5, 2);

label_801580D4:
    ctx->pc = 0x801580D4u;
    // 801580D4: fmuls   f0, f1, f4
    if (!ppc_fp_available_inline(ctx, 0x801580D4u)) return;
    ppc_fmuls(ctx, 0, 1, 4);

label_801580D8:
    ctx->pc = 0x801580D8u;
    // 801580D8: fmuls   f1, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x801580D8u)) return;
    ppc_fmuls(ctx, 1, 3, 2);

label_801580DC:
    ctx->pc = 0x801580DCu;
    // 801580DC: fdivs   f3, f1, f4
    if (!ppc_fp_available_inline(ctx, 0x801580DCu)) return;
    ppc_fdivs(ctx, 3, 1, 4);

label_801580E0:
    ctx->pc = 0x801580E0u;
    // 801580E0: fdivs   f4, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x801580E0u)) return;
    ppc_fdivs(ctx, 4, 1, 0);

label_801580E4:
    ctx->pc = 0x801580E4u;
    // 801580E4: b       0x80158110
    {
            goto label_80158110;
    }

label_801580E8:
    ctx->pc = 0x801580E8u;
    ctx->downcount -= 23;
    // 801580E8: fmuls   f0, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x801580E8u)) return;
    ppc_fmuls(ctx, 0, 2, 1);

label_801580EC:
    ctx->pc = 0x801580ECu;
    // 801580EC: lfs     f5, -10048(r2)
    if (!ppc_fp_available_inline(ctx, 0x801580ECu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10048);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_801580F0:
    ctx->pc = 0x801580F0u;
    // 801580F0: lfs     f3, -10072(r2)
    if (!ppc_fp_available_inline(ctx, 0x801580F0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10072);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_801580F4:
    ctx->pc = 0x801580F4u;
    // 801580F4: fsubs   f2, f5, f2
    if (!ppc_fp_available_inline(ctx, 0x801580F4u)) return;
    ppc_fsubs(ctx, 2, 5, 2);

label_801580F8:
    ctx->pc = 0x801580F8u;
    // 801580F8: fmuls   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x801580F8u)) return;
    ppc_fmuls(ctx, 0, 1, 0);

label_801580FC:
    ctx->pc = 0x801580FCu;
    // 801580FC: fdivs   f4, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x801580FCu)) return;
    ppc_fdivs(ctx, 4, 2, 0);

label_80158100:
    ctx->pc = 0x80158100u;
    // 80158100: b       0x80158110
    {
            goto label_80158110;
    }

label_80158104:
    ctx->pc = 0x80158104u;
    ctx->downcount -= 3;
    // 80158104: lfs     f3, -10072(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158104u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10072);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80158108:
    ctx->pc = 0x80158108u;
    // 80158108: lfs     f5, -10048(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158108u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10048);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[5] = value;
        ctx->ps1[5] = value;
    }

label_8015810C:
    ctx->pc = 0x8015810Cu;
    // 8015810C: fmr    f4, f3
    if (!ppc_fp_available_inline(ctx, 0x8015810Cu)) return;
    ctx->fpr[4] = ctx->fpr[3];

label_80158110:
    ctx->pc = 0x80158110u;
    ctx->downcount -= 4;
    // 80158110: stfs     f5, 28(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158110u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[5]));
    }

label_80158114:
    ctx->pc = 0x80158114u;
    // 80158114: stfs     f3, 32(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158114u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_80158118:
    ctx->pc = 0x80158118u;
    // 80158118: stfs     f4, 36(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158118u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_8015811C:
    ctx->pc = 0x8015811Cu;
    // 8015811C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158120:
    ctx->pc = 0x80158120u;
    ctx->downcount -= 4;
    // 80158120: stfs     f1, 40(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158120u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80158124:
    ctx->pc = 0x80158124u;
    // 80158124: stfs     f2, 44(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158124u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(44);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_80158128:
    ctx->pc = 0x80158128u;
    // 80158128: stfs     f3, 48(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158128u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_8015812C:
    ctx->pc = 0x8015812Cu;
    // 8015812C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158130:
    ctx->pc = 0x80158130u;
    ctx->downcount -= 7;
    // 80158130: fneg    f4, f1
    if (!ppc_fp_available_inline(ctx, 0x80158130u)) return;
    ctx->fpr[4] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[1]) ^ 0x8000000000000000ull);

label_80158134:
    ctx->pc = 0x80158134u;
    // 80158134: fneg    f1, f2
    if (!ppc_fp_available_inline(ctx, 0x80158134u)) return;
    ctx->fpr[1] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[2]) ^ 0x8000000000000000ull);

label_80158138:
    ctx->pc = 0x80158138u;
    // 80158138: fneg    f0, f3
    if (!ppc_fp_available_inline(ctx, 0x80158138u)) return;
    ctx->fpr[0] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[3]) ^ 0x8000000000000000ull);

label_8015813C:
    ctx->pc = 0x8015813Cu;
    // 8015813C: stfs     f4, 52(r3)
    if (!ppc_fp_available_inline(ctx, 0x8015813Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(52);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_80158140:
    ctx->pc = 0x80158140u;
    // 80158140: stfs     f1, 56(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158140u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(56);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80158144:
    ctx->pc = 0x80158144u;
    // 80158144: stfs     f0, 60(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158144u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(60);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80158148:
    ctx->pc = 0x80158148u;
    // 80158148: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015814C:
    ctx->pc = 0x8015814Cu;
    ctx->downcount -= 10;
    // 8015814C: lbz     r0, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158150:
    ctx->pc = 0x80158150u;
    // 80158150: lbz     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80158154:
    ctx->pc = 0x80158154u;
    // 80158154: lbz     r6, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80158158:
    ctx->pc = 0x80158158u;
    // 80158158: rlwinm r0, r0, 16, 0, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0xFFFF0000u;
    }

label_8015815C:
    ctx->pc = 0x8015815Cu;
    // 8015815C: rlwimi r0, r5, 24, 0, 7
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 24u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0xFF000000u) | (rot & 0xFF000000u);
    }

label_80158160:
    ctx->pc = 0x80158160u;
    // 80158160: lbz     r4, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80158164:
    ctx->pc = 0x80158164u;
    // 80158164: rlwimi r0, r6, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80158168:
    ctx->pc = 0x80158168u;
    // 80158168: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_8015816C:
    ctx->pc = 0x8015816Cu;
    // 8015816C: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158170:
    ctx->pc = 0x80158170u;
    // 80158170: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158174:
    ctx->pc = 0x80158174u;
    ctx->downcount -= 2;
    // 80158174: cmpwi   r4, 16
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(16);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80158178:
    ctx->pc = 0x80158178u;
    // 80158178: bc    12, 2, 0x801581F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801581F4;
        }
    }

label_8015817C:
    ctx->pc = 0x8015817Cu;
    ctx->downcount -= 1;
    // 8015817C: bc    4, 0, 0x801581B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801581B0;
        }
    }

label_80158180:
    ctx->pc = 0x80158180u;
    ctx->downcount -= 2;
    // 80158180: cmpwi   r4, 4
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80158184:
    ctx->pc = 0x80158184u;
    // 80158184: bc    12, 2, 0x801581E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801581E4;
        }
    }

label_80158188:
    ctx->pc = 0x80158188u;
    ctx->downcount -= 1;
    // 80158188: bc    4, 0, 0x801581A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801581A4;
        }
    }

label_8015818C:
    ctx->pc = 0x8015818Cu;
    ctx->downcount -= 2;
    // 8015818C: cmpwi   r4, 2
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80158190:
    ctx->pc = 0x80158190u;
    // 80158190: bc    12, 2, 0x801581DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801581DC;
        }
    }

label_80158194:
    ctx->pc = 0x80158194u;
    ctx->downcount -= 1;
    // 80158194: bc    4, 0, 0x80158214
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158214;
        }
    }

label_80158198:
    ctx->pc = 0x80158198u;
    ctx->downcount -= 2;
    // 80158198: cmpwi   r4, 1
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

label_8015819C:
    ctx->pc = 0x8015819Cu;
    // 8015819C: bc    4, 0, 0x801581D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801581D4;
        }
    }

label_801581A0:
    ctx->pc = 0x801581A0u;
    ctx->downcount -= 1;
    // 801581A0: b       0x80158214
    {
            goto label_80158214;
    }

label_801581A4:
    ctx->pc = 0x801581A4u;
    ctx->downcount -= 2;
    // 801581A4: cmpwi   r4, 8
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(8);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801581A8:
    ctx->pc = 0x801581A8u;
    // 801581A8: bc    12, 2, 0x801581EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801581EC;
        }
    }

label_801581AC:
    ctx->pc = 0x801581ACu;
    ctx->downcount -= 1;
    // 801581AC: b       0x80158214
    {
            goto label_80158214;
    }

label_801581B0:
    ctx->pc = 0x801581B0u;
    ctx->downcount -= 2;
    // 801581B0: cmpwi   r4, 64
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(64);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801581B4:
    ctx->pc = 0x801581B4u;
    // 801581B4: bc    12, 2, 0x80158204
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158204;
        }
    }

label_801581B8:
    ctx->pc = 0x801581B8u;
    ctx->downcount -= 1;
    // 801581B8: bc    4, 0, 0x801581C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801581C8;
        }
    }

label_801581BC:
    ctx->pc = 0x801581BCu;
    ctx->downcount -= 2;
    // 801581BC: cmpwi   r4, 32
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(32);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801581C0:
    ctx->pc = 0x801581C0u;
    // 801581C0: bc    12, 2, 0x801581FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801581FC;
        }
    }

label_801581C4:
    ctx->pc = 0x801581C4u;
    ctx->downcount -= 1;
    // 801581C4: b       0x80158214
    {
            goto label_80158214;
    }

label_801581C8:
    ctx->pc = 0x801581C8u;
    ctx->downcount -= 2;
    // 801581C8: cmpwi   r4, 128
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(128);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801581CC:
    ctx->pc = 0x801581CCu;
    // 801581CC: bc    12, 2, 0x8015820C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015820C;
        }
    }

label_801581D0:
    ctx->pc = 0x801581D0u;
    ctx->downcount -= 1;
    // 801581D0: b       0x80158214
    {
            goto label_80158214;
    }

label_801581D4:
    ctx->pc = 0x801581D4u;
    ctx->downcount -= 2;
    // 801581D4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801581D8:
    ctx->pc = 0x801581D8u;
    // 801581D8: b       0x80158218
    {
            goto label_80158218;
    }

label_801581DC:
    ctx->pc = 0x801581DCu;
    ctx->downcount -= 2;
    // 801581DC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_801581E0:
    ctx->pc = 0x801581E0u;
    // 801581E0: b       0x80158218
    {
            goto label_80158218;
    }

label_801581E4:
    ctx->pc = 0x801581E4u;
    ctx->downcount -= 2;
    // 801581E4: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_801581E8:
    ctx->pc = 0x801581E8u;
    // 801581E8: b       0x80158218
    {
            goto label_80158218;
    }

label_801581EC:
    ctx->pc = 0x801581ECu;
    ctx->downcount -= 2;
    // 801581EC: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_801581F0:
    ctx->pc = 0x801581F0u;
    // 801581F0: b       0x80158218
    {
            goto label_80158218;
    }

label_801581F4:
    ctx->pc = 0x801581F4u;
    ctx->downcount -= 2;
    // 801581F4: li      r0, 4
    ctx->gpr[0] = (u32)(s32)(4);

label_801581F8:
    ctx->pc = 0x801581F8u;
    // 801581F8: b       0x80158218
    {
            goto label_80158218;
    }

label_801581FC:
    ctx->pc = 0x801581FCu;
    ctx->downcount -= 2;
    // 801581FC: li      r0, 5
    ctx->gpr[0] = (u32)(s32)(5);

label_80158200:
    ctx->pc = 0x80158200u;
    // 80158200: b       0x80158218
    {
            goto label_80158218;
    }

label_80158204:
    ctx->pc = 0x80158204u;
    ctx->downcount -= 2;
    // 80158204: li      r0, 6
    ctx->gpr[0] = (u32)(s32)(6);

label_80158208:
    ctx->pc = 0x80158208u;
    // 80158208: b       0x80158218
    {
            goto label_80158218;
    }

label_8015820C:
    ctx->pc = 0x8015820Cu;
    ctx->downcount -= 2;
    // 8015820C: li      r0, 7
    ctx->gpr[0] = (u32)(s32)(7);

label_80158210:
    ctx->pc = 0x80158210u;
    // 80158210: b       0x80158218
    {
            goto label_80158218;
    }

label_80158214:
    ctx->pc = 0x80158214u;
    ctx->downcount -= 1;
    // 80158214: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80158218:
    ctx->pc = 0x80158218u;
    ctx->downcount -= 41;
    // 80158218: rlwinm r5, r0, 4, 0, 27
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 4u) & 0xFFFFFFF0u;
    }

label_8015821C:
    ctx->pc = 0x8015821Cu;
    // 8015821C: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80158220:
    ctx->pc = 0x80158220u;
    // 80158220: addi    r0, r5, 1536
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(1536);

label_80158224:
    ctx->pc = 0x80158224u;
    // 80158224: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80158228:
    ctx->pc = 0x80158228u;
    // 80158228: lis     r6, -13311
    ctx->gpr[6] = ((u32)(s32)(-13311) << 16);

label_8015822C:
    ctx->pc = 0x8015822Cu;
    // 8015822C: stb     r5, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80158230:
    ctx->pc = 0x80158230u;
    // 80158230: oris    r0, r0, 0x000F
    ctx->gpr[0] = ctx->gpr[0] | (0x000Fu << 16);

label_80158234:
    ctx->pc = 0x80158234u;
    // 80158234: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80158238:
    ctx->pc = 0x80158238u;
    // 80158238: stw     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015823C:
    ctx->pc = 0x8015823Cu;
    // 8015823C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80158240:
    ctx->pc = 0x80158240u;
    // 80158240: stw     r5, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80158244:
    ctx->pc = 0x80158244u;
    // 80158244: stw     r5, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80158248:
    ctx->pc = 0x80158248u;
    // 80158248: stw     r5, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8015824C:
    ctx->pc = 0x8015824Cu;
    // 8015824C: lwz     r5, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158250:
    ctx->pc = 0x80158250u;
    // 80158250: stw     r5, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80158254:
    ctx->pc = 0x80158254u;
    // 80158254: lfs     f0, 16(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158254u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158258:
    ctx->pc = 0x80158258u;
    // 80158258: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x80158258u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8015825C:
    ctx->pc = 0x8015825Cu;
    // 8015825C: lfs     f0, 20(r3)
    if (!ppc_fp_available_inline(ctx, 0x8015825Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158260:
    ctx->pc = 0x80158260u;
    // 80158260: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x80158260u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80158264:
    ctx->pc = 0x80158264u;
    // 80158264: lfs     f0, 24(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158264u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158268:
    ctx->pc = 0x80158268u;
    // 80158268: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x80158268u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8015826C:
    ctx->pc = 0x8015826Cu;
    // 8015826C: lfs     f0, 28(r3)
    if (!ppc_fp_available_inline(ctx, 0x8015826Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(28);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158270:
    ctx->pc = 0x80158270u;
    // 80158270: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x80158270u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80158274:
    ctx->pc = 0x80158274u;
    // 80158274: lfs     f0, 32(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158274u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(32);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158278:
    ctx->pc = 0x80158278u;
    // 80158278: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x80158278u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8015827C:
    ctx->pc = 0x8015827Cu;
    // 8015827C: lfs     f0, 36(r3)
    if (!ppc_fp_available_inline(ctx, 0x8015827Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(36);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158280:
    ctx->pc = 0x80158280u;
    // 80158280: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x80158280u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80158284:
    ctx->pc = 0x80158284u;
    // 80158284: lfs     f0, 40(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158284u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(40);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158288:
    ctx->pc = 0x80158288u;
    // 80158288: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x80158288u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8015828C:
    ctx->pc = 0x8015828Cu;
    // 8015828C: lfs     f0, 44(r3)
    if (!ppc_fp_available_inline(ctx, 0x8015828Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(44);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158290:
    ctx->pc = 0x80158290u;
    // 80158290: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x80158290u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80158294:
    ctx->pc = 0x80158294u;
    // 80158294: lfs     f0, 48(r3)
    if (!ppc_fp_available_inline(ctx, 0x80158294u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158298:
    ctx->pc = 0x80158298u;
    // 80158298: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x80158298u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8015829C:
    ctx->pc = 0x8015829Cu;
    // 8015829C: lfs     f0, 52(r3)
    if (!ppc_fp_available_inline(ctx, 0x8015829Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(52);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801582A0:
    ctx->pc = 0x801582A0u;
    // 801582A0: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x801582A0u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801582A4:
    ctx->pc = 0x801582A4u;
    // 801582A4: lfs     f0, 56(r3)
    if (!ppc_fp_available_inline(ctx, 0x801582A4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(56);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801582A8:
    ctx->pc = 0x801582A8u;
    // 801582A8: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x801582A8u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801582AC:
    ctx->pc = 0x801582ACu;
    // 801582AC: lfs     f0, 60(r3)
    if (!ppc_fp_available_inline(ctx, 0x801582ACu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(60);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801582B0:
    ctx->pc = 0x801582B0u;
    // 801582B0: stfs     f0, -32768(r6)
    if (!ppc_fp_available_inline(ctx, 0x801582B0u)) return;
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801582B4:
    ctx->pc = 0x801582B4u;
    // 801582B4: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801582B8:
    ctx->pc = 0x801582B8u;
    // 801582B8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801582BC:
    ctx->pc = 0x801582BCu;
    ctx->downcount -= 2;
    // 801582BC: cmpwi   r3, 3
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

label_801582C0:
    ctx->pc = 0x801582C0u;
    // 801582C0: bc    12, 2, 0x80158370
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158370;
        }
    }

label_801582C4:
    ctx->pc = 0x801582C4u;
    ctx->downcount -= 1;
    // 801582C4: bc    4, 0, 0x801582E0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801582E0;
        }
    }

label_801582C8:
    ctx->pc = 0x801582C8u;
    ctx->downcount -= 2;
    // 801582C8: cmpwi   r3, 1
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

label_801582CC:
    ctx->pc = 0x801582CCu;
    // 801582CC: bc    12, 2, 0x80158324
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158324;
        }
    }

label_801582D0:
    ctx->pc = 0x801582D0u;
    ctx->downcount -= 1;
    // 801582D0: bc    4, 0, 0x80158358
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158358;
        }
    }

label_801582D4:
    ctx->pc = 0x801582D4u;
    ctx->downcount -= 2;
    // 801582D4: cmpwi   r3, 0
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

label_801582D8:
    ctx->pc = 0x801582D8u;
    // 801582D8: bc    4, 0, 0x801582F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801582F0;
        }
    }

label_801582DC:
    ctx->pc = 0x801582DCu;
    ctx->downcount -= 1;
    // 801582DC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801582E0:
    ctx->pc = 0x801582E0u;
    ctx->downcount -= 2;
    // 801582E0: cmpwi   r3, 5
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

label_801582E4:
    ctx->pc = 0x801582E4u;
    // 801582E4: bc    12, 2, 0x801583B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801583B8;
        }
    }

label_801582E8:
    ctx->pc = 0x801582E8u;
    ctx->downcount -= 1;
    // 801582E8: bclr  4, 0
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801582EC:
    ctx->pc = 0x801582ECu;
    ctx->downcount -= 1;
    // 801582EC: b       0x80158388
    {
            goto label_80158388;
    }

label_801582F0:
    ctx->pc = 0x801582F0u;
    ctx->downcount -= 13;
    // 801582F0: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801582F4:
    ctx->pc = 0x801582F4u;
    // 801582F4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801582F8:
    ctx->pc = 0x801582F8u;
    // 801582F8: lbz     r6, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_801582FC:
    ctx->pc = 0x801582FCu;
    // 801582FC: lwz     r7, 168(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(168);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80158300:
    ctx->pc = 0x80158300u;
    // 80158300: lbz     r5, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80158304:
    ctx->pc = 0x80158304u;
    // 80158304: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158308:
    ctx->pc = 0x80158308u;
    // 80158308: rlwinm r7, r7, 0, 24, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x000000FFu;
    }

label_8015830C:
    ctx->pc = 0x8015830Cu;
    // 8015830C: rlwimi r7, r6, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 8u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80158310:
    ctx->pc = 0x80158310u;
    // 80158310: rlwinm r4, r5, 16, 0, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 16u) & 0xFFFF0000u;
    }

label_80158314:
    ctx->pc = 0x80158314u;
    // 80158314: rlwimi r4, r7, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_80158318:
    ctx->pc = 0x80158318u;
    // 80158318: rlwinm r7, r0, 24, 0, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_8015831C:
    ctx->pc = 0x8015831Cu;
    // 8015831C: rlwimi r7, r4, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80158320:
    ctx->pc = 0x80158320u;
    // 80158320: b       0x801583EC
    {
            goto label_801583EC;
    }

label_80158324:
    ctx->pc = 0x80158324u;
    ctx->downcount -= 13;
    // 80158324: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158328:
    ctx->pc = 0x80158328u;
    // 80158328: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8015832C:
    ctx->pc = 0x8015832Cu;
    // 8015832C: lbz     r6, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80158330:
    ctx->pc = 0x80158330u;
    // 80158330: lwz     r7, 172(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(172);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80158334:
    ctx->pc = 0x80158334u;
    // 80158334: lbz     r5, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80158338:
    ctx->pc = 0x80158338u;
    // 80158338: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8015833C:
    ctx->pc = 0x8015833Cu;
    // 8015833C: rlwinm r7, r7, 0, 24, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x000000FFu;
    }

label_80158340:
    ctx->pc = 0x80158340u;
    // 80158340: rlwimi r7, r6, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 8u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80158344:
    ctx->pc = 0x80158344u;
    // 80158344: rlwinm r4, r5, 16, 0, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 16u) & 0xFFFF0000u;
    }

label_80158348:
    ctx->pc = 0x80158348u;
    // 80158348: rlwimi r4, r7, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_8015834C:
    ctx->pc = 0x8015834Cu;
    // 8015834C: rlwinm r7, r0, 24, 0, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80158350:
    ctx->pc = 0x80158350u;
    // 80158350: rlwimi r7, r4, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80158354:
    ctx->pc = 0x80158354u;
    // 80158354: b       0x801583EC
    {
            goto label_801583EC;
    }

label_80158358:
    ctx->pc = 0x80158358u;
    ctx->downcount -= 6;
    // 80158358: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8015835C:
    ctx->pc = 0x8015835Cu;
    // 8015835C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80158360:
    ctx->pc = 0x80158360u;
    // 80158360: lbz     r7, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80158364:
    ctx->pc = 0x80158364u;
    // 80158364: lwz     r0, 168(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(168);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158368:
    ctx->pc = 0x80158368u;
    // 80158368: rlwimi r7, r0, 0, 0, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0xFFFFFF00u) | (rot & 0xFFFFFF00u);
    }

label_8015836C:
    ctx->pc = 0x8015836Cu;
    // 8015836C: b       0x801583EC
    {
            goto label_801583EC;
    }

label_80158370:
    ctx->pc = 0x80158370u;
    ctx->downcount -= 6;
    // 80158370: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158374:
    ctx->pc = 0x80158374u;
    // 80158374: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80158378:
    ctx->pc = 0x80158378u;
    // 80158378: lbz     r7, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_8015837C:
    ctx->pc = 0x8015837Cu;
    // 8015837C: lwz     r0, 172(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(172);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158380:
    ctx->pc = 0x80158380u;
    // 80158380: rlwimi r7, r0, 0, 0, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0xFFFFFF00u) | (rot & 0xFFFFFF00u);
    }

label_80158384:
    ctx->pc = 0x80158384u;
    // 80158384: b       0x801583EC
    {
            goto label_801583EC;
    }

label_80158388:
    ctx->pc = 0x80158388u;
    ctx->downcount -= 12;
    // 80158388: lbz     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8015838C:
    ctx->pc = 0x8015838Cu;
    // 8015838C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80158390:
    ctx->pc = 0x80158390u;
    // 80158390: lbz     r7, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80158394:
    ctx->pc = 0x80158394u;
    // 80158394: rlwinm r6, r0, 8, 0, 23
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[0], 8u) & 0xFFFFFF00u;
    }

label_80158398:
    ctx->pc = 0x80158398u;
    // 80158398: lbz     r5, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8015839C:
    ctx->pc = 0x8015839Cu;
    // 8015839C: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801583A0:
    ctx->pc = 0x801583A0u;
    // 801583A0: rlwimi r6, r7, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_801583A4:
    ctx->pc = 0x801583A4u;
    // 801583A4: rlwinm r4, r5, 16, 0, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 16u) & 0xFFFF0000u;
    }

label_801583A8:
    ctx->pc = 0x801583A8u;
    // 801583A8: rlwimi r4, r6, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 0u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_801583AC:
    ctx->pc = 0x801583ACu;
    // 801583AC: rlwinm r7, r0, 24, 0, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_801583B0:
    ctx->pc = 0x801583B0u;
    // 801583B0: rlwimi r7, r4, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_801583B4:
    ctx->pc = 0x801583B4u;
    // 801583B4: b       0x801583EC
    {
            goto label_801583EC;
    }

label_801583B8:
    ctx->pc = 0x801583B8u;
    ctx->downcount -= 12;
    // 801583B8: lbz     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801583BC:
    ctx->pc = 0x801583BCu;
    // 801583BC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801583C0:
    ctx->pc = 0x801583C0u;
    // 801583C0: lbz     r7, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_801583C4:
    ctx->pc = 0x801583C4u;
    // 801583C4: rlwinm r6, r0, 8, 0, 23
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[0], 8u) & 0xFFFFFF00u;
    }

label_801583C8:
    ctx->pc = 0x801583C8u;
    // 801583C8: lbz     r5, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_801583CC:
    ctx->pc = 0x801583CCu;
    // 801583CC: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801583D0:
    ctx->pc = 0x801583D0u;
    // 801583D0: rlwimi r6, r7, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_801583D4:
    ctx->pc = 0x801583D4u;
    // 801583D4: rlwinm r4, r5, 16, 0, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 16u) & 0xFFFF0000u;
    }

label_801583D8:
    ctx->pc = 0x801583D8u;
    // 801583D8: rlwimi r4, r6, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 0u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_801583DC:
    ctx->pc = 0x801583DCu;
    // 801583DC: rlwinm r7, r0, 24, 0, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_801583E0:
    ctx->pc = 0x801583E0u;
    // 801583E0: rlwimi r7, r4, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_801583E4:
    ctx->pc = 0x801583E4u;
    // 801583E4: b       0x801583EC
    {
            goto label_801583EC;
    }

label_801583E8:
    ctx->pc = 0x801583E8u;
    ctx->downcount -= 1;
    // 801583E8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801583EC:
    ctx->pc = 0x801583ECu;
    ctx->downcount -= 14;
    // 801583EC: li      r0, 16
    ctx->gpr[0] = (u32)(s32)(16);

label_801583F0:
    ctx->pc = 0x801583F0u;
    // 801583F0: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801583F4:
    ctx->pc = 0x801583F4u;
    // 801583F4: lis     r6, -13311
    ctx->gpr[6] = ((u32)(s32)(-13311) << 16);

label_801583F8:
    ctx->pc = 0x801583F8u;
    // 801583F8: stb     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801583FC:
    ctx->pc = 0x801583FCu;
    // 801583FC: addi    r0, r3, 4106
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(4106);

label_80158400:
    ctx->pc = 0x80158400u;
    // 80158400: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80158404:
    ctx->pc = 0x80158404u;
    // 80158404: stw     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158408:
    ctx->pc = 0x80158408u;
    // 80158408: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_8015840C:
    ctx->pc = 0x8015840Cu;
    // 8015840C: stw     r7, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80158410:
    ctx->pc = 0x80158410u;
    // 80158410: sth     r5, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_80158414:
    ctx->pc = 0x80158414u;
    // 80158414: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80158418:
    ctx->pc = 0x80158418u;
    // 80158418: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_8015841C:
    ctx->pc = 0x8015841Cu;
    // 8015841C: stw     r7, 168(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(168);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80158420:
    ctx->pc = 0x80158420u;
    // 80158420: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158424:
    ctx->pc = 0x80158424u;
    ctx->downcount -= 2;
    // 80158424: cmpwi   r3, 3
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

label_80158428:
    ctx->pc = 0x80158428u;
    // 80158428: bc    12, 2, 0x801584D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801584D8;
        }
    }

label_8015842C:
    ctx->pc = 0x8015842Cu;
    ctx->downcount -= 1;
    // 8015842C: bc    4, 0, 0x80158448
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158448;
        }
    }

label_80158430:
    ctx->pc = 0x80158430u;
    ctx->downcount -= 2;
    // 80158430: cmpwi   r3, 1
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

label_80158434:
    ctx->pc = 0x80158434u;
    // 80158434: bc    12, 2, 0x8015848C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015848C;
        }
    }

label_80158438:
    ctx->pc = 0x80158438u;
    ctx->downcount -= 1;
    // 80158438: bc    4, 0, 0x801584C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801584C0;
        }
    }

label_8015843C:
    ctx->pc = 0x8015843Cu;
    ctx->downcount -= 2;
    // 8015843C: cmpwi   r3, 0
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

label_80158440:
    ctx->pc = 0x80158440u;
    // 80158440: bc    4, 0, 0x80158458
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158458;
        }
    }

label_80158444:
    ctx->pc = 0x80158444u;
    ctx->downcount -= 1;
    // 80158444: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158448:
    ctx->pc = 0x80158448u;
    ctx->downcount -= 2;
    // 80158448: cmpwi   r3, 5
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

label_8015844C:
    ctx->pc = 0x8015844Cu;
    // 8015844C: bc    12, 2, 0x80158520
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158520;
        }
    }

label_80158450:
    ctx->pc = 0x80158450u;
    ctx->downcount -= 1;
    // 80158450: bclr  4, 0
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158454:
    ctx->pc = 0x80158454u;
    ctx->downcount -= 1;
    // 80158454: b       0x801584F0
    {
            goto label_801584F0;
    }

label_80158458:
    ctx->pc = 0x80158458u;
    ctx->downcount -= 13;
    // 80158458: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8015845C:
    ctx->pc = 0x8015845Cu;
    // 8015845C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80158460:
    ctx->pc = 0x80158460u;
    // 80158460: lbz     r6, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80158464:
    ctx->pc = 0x80158464u;
    // 80158464: lwz     r7, 176(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(176);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80158468:
    ctx->pc = 0x80158468u;
    // 80158468: lbz     r5, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8015846C:
    ctx->pc = 0x8015846Cu;
    // 8015846C: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158470:
    ctx->pc = 0x80158470u;
    // 80158470: rlwinm r7, r7, 0, 24, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x000000FFu;
    }

label_80158474:
    ctx->pc = 0x80158474u;
    // 80158474: rlwimi r7, r6, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 8u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80158478:
    ctx->pc = 0x80158478u;
    // 80158478: rlwinm r4, r5, 16, 0, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 16u) & 0xFFFF0000u;
    }

label_8015847C:
    ctx->pc = 0x8015847Cu;
    // 8015847C: rlwimi r4, r7, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_80158480:
    ctx->pc = 0x80158480u;
    // 80158480: rlwinm r7, r0, 24, 0, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80158484:
    ctx->pc = 0x80158484u;
    // 80158484: rlwimi r7, r4, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80158488:
    ctx->pc = 0x80158488u;
    // 80158488: b       0x80158554
    {
            goto label_80158554;
    }

label_8015848C:
    ctx->pc = 0x8015848Cu;
    ctx->downcount -= 13;
    // 8015848C: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158490:
    ctx->pc = 0x80158490u;
    // 80158490: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80158494:
    ctx->pc = 0x80158494u;
    // 80158494: lbz     r6, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80158498:
    ctx->pc = 0x80158498u;
    // 80158498: lwz     r7, 180(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(180);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8015849C:
    ctx->pc = 0x8015849Cu;
    // 8015849C: lbz     r5, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_801584A0:
    ctx->pc = 0x801584A0u;
    // 801584A0: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801584A4:
    ctx->pc = 0x801584A4u;
    // 801584A4: rlwinm r7, r7, 0, 24, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x000000FFu;
    }

label_801584A8:
    ctx->pc = 0x801584A8u;
    // 801584A8: rlwimi r7, r6, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 8u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_801584AC:
    ctx->pc = 0x801584ACu;
    // 801584AC: rlwinm r4, r5, 16, 0, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 16u) & 0xFFFF0000u;
    }

label_801584B0:
    ctx->pc = 0x801584B0u;
    // 801584B0: rlwimi r4, r7, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_801584B4:
    ctx->pc = 0x801584B4u;
    // 801584B4: rlwinm r7, r0, 24, 0, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_801584B8:
    ctx->pc = 0x801584B8u;
    // 801584B8: rlwimi r7, r4, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_801584BC:
    ctx->pc = 0x801584BCu;
    // 801584BC: b       0x80158554
    {
            goto label_80158554;
    }

label_801584C0:
    ctx->pc = 0x801584C0u;
    ctx->downcount -= 6;
    // 801584C0: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801584C4:
    ctx->pc = 0x801584C4u;
    // 801584C4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801584C8:
    ctx->pc = 0x801584C8u;
    // 801584C8: lbz     r7, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_801584CC:
    ctx->pc = 0x801584CCu;
    // 801584CC: lwz     r0, 176(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(176);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801584D0:
    ctx->pc = 0x801584D0u;
    // 801584D0: rlwimi r7, r0, 0, 0, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0xFFFFFF00u) | (rot & 0xFFFFFF00u);
    }

label_801584D4:
    ctx->pc = 0x801584D4u;
    // 801584D4: b       0x80158554
    {
            goto label_80158554;
    }

label_801584D8:
    ctx->pc = 0x801584D8u;
    ctx->downcount -= 6;
    // 801584D8: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801584DC:
    ctx->pc = 0x801584DCu;
    // 801584DC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801584E0:
    ctx->pc = 0x801584E0u;
    // 801584E0: lbz     r7, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_801584E4:
    ctx->pc = 0x801584E4u;
    // 801584E4: lwz     r0, 180(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(180);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801584E8:
    ctx->pc = 0x801584E8u;
    // 801584E8: rlwimi r7, r0, 0, 0, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0xFFFFFF00u) | (rot & 0xFFFFFF00u);
    }

label_801584EC:
    ctx->pc = 0x801584ECu;
    // 801584EC: b       0x80158554
    {
            goto label_80158554;
    }

label_801584F0:
    ctx->pc = 0x801584F0u;
    ctx->downcount -= 12;
    // 801584F0: lbz     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801584F4:
    ctx->pc = 0x801584F4u;
    // 801584F4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801584F8:
    ctx->pc = 0x801584F8u;
    // 801584F8: lbz     r7, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_801584FC:
    ctx->pc = 0x801584FCu;
    // 801584FC: rlwinm r6, r0, 8, 0, 23
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[0], 8u) & 0xFFFFFF00u;
    }

label_80158500:
    ctx->pc = 0x80158500u;
    // 80158500: lbz     r5, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80158504:
    ctx->pc = 0x80158504u;
    // 80158504: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158508:
    ctx->pc = 0x80158508u;
    // 80158508: rlwimi r6, r7, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_8015850C:
    ctx->pc = 0x8015850Cu;
    // 8015850C: rlwinm r4, r5, 16, 0, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 16u) & 0xFFFF0000u;
    }

label_80158510:
    ctx->pc = 0x80158510u;
    // 80158510: rlwimi r4, r6, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 0u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_80158514:
    ctx->pc = 0x80158514u;
    // 80158514: rlwinm r7, r0, 24, 0, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80158518:
    ctx->pc = 0x80158518u;
    // 80158518: rlwimi r7, r4, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_8015851C:
    ctx->pc = 0x8015851Cu;
    // 8015851C: b       0x80158554
    {
            goto label_80158554;
    }

label_80158520:
    ctx->pc = 0x80158520u;
    ctx->downcount -= 12;
    // 80158520: lbz     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158524:
    ctx->pc = 0x80158524u;
    // 80158524: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80158528:
    ctx->pc = 0x80158528u;
    // 80158528: lbz     r7, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_8015852C:
    ctx->pc = 0x8015852Cu;
    // 8015852C: rlwinm r6, r0, 8, 0, 23
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[0], 8u) & 0xFFFFFF00u;
    }

label_80158530:
    ctx->pc = 0x80158530u;
    // 80158530: lbz     r5, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80158534:
    ctx->pc = 0x80158534u;
    // 80158534: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158538:
    ctx->pc = 0x80158538u;
    // 80158538: rlwimi r6, r7, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_8015853C:
    ctx->pc = 0x8015853Cu;
    // 8015853C: rlwinm r4, r5, 16, 0, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 16u) & 0xFFFF0000u;
    }

label_80158540:
    ctx->pc = 0x80158540u;
    // 80158540: rlwimi r4, r6, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 0u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_80158544:
    ctx->pc = 0x80158544u;
    // 80158544: rlwinm r7, r0, 24, 0, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80158548:
    ctx->pc = 0x80158548u;
    // 80158548: rlwimi r7, r4, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_8015854C:
    ctx->pc = 0x8015854Cu;
    // 8015854C: b       0x80158554
    {
            goto label_80158554;
    }

label_80158550:
    ctx->pc = 0x80158550u;
    ctx->downcount -= 1;
    // 80158550: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158554:
    ctx->pc = 0x80158554u;
    ctx->downcount -= 14;
    // 80158554: li      r0, 16
    ctx->gpr[0] = (u32)(s32)(16);

label_80158558:
    ctx->pc = 0x80158558u;
    // 80158558: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015855C:
    ctx->pc = 0x8015855Cu;
    // 8015855C: lis     r6, -13311
    ctx->gpr[6] = ((u32)(s32)(-13311) << 16);

label_80158560:
    ctx->pc = 0x80158560u;
    // 80158560: stb     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80158564:
    ctx->pc = 0x80158564u;
    // 80158564: addi    r0, r3, 4108
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(4108);

label_80158568:
    ctx->pc = 0x80158568u;
    // 80158568: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8015856C:
    ctx->pc = 0x8015856Cu;
    // 8015856C: stw     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158570:
    ctx->pc = 0x80158570u;
    // 80158570: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_80158574:
    ctx->pc = 0x80158574u;
    // 80158574: stw     r7, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80158578:
    ctx->pc = 0x80158578u;
    // 80158578: sth     r5, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_8015857C:
    ctx->pc = 0x8015857Cu;
    // 8015857C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80158580:
    ctx->pc = 0x80158580u;
    // 80158580: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80158584:
    ctx->pc = 0x80158584u;
    // 80158584: stw     r7, 176(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(176);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80158588:
    ctx->pc = 0x80158588u;
    // 80158588: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015858C:
    ctx->pc = 0x8015858Cu;
    ctx->downcount -= 19;
    // 8015858C: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80158590:
    ctx->pc = 0x80158590u;
    // 80158590: rlwinm r7, r3, 0, 24, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_80158594:
    ctx->pc = 0x80158594u;
    // 80158594: rlwinm r0, r3, 4, 20, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 4u) & 0x00000FF0u;
    }

label_80158598:
    ctx->pc = 0x80158598u;
    // 80158598: addi    r6, r4, 516
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(516);

label_8015859C:
    ctx->pc = 0x8015859Cu;
    // 8015859C: lwz     r5, 516(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(516);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801585A0:
    ctx->pc = 0x801585A0u;
    // 801585A0: li      r3, 16
    ctx->gpr[3] = (u32)(s32)(16);

label_801585A4:
    ctx->pc = 0x801585A4u;
    // 801585A4: lis     r4, -13311
    ctx->gpr[4] = ((u32)(s32)(-13311) << 16);

label_801585A8:
    ctx->pc = 0x801585A8u;
    // 801585A8: rlwinm r5, r5, 0, 28, 24
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFF8Fu;
    }

label_801585AC:
    ctx->pc = 0x801585ACu;
    // 801585AC: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_801585B0:
    ctx->pc = 0x801585B0u;
    // 801585B0: stw     r0, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801585B4:
    ctx->pc = 0x801585B4u;
    // 801585B4: li      r0, 4105
    ctx->gpr[0] = (u32)(s32)(4105);

label_801585B8:
    ctx->pc = 0x801585B8u;
    // 801585B8: stb     r3, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_801585BC:
    ctx->pc = 0x801585BCu;
    // 801585BC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801585C0:
    ctx->pc = 0x801585C0u;
    // 801585C0: stw     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801585C4:
    ctx->pc = 0x801585C4u;
    // 801585C4: stw     r7, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_801585C8:
    ctx->pc = 0x801585C8u;
    // 801585C8: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801585CC:
    ctx->pc = 0x801585CCu;
    // 801585CC: ori     r0, r0, 0x0004
    ctx->gpr[0] = ctx->gpr[0] | 0x0004u;

label_801585D0:
    ctx->pc = 0x801585D0u;
    // 801585D0: stw     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801585D4:
    ctx->pc = 0x801585D4u;
    // 801585D4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801585D8:
    ctx->pc = 0x801585D8u;
    ctx->downcount -= 7;
    // 801585D8: stwu     r1, -56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-56);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801585DC:
    ctx->pc = 0x801585DCu;
    // 801585DC: cmpwi   r3, 4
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

label_801585E0:
    ctx->pc = 0x801585E0u;
    // 801585E0: stw     r31, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801585E4:
    ctx->pc = 0x801585E4u;
    // 801585E4: stw     r30, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801585E8:
    ctx->pc = 0x801585E8u;
    // 801585E8: stw     r29, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801585EC:
    ctx->pc = 0x801585ECu;
    // 801585EC: stw     r28, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_801585F0:
    ctx->pc = 0x801585F0u;
    // 801585F0: bc    4, 2, 0x801585FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801585FC;
        }
    }

label_801585F4:
    ctx->pc = 0x801585F4u;
    ctx->downcount -= 2;
    // 801585F4: li      r11, 0
    ctx->gpr[11] = (u32)(s32)(0);

label_801585F8:
    ctx->pc = 0x801585F8u;
    // 801585F8: b       0x80158610
    {
            goto label_80158610;
    }

label_801585FC:
    ctx->pc = 0x801585FCu;
    ctx->downcount -= 2;
    // 801585FC: cmpwi   r3, 5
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

label_80158600:
    ctx->pc = 0x80158600u;
    // 80158600: bc    4, 2, 0x8015860C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015860C;
        }
    }

label_80158604:
    ctx->pc = 0x80158604u;
    ctx->downcount -= 2;
    // 80158604: li      r11, 1
    ctx->gpr[11] = (u32)(s32)(1);

label_80158608:
    ctx->pc = 0x80158608u;
    // 80158608: b       0x80158610
    {
            goto label_80158610;
    }

label_8015860C:
    ctx->pc = 0x8015860Cu;
    ctx->downcount -= 1;
    // 8015860C: or   r11, r3, r3
    {
        ctx->gpr[11] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80158610:
    ctx->pc = 0x80158610u;
    ctx->downcount -= 63;
    // 80158610: rlwinm r4, r4, 1, 23, 30
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x000001FEu;
    }

label_80158614:
    ctx->pc = 0x80158614u;
    // 80158614: or   r10, r4, r6
    {
        ctx->gpr[10] = ctx->gpr[4] | ctx->gpr[6];
    }

label_80158618:
    ctx->pc = 0x80158618u;
    // 80158618: rlwinm r0, r7, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x00000001u;
    }

label_8015861C:
    ctx->pc = 0x8015861Cu;
    // 8015861C: neg  r6, r0
    {
        u32 a = ctx->gpr[0];
        ctx->gpr[6] = (~a) + 1u;
    }

label_80158620:
    ctx->pc = 0x80158620u;
    // 80158620: addic   r4, r6, -1
    {
        u64 a = ctx->gpr[6];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[4] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80158624:
    ctx->pc = 0x80158624u;
    // 80158624: rlwinm r0, r7, 0, 30, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x00000002u;
    }

label_80158628:
    ctx->pc = 0x80158628u;
    // 80158628: neg  r12, r0
    {
        u32 a = ctx->gpr[0];
        ctx->gpr[12] = (~a) + 1u;
    }

label_8015862C:
    ctx->pc = 0x8015862Cu;
    // 8015862C: subfe   r6, r4, r6
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[6];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[6] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80158630:
    ctx->pc = 0x80158630u;
    // 80158630: addic   r4, r12, -1
    {
        u64 a = ctx->gpr[12];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[4] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80158634:
    ctx->pc = 0x80158634u;
    // 80158634: subfe   r4, r4, r12
    {
        u32 a = ~ctx->gpr[4];
        u32 b = ctx->gpr[12];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[4] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80158638:
    ctx->pc = 0x80158638u;
    // 80158638: rlwinm r0, r7, 0, 29, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x00000004u;
    }

label_8015863C:
    ctx->pc = 0x8015863Cu;
    // 8015863C: neg  r28, r0
    {
        u32 a = ctx->gpr[0];
        ctx->gpr[28] = (~a) + 1u;
    }

label_80158640:
    ctx->pc = 0x80158640u;
    // 80158640: addic   r0, r28, -1
    {
        u64 a = ctx->gpr[28];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80158644:
    ctx->pc = 0x80158644u;
    // 80158644: rlwinm r12, r7, 0, 28, 28
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x00000008u;
    }

label_80158648:
    ctx->pc = 0x80158648u;
    // 80158648: subfe   r0, r0, r28
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[28];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[0] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_8015864C:
    ctx->pc = 0x8015864Cu;
    // 8015864C: neg  r29, r12
    {
        u32 a = ctx->gpr[12];
        ctx->gpr[29] = (~a) + 1u;
    }

label_80158650:
    ctx->pc = 0x80158650u;
    // 80158650: addic   r28, r29, -1
    {
        u64 a = ctx->gpr[29];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[28] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80158654:
    ctx->pc = 0x80158654u;
    // 80158654: rlwinm r12, r7, 0, 27, 27
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x00000010u;
    }

label_80158658:
    ctx->pc = 0x80158658u;
    // 80158658: neg  r30, r12
    {
        u32 a = ctx->gpr[12];
        ctx->gpr[30] = (~a) + 1u;
    }

label_8015865C:
    ctx->pc = 0x8015865Cu;
    // 8015865C: subfe   r28, r28, r29
    {
        u32 a = ~ctx->gpr[28];
        u32 b = ctx->gpr[29];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[28] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80158660:
    ctx->pc = 0x80158660u;
    // 80158660: addic   r29, r30, -1
    {
        u64 a = ctx->gpr[30];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[29] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80158664:
    ctx->pc = 0x80158664u;
    // 80158664: rlwinm r12, r7, 0, 26, 26
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x00000020u;
    }

label_80158668:
    ctx->pc = 0x80158668u;
    // 80158668: neg  r31, r12
    {
        u32 a = ctx->gpr[12];
        ctx->gpr[31] = (~a) + 1u;
    }

label_8015866C:
    ctx->pc = 0x8015866Cu;
    // 8015866C: subfe   r29, r29, r30
    {
        u32 a = ~ctx->gpr[29];
        u32 b = ctx->gpr[30];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[29] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80158670:
    ctx->pc = 0x80158670u;
    // 80158670: addic   r30, r31, -1
    {
        u64 a = ctx->gpr[31];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[30] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80158674:
    ctx->pc = 0x80158674u;
    // 80158674: rlwinm r12, r7, 0, 25, 25
    {
        ctx->gpr[12] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x00000040u;
    }

label_80158678:
    ctx->pc = 0x80158678u;
    // 80158678: subfe   r30, r30, r31
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[31];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[30] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_8015867C:
    ctx->pc = 0x8015867Cu;
    // 8015867C: neg  r31, r12
    {
        u32 a = ctx->gpr[12];
        ctx->gpr[31] = (~a) + 1u;
    }

label_80158680:
    ctx->pc = 0x80158680u;
    // 80158680: addic   r12, r31, -1
    {
        u64 a = ctx->gpr[31];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[12] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80158684:
    ctx->pc = 0x80158684u;
    // 80158684: rlwinm r10, r10, 0, 26, 24
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[10], 0u) & 0xFFFFFFBFu;
    }

label_80158688:
    ctx->pc = 0x80158688u;
    // 80158688: rlwinm r5, r5, 6, 0, 25
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 6u) & 0xFFFFFFC0u;
    }

label_8015868C:
    ctx->pc = 0x8015868Cu;
    // 8015868C: or   r5, r10, r5
    {
        ctx->gpr[5] = ctx->gpr[10] | ctx->gpr[5];
    }

label_80158690:
    ctx->pc = 0x80158690u;
    // 80158690: rlwinm r10, r5, 0, 30, 28
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFFFBu;
    }

label_80158694:
    ctx->pc = 0x80158694u;
    // 80158694: rlwinm r5, r6, 2, 0, 29
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 2u) & 0xFFFFFFFCu;
    }

label_80158698:
    ctx->pc = 0x80158698u;
    // 80158698: or   r5, r10, r5
    {
        ctx->gpr[5] = ctx->gpr[10] | ctx->gpr[5];
    }

label_8015869C:
    ctx->pc = 0x8015869Cu;
    // 8015869C: rlwinm r5, r5, 0, 29, 27
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFFF7u;
    }

label_801586A0:
    ctx->pc = 0x801586A0u;
    // 801586A0: rlwinm r4, r4, 3, 0, 28
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 3u) & 0xFFFFFFF8u;
    }

label_801586A4:
    ctx->pc = 0x801586A4u;
    // 801586A4: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_801586A8:
    ctx->pc = 0x801586A8u;
    // 801586A8: rlwinm r4, r4, 0, 28, 26
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFEFu;
    }

label_801586AC:
    ctx->pc = 0x801586ACu;
    // 801586AC: rlwinm r0, r0, 4, 0, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 4u) & 0xFFFFFFF0u;
    }

label_801586B0:
    ctx->pc = 0x801586B0u;
    // 801586B0: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_801586B4:
    ctx->pc = 0x801586B4u;
    // 801586B4: rlwinm r4, r0, 0, 27, 25
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFDFu;
    }

label_801586B8:
    ctx->pc = 0x801586B8u;
    // 801586B8: rlwinm r0, r28, 5, 0, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[28], 5u) & 0xFFFFFFE0u;
    }

label_801586BC:
    ctx->pc = 0x801586BCu;
    // 801586BC: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_801586C0:
    ctx->pc = 0x801586C0u;
    // 801586C0: rlwinm r4, r0, 0, 21, 19
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFF7FFu;
    }

label_801586C4:
    ctx->pc = 0x801586C4u;
    // 801586C4: rlwinm r0, r29, 11, 0, 20
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 11u) & 0xFFFFF800u;
    }

label_801586C8:
    ctx->pc = 0x801586C8u;
    // 801586C8: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_801586CC:
    ctx->pc = 0x801586CCu;
    // 801586CC: rlwinm r4, r0, 0, 20, 18
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFEFFFu;
    }

label_801586D0:
    ctx->pc = 0x801586D0u;
    // 801586D0: rlwinm r0, r30, 12, 0, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 12u) & 0xFFFFF000u;
    }

label_801586D4:
    ctx->pc = 0x801586D4u;
    // 801586D4: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_801586D8:
    ctx->pc = 0x801586D8u;
    // 801586D8: rlwinm r7, r7, 0, 24, 24
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x00000080u;
    }

label_801586DC:
    ctx->pc = 0x801586DCu;
    // 801586DC: subfe   r31, r12, r31
    {
        u32 a = ~ctx->gpr[12];
        u32 b = ctx->gpr[31];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[31] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801586E0:
    ctx->pc = 0x801586E0u;
    // 801586E0: neg  r12, r7
    {
        u32 a = ctx->gpr[7];
        ctx->gpr[12] = (~a) + 1u;
    }

label_801586E4:
    ctx->pc = 0x801586E4u;
    // 801586E4: addic   r7, r12, -1
    {
        u64 a = ctx->gpr[12];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[7] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_801586E8:
    ctx->pc = 0x801586E8u;
    // 801586E8: rlwinm r4, r0, 0, 19, 17
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFDFFFu;
    }

label_801586EC:
    ctx->pc = 0x801586ECu;
    // 801586EC: rlwinm r0, r31, 13, 0, 18
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 13u) & 0xFFFFE000u;
    }

label_801586F0:
    ctx->pc = 0x801586F0u;
    // 801586F0: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_801586F4:
    ctx->pc = 0x801586F4u;
    // 801586F4: subfe   r7, r7, r12
    {
        u32 a = ~ctx->gpr[7];
        u32 b = ctx->gpr[12];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[7] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_801586F8:
    ctx->pc = 0x801586F8u;
    // 801586F8: rlwinm r4, r0, 0, 18, 16
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFBFFFu;
    }

label_801586FC:
    ctx->pc = 0x801586FCu;
    // 801586FC: rlwinm r0, r7, 14, 0, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 14u) & 0xFFFFC000u;
    }

label_80158700:
    ctx->pc = 0x80158700u;
    // 80158700: cmpwi   r9, 0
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

label_80158704:
    ctx->pc = 0x80158704u;
    // 80158704: or   r6, r4, r0
    {
        ctx->gpr[6] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80158708:
    ctx->pc = 0x80158708u;
    // 80158708: bc    4, 2, 0x80158710
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158710;
        }
    }

label_8015870C:
    ctx->pc = 0x8015870Cu;
    ctx->downcount -= 1;
    // 8015870C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80158710:
    ctx->pc = 0x80158710u;
    ctx->downcount -= 26;
    // 80158710: subfic  r5, r9, 2
    {
        u64 res = (u64)(u32)(s32)(2) + (u64)(~ctx->gpr[9]) + 1u;
        ctx->gpr[5] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80158714:
    ctx->pc = 0x80158714u;
    // 80158714: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80158718:
    ctx->pc = 0x80158718u;
    // 80158718: addic   r0, r5, -1
    {
        u64 a = ctx->gpr[5];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8015871C:
    ctx->pc = 0x8015871Cu;
    // 8015871C: subfe   r10, r0, r5
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[10] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_80158720:
    ctx->pc = 0x80158720u;
    // 80158720: neg  r5, r9
    {
        u32 a = ctx->gpr[9];
        ctx->gpr[5] = (~a) + 1u;
    }

label_80158724:
    ctx->pc = 0x80158724u;
    // 80158724: addic   r0, r5, -1
    {
        u64 a = ctx->gpr[5];
        u64 b = (u32)(s32)(-1);
        u64 res = a + b;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80158728:
    ctx->pc = 0x80158728u;
    // 80158728: subfe   r7, r0, r5
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 carry = (ctx->xer >> 29) & 1u;
        u64 wide = (u64)a + (u64)b + carry;
        u32 res = (u32)wide;
        ctx->gpr[7] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_8015872C:
    ctx->pc = 0x8015872Cu;
    // 8015872C: rlwinm r5, r6, 0, 25, 22
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFE7Fu;
    }

label_80158730:
    ctx->pc = 0x80158730u;
    // 80158730: rlwinm r0, r8, 7, 0, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[8], 7u) & 0xFFFFFF80u;
    }

label_80158734:
    ctx->pc = 0x80158734u;
    // 80158734: or   r8, r5, r0
    {
        ctx->gpr[8] = ctx->gpr[5] | ctx->gpr[0];
    }

label_80158738:
    ctx->pc = 0x80158738u;
    // 80158738: li      r6, 16
    ctx->gpr[6] = (u32)(s32)(16);

label_8015873C:
    ctx->pc = 0x8015873Cu;
    // 8015873C: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80158740:
    ctx->pc = 0x80158740u;
    // 80158740: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80158744:
    ctx->pc = 0x80158744u;
    // 80158744: addi    r0, r11, 4110
    ctx->gpr[0] = ctx->gpr[11] + (u32)(s32)(4110);

label_80158748:
    ctx->pc = 0x80158748u;
    // 80158748: rlwinm r9, r8, 0, 23, 21
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0xFFFFFDFFu;
    }

label_8015874C:
    ctx->pc = 0x8015874Cu;
    // 8015874C: rlwinm r8, r10, 9, 0, 22
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[10], 9u) & 0xFFFFFE00u;
    }

label_80158750:
    ctx->pc = 0x80158750u;
    // 80158750: stw     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158754:
    ctx->pc = 0x80158754u;
    // 80158754: or   r0, r9, r8
    {
        ctx->gpr[0] = ctx->gpr[9] | ctx->gpr[8];
    }

label_80158758:
    ctx->pc = 0x80158758u;
    // 80158758: rlwinm r8, r0, 0, 22, 20
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFBFFu;
    }

label_8015875C:
    ctx->pc = 0x8015875Cu;
    // 8015875C: rlwinm r0, r7, 10, 0, 21
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 10u) & 0xFFFFFC00u;
    }

label_80158760:
    ctx->pc = 0x80158760u;
    // 80158760: or   r7, r8, r0
    {
        ctx->gpr[7] = ctx->gpr[8] | ctx->gpr[0];
    }

label_80158764:
    ctx->pc = 0x80158764u;
    // 80158764: stw     r7, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80158768:
    ctx->pc = 0x80158768u;
    // 80158768: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8015876C:
    ctx->pc = 0x8015876Cu;
    // 8015876C: cmpwi   r3, 4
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

label_80158770:
    ctx->pc = 0x80158770u;
    // 80158770: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80158774:
    ctx->pc = 0x80158774u;
    // 80158774: bc    4, 2, 0x8015878C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015878C;
        }
    }

label_80158778:
    ctx->pc = 0x80158778u;
    ctx->downcount -= 5;
    // 80158778: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_8015877C:
    ctx->pc = 0x8015877Cu;
    // 8015877C: li      r0, 4112
    ctx->gpr[0] = (u32)(s32)(4112);

label_80158780:
    ctx->pc = 0x80158780u;
    // 80158780: stw     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158784:
    ctx->pc = 0x80158784u;
    // 80158784: stw     r7, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80158788:
    ctx->pc = 0x80158788u;
    // 80158788: b       0x801587A4
    {
            goto label_801587A4;
    }

label_8015878C:
    ctx->pc = 0x8015878Cu;
    ctx->downcount -= 2;
    // 8015878C: cmpwi   r3, 5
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

label_80158790:
    ctx->pc = 0x80158790u;
    // 80158790: bc    4, 2, 0x801587A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801587A4;
        }
    }

label_80158794:
    ctx->pc = 0x80158794u;
    ctx->downcount -= 4;
    // 80158794: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80158798:
    ctx->pc = 0x80158798u;
    // 80158798: li      r0, 4113
    ctx->gpr[0] = (u32)(s32)(4113);

label_8015879C:
    ctx->pc = 0x8015879Cu;
    // 8015879C: stw     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801587A0:
    ctx->pc = 0x801587A0u;
    // 801587A0: stw     r7, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_801587A4:
    ctx->pc = 0x801587A4u;
    ctx->downcount -= 6;
    // 801587A4: lwz     r31, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801587A8:
    ctx->pc = 0x801587A8u;
    // 801587A8: lwz     r30, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801587AC:
    ctx->pc = 0x801587ACu;
    // 801587AC: lwz     r29, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801587B0:
    ctx->pc = 0x801587B0u;
    // 801587B0: lwz     r28, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_801587B4:
    ctx->pc = 0x801587B4u;
    // 801587B4: addi    r1, r1, 56
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(56);

label_801587B8:
    ctx->pc = 0x801587B8u;
    // 801587B8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801587BC:
    ctx->pc = 0x801587BCu;
    ctx->downcount -= 25;
    // 801587BC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801587C0:
    ctx->pc = 0x801587C0u;
    // 801587C0: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801587C4:
    ctx->pc = 0x801587C4u;
    // 801587C4: stwu     r1, -96(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-96);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801587C8:
    ctx->pc = 0x801587C8u;
    // 801587C8: stmw     r24, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        for (u32 r = 24; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801587CC:
    ctx->pc = 0x801587CCu;
    // 801587CC: addi    r27, r4, 0
    ctx->gpr[27] = ctx->gpr[4] + (u32)(s32)(0);

label_801587D0:
    ctx->pc = 0x801587D0u;
    // 801587D0: addi    r28, r5, 0
    ctx->gpr[28] = ctx->gpr[5] + (u32)(s32)(0);

label_801587D4:
    ctx->pc = 0x801587D4u;
    // 801587D4: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_801587D8:
    ctx->pc = 0x801587D8u;
    // 801587D8: addi    r29, r6, 0
    ctx->gpr[29] = ctx->gpr[6] + (u32)(s32)(0);

label_801587DC:
    ctx->pc = 0x801587DCu;
    // 801587DC: addi    r30, r7, 0
    ctx->gpr[30] = ctx->gpr[7] + (u32)(s32)(0);

label_801587E0:
    ctx->pc = 0x801587E0u;
    // 801587E0: addi    r24, r8, 0
    ctx->gpr[24] = ctx->gpr[8] + (u32)(s32)(0);

label_801587E4:
    ctx->pc = 0x801587E4u;
    // 801587E4: addi    r25, r9, 0
    ctx->gpr[25] = ctx->gpr[9] + (u32)(s32)(0);

label_801587E8:
    ctx->pc = 0x801587E8u;
    // 801587E8: addi    r26, r10, 0
    ctx->gpr[26] = ctx->gpr[10] + (u32)(s32)(0);

label_801587EC:
    ctx->pc = 0x801587ECu;
    // 801587EC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801587F0:
    ctx->pc = 0x801587F0u;
    // 801587F0: li      r5, 32
    ctx->gpr[5] = (u32)(s32)(32);

label_801587F4:
    ctx->pc = 0x801587F4u;
    // 801587F4: bl      0x80005434
    {
            ctx->lr = 0x801587F8u;
            ctx->pc = 0x80005434u;
            return;
    }

label_801587F8:
    ctx->pc = 0x801587F8u;
    ctx->downcount -= 15;
    // 801587F8: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801587FC:
    ctx->pc = 0x801587FCu;
    // 801587FC: rlwinm. r0, r26, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[26], 0u) & 0x000000FFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80158800:
    ctx->pc = 0x80158800u;
    // 80158800: rlwinm r3, r25, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[25], 2u) & 0xFFFFFFFCu;
    }

label_80158804:
    ctx->pc = 0x80158804u;
    // 80158804: rlwinm r4, r4, 0, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFFCu;
    }

label_80158808:
    ctx->pc = 0x80158808u;
    // 80158808: or   r4, r4, r24
    {
        ctx->gpr[4] = ctx->gpr[4] | ctx->gpr[24];
    }

label_8015880C:
    ctx->pc = 0x8015880Cu;
    // 8015880C: stw     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80158810:
    ctx->pc = 0x80158810u;
    // 80158810: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158814:
    ctx->pc = 0x80158814u;
    // 80158814: rlwinm r0, r0, 0, 30, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFF3u;
    }

label_80158818:
    ctx->pc = 0x80158818u;
    // 80158818: or   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[3];
    }

label_8015881C:
    ctx->pc = 0x8015881Cu;
    // 8015881C: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158820:
    ctx->pc = 0x80158820u;
    // 80158820: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158824:
    ctx->pc = 0x80158824u;
    // 80158824: rlwinm r0, r0, 0, 28, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFEFu;
    }

label_80158828:
    ctx->pc = 0x80158828u;
    // 80158828: ori     r0, r0, 0x0010
    ctx->gpr[0] = ctx->gpr[0] | 0x0010u;

label_8015882C:
    ctx->pc = 0x8015882Cu;
    // 8015882C: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158830:
    ctx->pc = 0x80158830u;
    // 80158830: bc    12, 2, 0x801588D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801588D4;
        }
    }

label_80158834:
    ctx->pc = 0x80158834u;
    ctx->downcount -= 6;
    // 80158834: lbz     r3, 31(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(31);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80158838:
    ctx->pc = 0x80158838u;
    // 80158838: addi    r0, r30, -8
    ctx->gpr[0] = ctx->gpr[30] + (u32)(s32)(-8);

label_8015883C:
    ctx->pc = 0x8015883Cu;
    // 8015883C: cmplwi  r0, 0x0002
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

label_80158840:
    ctx->pc = 0x80158840u;
    // 80158840: ori     r0, r3, 0x0001
    ctx->gpr[0] = ctx->gpr[3] | 0x0001u;

label_80158844:
    ctx->pc = 0x80158844u;
    // 80158844: stb     r0, 31(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(31);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80158848:
    ctx->pc = 0x80158848u;
    // 80158848: bc    12, 1, 0x80158860
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158860;
        }
    }

label_8015884C:
    ctx->pc = 0x8015884Cu;
    ctx->downcount -= 5;
    // 8015884C: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158850:
    ctx->pc = 0x80158850u;
    // 80158850: rlwinm r0, r0, 0, 27, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF1Fu;
    }

label_80158854:
    ctx->pc = 0x80158854u;
    // 80158854: ori     r0, r0, 0x00A0
    ctx->gpr[0] = ctx->gpr[0] | 0x00A0u;

label_80158858:
    ctx->pc = 0x80158858u;
    // 80158858: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015885C:
    ctx->pc = 0x8015885Cu;
    // 8015885C: b       0x80158870
    {
            goto label_80158870;
    }

label_80158860:
    ctx->pc = 0x80158860u;
    ctx->downcount -= 4;
    // 80158860: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158864:
    ctx->pc = 0x80158864u;
    // 80158864: rlwinm r0, r0, 0, 27, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF1Fu;
    }

label_80158868:
    ctx->pc = 0x80158868u;
    // 80158868: ori     r0, r0, 0x00C0
    ctx->gpr[0] = ctx->gpr[0] | 0x00C0u;

label_8015886C:
    ctx->pc = 0x8015886Cu;
    // 8015886C: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158870:
    ctx->pc = 0x80158870u;
    ctx->downcount -= 4;
    // 80158870: rlwinm r3, r28, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x0000FFFFu;
    }

label_80158874:
    ctx->pc = 0x80158874u;
    // 80158874: rlwinm r0, r29, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x0000FFFFu;
    }

label_80158878:
    ctx->pc = 0x80158878u;
    // 80158878: cmplw   r3, r0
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

label_8015887C:
    ctx->pc = 0x8015887Cu;
    // 8015887C: bc    4, 1, 0x8015888C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015888C;
        }
    }

label_80158880:
    ctx->pc = 0x80158880u;
    ctx->downcount -= 3;
    // 80158880: cntlzw r0, r3
    {
        u32 v = ctx->gpr[3];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[0] = n;
    }

label_80158884:
    ctx->pc = 0x80158884u;
    // 80158884: subfic  r0, r0, 31
    {
        u64 res = (u64)(u32)(s32)(31) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80158888:
    ctx->pc = 0x80158888u;
    // 80158888: b       0x80158894
    {
            goto label_80158894;
    }

label_8015888C:
    ctx->pc = 0x8015888Cu;
    ctx->downcount -= 2;
    // 8015888C: cntlzw r0, r0
    {
        u32 v = ctx->gpr[0];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[0] = n;
    }

label_80158890:
    ctx->pc = 0x80158890u;
    // 80158890: subfic  r0, r0, 31
    {
        u64 res = (u64)(u32)(s32)(31) + (u64)(~ctx->gpr[0]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80158894:
    ctx->pc = 0x80158894u;
    ctx->downcount -= 16;
    // 80158894: stw     r0, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158898:
    ctx->pc = 0x80158898u;
    // 80158898: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8015889C:
    ctx->pc = 0x8015889Cu;
    // 8015889C: lwz     r3, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801588A0:
    ctx->pc = 0x801588A0u;
    // 801588A0: stw     r0, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801588A4:
    ctx->pc = 0x801588A4u;
    // 801588A4: lfd     f1, -10008(r2)
    if (!ppc_fp_available_inline(ctx, 0x801588A4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10008);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801588A8:
    ctx->pc = 0x801588A8u;
    // 801588A8: rlwinm r3, r3, 0, 24, 15
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFF00FFu;
    }

label_801588AC:
    ctx->pc = 0x801588ACu;
    // 801588AC: lfd     f0, 56(r1)
    if (!ppc_fp_available_inline(ctx, 0x801588ACu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801588B0:
    ctx->pc = 0x801588B0u;
    // 801588B0: lfs     f2, -10016(r2)
    if (!ppc_fp_available_inline(ctx, 0x801588B0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10016);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_801588B4:
    ctx->pc = 0x801588B4u;
    // 801588B4: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x801588B4u)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_801588B8:
    ctx->pc = 0x801588B8u;
    // 801588B8: fmuls   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x801588B8u)) return;
    ppc_fmuls(ctx, 0, 2, 0);

label_801588BC:
    ctx->pc = 0x801588BCu;
    // 801588BC: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x801588BCu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_801588C0:
    ctx->pc = 0x801588C0u;
    // 801588C0: stfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x801588C0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_801588C4:
    ctx->pc = 0x801588C4u;
    // 801588C4: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801588C8:
    ctx->pc = 0x801588C8u;
    // 801588C8: rlwimi r3, r0, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 8u);
        ctx->gpr[3] = (ctx->gpr[3] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_801588CC:
    ctx->pc = 0x801588CCu;
    // 801588CC: stw     r3, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801588D0:
    ctx->pc = 0x801588D0u;
    // 801588D0: b       0x801588E4
    {
            goto label_801588E4;
    }

label_801588D4:
    ctx->pc = 0x801588D4u;
    ctx->downcount -= 4;
    // 801588D4: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801588D8:
    ctx->pc = 0x801588D8u;
    // 801588D8: rlwinm r0, r0, 0, 27, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF1Fu;
    }

label_801588DC:
    ctx->pc = 0x801588DCu;
    // 801588DC: ori     r0, r0, 0x0080
    ctx->gpr[0] = ctx->gpr[0] | 0x0080u;

label_801588E0:
    ctx->pc = 0x801588E0u;
    // 801588E0: stw     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801588E4:
    ctx->pc = 0x801588E4u;
    ctx->downcount -= 26;
    // 801588E4: stw     r30, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801588E8:
    ctx->pc = 0x801588E8u;
    // 801588E8: rlwinm r3, r29, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x0000FFFFu;
    }

label_801588EC:
    ctx->pc = 0x801588ECu;
    // 801588EC: rlwinm r7, r30, 0, 28, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x0000000Fu;
    }

label_801588F0:
    ctx->pc = 0x801588F0u;
    // 801588F0: lwz     r5, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801588F4:
    ctx->pc = 0x801588F4u;
    // 801588F4: rlwinm r4, r28, 0, 16, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x0000FFFFu;
    }

label_801588F8:
    ctx->pc = 0x801588F8u;
    // 801588F8: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_801588FC:
    ctx->pc = 0x801588FCu;
    // 801588FC: rlwinm r6, r5, 0, 0, 21
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFC00u;
    }

label_80158900:
    ctx->pc = 0x80158900u;
    // 80158900: addi    r5, r4, -1
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(-1);

label_80158904:
    ctx->pc = 0x80158904u;
    // 80158904: or   r5, r6, r5
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[5];
    }

label_80158908:
    ctx->pc = 0x80158908u;
    // 80158908: stw     r5, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8015890C:
    ctx->pc = 0x8015890Cu;
    // 8015890C: rlwinm r5, r0, 10, 0, 21
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 10u) & 0xFFFFFC00u;
    }

label_80158910:
    ctx->pc = 0x80158910u;
    // 80158910: rlwinm r0, r27, 27, 7, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[27], 27u) & 0x01FFFFFFu;
    }

label_80158914:
    ctx->pc = 0x80158914u;
    // 80158914: lwz     r6, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80158918:
    ctx->pc = 0x80158918u;
    // 80158918: cmplwi  r7, 0x000E
    {
        u32 val_a = (u32)(ctx->gpr[7]);
        u32 val_b = (u32)(0x000Eu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015891C:
    ctx->pc = 0x8015891Cu;
    // 8015891C: rlwinm r6, r6, 0, 22, 11
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFF003FFu;
    }

label_80158920:
    ctx->pc = 0x80158920u;
    // 80158920: or   r5, r6, r5
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[5];
    }

label_80158924:
    ctx->pc = 0x80158924u;
    // 80158924: stw     r5, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80158928:
    ctx->pc = 0x80158928u;
    // 80158928: lwz     r5, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8015892C:
    ctx->pc = 0x8015892Cu;
    // 8015892C: rlwinm r5, r5, 0, 12, 7
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFF0FFFFFu;
    }

label_80158930:
    ctx->pc = 0x80158930u;
    // 80158930: rlwimi r5, r30, 20, 8, 11
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[30], 20u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x00F00000u) | (rot & 0x00F00000u);
    }

label_80158934:
    ctx->pc = 0x80158934u;
    // 80158934: stw     r5, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80158938:
    ctx->pc = 0x80158938u;
    // 80158938: lwz     r5, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8015893C:
    ctx->pc = 0x8015893Cu;
    // 8015893C: rlwinm r5, r5, 0, 0, 10
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFE00000u;
    }

label_80158940:
    ctx->pc = 0x80158940u;
    // 80158940: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_80158944:
    ctx->pc = 0x80158944u;
    // 80158944: stw     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158948:
    ctx->pc = 0x80158948u;
    // 80158948: bc    12, 1, 0x801589C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801589C8;
        }
    }

label_8015894C:
    ctx->pc = 0x8015894Cu;
    ctx->downcount -= 7;
    // 8015894C: lis     r5, -32716
    ctx->gpr[5] = ((u32)(s32)(-32716) << 16);

label_80158950:
    ctx->pc = 0x80158950u;
    // 80158950: addi    r5, r5, 10224
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(10224);

label_80158954:
    ctx->pc = 0x80158954u;
    // 80158954: rlwinm r0, r7, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_80158958:
    ctx->pc = 0x80158958u;
    // 80158958: lwzx    r0, r5, r0
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015895C:
    ctx->pc = 0x8015895Cu;
    // 8015895C: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80158960:
    ctx->pc = 0x80158960u;
    // 80158960: bctr
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            return;
        }
    }

label_80158964:
    ctx->pc = 0x80158964u;
    ctx->downcount -= 5;
    // 80158964: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80158968:
    ctx->pc = 0x80158968u;
    // 80158968: stb     r0, 30(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(30);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015896C:
    ctx->pc = 0x8015896Cu;
    // 8015896C: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_80158970:
    ctx->pc = 0x80158970u;
    // 80158970: li      r7, 3
    ctx->gpr[7] = (u32)(s32)(3);

label_80158974:
    ctx->pc = 0x80158974u;
    // 80158974: b       0x801589D8
    {
            goto label_801589D8;
    }

label_80158978:
    ctx->pc = 0x80158978u;
    ctx->downcount -= 5;
    // 80158978: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_8015897C:
    ctx->pc = 0x8015897Cu;
    // 8015897C: stb     r0, 30(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(30);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80158980:
    ctx->pc = 0x80158980u;
    // 80158980: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_80158984:
    ctx->pc = 0x80158984u;
    // 80158984: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_80158988:
    ctx->pc = 0x80158988u;
    // 80158988: b       0x801589D8
    {
            goto label_801589D8;
    }

label_8015898C:
    ctx->pc = 0x8015898Cu;
    ctx->downcount -= 5;
    // 8015898C: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_80158990:
    ctx->pc = 0x80158990u;
    // 80158990: stb     r0, 30(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(30);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80158994:
    ctx->pc = 0x80158994u;
    // 80158994: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_80158998:
    ctx->pc = 0x80158998u;
    // 80158998: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8015899C:
    ctx->pc = 0x8015899Cu;
    // 8015899C: b       0x801589D8
    {
            goto label_801589D8;
    }

label_801589A0:
    ctx->pc = 0x801589A0u;
    ctx->downcount -= 5;
    // 801589A0: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_801589A4:
    ctx->pc = 0x801589A4u;
    // 801589A4: stb     r0, 30(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(30);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801589A8:
    ctx->pc = 0x801589A8u;
    // 801589A8: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_801589AC:
    ctx->pc = 0x801589ACu;
    // 801589AC: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_801589B0:
    ctx->pc = 0x801589B0u;
    // 801589B0: b       0x801589D8
    {
            goto label_801589D8;
    }

label_801589B4:
    ctx->pc = 0x801589B4u;
    ctx->downcount -= 5;
    // 801589B4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801589B8:
    ctx->pc = 0x801589B8u;
    // 801589B8: stb     r0, 30(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(30);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801589BC:
    ctx->pc = 0x801589BCu;
    // 801589BC: li      r0, 3
    ctx->gpr[0] = (u32)(s32)(3);

label_801589C0:
    ctx->pc = 0x801589C0u;
    // 801589C0: li      r7, 3
    ctx->gpr[7] = (u32)(s32)(3);

label_801589C4:
    ctx->pc = 0x801589C4u;
    // 801589C4: b       0x801589D8
    {
            goto label_801589D8;
    }

label_801589C8:
    ctx->pc = 0x801589C8u;
    ctx->downcount -= 4;
    // 801589C8: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_801589CC:
    ctx->pc = 0x801589CCu;
    // 801589CC: stb     r0, 30(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(30);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801589D0:
    ctx->pc = 0x801589D0u;
    // 801589D0: li      r0, 2
    ctx->gpr[0] = (u32)(s32)(2);

label_801589D4:
    ctx->pc = 0x801589D4u;
    // 801589D4: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_801589D8:
    ctx->pc = 0x801589D8u;
    ctx->downcount -= 37;
    // 801589D8: rlwinm r8, r0, 0, 16, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_801589DC:
    ctx->pc = 0x801589DCu;
    // 801589DC: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_801589E0:
    ctx->pc = 0x801589E0u;
    // 801589E0: slw   r5, r6, r8
    {
        u32 sh = ctx->gpr[8] & 0x3Fu;
        ctx->gpr[5] = sh > 31 ? 0u : (ctx->gpr[6] << sh);
    }

label_801589E4:
    ctx->pc = 0x801589E4u;
    // 801589E4: rlwinm r7, r7, 0, 16, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x0000FFFFu;
    }

label_801589E8:
    ctx->pc = 0x801589E8u;
    // 801589E8: addi    r0, r5, -1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-1);

label_801589EC:
    ctx->pc = 0x801589ECu;
    // 801589EC: slw   r5, r6, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
        ctx->gpr[5] = sh > 31 ? 0u : (ctx->gpr[6] << sh);
    }

label_801589F0:
    ctx->pc = 0x801589F0u;
    // 801589F0: add   r4, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801589F4:
    ctx->pc = 0x801589F4u;
    // 801589F4: addi    r0, r5, -1
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(-1);

label_801589F8:
    ctx->pc = 0x801589F8u;
    // 801589F8: sraw   r4, r4, r8
    {
        u32 sh = ctx->gpr[8] & 0x3Fu;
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

label_801589FC:
    ctx->pc = 0x801589FCu;
    // 801589FC: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80158A00:
    ctx->pc = 0x80158A00u;
    // 80158A00: sraw   r0, r0, r7
    {
        u32 sh = ctx->gpr[7] & 0x3Fu;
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

label_80158A04:
    ctx->pc = 0x80158A04u;
    // 80158A04: mullw   r0, r4, r0
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[0] = (u32)product;
    }

label_80158A08:
    ctx->pc = 0x80158A08u;
    // 80158A08: rlwinm r0, r0, 0, 17, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00007FFFu;
    }

label_80158A0C:
    ctx->pc = 0x80158A0Cu;
    // 80158A0C: sth     r0, 28(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(28);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80158A10:
    ctx->pc = 0x80158A10u;
    // 80158A10: lbz     r0, 31(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(31);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158A14:
    ctx->pc = 0x80158A14u;
    // 80158A14: ori     r0, r0, 0x0002
    ctx->gpr[0] = ctx->gpr[0] | 0x0002u;

label_80158A18:
    ctx->pc = 0x80158A18u;
    // 80158A18: stb     r0, 31(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(31);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80158A1C:
    ctx->pc = 0x80158A1Cu;
    // 80158A1C: lwz     r0, 100(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158A20:
    ctx->pc = 0x80158A20u;
    // 80158A20: lmw     r24, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        for (u32 r = 24; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80158A24:
    ctx->pc = 0x80158A24u;
    // 80158A24: addi    r1, r1, 96
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(96);

label_80158A28:
    ctx->pc = 0x80158A28u;
    // 80158A28: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80158A2C:
    ctx->pc = 0x80158A2Cu;
    // 80158A2C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158A30:
    ctx->pc = 0x80158A30u;
    ctx->downcount -= 8;
    // 80158A30: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80158A34:
    ctx->pc = 0x80158A34u;
    // 80158A34: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158A38:
    ctx->pc = 0x80158A38u;
    // 80158A38: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80158A3C:
    ctx->pc = 0x80158A3Cu;
    // 80158A3C: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80158A40:
    ctx->pc = 0x80158A40u;
    // 80158A40: lwz     r31, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80158A44:
    ctx->pc = 0x80158A44u;
    // 80158A44: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80158A48:
    ctx->pc = 0x80158A48u;
    // 80158A48: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80158A4C:
    ctx->pc = 0x80158A4Cu;
    // 80158A4C: bl      0x801587BC
    {
            ctx->lr = 0x80158A50u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801587BCu;
                return;
            }
            goto label_801587BC;
    }

label_80158A50:
    ctx->pc = 0x80158A50u;
    ctx->downcount -= 11;
    // 80158A50: lbz     r0, 31(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(31);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158A54:
    ctx->pc = 0x80158A54u;
    // 80158A54: rlwinm r0, r0, 0, 31, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFDu;
    }

label_80158A58:
    ctx->pc = 0x80158A58u;
    // 80158A58: stb     r0, 31(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(31);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80158A5C:
    ctx->pc = 0x80158A5Cu;
    // 80158A5C: stw     r31, 24(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80158A60:
    ctx->pc = 0x80158A60u;
    // 80158A60: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158A64:
    ctx->pc = 0x80158A64u;
    // 80158A64: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80158A68:
    ctx->pc = 0x80158A68u;
    // 80158A68: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80158A6C:
    ctx->pc = 0x80158A6Cu;
    // 80158A6C: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80158A70:
    ctx->pc = 0x80158A70u;
    // 80158A70: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80158A74:
    ctx->pc = 0x80158A74u;
    // 80158A74: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158A78:
    ctx->pc = 0x80158A78u;
    ctx->downcount -= 4;
    // 80158A78: stwu     r1, -56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-56);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80158A7C:
    ctx->pc = 0x80158A7Cu;
    // 80158A7C: lfs     f0, -10000(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158A7Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10000);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158A80:
    ctx->pc = 0x80158A80u;
    // 80158A80: fcmpo   cr0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80158A80u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[3], ctx->fpr[0], true);

label_80158A84:
    ctx->pc = 0x80158A84u;
    // 80158A84: bc    4, 0, 0x80158A90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158A90;
        }
    }

label_80158A88:
    ctx->pc = 0x80158A88u;
    ctx->downcount -= 2;
    // 80158A88: fmr    f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80158A88u)) return;
    ctx->fpr[3] = ctx->fpr[0];

label_80158A8C:
    ctx->pc = 0x80158A8Cu;
    // 80158A8C: b       0x80158AA4
    {
            goto label_80158AA4;
    }

label_80158A90:
    ctx->pc = 0x80158A90u;
    ctx->downcount -= 4;
    // 80158A90: lfs     f0, -9996(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158A90u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9996);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158A94:
    ctx->pc = 0x80158A94u;
    // 80158A94: fcmpo   cr0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80158A94u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[3], ctx->fpr[0], true);

label_80158A98:
    ctx->pc = 0x80158A98u;
    // 80158A98: cror    2, 1, 2
    {
        u32 a = (ctx->cr >> (31u - 1u)) & 1u;
        u32 b = (ctx->cr >> (31u - 2u)) & 1u;
        u32 mask = 0x80000000u >> 2;
        u32 value = (a | b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80158A9C:
    ctx->pc = 0x80158A9Cu;
    // 80158A9C: bc    4, 2, 0x80158AA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158AA4;
        }
    }

label_80158AA0:
    ctx->pc = 0x80158AA0u;
    ctx->downcount -= 1;
    // 80158AA0: lfs     f3, -9992(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158AA0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9992);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80158AA4:
    ctx->pc = 0x80158AA4u;
    ctx->downcount -= 11;
    // 80158AA4: lfs     f0, -9988(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158AA4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9988);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158AA8:
    ctx->pc = 0x80158AA8u;
    // 80158AA8: cmpwi   r5, 1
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

label_80158AAC:
    ctx->pc = 0x80158AACu;
    // 80158AAC: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158AB0:
    ctx->pc = 0x80158AB0u;
    // 80158AB0: fmuls   f0, f0, f3
    if (!ppc_fp_available_inline(ctx, 0x80158AB0u)) return;
    ppc_fmuls(ctx, 0, 0, 3);

label_80158AB4:
    ctx->pc = 0x80158AB4u;
    // 80158AB4: rlwinm r5, r0, 0, 23, 14
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFE01FFu;
    }

label_80158AB8:
    ctx->pc = 0x80158AB8u;
    // 80158AB8: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80158AB8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80158ABC:
    ctx->pc = 0x80158ABCu;
    // 80158ABC: stfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x80158ABCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80158AC0:
    ctx->pc = 0x80158AC0u;
    // 80158AC0: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158AC4:
    ctx->pc = 0x80158AC4u;
    // 80158AC4: rlwimi r5, r0, 9, 15, 22
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 9u);
        ctx->gpr[5] = (ctx->gpr[5] & ~0x0001FE00u) | (rot & 0x0001FE00u);
    }

label_80158AC8:
    ctx->pc = 0x80158AC8u;
    // 80158AC8: stw     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80158ACC:
    ctx->pc = 0x80158ACCu;
    // 80158ACC: bc    4, 2, 0x80158AD8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158AD8;
        }
    }

label_80158AD0:
    ctx->pc = 0x80158AD0u;
    ctx->downcount -= 2;
    // 80158AD0: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80158AD4:
    ctx->pc = 0x80158AD4u;
    // 80158AD4: b       0x80158ADC
    {
            goto label_80158ADC;
    }

label_80158AD8:
    ctx->pc = 0x80158AD8u;
    ctx->downcount -= 1;
    // 80158AD8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80158ADC:
    ctx->pc = 0x80158ADCu;
    ctx->downcount -= 14;
    // 80158ADC: lwz     r9, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80158AE0:
    ctx->pc = 0x80158AE0u;
    // 80158AE0: rlwinm. r0, r7, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x000000FFu;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80158AE4:
    ctx->pc = 0x80158AE4u;
    // 80158AE4: rlwinm r5, r5, 4, 0, 27
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 4u) & 0xFFFFFFF0u;
    }

label_80158AE8:
    ctx->pc = 0x80158AE8u;
    // 80158AE8: rlwinm r7, r9, 0, 28, 26
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[9], 0u) & 0xFFFFFFEFu;
    }

label_80158AEC:
    ctx->pc = 0x80158AECu;
    // 80158AEC: or   r5, r7, r5
    {
        ctx->gpr[5] = ctx->gpr[7] | ctx->gpr[5];
    }

label_80158AF0:
    ctx->pc = 0x80158AF0u;
    // 80158AF0: stw     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80158AF4:
    ctx->pc = 0x80158AF4u;
    // 80158AF4: addi    r5, r13, -25256
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-25256);

label_80158AF8:
    ctx->pc = 0x80158AF8u;
    // 80158AF8: lbzx    r0, r5, r4
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[4];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158AFC:
    ctx->pc = 0x80158AFCu;
    // 80158AFC: lwz     r7, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80158B00:
    ctx->pc = 0x80158B00u;
    // 80158B00: rlwinm r0, r0, 5, 0, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 5u) & 0xFFFFFFE0u;
    }

label_80158B04:
    ctx->pc = 0x80158B04u;
    // 80158B04: rlwinm r4, r7, 0, 27, 23
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFFFF1Fu;
    }

label_80158B08:
    ctx->pc = 0x80158B08u;
    // 80158B08: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80158B0C:
    ctx->pc = 0x80158B0Cu;
    // 80158B0C: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158B10:
    ctx->pc = 0x80158B10u;
    // 80158B10: bc    12, 2, 0x80158B1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158B1C;
        }
    }

label_80158B14:
    ctx->pc = 0x80158B14u;
    ctx->downcount -= 2;
    // 80158B14: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80158B18:
    ctx->pc = 0x80158B18u;
    // 80158B18: b       0x80158B20
    {
            goto label_80158B20;
    }

label_80158B1C:
    ctx->pc = 0x80158B1Cu;
    ctx->downcount -= 1;
    // 80158B1C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80158B20:
    ctx->pc = 0x80158B20u;
    ctx->downcount -= 24;
    // 80158B20: lwz     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80158B24:
    ctx->pc = 0x80158B24u;
    // 80158B24: rlwinm r0, r0, 8, 0, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 8u) & 0xFFFFFF00u;
    }

label_80158B28:
    ctx->pc = 0x80158B28u;
    // 80158B28: rlwinm r4, r4, 0, 24, 22
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFEFFu;
    }

label_80158B2C:
    ctx->pc = 0x80158B2Cu;
    // 80158B2C: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80158B30:
    ctx->pc = 0x80158B30u;
    // 80158B30: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158B34:
    ctx->pc = 0x80158B34u;
    // 80158B34: rlwinm r4, r8, 19, 0, 12
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 19u) & 0xFFF80000u;
    }

label_80158B38:
    ctx->pc = 0x80158B38u;
    // 80158B38: rlwinm r0, r6, 21, 3, 10
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 21u) & 0x1FE00000u;
    }

label_80158B3C:
    ctx->pc = 0x80158B3Cu;
    // 80158B3C: lwz     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158B40:
    ctx->pc = 0x80158B40u;
    // 80158B40: rlwinm r5, r5, 0, 15, 13
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFDFFFFu;
    }

label_80158B44:
    ctx->pc = 0x80158B44u;
    // 80158B44: stw     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80158B48:
    ctx->pc = 0x80158B48u;
    // 80158B48: lwz     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158B4C:
    ctx->pc = 0x80158B4Cu;
    // 80158B4C: rlwinm r5, r5, 0, 14, 12
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFBFFFFu;
    }

label_80158B50:
    ctx->pc = 0x80158B50u;
    // 80158B50: stw     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80158B54:
    ctx->pc = 0x80158B54u;
    // 80158B54: lwz     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158B58:
    ctx->pc = 0x80158B58u;
    // 80158B58: rlwinm r5, r5, 0, 13, 10
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFE7FFFFu;
    }

label_80158B5C:
    ctx->pc = 0x80158B5Cu;
    // 80158B5C: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80158B60:
    ctx->pc = 0x80158B60u;
    // 80158B60: stw     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80158B64:
    ctx->pc = 0x80158B64u;
    // 80158B64: lwz     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80158B68:
    ctx->pc = 0x80158B68u;
    // 80158B68: rlwinm r4, r4, 0, 11, 9
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFDFFFFFu;
    }

label_80158B6C:
    ctx->pc = 0x80158B6Cu;
    // 80158B6C: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80158B70:
    ctx->pc = 0x80158B70u;
    // 80158B70: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158B74:
    ctx->pc = 0x80158B74u;
    // 80158B74: lfs     f0, -9984(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158B74u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9984);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158B78:
    ctx->pc = 0x80158B78u;
    // 80158B78: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80158B78u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_80158B7C:
    ctx->pc = 0x80158B7Cu;
    // 80158B7C: bc    4, 0, 0x80158B88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158B88;
        }
    }

label_80158B80:
    ctx->pc = 0x80158B80u;
    ctx->downcount -= 2;
    // 80158B80: fmr    f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80158B80u)) return;
    ctx->fpr[1] = ctx->fpr[0];

label_80158B84:
    ctx->pc = 0x80158B84u;
    // 80158B84: b       0x80158B98
    {
            goto label_80158B98;
    }

label_80158B88:
    ctx->pc = 0x80158B88u;
    ctx->downcount -= 3;
    // 80158B88: lfs     f0, -9980(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158B88u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9980);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158B8C:
    ctx->pc = 0x80158B8Cu;
    // 80158B8C: fcmpo   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80158B8Cu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], true);

label_80158B90:
    ctx->pc = 0x80158B90u;
    // 80158B90: bc    4, 1, 0x80158B98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158B98;
        }
    }

label_80158B94:
    ctx->pc = 0x80158B94u;
    ctx->downcount -= 1;
    // 80158B94: fmr    f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80158B94u)) return;
    ctx->fpr[1] = ctx->fpr[0];

label_80158B98:
    ctx->pc = 0x80158B98u;
    ctx->downcount -= 8;
    // 80158B98: lfs     f3, -10016(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158B98u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10016);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80158B9C:
    ctx->pc = 0x80158B9Cu;
    // 80158B9C: lfs     f0, -9984(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158B9Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9984);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158BA0:
    ctx->pc = 0x80158BA0u;
    // 80158BA0: fmuls   f1, f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80158BA0u)) return;
    ppc_fmuls(ctx, 1, 3, 1);

label_80158BA4:
    ctx->pc = 0x80158BA4u;
    // 80158BA4: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80158BA4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_80158BA8:
    ctx->pc = 0x80158BA8u;
    // 80158BA8: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x80158BA8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_80158BAC:
    ctx->pc = 0x80158BACu;
    // 80158BAC: stfd     f1, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x80158BACu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80158BB0:
    ctx->pc = 0x80158BB0u;
    // 80158BB0: lwz     r4, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80158BB4:
    ctx->pc = 0x80158BB4u;
    // 80158BB4: bc    4, 0, 0x80158BC0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158BC0;
        }
    }

label_80158BB8:
    ctx->pc = 0x80158BB8u;
    ctx->downcount -= 2;
    // 80158BB8: fmr    f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80158BB8u)) return;
    ctx->fpr[2] = ctx->fpr[0];

label_80158BBC:
    ctx->pc = 0x80158BBCu;
    // 80158BBC: b       0x80158BD0
    {
            goto label_80158BD0;
    }

label_80158BC0:
    ctx->pc = 0x80158BC0u;
    ctx->downcount -= 3;
    // 80158BC0: lfs     f0, -9980(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158BC0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9980);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158BC4:
    ctx->pc = 0x80158BC4u;
    // 80158BC4: fcmpo   cr0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80158BC4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[0], true);

label_80158BC8:
    ctx->pc = 0x80158BC8u;
    // 80158BC8: bc    4, 1, 0x80158BD0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158BD0;
        }
    }

label_80158BCC:
    ctx->pc = 0x80158BCCu;
    ctx->downcount -= 1;
    // 80158BCC: fmr    f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80158BCCu)) return;
    ctx->fpr[2] = ctx->fpr[0];

label_80158BD0:
    ctx->pc = 0x80158BD0u;
    ctx->downcount -= 15;
    // 80158BD0: lwz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158BD4:
    ctx->pc = 0x80158BD4u;
    // 80158BD4: rlwinm r0, r0, 0, 0, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF00u;
    }

label_80158BD8:
    ctx->pc = 0x80158BD8u;
    // 80158BD8: rlwimi r0, r4, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80158BDC:
    ctx->pc = 0x80158BDCu;
    // 80158BDC: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158BE0:
    ctx->pc = 0x80158BE0u;
    // 80158BE0: lfs     f0, -10016(r2)
    if (!ppc_fp_available_inline(ctx, 0x80158BE0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10016);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80158BE4:
    ctx->pc = 0x80158BE4u;
    // 80158BE4: lwz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158BE8:
    ctx->pc = 0x80158BE8u;
    // 80158BE8: fmuls   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80158BE8u)) return;
    ppc_fmuls(ctx, 0, 0, 2);

label_80158BEC:
    ctx->pc = 0x80158BECu;
    // 80158BEC: rlwinm r4, r0, 0, 24, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFF00FFu;
    }

label_80158BF0:
    ctx->pc = 0x80158BF0u;
    // 80158BF0: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80158BF0u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80158BF4:
    ctx->pc = 0x80158BF4u;
    // 80158BF4: stfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x80158BF4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80158BF8:
    ctx->pc = 0x80158BF8u;
    // 80158BF8: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158BFC:
    ctx->pc = 0x80158BFCu;
    // 80158BFC: rlwimi r4, r0, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 8u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80158C00:
    ctx->pc = 0x80158C00u;
    // 80158C00: stw     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80158C04:
    ctx->pc = 0x80158C04u;
    // 80158C04: addi    r1, r1, 56
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(56);

label_80158C08:
    ctx->pc = 0x80158C08u;
    // 80158C08: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158C0C:
    ctx->pc = 0x80158C0Cu;
    ctx->downcount -= 2;
    // 80158C0C: lwz     r3, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80158C10:
    ctx->pc = 0x80158C10u;
    // 80158C10: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158C14:
    ctx->pc = 0x80158C14u;
    ctx->downcount -= 68;
    // 80158C14: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80158C18:
    ctx->pc = 0x80158C18u;
    // 80158C18: addi    r7, r13, -25296
    ctx->gpr[7] = ctx->gpr[13] + (u32)(s32)(-25296);

label_80158C1C:
    ctx->pc = 0x80158C1Cu;
    // 80158C1C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158C20:
    ctx->pc = 0x80158C20u;
    // 80158C20: stwu     r1, -40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-40);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80158C24:
    ctx->pc = 0x80158C24u;
    // 80158C24: stw     r31, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80158C28:
    ctx->pc = 0x80158C28u;
    // 80158C28: lis     r31, -13311
    ctx->gpr[31] = ((u32)(s32)(-13311) << 16);

label_80158C2C:
    ctx->pc = 0x80158C2Cu;
    // 80158C2C: stw     r30, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80158C30:
    ctx->pc = 0x80158C30u;
    // 80158C30: li      r30, 97
    ctx->gpr[30] = (u32)(s32)(97);

label_80158C34:
    ctx->pc = 0x80158C34u;
    // 80158C34: stw     r29, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80158C38:
    ctx->pc = 0x80158C38u;
    // 80158C38: addi    r29, r5, 0
    ctx->gpr[29] = ctx->gpr[5] + (u32)(s32)(0);

label_80158C3C:
    ctx->pc = 0x80158C3Cu;
    // 80158C3C: addi    r5, r13, -25280
    ctx->gpr[5] = ctx->gpr[13] + (u32)(s32)(-25280);

label_80158C40:
    ctx->pc = 0x80158C40u;
    // 80158C40: stw     r28, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80158C44:
    ctx->pc = 0x80158C44u;
    // 80158C44: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80158C48:
    ctx->pc = 0x80158C48u;
    // 80158C48: lwz     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80158C4C:
    ctx->pc = 0x80158C4Cu;
    // 80158C4C: addi    r3, r13, -25312
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25312);

label_80158C50:
    ctx->pc = 0x80158C50u;
    // 80158C50: lbzx    r0, r3, r29
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[29];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158C54:
    ctx->pc = 0x80158C54u;
    // 80158C54: addi    r3, r13, -25304
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25304);

label_80158C58:
    ctx->pc = 0x80158C58u;
    // 80158C58: rlwinm r0, r0, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80158C5C:
    ctx->pc = 0x80158C5Cu;
    // 80158C5C: rlwimi r0, r6, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80158C60:
    ctx->pc = 0x80158C60u;
    // 80158C60: stw     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158C64:
    ctx->pc = 0x80158C64u;
    // 80158C64: addi    r6, r13, -25288
    ctx->gpr[6] = ctx->gpr[13] + (u32)(s32)(-25288);

label_80158C68:
    ctx->pc = 0x80158C68u;
    // 80158C68: lbzx    r0, r3, r29
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[29];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158C6C:
    ctx->pc = 0x80158C6Cu;
    // 80158C6C: addi    r3, r13, -25272
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25272);

label_80158C70:
    ctx->pc = 0x80158C70u;
    // 80158C70: lwz     r8, 4(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80158C74:
    ctx->pc = 0x80158C74u;
    // 80158C74: rlwinm r0, r0, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80158C78:
    ctx->pc = 0x80158C78u;
    // 80158C78: rlwimi r0, r8, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[8], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80158C7C:
    ctx->pc = 0x80158C7Cu;
    // 80158C7C: stw     r0, 4(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158C80:
    ctx->pc = 0x80158C80u;
    // 80158C80: lbzx    r0, r7, r29
    {
        u32 ea = ctx->gpr[7] + ctx->gpr[29];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158C84:
    ctx->pc = 0x80158C84u;
    // 80158C84: lwz     r8, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80158C88:
    ctx->pc = 0x80158C88u;
    // 80158C88: rlwinm r0, r0, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80158C8C:
    ctx->pc = 0x80158C8Cu;
    // 80158C8C: rlwimi r0, r8, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[8], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80158C90:
    ctx->pc = 0x80158C90u;
    // 80158C90: stw     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158C94:
    ctx->pc = 0x80158C94u;
    // 80158C94: lbzx    r0, r6, r29
    {
        u32 ea = ctx->gpr[6] + ctx->gpr[29];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158C98:
    ctx->pc = 0x80158C98u;
    // 80158C98: lwz     r7, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80158C9C:
    ctx->pc = 0x80158C9Cu;
    // 80158C9C: rlwinm r0, r0, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80158CA0:
    ctx->pc = 0x80158CA0u;
    // 80158CA0: rlwimi r0, r7, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80158CA4:
    ctx->pc = 0x80158CA4u;
    // 80158CA4: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158CA8:
    ctx->pc = 0x80158CA8u;
    // 80158CA8: lbzx    r0, r5, r29
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[29];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158CAC:
    ctx->pc = 0x80158CACu;
    // 80158CAC: lwz     r6, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80158CB0:
    ctx->pc = 0x80158CB0u;
    // 80158CB0: rlwinm r0, r0, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80158CB4:
    ctx->pc = 0x80158CB4u;
    // 80158CB4: rlwimi r0, r6, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80158CB8:
    ctx->pc = 0x80158CB8u;
    // 80158CB8: stw     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158CBC:
    ctx->pc = 0x80158CBCu;
    // 80158CBC: lbzx    r0, r3, r29
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[29];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158CC0:
    ctx->pc = 0x80158CC0u;
    // 80158CC0: lwz     r5, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158CC4:
    ctx->pc = 0x80158CC4u;
    // 80158CC4: rlwinm r0, r0, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80158CC8:
    ctx->pc = 0x80158CC8u;
    // 80158CC8: rlwimi r0, r5, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80158CCC:
    ctx->pc = 0x80158CCCu;
    // 80158CCC: stw     r0, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158CD0:
    ctx->pc = 0x80158CD0u;
    // 80158CD0: stb     r30, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[30]);
    }

label_80158CD4:
    ctx->pc = 0x80158CD4u;
    // 80158CD4: lwz     r0, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158CD8:
    ctx->pc = 0x80158CD8u;
    // 80158CD8: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158CDC:
    ctx->pc = 0x80158CDCu;
    // 80158CDC: stb     r30, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[30]);
    }

label_80158CE0:
    ctx->pc = 0x80158CE0u;
    // 80158CE0: lwz     r0, 4(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158CE4:
    ctx->pc = 0x80158CE4u;
    // 80158CE4: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158CE8:
    ctx->pc = 0x80158CE8u;
    // 80158CE8: stb     r30, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[30]);
    }

label_80158CEC:
    ctx->pc = 0x80158CECu;
    // 80158CEC: lwz     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158CF0:
    ctx->pc = 0x80158CF0u;
    // 80158CF0: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158CF4:
    ctx->pc = 0x80158CF4u;
    // 80158CF4: stb     r30, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[30]);
    }

label_80158CF8:
    ctx->pc = 0x80158CF8u;
    // 80158CF8: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158CFC:
    ctx->pc = 0x80158CFCu;
    // 80158CFC: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158D00:
    ctx->pc = 0x80158D00u;
    // 80158D00: stb     r30, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[30]);
    }

label_80158D04:
    ctx->pc = 0x80158D04u;
    // 80158D04: lwz     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158D08:
    ctx->pc = 0x80158D08u;
    // 80158D08: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158D0C:
    ctx->pc = 0x80158D0Cu;
    // 80158D0C: stb     r30, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[30]);
    }

label_80158D10:
    ctx->pc = 0x80158D10u;
    // 80158D10: lwz     r0, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158D14:
    ctx->pc = 0x80158D14u;
    // 80158D14: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158D18:
    ctx->pc = 0x80158D18u;
    // 80158D18: lbz     r0, 31(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(31);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158D1C:
    ctx->pc = 0x80158D1Cu;
    // 80158D1C: rlwinm. r0, r0, 0, 30, 30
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

label_80158D20:
    ctx->pc = 0x80158D20u;
    // 80158D20: bc    4, 2, 0x80158D5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158D5C;
        }
    }

label_80158D24:
    ctx->pc = 0x80158D24u;
    ctx->downcount -= 6;
    // 80158D24: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80158D28:
    ctx->pc = 0x80158D28u;
    // 80158D28: lwz     r3, 24(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80158D2C:
    ctx->pc = 0x80158D2Cu;
    // 80158D2C: lwz     r12, 1044(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1044);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80158D30:
    ctx->pc = 0x80158D30u;
    // 80158D30: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_80158D34:
    ctx->pc = 0x80158D34u;
    // 80158D34: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80158D38u;
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158D38:
    ctx->pc = 0x80158D38u;
    ctx->downcount -= 9;
    // 80158D38: addi    r4, r13, -25264
    ctx->gpr[4] = ctx->gpr[13] + (u32)(s32)(-25264);

label_80158D3C:
    ctx->pc = 0x80158D3Cu;
    // 80158D3C: lwz     r5, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158D40:
    ctx->pc = 0x80158D40u;
    // 80158D40: lbzx    r0, r4, r29
    {
        u32 ea = ctx->gpr[4] + ctx->gpr[29];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80158D44:
    ctx->pc = 0x80158D44u;
    // 80158D44: rlwinm r0, r0, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80158D48:
    ctx->pc = 0x80158D48u;
    // 80158D48: rlwimi r0, r5, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80158D4C:
    ctx->pc = 0x80158D4Cu;
    // 80158D4C: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158D50:
    ctx->pc = 0x80158D50u;
    // 80158D50: stb     r30, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[30]);
    }

label_80158D54:
    ctx->pc = 0x80158D54u;
    // 80158D54: lwz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158D58:
    ctx->pc = 0x80158D58u;
    // 80158D58: stw     r0, -32768(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158D5C:
    ctx->pc = 0x80158D5Cu;
    ctx->downcount -= 25;
    // 80158D5C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80158D60:
    ctx->pc = 0x80158D60u;
    // 80158D60: rlwinm r5, r29, 2, 0, 29
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[29], 2u) & 0xFFFFFFFCu;
    }

label_80158D64:
    ctx->pc = 0x80158D64u;
    // 80158D64: lwz     r4, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80158D68:
    ctx->pc = 0x80158D68u;
    // 80158D68: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80158D6C:
    ctx->pc = 0x80158D6Cu;
    // 80158D6C: add   r3, r3, r5
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80158D70:
    ctx->pc = 0x80158D70u;
    // 80158D70: stw     r4, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80158D74:
    ctx->pc = 0x80158D74u;
    // 80158D74: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80158D78:
    ctx->pc = 0x80158D78u;
    // 80158D78: lwz     r4, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80158D7C:
    ctx->pc = 0x80158D7Cu;
    // 80158D7C: add   r3, r3, r5
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80158D80:
    ctx->pc = 0x80158D80u;
    // 80158D80: stw     r4, 1148(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1148);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80158D84:
    ctx->pc = 0x80158D84u;
    // 80158D84: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80158D88:
    ctx->pc = 0x80158D88u;
    // 80158D88: lwz     r3, 1268(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1268);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80158D8C:
    ctx->pc = 0x80158D8Cu;
    // 80158D8C: ori     r3, r3, 0x0001
    ctx->gpr[3] = ctx->gpr[3] | 0x0001u;

label_80158D90:
    ctx->pc = 0x80158D90u;
    // 80158D90: stw     r3, 1268(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80158D94:
    ctx->pc = 0x80158D94u;
    // 80158D94: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80158D98:
    ctx->pc = 0x80158D98u;
    // 80158D98: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80158D9C:
    ctx->pc = 0x80158D9Cu;
    // 80158D9C: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158DA0:
    ctx->pc = 0x80158DA0u;
    // 80158DA0: lwz     r31, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80158DA4:
    ctx->pc = 0x80158DA4u;
    // 80158DA4: lwz     r30, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80158DA8:
    ctx->pc = 0x80158DA8u;
    // 80158DA8: lwz     r29, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80158DAC:
    ctx->pc = 0x80158DACu;
    // 80158DAC: lwz     r28, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80158DB0:
    ctx->pc = 0x80158DB0u;
    // 80158DB0: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_80158DB4:
    ctx->pc = 0x80158DB4u;
    // 80158DB4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80158DB8:
    ctx->pc = 0x80158DB8u;
    // 80158DB8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158DBC:
    ctx->pc = 0x80158DBCu;
    ctx->downcount -= 12;
    // 80158DBC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80158DC0:
    ctx->pc = 0x80158DC0u;
    // 80158DC0: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158DC4:
    ctx->pc = 0x80158DC4u;
    // 80158DC4: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80158DC8:
    ctx->pc = 0x80158DC8u;
    // 80158DC8: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80158DCC:
    ctx->pc = 0x80158DCCu;
    // 80158DCC: addi    r31, r4, 0
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(0);

label_80158DD0:
    ctx->pc = 0x80158DD0u;
    // 80158DD0: stw     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80158DD4:
    ctx->pc = 0x80158DD4u;
    // 80158DD4: addi    r30, r3, 0
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(0);

label_80158DD8:
    ctx->pc = 0x80158DD8u;
    // 80158DD8: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158DDC:
    ctx->pc = 0x80158DDCu;
    // 80158DDC: lwz     r12, 1040(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1040);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80158DE0:
    ctx->pc = 0x80158DE0u;
    // 80158DE0: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_80158DE4:
    ctx->pc = 0x80158DE4u;
    // 80158DE4: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80158DE8u;
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158DE8:
    ctx->pc = 0x80158DE8u;
    ctx->downcount -= 4;
    // 80158DE8: addi    r4, r3, 0
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(0);

label_80158DEC:
    ctx->pc = 0x80158DECu;
    // 80158DEC: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80158DF0:
    ctx->pc = 0x80158DF0u;
    // 80158DF0: addi    r5, r31, 0
    ctx->gpr[5] = ctx->gpr[31] + (u32)(s32)(0);

label_80158DF4:
    ctx->pc = 0x80158DF4u;
    // 80158DF4: bl      0x80158C14
    {
            ctx->lr = 0x80158DF8u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80158C14u;
                return;
            }
            goto label_80158C14;
    }

label_80158DF8:
    ctx->pc = 0x80158DF8u;
    ctx->downcount -= 7;
    // 80158DF8: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158DFC:
    ctx->pc = 0x80158DFCu;
    // 80158DFC: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80158E00:
    ctx->pc = 0x80158E00u;
    // 80158E00: lwz     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80158E04:
    ctx->pc = 0x80158E04u;
    // 80158E04: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_80158E08:
    ctx->pc = 0x80158E08u;
    // 80158E08: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80158E0C:
    ctx->pc = 0x80158E0Cu;
    // 80158E0C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158E10:
    ctx->pc = 0x80158E10u;
    ctx->downcount -= 18;
    // 80158E10: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80158E14:
    ctx->pc = 0x80158E14u;
    // 80158E14: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158E18:
    ctx->pc = 0x80158E18u;
    // 80158E18: rlwinm r5, r5, 10, 0, 21
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 10u) & 0xFFFFFC00u;
    }

label_80158E1C:
    ctx->pc = 0x80158E1Cu;
    // 80158E1C: rlwinm r0, r4, 27, 7, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 27u) & 0x01FFFFFFu;
    }

label_80158E20:
    ctx->pc = 0x80158E20u;
    // 80158E20: lwz     r7, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80158E24:
    ctx->pc = 0x80158E24u;
    // 80158E24: rlwinm r4, r7, 0, 22, 19
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFFF3FFu;
    }

label_80158E28:
    ctx->pc = 0x80158E28u;
    // 80158E28: or   r4, r4, r5
    {
        ctx->gpr[4] = ctx->gpr[4] | ctx->gpr[5];
    }

label_80158E2C:
    ctx->pc = 0x80158E2Cu;
    // 80158E2C: stw     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80158E30:
    ctx->pc = 0x80158E30u;
    // 80158E30: lwz     r4, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80158E34:
    ctx->pc = 0x80158E34u;
    // 80158E34: rlwinm r4, r4, 0, 0, 10
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFE00000u;
    }

label_80158E38:
    ctx->pc = 0x80158E38u;
    // 80158E38: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80158E3C:
    ctx->pc = 0x80158E3Cu;
    // 80158E3C: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158E40:
    ctx->pc = 0x80158E40u;
    // 80158E40: lwz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158E44:
    ctx->pc = 0x80158E44u;
    // 80158E44: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80158E48:
    ctx->pc = 0x80158E48u;
    // 80158E48: oris    r0, r0, 0x6400
    ctx->gpr[0] = ctx->gpr[0] | (0x6400u << 16);

label_80158E4C:
    ctx->pc = 0x80158E4Cu;
    // 80158E4C: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158E50:
    ctx->pc = 0x80158E50u;
    // 80158E50: sth     r6, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_80158E54:
    ctx->pc = 0x80158E54u;
    // 80158E54: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158E58:
    ctx->pc = 0x80158E58u;
    ctx->downcount -= 12;
    // 80158E58: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80158E5C:
    ctx->pc = 0x80158E5Cu;
    // 80158E5C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158E60:
    ctx->pc = 0x80158E60u;
    // 80158E60: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80158E64:
    ctx->pc = 0x80158E64u;
    // 80158E64: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80158E68:
    ctx->pc = 0x80158E68u;
    // 80158E68: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80158E6C:
    ctx->pc = 0x80158E6Cu;
    // 80158E6C: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80158E70:
    ctx->pc = 0x80158E70u;
    // 80158E70: addi    r3, r4, 0
    ctx->gpr[3] = ctx->gpr[4] + (u32)(s32)(0);

label_80158E74:
    ctx->pc = 0x80158E74u;
    // 80158E74: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158E78:
    ctx->pc = 0x80158E78u;
    // 80158E78: lwz     r12, 1044(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1044);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80158E7C:
    ctx->pc = 0x80158E7Cu;
    // 80158E7C: mtlr    r12
    ctx->lr = ctx->gpr[12];

label_80158E80:
    ctx->pc = 0x80158E80u;
    // 80158E80: blrl
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80158E84u;
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158E84:
    ctx->pc = 0x80158E84u;
    ctx->downcount -= 2;
    // 80158E84: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80158E88:
    ctx->pc = 0x80158E88u;
    // 80158E88: bl      0x80159904
    {
            ctx->lr = 0x80158E8Cu;
            goto label_80159904;
    }

label_80158E8C:
    ctx->pc = 0x80158E8Cu;
    ctx->downcount -= 9;
    // 80158E8C: li      r4, 97
    ctx->gpr[4] = (u32)(s32)(97);

label_80158E90:
    ctx->pc = 0x80158E90u;
    // 80158E90: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80158E94:
    ctx->pc = 0x80158E94u;
    // 80158E94: stb     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80158E98:
    ctx->pc = 0x80158E98u;
    // 80158E98: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158E9C:
    ctx->pc = 0x80158E9Cu;
    // 80158E9C: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158EA0:
    ctx->pc = 0x80158EA0u;
    // 80158EA0: stb     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80158EA4:
    ctx->pc = 0x80158EA4u;
    // 80158EA4: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158EA8:
    ctx->pc = 0x80158EA8u;
    // 80158EA8: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158EAC:
    ctx->pc = 0x80158EACu;
    // 80158EAC: bl      0x80159904
    {
            ctx->lr = 0x80158EB0u;
            goto label_80159904;
    }

label_80158EB0:
    ctx->pc = 0x80158EB0u;
    ctx->downcount -= 18;
    // 80158EB0: lwz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158EB4:
    ctx->pc = 0x80158EB4u;
    // 80158EB4: lwz     r3, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80158EB8:
    ctx->pc = 0x80158EB8u;
    // 80158EB8: rlwinm r0, r0, 0, 22, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000003FFu;
    }

label_80158EBC:
    ctx->pc = 0x80158EBCu;
    // 80158EBC: rlwimi r0, r3, 0, 0, 21
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0xFFFFFC00u) | (rot & 0xFFFFFC00u);
    }

label_80158EC0:
    ctx->pc = 0x80158EC0u;
    // 80158EC0: stw     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158EC4:
    ctx->pc = 0x80158EC4u;
    // 80158EC4: lwz     r3, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80158EC8:
    ctx->pc = 0x80158EC8u;
    // 80158EC8: lwz     r0, 4(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158ECC:
    ctx->pc = 0x80158ECCu;
    // 80158ECC: stw     r3, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80158ED0:
    ctx->pc = 0x80158ED0u;
    // 80158ED0: stw     r0, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158ED4:
    ctx->pc = 0x80158ED4u;
    // 80158ED4: lwz     r0, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158ED8:
    ctx->pc = 0x80158ED8u;
    // 80158ED8: stw     r0, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158EDC:
    ctx->pc = 0x80158EDCu;
    // 80158EDC: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158EE0:
    ctx->pc = 0x80158EE0u;
    // 80158EE0: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80158EE4:
    ctx->pc = 0x80158EE4u;
    // 80158EE4: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80158EE8:
    ctx->pc = 0x80158EE8u;
    // 80158EE8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80158EEC:
    ctx->pc = 0x80158EECu;
    // 80158EEC: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80158EF0:
    ctx->pc = 0x80158EF0u;
    // 80158EF0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80158EF4:
    ctx->pc = 0x80158EF4u;
    ctx->downcount -= 2;
    // 80158EF4: cmpwi   r6, 1
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80158EF8:
    ctx->pc = 0x80158EF8u;
    // 80158EF8: bc    12, 2, 0x80158F20
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158F20;
        }
    }

label_80158EFC:
    ctx->pc = 0x80158EFCu;
    ctx->downcount -= 1;
    // 80158EFC: bc    4, 0, 0x80158F0C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158F0C;
        }
    }

label_80158F00:
    ctx->pc = 0x80158F00u;
    ctx->downcount -= 2;
    // 80158F00: cmpwi   r6, 0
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

label_80158F04:
    ctx->pc = 0x80158F04u;
    // 80158F04: bc    4, 0, 0x80158F18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158F18;
        }
    }

label_80158F08:
    ctx->pc = 0x80158F08u;
    ctx->downcount -= 1;
    // 80158F08: b       0x80158F2C
    {
            goto label_80158F2C;
    }

label_80158F0C:
    ctx->pc = 0x80158F0Cu;
    ctx->downcount -= 2;
    // 80158F0C: cmpwi   r6, 3
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80158F10:
    ctx->pc = 0x80158F10u;
    // 80158F10: bc    4, 0, 0x80158F2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158F2C;
        }
    }

label_80158F14:
    ctx->pc = 0x80158F14u;
    ctx->downcount -= 1;
    // 80158F14: b       0x80158F28
    {
            goto label_80158F28;
    }

label_80158F18:
    ctx->pc = 0x80158F18u;
    ctx->downcount -= 2;
    // 80158F18: li      r10, 3
    ctx->gpr[10] = (u32)(s32)(3);

label_80158F1C:
    ctx->pc = 0x80158F1Cu;
    // 80158F1C: b       0x80158F2C
    {
            goto label_80158F2C;
    }

label_80158F20:
    ctx->pc = 0x80158F20u;
    ctx->downcount -= 2;
    // 80158F20: li      r10, 4
    ctx->gpr[10] = (u32)(s32)(4);

label_80158F24:
    ctx->pc = 0x80158F24u;
    // 80158F24: b       0x80158F2C
    {
            goto label_80158F2C;
    }

label_80158F28:
    ctx->pc = 0x80158F28u;
    ctx->downcount -= 1;
    // 80158F28: li      r10, 5
    ctx->gpr[10] = (u32)(s32)(5);

label_80158F2C:
    ctx->pc = 0x80158F2Cu;
    ctx->downcount -= 22;
    // 80158F2C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80158F30:
    ctx->pc = 0x80158F30u;
    // 80158F30: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158F34:
    ctx->pc = 0x80158F34u;
    // 80158F34: rlwinm r6, r5, 27, 5, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[5], 27u) & 0x07FFFFFFu;
    }

label_80158F38:
    ctx->pc = 0x80158F38u;
    // 80158F38: rlwinm r5, r10, 15, 0, 16
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[10], 15u) & 0xFFFF8000u;
    }

label_80158F3C:
    ctx->pc = 0x80158F3Cu;
    // 80158F3C: lwz     r9, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80158F40:
    ctx->pc = 0x80158F40u;
    // 80158F40: rlwinm r0, r10, 18, 0, 13
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[10], 18u) & 0xFFFC0000u;
    }

label_80158F44:
    ctx->pc = 0x80158F44u;
    // 80158F44: cmpwi   r8, 2
    {
        s32 val_a = (s32)(ctx->gpr[8]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80158F48:
    ctx->pc = 0x80158F48u;
    // 80158F48: rlwinm r9, r9, 0, 0, 16
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[9], 0u) & 0xFFFF8000u;
    }

label_80158F4C:
    ctx->pc = 0x80158F4Cu;
    // 80158F4C: or   r6, r9, r6
    {
        ctx->gpr[6] = ctx->gpr[9] | ctx->gpr[6];
    }

label_80158F50:
    ctx->pc = 0x80158F50u;
    // 80158F50: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80158F54:
    ctx->pc = 0x80158F54u;
    // 80158F54: lwz     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80158F58:
    ctx->pc = 0x80158F58u;
    // 80158F58: rlwinm r6, r6, 0, 17, 13
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFC7FFFu;
    }

label_80158F5C:
    ctx->pc = 0x80158F5Cu;
    // 80158F5C: or   r5, r6, r5
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[5];
    }

label_80158F60:
    ctx->pc = 0x80158F60u;
    // 80158F60: stw     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80158F64:
    ctx->pc = 0x80158F64u;
    // 80158F64: lwz     r5, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80158F68:
    ctx->pc = 0x80158F68u;
    // 80158F68: rlwinm r5, r5, 0, 14, 10
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFE3FFFFu;
    }

label_80158F6C:
    ctx->pc = 0x80158F6Cu;
    // 80158F6C: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_80158F70:
    ctx->pc = 0x80158F70u;
    // 80158F70: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158F74:
    ctx->pc = 0x80158F74u;
    // 80158F74: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80158F78:
    ctx->pc = 0x80158F78u;
    // 80158F78: rlwinm r0, r0, 0, 11, 9
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFDFFFFFu;
    }

label_80158F7C:
    ctx->pc = 0x80158F7Cu;
    // 80158F7C: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158F80:
    ctx->pc = 0x80158F80u;
    // 80158F80: bc    12, 2, 0x80158FB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158FB4;
        }
    }

label_80158F84:
    ctx->pc = 0x80158F84u;
    ctx->downcount -= 1;
    // 80158F84: bc    4, 0, 0x80158F98
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158F98;
        }
    }

label_80158F88:
    ctx->pc = 0x80158F88u;
    ctx->downcount -= 2;
    // 80158F88: cmpwi   r8, 0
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

label_80158F8C:
    ctx->pc = 0x80158F8Cu;
    // 80158F8C: bc    12, 2, 0x80158FA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80158FA4;
        }
    }

label_80158F90:
    ctx->pc = 0x80158F90u;
    ctx->downcount -= 1;
    // 80158F90: bc    4, 0, 0x80158FAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158FAC;
        }
    }

label_80158F94:
    ctx->pc = 0x80158F94u;
    ctx->downcount -= 1;
    // 80158F94: b       0x80158FC0
    {
            goto label_80158FC0;
    }

label_80158F98:
    ctx->pc = 0x80158F98u;
    ctx->downcount -= 2;
    // 80158F98: cmpwi   r8, 4
    {
        s32 val_a = (s32)(ctx->gpr[8]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80158F9C:
    ctx->pc = 0x80158F9Cu;
    // 80158F9C: bc    4, 0, 0x80158FC0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80158FC0;
        }
    }

label_80158FA0:
    ctx->pc = 0x80158FA0u;
    ctx->downcount -= 1;
    // 80158FA0: b       0x80158FBC
    {
            goto label_80158FBC;
    }

label_80158FA4:
    ctx->pc = 0x80158FA4u;
    ctx->downcount -= 2;
    // 80158FA4: li      r10, 3
    ctx->gpr[10] = (u32)(s32)(3);

label_80158FA8:
    ctx->pc = 0x80158FA8u;
    // 80158FA8: b       0x80158FC0
    {
            goto label_80158FC0;
    }

label_80158FAC:
    ctx->pc = 0x80158FACu;
    ctx->downcount -= 2;
    // 80158FAC: li      r10, 4
    ctx->gpr[10] = (u32)(s32)(4);

label_80158FB0:
    ctx->pc = 0x80158FB0u;
    // 80158FB0: b       0x80158FC0
    {
            goto label_80158FC0;
    }

label_80158FB4:
    ctx->pc = 0x80158FB4u;
    ctx->downcount -= 2;
    // 80158FB4: li      r10, 5
    ctx->gpr[10] = (u32)(s32)(5);

label_80158FB8:
    ctx->pc = 0x80158FB8u;
    // 80158FB8: b       0x80158FC0
    {
            goto label_80158FC0;
    }

label_80158FBC:
    ctx->pc = 0x80158FBCu;
    ctx->downcount -= 1;
    // 80158FBC: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80158FC0:
    ctx->pc = 0x80158FC0u;
    ctx->downcount -= 21;
    // 80158FC0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80158FC4:
    ctx->pc = 0x80158FC4u;
    // 80158FC4: stw     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80158FC8:
    ctx->pc = 0x80158FC8u;
    // 80158FC8: rlwinm r7, r7, 27, 5, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 27u) & 0x07FFFFFFu;
    }

label_80158FCC:
    ctx->pc = 0x80158FCCu;
    // 80158FCC: rlwinm r6, r10, 15, 0, 16
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[10], 15u) & 0xFFFF8000u;
    }

label_80158FD0:
    ctx->pc = 0x80158FD0u;
    // 80158FD0: lwz     r8, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80158FD4:
    ctx->pc = 0x80158FD4u;
    // 80158FD4: rlwinm r5, r10, 18, 0, 13
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[10], 18u) & 0xFFFC0000u;
    }

label_80158FD8:
    ctx->pc = 0x80158FD8u;
    // 80158FD8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80158FDC:
    ctx->pc = 0x80158FDCu;
    // 80158FDC: rlwinm r8, r8, 0, 0, 16
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0xFFFF8000u;
    }

label_80158FE0:
    ctx->pc = 0x80158FE0u;
    // 80158FE0: or   r7, r8, r7
    {
        ctx->gpr[7] = ctx->gpr[8] | ctx->gpr[7];
    }

label_80158FE4:
    ctx->pc = 0x80158FE4u;
    // 80158FE4: stw     r7, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80158FE8:
    ctx->pc = 0x80158FE8u;
    // 80158FE8: lwz     r7, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80158FEC:
    ctx->pc = 0x80158FECu;
    // 80158FEC: rlwinm r7, r7, 0, 17, 13
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFC7FFFu;
    }

label_80158FF0:
    ctx->pc = 0x80158FF0u;
    // 80158FF0: or   r6, r7, r6
    {
        ctx->gpr[6] = ctx->gpr[7] | ctx->gpr[6];
    }

label_80158FF4:
    ctx->pc = 0x80158FF4u;
    // 80158FF4: stw     r6, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80158FF8:
    ctx->pc = 0x80158FF8u;
    // 80158FF8: lwz     r6, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80158FFC:
    ctx->pc = 0x80158FFCu;
    // 80158FFC: rlwinm r6, r6, 0, 14, 10
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFE3FFFFu;
    }

label_80159000:
    ctx->pc = 0x80159000u;
    // 80159000: or   r5, r6, r5
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[5];
    }

label_80159004:
    ctx->pc = 0x80159004u;
    // 80159004: stw     r5, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80159008:
    ctx->pc = 0x80159008u;
    // 80159008: stb     r4, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_8015900C:
    ctx->pc = 0x8015900Cu;
    // 8015900C: stb     r0, 13(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(13);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159010:
    ctx->pc = 0x80159010u;
    // 80159010: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159014:
    ctx->pc = 0x80159014u;
    ctx->downcount -= 18;
    // 80159014: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159018:
    ctx->pc = 0x80159018u;
    // 80159018: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015901C:
    ctx->pc = 0x8015901Cu;
    // 8015901C: addis   r0, r4, -8
    ctx->gpr[0] = ctx->gpr[4] + ((u32)(s32)(-8) << 16);

label_80159020:
    ctx->pc = 0x80159020u;
    // 80159020: rlwinm r4, r0, 23, 9, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 23u) & 0x007FFFFFu;
    }

label_80159024:
    ctx->pc = 0x80159024u;
    // 80159024: lwz     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80159028:
    ctx->pc = 0x80159028u;
    // 80159028: rlwinm r0, r5, 10, 0, 21
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 10u) & 0xFFFFFC00u;
    }

label_8015902C:
    ctx->pc = 0x8015902Cu;
    // 8015902C: rlwinm r5, r6, 0, 0, 21
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFC00u;
    }

label_80159030:
    ctx->pc = 0x80159030u;
    // 80159030: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80159034:
    ctx->pc = 0x80159034u;
    // 80159034: stw     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159038:
    ctx->pc = 0x80159038u;
    // 80159038: lwz     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015903C:
    ctx->pc = 0x8015903Cu;
    // 8015903C: rlwinm r4, r4, 0, 22, 10
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFE003FFu;
    }

label_80159040:
    ctx->pc = 0x80159040u;
    // 80159040: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80159044:
    ctx->pc = 0x80159044u;
    // 80159044: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159048:
    ctx->pc = 0x80159048u;
    // 80159048: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015904C:
    ctx->pc = 0x8015904Cu;
    // 8015904C: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_80159050:
    ctx->pc = 0x80159050u;
    // 80159050: oris    r0, r0, 0x6500
    ctx->gpr[0] = ctx->gpr[0] | (0x6500u << 16);

label_80159054:
    ctx->pc = 0x80159054u;
    // 80159054: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159058:
    ctx->pc = 0x80159058u;
    // 80159058: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015905C:
    ctx->pc = 0x8015905Cu;
    ctx->downcount -= 4;
    // 8015905C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80159060:
    ctx->pc = 0x80159060u;
    // 80159060: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159064:
    ctx->pc = 0x80159064u;
    // 80159064: stwu     r1, -8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-8);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80159068:
    ctx->pc = 0x80159068u;
    // 80159068: bl      0x80159904
    {
            ctx->lr = 0x8015906Cu;
            goto label_80159904;
    }

label_8015906C:
    ctx->pc = 0x8015906Cu;
    ctx->downcount -= 10;
    // 8015906C: li      r6, 97
    ctx->gpr[6] = (u32)(s32)(97);

label_80159070:
    ctx->pc = 0x80159070u;
    // 80159070: lis     r3, 26112
    ctx->gpr[3] = ((u32)(s32)(26112) << 16);

label_80159074:
    ctx->pc = 0x80159074u;
    // 80159074: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80159078:
    ctx->pc = 0x80159078u;
    // 80159078: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_8015907C:
    ctx->pc = 0x8015907Cu;
    // 8015907C: addi    r4, r3, 4096
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(4096);

label_80159080:
    ctx->pc = 0x80159080u;
    // 80159080: addi    r0, r3, 4352
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(4352);

label_80159084:
    ctx->pc = 0x80159084u;
    // 80159084: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159088:
    ctx->pc = 0x80159088u;
    // 80159088: stb     r6, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_8015908C:
    ctx->pc = 0x8015908Cu;
    // 8015908C: stw     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159090:
    ctx->pc = 0x80159090u;
    // 80159090: bl      0x80159904
    {
            ctx->lr = 0x80159094u;
            goto label_80159904;
    }

label_80159094:
    ctx->pc = 0x80159094u;
    ctx->downcount -= 5;
    // 80159094: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159098:
    ctx->pc = 0x80159098u;
    // 80159098: addi    r1, r1, 8
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(8);

label_8015909C:
    ctx->pc = 0x8015909Cu;
    // 8015909C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801590A0:
    ctx->pc = 0x801590A0u;
    // 801590A0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801590A4:
    ctx->pc = 0x801590A4u;
    ctx->downcount -= 5;
    // 801590A4: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801590A8:
    ctx->pc = 0x801590A8u;
    // 801590A8: lwzu     r0, 1040(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1040);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_801590AC:
    ctx->pc = 0x801590ACu;
    // 801590AC: stw     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801590B0:
    ctx->pc = 0x801590B0u;
    // 801590B0: or   r3, r0, r0
    {
        ctx->gpr[3] = ctx->gpr[0] | ctx->gpr[0];
    }

label_801590B4:
    ctx->pc = 0x801590B4u;
    // 801590B4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801590B8:
    ctx->pc = 0x801590B8u;
    ctx->downcount -= 5;
    // 801590B8: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801590BC:
    ctx->pc = 0x801590BCu;
    // 801590BC: lwzu     r0, 1044(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1044);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_801590C0:
    ctx->pc = 0x801590C0u;
    // 801590C0: stw     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801590C4:
    ctx->pc = 0x801590C4u;
    // 801590C4: or   r3, r0, r0
    {
        ctx->gpr[3] = ctx->gpr[0] | ctx->gpr[0];
    }

label_801590C8:
    ctx->pc = 0x801590C8u;
    // 801590C8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801590CC:
    ctx->pc = 0x801590CCu;
    ctx->downcount -= 51;
    // 801590CC: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801590D0:
    ctx->pc = 0x801590D0u;
    // 801590D0: rlwinm r0, r4, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 2u) & 0xFFFFFFFCu;
    }

label_801590D4:
    ctx->pc = 0x801590D4u;
    // 801590D4: rlwinm r9, r3, 2, 0, 29
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_801590D8:
    ctx->pc = 0x801590D8u;
    // 801590D8: add   r4, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801590DC:
    ctx->pc = 0x801590DCu;
    // 801590DC: add   r3, r5, r9
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_801590E0:
    ctx->pc = 0x801590E0u;
    // 801590E0: lwz     r5, 1116(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1116);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801590E4:
    ctx->pc = 0x801590E4u;
    // 801590E4: li      r7, 97
    ctx->gpr[7] = (u32)(s32)(97);

label_801590E8:
    ctx->pc = 0x801590E8u;
    // 801590E8: lwz     r3, 184(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(184);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801590EC:
    ctx->pc = 0x801590ECu;
    // 801590EC: lis     r6, -13311
    ctx->gpr[6] = ((u32)(s32)(-13311) << 16);

label_801590F0:
    ctx->pc = 0x801590F0u;
    // 801590F0: rlwinm r3, r3, 0, 0, 15
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFF0000u;
    }

label_801590F4:
    ctx->pc = 0x801590F4u;
    // 801590F4: rlwimi r3, r5, 0, 22, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 0u);
        ctx->gpr[3] = (ctx->gpr[3] & ~0x000003FFu) | (rot & 0x000003FFu);
    }

label_801590F8:
    ctx->pc = 0x801590F8u;
    // 801590F8: stw     r3, 184(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801590FC:
    ctx->pc = 0x801590FCu;
    // 801590FC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80159100:
    ctx->pc = 0x80159100u;
    // 80159100: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159104:
    ctx->pc = 0x80159104u;
    // 80159104: add   r8, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_80159108:
    ctx->pc = 0x80159108u;
    // 80159108: lwz     r4, 216(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(216);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015910C:
    ctx->pc = 0x8015910Cu;
    // 8015910C: rlwinm r4, r4, 0, 0, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFF0000u;
    }

label_80159110:
    ctx->pc = 0x80159110u;
    // 80159110: rlwimi r4, r5, 22, 22, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 22u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x000003FFu) | (rot & 0x000003FFu);
    }

label_80159114:
    ctx->pc = 0x80159114u;
    // 80159114: stw     r4, 216(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(216);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159118:
    ctx->pc = 0x80159118u;
    // 80159118: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8015911C:
    ctx->pc = 0x8015911Cu;
    // 8015911C: add   r4, r5, r9
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80159120:
    ctx->pc = 0x80159120u;
    // 80159120: lwz     r9, 1148(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1148);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80159124:
    ctx->pc = 0x80159124u;
    // 80159124: add   r10, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_80159128:
    ctx->pc = 0x80159128u;
    // 80159128: lwz     r5, 184(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(184);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8015912C:
    ctx->pc = 0x8015912Cu;
    // 8015912C: rlwinm r4, r9, 30, 30, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[9], 30u) & 0x00000003u;
    }

label_80159130:
    ctx->pc = 0x80159130u;
    // 80159130: subfic  r8, r4, 1
    {
        u64 res = (u64)(u32)(s32)(1) + (u64)(~ctx->gpr[4]) + 1u;
        ctx->gpr[8] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80159134:
    ctx->pc = 0x80159134u;
    // 80159134: rlwinm r4, r9, 0, 30, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[9], 0u) & 0x00000003u;
    }

label_80159138:
    ctx->pc = 0x80159138u;
    // 80159138: subfic  r4, r4, 1
    {
        u64 res = (u64)(u32)(s32)(1) + (u64)(~ctx->gpr[4]) + 1u;
        ctx->gpr[4] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8015913C:
    ctx->pc = 0x8015913Cu;
    // 8015913C: cntlzw r4, r4
    {
        u32 v = ctx->gpr[4];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[4] = n;
    }

label_80159140:
    ctx->pc = 0x80159140u;
    // 80159140: rlwinm r5, r5, 0, 16, 14
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFEFFFFu;
    }

label_80159144:
    ctx->pc = 0x80159144u;
    // 80159144: rlwinm r4, r4, 11, 8, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 11u) & 0x00FF0000u;
    }

label_80159148:
    ctx->pc = 0x80159148u;
    // 80159148: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_8015914C:
    ctx->pc = 0x8015914Cu;
    // 8015914C: stw     r4, 184(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(184);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159150:
    ctx->pc = 0x80159150u;
    // 80159150: cntlzw r4, r8
    {
        u32 v = ctx->gpr[8];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[4] = n;
    }

label_80159154:
    ctx->pc = 0x80159154u;
    // 80159154: rlwinm r4, r4, 11, 8, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 11u) & 0x00FF0000u;
    }

label_80159158:
    ctx->pc = 0x80159158u;
    // 80159158: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8015915C:
    ctx->pc = 0x8015915Cu;
    // 8015915C: add   r8, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_80159160:
    ctx->pc = 0x80159160u;
    // 80159160: lwz     r5, 216(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(216);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80159164:
    ctx->pc = 0x80159164u;
    // 80159164: rlwinm r5, r5, 0, 16, 14
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFEFFFFu;
    }

label_80159168:
    ctx->pc = 0x80159168u;
    // 80159168: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_8015916C:
    ctx->pc = 0x8015916Cu;
    // 8015916C: stw     r4, 216(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(216);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159170:
    ctx->pc = 0x80159170u;
    // 80159170: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80159174:
    ctx->pc = 0x80159174u;
    // 80159174: stb     r7, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80159178:
    ctx->pc = 0x80159178u;
    // 80159178: add   r4, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8015917C:
    ctx->pc = 0x8015917Cu;
    // 8015917C: lwz     r0, 184(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(184);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159180:
    ctx->pc = 0x80159180u;
    // 80159180: stw     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159184:
    ctx->pc = 0x80159184u;
    // 80159184: stb     r7, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80159188:
    ctx->pc = 0x80159188u;
    // 80159188: lwz     r0, 216(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(216);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015918C:
    ctx->pc = 0x8015918Cu;
    // 8015918C: stw     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159190:
    ctx->pc = 0x80159190u;
    // 80159190: sth     r3, 2(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_80159194:
    ctx->pc = 0x80159194u;
    // 80159194: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159198:
    ctx->pc = 0x80159198u;
    ctx->downcount -= 18;
    // 80159198: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8015919C:
    ctx->pc = 0x8015919Cu;
    // 8015919C: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801591A0:
    ctx->pc = 0x801591A0u;
    // 801591A0: stwu     r1, -40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-40);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801591A4:
    ctx->pc = 0x801591A4u;
    // 801591A4: stmw     r27, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801591A8:
    ctx->pc = 0x801591A8u;
    // 801591A8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801591AC:
    ctx->pc = 0x801591ACu;
    // 801591AC: lwz     r0, 1244(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1244);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801591B0:
    ctx->pc = 0x801591B0u;
    // 801591B0: cmplwi  r0, 0x00FF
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

label_801591B4:
    ctx->pc = 0x801591B4u;
    // 801591B4: bc    12, 2, 0x80159300
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159300;
        }
    }

label_801591B8:
    ctx->pc = 0x801591B8u;
    ctx->downcount -= 6;
    // 801591B8: lwz     r0, 516(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(516);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801591BC:
    ctx->pc = 0x801591BCu;
    // 801591BC: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_801591C0:
    ctx->pc = 0x801591C0u;
    // 801591C0: rlwinm r3, r0, 22, 28, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 22u) & 0x0000000Fu;
    }

label_801591C4:
    ctx->pc = 0x801591C4u;
    // 801591C4: addi    r30, r3, 1
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(1);

label_801591C8:
    ctx->pc = 0x801591C8u;
    // 801591C8: rlwinm r27, r0, 16, 29, 31
    {
        ctx->gpr[27] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x00000007u;
    }

label_801591CC:
    ctx->pc = 0x801591CCu;
    // 801591CC: b       0x8015926C
    {
            goto label_8015926C;
    }

label_801591D0:
    ctx->downcount -= 2;
    // 801591D0: cmpwi   r31, 2
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801591D4:
    // 801591D4: bc    12, 2, 0x80159220
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159220;
        }
    }

label_801591D8:
    ctx->downcount -= 1;
    // 801591D8: bc    4, 0, 0x801591EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801591EC;
        }
    }

label_801591DC:
    ctx->downcount -= 2;
    // 801591DC: cmpwi   r31, 0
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

label_801591E0:
    // 801591E0: bc    12, 2, 0x801591F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801591F8;
        }
    }

label_801591E4:
    ctx->downcount -= 1;
    // 801591E4: bc    4, 0, 0x8015920C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015920C;
        }
    }

label_801591E8:
    ctx->downcount -= 1;
    // 801591E8: b       0x80159244
    {
            goto label_80159244;
    }

label_801591EC:
    ctx->downcount -= 2;
    // 801591EC: cmpwi   r31, 4
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801591F0:
    // 801591F0: bc    4, 0, 0x80159244
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80159244;
        }
    }

label_801591F4:
    ctx->downcount -= 1;
    // 801591F4: b       0x80159234
    {
            goto label_80159234;
    }

label_801591F8:
    ctx->pc = 0x801591F8u;
    ctx->downcount -= 5;
    // 801591F8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801591FC:
    ctx->pc = 0x801591FCu;
    // 801591FC: lwz     r0, 288(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(288);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159200:
    // 80159200: rlwinm r29, r0, 0, 29, 31
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000007u;
    }

label_80159204:
    // 80159204: rlwinm r28, r0, 29, 29, 31
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[0], 29u) & 0x00000007u;
    }

label_80159208:
    // 80159208: b       0x80159244
    {
            goto label_80159244;
    }

label_8015920C:
    ctx->pc = 0x8015920Cu;
    ctx->downcount -= 5;
    // 8015920C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159210:
    ctx->pc = 0x80159210u;
    // 80159210: lwz     r0, 288(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(288);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159214:
    // 80159214: rlwinm r29, r0, 26, 29, 31
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[0], 26u) & 0x00000007u;
    }

label_80159218:
    // 80159218: rlwinm r28, r0, 23, 29, 31
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[0], 23u) & 0x00000007u;
    }

label_8015921C:
    // 8015921C: b       0x80159244
    {
            goto label_80159244;
    }

label_80159220:
    ctx->pc = 0x80159220u;
    ctx->downcount -= 5;
    // 80159220: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159224:
    ctx->pc = 0x80159224u;
    // 80159224: lwz     r0, 288(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(288);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159228:
    // 80159228: rlwinm r29, r0, 20, 29, 31
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[0], 20u) & 0x00000007u;
    }

label_8015922C:
    // 8015922C: rlwinm r28, r0, 17, 29, 31
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[0], 17u) & 0x00000007u;
    }

label_80159230:
    // 80159230: b       0x80159244
    {
            goto label_80159244;
    }

label_80159234:
    ctx->pc = 0x80159234u;
    ctx->downcount -= 4;
    // 80159234: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159238:
    ctx->pc = 0x80159238u;
    // 80159238: lwz     r0, 288(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(288);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015923C:
    // 8015923C: rlwinm r29, r0, 14, 29, 31
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[0], 14u) & 0x00000007u;
    }

label_80159240:
    // 80159240: rlwinm r28, r0, 11, 29, 31
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[0], 11u) & 0x00000007u;
    }

label_80159244:
    ctx->pc = 0x80159244u;
    ctx->downcount -= 6;
    // 80159244: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159248:
    // 80159248: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8015924C:
    // 8015924C: slw   r0, r0, r28
    {
        u32 sh = ctx->gpr[28] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[0] << sh);
    }

label_80159250:
    ctx->pc = 0x80159250u;
    // 80159250: lwz     r3, 1244(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1244);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159254:
    // 80159254: and.   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[0];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80159258:
    // 80159258: bc    4, 2, 0x80159268
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80159268;
        }
    }

label_8015925C:
    ctx->downcount -= 3;
    // 8015925C: addi    r3, r29, 0
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(0);

label_80159260:
    // 80159260: addi    r4, r28, 0
    ctx->gpr[4] = ctx->gpr[28] + (u32)(s32)(0);

label_80159264:
    // 80159264: bl      0x801590CC
    {
            ctx->lr = 0x80159268u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801590CCu;
                return;
            }
            goto label_801590CC;
    }

label_80159268:
    ctx->downcount -= 1;
    // 80159268: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_8015926C:
    ctx->downcount -= 2;
    // 8015926C: cmplw   r31, r27
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(ctx->gpr[27]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80159270:
    // 80159270: bc    12, 0, 0x801591D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801591D0u;
                return;
            }
            goto label_801591D0;
        }
    }

label_80159274:
    ctx->pc = 0x80159274u;
    ctx->downcount -= 3;
    // 80159274: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_80159278:
    ctx->pc = 0x80159278u;
    // 80159278: addi    r27, r31, 0
    ctx->gpr[27] = ctx->gpr[31] + (u32)(s32)(0);

label_8015927C:
    ctx->pc = 0x8015927Cu;
    // 8015927C: b       0x801592F8
    {
            goto label_801592F8;
    }

label_80159280:
    ctx->pc = 0x80159280u;
    ctx->downcount -= 9;
    // 80159280: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80159284:
    // 80159284: addi    r3, r27, 1180
    ctx->gpr[3] = ctx->gpr[27] + (u32)(s32)(1180);

label_80159288:
    // 80159288: rlwinm r4, r31, 1, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[31], 1u) & 0xFFFFFFFCu;
    }

label_8015928C:
    ctx->pc = 0x8015928Cu;
    // 8015928C: lwzx    r3, r5, r3
    {
        u32 ea = ctx->gpr[5] + ctx->gpr[3];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159290:
    // 80159290: rlwinm. r0, r31, 0, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80159294:
    // 80159294: addi    r4, r4, 256
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(256);

label_80159298:
    // 80159298: add   r4, r5, r4
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_8015929C:
    // 8015929C: rlwinm r29, r3, 0, 24, 22
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFEFFu;
    }

label_801592A0:
    // 801592A0: bc    12, 2, 0x801592B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801592B0;
        }
    }

label_801592A4:
    ctx->pc = 0x801592A4u;
    ctx->downcount -= 3;
    // 801592A4: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801592A8:
    // 801592A8: rlwinm r28, r0, 17, 29, 31
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[0], 17u) & 0x00000007u;
    }

label_801592AC:
    // 801592AC: b       0x801592B8
    {
            goto label_801592B8;
    }

label_801592B0:
    ctx->pc = 0x801592B0u;
    ctx->downcount -= 2;
    // 801592B0: lwz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801592B4:
    // 801592B4: rlwinm r28, r0, 29, 29, 31
    {
        ctx->gpr[28] = dolrecomp_rotl32(ctx->gpr[0], 29u) & 0x00000007u;
    }

label_801592B8:
    ctx->downcount -= 2;
    // 801592B8: cmplwi  r29, 0x00FF
    {
        u32 val_a = (u32)(ctx->gpr[29]);
        u32 val_b = (u32)(0x00FFu);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801592BC:
    // 801592BC: bc    12, 2, 0x801592F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801592F0;
        }
    }

label_801592C0:
    ctx->downcount -= 5;
    // 801592C0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801592C4:
    ctx->pc = 0x801592C4u;
    // 801592C4: lwz     r3, 1244(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1244);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801592C8:
    // 801592C8: slw   r0, r4, r28
    {
        u32 sh = ctx->gpr[28] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[4] << sh);
    }

label_801592CC:
    // 801592CC: and.   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[0];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801592D0:
    // 801592D0: bc    4, 2, 0x801592F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801592F0;
        }
    }

label_801592D4:
    ctx->pc = 0x801592D4u;
    ctx->downcount -= 4;
    // 801592D4: lwz     r3, 1248(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(1248);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801592D8:
    // 801592D8: slw   r0, r4, r31
    {
        u32 sh = ctx->gpr[31] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[4] << sh);
    }

label_801592DC:
    // 801592DC: and.   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] & ctx->gpr[0];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801592E0:
    // 801592E0: bc    12, 2, 0x801592F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801592F0;
        }
    }

label_801592E4:
    ctx->downcount -= 3;
    // 801592E4: addi    r3, r29, 0
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(0);

label_801592E8:
    // 801592E8: addi    r4, r28, 0
    ctx->gpr[4] = ctx->gpr[28] + (u32)(s32)(0);

label_801592EC:
    // 801592EC: bl      0x801590CC
    {
            ctx->lr = 0x801592F0u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801590CCu;
                return;
            }
            goto label_801590CC;
    }

label_801592F0:
    ctx->downcount -= 2;
    // 801592F0: addi    r27, r27, 4
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(4);

label_801592F4:
    // 801592F4: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_801592F8:
    ctx->downcount -= 2;
    // 801592F8: cmplw   r31, r30
    {
        u32 val_a = (u32)(ctx->gpr[31]);
        u32 val_b = (u32)(ctx->gpr[30]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801592FC:
    // 801592FC: bc    12, 0, 0x80159280
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80159280u;
                return;
            }
            goto label_80159280;
        }
    }

label_80159300:
    ctx->pc = 0x80159300u;
    ctx->downcount -= 16;
    // 80159300: lmw     r27, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80159304:
    ctx->pc = 0x80159304u;
    // 80159304: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159308:
    ctx->pc = 0x80159308u;
    // 80159308: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_8015930C:
    ctx->pc = 0x8015930Cu;
    // 8015930C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80159310:
    ctx->pc = 0x80159310u;
    // 80159310: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159314:
    ctx->pc = 0x80159314u;
    ctx->downcount -= 5;
    // 80159314: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80159318:
    ctx->pc = 0x80159318u;
    // 80159318: cmpwi   r3, 1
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

label_8015931C:
    ctx->pc = 0x8015931Cu;
    // 8015931C: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80159320:
    ctx->pc = 0x80159320u;
    // 80159320: stw     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80159324:
    ctx->pc = 0x80159324u;
    // 80159324: bc    12, 2, 0x80159330
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159330;
        }
    }

label_80159328:
    ctx->pc = 0x80159328u;
    ctx->downcount -= 1;
    // 80159328: bc    4, 0, 0x8015943C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015943C;
        }
    }

label_8015932C:
    ctx->pc = 0x8015932Cu;
    ctx->downcount -= 1;
    // 8015932C: b       0x8015943C
    {
            goto label_8015943C;
    }

label_80159330:
    ctx->pc = 0x80159330u;
    ctx->downcount -= 67;
    // 80159330: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80159334:
    ctx->pc = 0x80159334u;
    // 80159334: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80159338:
    ctx->pc = 0x80159338u;
    // 80159338: lis     r4, -29682
    ctx->gpr[4] = ((u32)(s32)(-29682) << 16);

label_8015933C:
    ctx->pc = 0x8015933Cu;
    // 8015933C: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159340:
    ctx->pc = 0x80159340u;
    // 80159340: addi    r4, r4, -32768
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-32768);

label_80159344:
    ctx->pc = 0x80159344u;
    // 80159344: stw     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159348:
    ctx->pc = 0x80159348u;
    // 80159348: lis     r4, -28658
    ctx->gpr[4] = ((u32)(s32)(-28658) << 16);

label_8015934C:
    ctx->pc = 0x8015934Cu;
    // 8015934C: lis     r7, -29426
    ctx->gpr[7] = ((u32)(s32)(-29426) << 16);

label_80159350:
    ctx->pc = 0x80159350u;
    // 80159350: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159354:
    ctx->pc = 0x80159354u;
    // 80159354: addi    r4, r4, -16384
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-16384);

label_80159358:
    ctx->pc = 0x80159358u;
    // 80159358: lis     r6, -28402
    ctx->gpr[6] = ((u32)(s32)(-28402) << 16);

label_8015935C:
    ctx->pc = 0x8015935Cu;
    // 8015935C: stw     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159360:
    ctx->pc = 0x80159360u;
    // 80159360: lis     r5, -29170
    ctx->gpr[5] = ((u32)(s32)(-29170) << 16);

label_80159364:
    ctx->pc = 0x80159364u;
    // 80159364: lis     r4, -28146
    ctx->gpr[4] = ((u32)(s32)(-28146) << 16);

label_80159368:
    ctx->pc = 0x80159368u;
    // 80159368: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015936C:
    ctx->pc = 0x8015936Cu;
    // 8015936C: addi    r7, r7, -30720
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(-30720);

label_80159370:
    ctx->pc = 0x80159370u;
    // 80159370: lis     r30, -28914
    ctx->gpr[30] = ((u32)(s32)(-28914) << 16);

label_80159374:
    ctx->pc = 0x80159374u;
    // 80159374: stw     r7, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80159378:
    ctx->pc = 0x80159378u;
    // 80159378: lis     r12, -27890
    ctx->gpr[12] = ((u32)(s32)(-27890) << 16);

label_8015937C:
    ctx->pc = 0x8015937Cu;
    // 8015937C: lis     r11, -21490
    ctx->gpr[11] = ((u32)(s32)(-21490) << 16);

label_80159380:
    ctx->pc = 0x80159380u;
    // 80159380: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159384:
    ctx->pc = 0x80159384u;
    // 80159384: addi    r6, r6, -14336
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(-14336);

label_80159388:
    ctx->pc = 0x80159388u;
    // 80159388: lis     r10, -20466
    ctx->gpr[10] = ((u32)(s32)(-20466) << 16);

label_8015938C:
    ctx->pc = 0x8015938Cu;
    // 8015938C: stw     r6, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159390:
    ctx->pc = 0x80159390u;
    // 80159390: lis     r9, -21234
    ctx->gpr[9] = ((u32)(s32)(-21234) << 16);

label_80159394:
    ctx->pc = 0x80159394u;
    // 80159394: lis     r8, -20210
    ctx->gpr[8] = ((u32)(s32)(-20210) << 16);

label_80159398:
    ctx->pc = 0x80159398u;
    // 80159398: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015939C:
    ctx->pc = 0x8015939Cu;
    // 8015939C: addi    r5, r5, -28672
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-28672);

label_801593A0:
    ctx->pc = 0x801593A0u;
    // 801593A0: lis     r7, -20978
    ctx->gpr[7] = ((u32)(s32)(-20978) << 16);

label_801593A4:
    ctx->pc = 0x801593A4u;
    // 801593A4: stw     r5, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801593A8:
    ctx->pc = 0x801593A8u;
    // 801593A8: lis     r6, -19954
    ctx->gpr[6] = ((u32)(s32)(-19954) << 16);

label_801593AC:
    ctx->pc = 0x801593ACu;
    // 801593AC: lis     r5, -20722
    ctx->gpr[5] = ((u32)(s32)(-20722) << 16);

label_801593B0:
    ctx->pc = 0x801593B0u;
    // 801593B0: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801593B4:
    ctx->pc = 0x801593B4u;
    // 801593B4: addi    r31, r4, -12288
    ctx->gpr[31] = ctx->gpr[4] + (u32)(s32)(-12288);

label_801593B8:
    ctx->pc = 0x801593B8u;
    // 801593B8: lis     r4, -19698
    ctx->gpr[4] = ((u32)(s32)(-19698) << 16);

label_801593BC:
    ctx->pc = 0x801593BCu;
    // 801593BC: stw     r31, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801593C0:
    ctx->pc = 0x801593C0u;
    // 801593C0: addi    r30, r30, -26624
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(-26624);

label_801593C4:
    ctx->pc = 0x801593C4u;
    // 801593C4: addi    r12, r12, -10240
    ctx->gpr[12] = ctx->gpr[12] + (u32)(s32)(-10240);

label_801593C8:
    ctx->pc = 0x801593C8u;
    // 801593C8: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801593CC:
    ctx->pc = 0x801593CCu;
    // 801593CC: addi    r11, r11, -24576
    ctx->gpr[11] = ctx->gpr[11] + (u32)(s32)(-24576);

label_801593D0:
    ctx->pc = 0x801593D0u;
    // 801593D0: addi    r10, r10, -8192
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(-8192);

label_801593D4:
    ctx->pc = 0x801593D4u;
    // 801593D4: stw     r30, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801593D8:
    ctx->pc = 0x801593D8u;
    // 801593D8: addi    r9, r9, -22528
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(-22528);

label_801593DC:
    ctx->pc = 0x801593DCu;
    // 801593DC: addi    r8, r8, -6144
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(-6144);

label_801593E0:
    ctx->pc = 0x801593E0u;
    // 801593E0: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801593E4:
    ctx->pc = 0x801593E4u;
    // 801593E4: addi    r7, r7, -20480
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(-20480);

label_801593E8:
    ctx->pc = 0x801593E8u;
    // 801593E8: addi    r6, r6, -4096
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(-4096);

label_801593EC:
    ctx->pc = 0x801593ECu;
    // 801593EC: stw     r12, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_801593F0:
    ctx->pc = 0x801593F0u;
    // 801593F0: addi    r5, r5, -18432
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-18432);

label_801593F4:
    ctx->pc = 0x801593F4u;
    // 801593F4: addi    r4, r4, -2048
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-2048);

label_801593F8:
    ctx->pc = 0x801593F8u;
    // 801593F8: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801593FC:
    ctx->pc = 0x801593FCu;
    // 801593FC: stw     r11, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80159400:
    ctx->pc = 0x80159400u;
    // 80159400: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159404:
    ctx->pc = 0x80159404u;
    // 80159404: stw     r10, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80159408:
    ctx->pc = 0x80159408u;
    // 80159408: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015940C:
    ctx->pc = 0x8015940Cu;
    // 8015940C: stw     r9, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80159410:
    ctx->pc = 0x80159410u;
    // 80159410: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159414:
    ctx->pc = 0x80159414u;
    // 80159414: stw     r8, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80159418:
    ctx->pc = 0x80159418u;
    // 80159418: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015941C:
    ctx->pc = 0x8015941Cu;
    // 8015941C: stw     r7, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80159420:
    ctx->pc = 0x80159420u;
    // 80159420: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159424:
    ctx->pc = 0x80159424u;
    // 80159424: stw     r6, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159428:
    ctx->pc = 0x80159428u;
    // 80159428: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015942C:
    ctx->pc = 0x8015942Cu;
    // 8015942C: stw     r5, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80159430:
    ctx->pc = 0x80159430u;
    // 80159430: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159434:
    ctx->pc = 0x80159434u;
    // 80159434: stw     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159438:
    ctx->pc = 0x80159438u;
    // 80159438: b       0x80159544
    {
            goto label_80159544;
    }

label_8015943C:
    ctx->pc = 0x8015943Cu;
    ctx->downcount -= 66;
    // 8015943C: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80159440:
    ctx->pc = 0x80159440u;
    // 80159440: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80159444:
    ctx->pc = 0x80159444u;
    // 80159444: lis     r4, -29682
    ctx->gpr[4] = ((u32)(s32)(-29682) << 16);

label_80159448:
    ctx->pc = 0x80159448u;
    // 80159448: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015944C:
    ctx->pc = 0x8015944Cu;
    // 8015944C: addi    r4, r4, -32768
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-32768);

label_80159450:
    ctx->pc = 0x80159450u;
    // 80159450: stw     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159454:
    ctx->pc = 0x80159454u;
    // 80159454: lis     r4, -28658
    ctx->gpr[4] = ((u32)(s32)(-28658) << 16);

label_80159458:
    ctx->pc = 0x80159458u;
    // 80159458: lis     r7, -29426
    ctx->gpr[7] = ((u32)(s32)(-29426) << 16);

label_8015945C:
    ctx->pc = 0x8015945Cu;
    // 8015945C: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159460:
    ctx->pc = 0x80159460u;
    // 80159460: addi    r4, r4, -16384
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-16384);

label_80159464:
    ctx->pc = 0x80159464u;
    // 80159464: lis     r6, -28402
    ctx->gpr[6] = ((u32)(s32)(-28402) << 16);

label_80159468:
    ctx->pc = 0x80159468u;
    // 80159468: stw     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015946C:
    ctx->pc = 0x8015946Cu;
    // 8015946C: lis     r5, -29170
    ctx->gpr[5] = ((u32)(s32)(-29170) << 16);

label_80159470:
    ctx->pc = 0x80159470u;
    // 80159470: lis     r4, -28146
    ctx->gpr[4] = ((u32)(s32)(-28146) << 16);

label_80159474:
    ctx->pc = 0x80159474u;
    // 80159474: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159478:
    ctx->pc = 0x80159478u;
    // 80159478: addi    r7, r7, -31744
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(-31744);

label_8015947C:
    ctx->pc = 0x8015947Cu;
    // 8015947C: lis     r31, -28914
    ctx->gpr[31] = ((u32)(s32)(-28914) << 16);

label_80159480:
    ctx->pc = 0x80159480u;
    // 80159480: stw     r7, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80159484:
    ctx->pc = 0x80159484u;
    // 80159484: lis     r12, -27890
    ctx->gpr[12] = ((u32)(s32)(-27890) << 16);

label_80159488:
    ctx->pc = 0x80159488u;
    // 80159488: lis     r11, -21490
    ctx->gpr[11] = ((u32)(s32)(-21490) << 16);

label_8015948C:
    ctx->pc = 0x8015948Cu;
    // 8015948C: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159490:
    ctx->pc = 0x80159490u;
    // 80159490: addi    r6, r6, -15360
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(-15360);

label_80159494:
    ctx->pc = 0x80159494u;
    // 80159494: lis     r10, -20466
    ctx->gpr[10] = ((u32)(s32)(-20466) << 16);

label_80159498:
    ctx->pc = 0x80159498u;
    // 80159498: stw     r6, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8015949C:
    ctx->pc = 0x8015949Cu;
    // 8015949C: lis     r9, -21234
    ctx->gpr[9] = ((u32)(s32)(-21234) << 16);

label_801594A0:
    ctx->pc = 0x801594A0u;
    // 801594A0: lis     r8, -20210
    ctx->gpr[8] = ((u32)(s32)(-20210) << 16);

label_801594A4:
    ctx->pc = 0x801594A4u;
    // 801594A4: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801594A8:
    ctx->pc = 0x801594A8u;
    // 801594A8: addi    r5, r5, -30720
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-30720);

label_801594AC:
    ctx->pc = 0x801594ACu;
    // 801594AC: lis     r7, -20978
    ctx->gpr[7] = ((u32)(s32)(-20978) << 16);

label_801594B0:
    ctx->pc = 0x801594B0u;
    // 801594B0: stw     r5, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801594B4:
    ctx->pc = 0x801594B4u;
    // 801594B4: lis     r6, -19954
    ctx->gpr[6] = ((u32)(s32)(-19954) << 16);

label_801594B8:
    ctx->pc = 0x801594B8u;
    // 801594B8: lis     r5, -20722
    ctx->gpr[5] = ((u32)(s32)(-20722) << 16);

label_801594BC:
    ctx->pc = 0x801594BCu;
    // 801594BC: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801594C0:
    ctx->pc = 0x801594C0u;
    // 801594C0: addi    r30, r4, -14336
    ctx->gpr[30] = ctx->gpr[4] + (u32)(s32)(-14336);

label_801594C4:
    ctx->pc = 0x801594C4u;
    // 801594C4: lis     r4, -19698
    ctx->gpr[4] = ((u32)(s32)(-19698) << 16);

label_801594C8:
    ctx->pc = 0x801594C8u;
    // 801594C8: stw     r30, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801594CC:
    ctx->pc = 0x801594CCu;
    // 801594CC: addi    r31, r31, -29696
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(-29696);

label_801594D0:
    ctx->pc = 0x801594D0u;
    // 801594D0: addi    r12, r12, -13312
    ctx->gpr[12] = ctx->gpr[12] + (u32)(s32)(-13312);

label_801594D4:
    ctx->pc = 0x801594D4u;
    // 801594D4: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801594D8:
    ctx->pc = 0x801594D8u;
    // 801594D8: addi    r11, r11, -28672
    ctx->gpr[11] = ctx->gpr[11] + (u32)(s32)(-28672);

label_801594DC:
    ctx->pc = 0x801594DCu;
    // 801594DC: addi    r10, r10, -12288
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(-12288);

label_801594E0:
    ctx->pc = 0x801594E0u;
    // 801594E0: stw     r31, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801594E4:
    ctx->pc = 0x801594E4u;
    // 801594E4: addi    r9, r9, -27648
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(-27648);

label_801594E8:
    ctx->pc = 0x801594E8u;
    // 801594E8: addi    r8, r8, -11264
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(-11264);

label_801594EC:
    ctx->pc = 0x801594ECu;
    // 801594EC: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801594F0:
    ctx->pc = 0x801594F0u;
    // 801594F0: addi    r7, r7, -26624
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(-26624);

label_801594F4:
    ctx->pc = 0x801594F4u;
    // 801594F4: addi    r6, r6, -10240
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(-10240);

label_801594F8:
    ctx->pc = 0x801594F8u;
    // 801594F8: stw     r12, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_801594FC:
    ctx->pc = 0x801594FCu;
    // 801594FC: addi    r5, r5, -25600
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(-25600);

label_80159500:
    ctx->pc = 0x80159500u;
    // 80159500: addi    r4, r4, -9216
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-9216);

label_80159504:
    ctx->pc = 0x80159504u;
    // 80159504: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159508:
    ctx->pc = 0x80159508u;
    // 80159508: stw     r11, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_8015950C:
    ctx->pc = 0x8015950Cu;
    // 8015950C: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159510:
    ctx->pc = 0x80159510u;
    // 80159510: stw     r10, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80159514:
    ctx->pc = 0x80159514u;
    // 80159514: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159518:
    ctx->pc = 0x80159518u;
    // 80159518: stw     r9, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8015951C:
    ctx->pc = 0x8015951Cu;
    // 8015951C: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159520:
    ctx->pc = 0x80159520u;
    // 80159520: stw     r8, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80159524:
    ctx->pc = 0x80159524u;
    // 80159524: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159528:
    ctx->pc = 0x80159528u;
    // 80159528: stw     r7, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8015952C:
    ctx->pc = 0x8015952Cu;
    // 8015952C: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159530:
    ctx->pc = 0x80159530u;
    // 80159530: stw     r6, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159534:
    ctx->pc = 0x80159534u;
    // 80159534: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159538:
    ctx->pc = 0x80159538u;
    // 80159538: stw     r5, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8015953C:
    ctx->pc = 0x8015953Cu;
    // 8015953C: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159540:
    ctx->pc = 0x80159540u;
    // 80159540: stw     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159544:
    ctx->pc = 0x80159544u;
    ctx->downcount -= 4;
    // 80159544: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80159548:
    ctx->pc = 0x80159548u;
    // 80159548: lwz     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8015954C:
    ctx->pc = 0x8015954Cu;
    // 8015954C: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_80159550:
    ctx->pc = 0x80159550u;
    // 80159550: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159554:
    ctx->pc = 0x80159554u;
    ctx->downcount -= 39;
    // 80159554: stwu     r1, -40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-40);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80159558:
    ctx->pc = 0x80159558u;
    // 80159558: rlwinm r4, r4, 0, 30, 27
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFF3u;
    }

label_8015955C:
    ctx->pc = 0x8015955Cu;
    // 8015955C: rlwinm r0, r5, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_80159560:
    ctx->pc = 0x80159560u;
    // 80159560: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80159564:
    ctx->pc = 0x80159564u;
    // 80159564: lwz     r11, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80159568:
    ctx->pc = 0x80159568u;
    // 80159568: rlwinm r5, r0, 0, 28, 24
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFF8Fu;
    }

label_8015956C:
    ctx->pc = 0x8015956Cu;
    // 8015956C: lbz     r12, 51(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(51);
        ctx->gpr[12] = mem_read8(ctx, ea);
    }

label_80159570:
    ctx->pc = 0x80159570u;
    // 80159570: rlwinm r0, r6, 4, 0, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 4u) & 0xFFFFFFF0u;
    }

label_80159574:
    ctx->pc = 0x80159574u;
    // 80159574: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159578:
    ctx->pc = 0x80159578u;
    // 80159578: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_8015957C:
    ctx->pc = 0x8015957Cu;
    // 8015957C: rlwinm r5, r0, 0, 25, 22
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFE7Fu;
    }

label_80159580:
    ctx->pc = 0x80159580u;
    // 80159580: rlwinm r0, r11, 7, 0, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[11], 7u) & 0xFFFFFF80u;
    }

label_80159584:
    ctx->pc = 0x80159584u;
    // 80159584: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_80159588:
    ctx->pc = 0x80159588u;
    // 80159588: rlwinm r5, r0, 0, 23, 18
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFE1FFu;
    }

label_8015958C:
    ctx->pc = 0x8015958Cu;
    // 8015958C: rlwinm r0, r7, 9, 0, 22
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 9u) & 0xFFFFFE00u;
    }

label_80159590:
    ctx->pc = 0x80159590u;
    // 80159590: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_80159594:
    ctx->pc = 0x80159594u;
    // 80159594: rlwinm r5, r0, 0, 19, 15
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFF1FFFu;
    }

label_80159598:
    ctx->pc = 0x80159598u;
    // 80159598: rlwinm r0, r8, 13, 0, 18
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[8], 13u) & 0xFFFFE000u;
    }

label_8015959C:
    ctx->pc = 0x8015959Cu;
    // 8015959C: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_801595A0:
    ctx->pc = 0x801595A0u;
    // 801595A0: addi    r5, r3, 16
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(16);

label_801595A4:
    ctx->pc = 0x801595A4u;
    // 801595A4: rlwinm r3, r0, 0, 16, 12
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFF8FFFFu;
    }

label_801595A8:
    ctx->pc = 0x801595A8u;
    // 801595A8: rlwinm r0, r9, 16, 0, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[9], 16u) & 0xFFFF0000u;
    }

label_801595AC:
    ctx->pc = 0x801595ACu;
    // 801595AC: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801595B0:
    ctx->pc = 0x801595B0u;
    // 801595B0: rlwinm r3, r0, 0, 13, 11
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFF7FFFFu;
    }

label_801595B4:
    ctx->pc = 0x801595B4u;
    // 801595B4: rlwinm r0, r12, 19, 0, 12
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[12], 19u) & 0xFFF80000u;
    }

label_801595B8:
    ctx->pc = 0x801595B8u;
    // 801595B8: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801595BC:
    ctx->pc = 0x801595BCu;
    // 801595BC: rlwinm r3, r0, 0, 12, 10
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFEFFFFFu;
    }

label_801595C0:
    ctx->pc = 0x801595C0u;
    // 801595C0: rlwinm r0, r10, 20, 4, 11
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[10], 20u) & 0x0FF00000u;
    }

label_801595C4:
    ctx->pc = 0x801595C4u;
    // 801595C4: or   r6, r3, r0
    {
        ctx->gpr[6] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801595C8:
    ctx->pc = 0x801595C8u;
    // 801595C8: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_801595CC:
    ctx->pc = 0x801595CCu;
    // 801595CC: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_801595D0:
    ctx->pc = 0x801595D0u;
    // 801595D0: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801595D4:
    ctx->pc = 0x801595D4u;
    // 801595D4: rlwinm r0, r5, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 24u) & 0xFF000000u;
    }

label_801595D8:
    ctx->pc = 0x801595D8u;
    // 801595D8: rlwimi r0, r6, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_801595DC:
    ctx->pc = 0x801595DCu;
    // 801595DC: stw     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801595E0:
    ctx->pc = 0x801595E0u;
    // 801595E0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801595E4:
    ctx->pc = 0x801595E4u;
    // 801595E4: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801595E8:
    ctx->pc = 0x801595E8u;
    // 801595E8: addi    r1, r1, 40
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(40);

label_801595EC:
    ctx->pc = 0x801595ECu;
    // 801595EC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801595F0:
    ctx->pc = 0x801595F0u;
    ctx->downcount -= 2;
    // 801595F0: cmpwi   r3, 2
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

label_801595F4:
    ctx->pc = 0x801595F4u;
    // 801595F4: bc    12, 2, 0x801596E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801596E8;
        }
    }

label_801595F8:
    ctx->pc = 0x801595F8u;
    ctx->downcount -= 1;
    // 801595F8: bc    4, 0, 0x8015960C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015960C;
        }
    }

label_801595FC:
    ctx->pc = 0x801595FCu;
    ctx->downcount -= 2;
    // 801595FC: cmpwi   r3, 0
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

label_80159600:
    ctx->pc = 0x80159600u;
    // 80159600: bc    12, 2, 0x80159618
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159618;
        }
    }

label_80159604:
    ctx->pc = 0x80159604u;
    ctx->downcount -= 1;
    // 80159604: bc    4, 0, 0x80159680
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80159680;
        }
    }

label_80159608:
    ctx->pc = 0x80159608u;
    ctx->downcount -= 1;
    // 80159608: b       0x801597B4
    {
            goto label_801597B4;
    }

label_8015960C:
    ctx->pc = 0x8015960Cu;
    ctx->downcount -= 2;
    // 8015960C: cmpwi   r3, 4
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

label_80159610:
    ctx->pc = 0x80159610u;
    // 80159610: bc    4, 0, 0x801597B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801597B4;
        }
    }

label_80159614:
    ctx->pc = 0x80159614u;
    ctx->downcount -= 1;
    // 80159614: b       0x80159750
    {
            goto label_80159750;
    }

label_80159618:
    ctx->pc = 0x80159618u;
    ctx->downcount -= 26;
    // 80159618: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8015961C:
    ctx->pc = 0x8015961Cu;
    // 8015961C: rlwinm r3, r5, 4, 0, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 4u) & 0xFFFFFFF0u;
    }

label_80159620:
    ctx->pc = 0x80159620u;
    // 80159620: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80159624:
    ctx->pc = 0x80159624u;
    // 80159624: addi    r7, r6, 296
    ctx->gpr[7] = ctx->gpr[6] + (u32)(s32)(296);

label_80159628:
    ctx->pc = 0x80159628u;
    // 80159628: lwz     r6, 296(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(296);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8015962C:
    ctx->pc = 0x8015962Cu;
    // 8015962C: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80159630:
    ctx->pc = 0x80159630u;
    // 80159630: rlwinm r6, r6, 0, 0, 27
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFFF0u;
    }

label_80159634:
    ctx->pc = 0x80159634u;
    // 80159634: or   r4, r6, r4
    {
        ctx->gpr[4] = ctx->gpr[6] | ctx->gpr[4];
    }

label_80159638:
    ctx->pc = 0x80159638u;
    // 80159638: stw     r4, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015963C:
    ctx->pc = 0x8015963Cu;
    // 8015963C: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159640:
    ctx->pc = 0x80159640u;
    // 80159640: addi    r6, r4, 296
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(296);

label_80159644:
    ctx->pc = 0x80159644u;
    // 80159644: lwz     r4, 296(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(296);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159648:
    ctx->pc = 0x80159648u;
    // 80159648: rlwinm r4, r4, 0, 28, 23
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFF0Fu;
    }

label_8015964C:
    ctx->pc = 0x8015964Cu;
    // 8015964C: or   r3, r4, r3
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[3];
    }

label_80159650:
    ctx->pc = 0x80159650u;
    // 80159650: stw     r3, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80159654:
    ctx->pc = 0x80159654u;
    // 80159654: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159658:
    ctx->pc = 0x80159658u;
    // 80159658: addi    r4, r3, 296
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(296);

label_8015965C:
    ctx->pc = 0x8015965Cu;
    // 8015965C: lwz     r3, 296(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(296);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159660:
    ctx->pc = 0x80159660u;
    // 80159660: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_80159664:
    ctx->pc = 0x80159664u;
    // 80159664: oris    r3, r3, 0x2500
    ctx->gpr[3] = ctx->gpr[3] | (0x2500u << 16);

label_80159668:
    ctx->pc = 0x80159668u;
    // 80159668: stw     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8015966C:
    ctx->pc = 0x8015966Cu;
    // 8015966C: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159670:
    ctx->pc = 0x80159670u;
    // 80159670: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159674:
    ctx->pc = 0x80159674u;
    // 80159674: lwz     r0, 296(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(296);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159678:
    ctx->pc = 0x80159678u;
    // 80159678: stw     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015967C:
    ctx->pc = 0x8015967Cu;
    // 8015967C: b       0x801597B4
    {
            goto label_801597B4;
    }

label_80159680:
    ctx->pc = 0x80159680u;
    ctx->downcount -= 26;
    // 80159680: lwz     r7, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80159684:
    ctx->pc = 0x80159684u;
    // 80159684: rlwinm r3, r5, 12, 0, 19
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 12u) & 0xFFFFF000u;
    }

label_80159688:
    ctx->pc = 0x80159688u;
    // 80159688: lwzu     r5, 296(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(296);
        ctx->gpr[5] = mem_read32(ctx, ea);
        ctx->gpr[7] = ea;
    }

label_8015968C:
    ctx->pc = 0x8015968Cu;
    // 8015968C: rlwinm r6, r4, 8, 0, 23
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[4], 8u) & 0xFFFFFF00u;
    }

label_80159690:
    ctx->pc = 0x80159690u;
    // 80159690: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80159694:
    ctx->pc = 0x80159694u;
    // 80159694: rlwinm r5, r5, 0, 24, 19
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFF0FFu;
    }

label_80159698:
    ctx->pc = 0x80159698u;
    // 80159698: or   r5, r5, r6
    {
        ctx->gpr[5] = ctx->gpr[5] | ctx->gpr[6];
    }

label_8015969C:
    ctx->pc = 0x8015969Cu;
    // 8015969C: stw     r5, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801596A0:
    ctx->pc = 0x801596A0u;
    // 801596A0: lis     r4, -13311
    ctx->gpr[4] = ((u32)(s32)(-13311) << 16);

label_801596A4:
    ctx->pc = 0x801596A4u;
    // 801596A4: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801596A8:
    ctx->pc = 0x801596A8u;
    // 801596A8: addi    r6, r5, 296
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(296);

label_801596AC:
    ctx->pc = 0x801596ACu;
    // 801596AC: lwz     r5, 296(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(296);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801596B0:
    ctx->pc = 0x801596B0u;
    // 801596B0: rlwinm r5, r5, 0, 20, 15
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFF0FFFu;
    }

label_801596B4:
    ctx->pc = 0x801596B4u;
    // 801596B4: or   r3, r5, r3
    {
        ctx->gpr[3] = ctx->gpr[5] | ctx->gpr[3];
    }

label_801596B8:
    ctx->pc = 0x801596B8u;
    // 801596B8: stw     r3, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801596BC:
    ctx->pc = 0x801596BCu;
    // 801596BC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801596C0:
    ctx->pc = 0x801596C0u;
    // 801596C0: addi    r5, r3, 296
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(296);

label_801596C4:
    ctx->pc = 0x801596C4u;
    // 801596C4: lwz     r3, 296(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(296);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801596C8:
    ctx->pc = 0x801596C8u;
    // 801596C8: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_801596CC:
    ctx->pc = 0x801596CCu;
    // 801596CC: oris    r3, r3, 0x2500
    ctx->gpr[3] = ctx->gpr[3] | (0x2500u << 16);

label_801596D0:
    ctx->pc = 0x801596D0u;
    // 801596D0: stw     r3, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801596D4:
    ctx->pc = 0x801596D4u;
    // 801596D4: stb     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801596D8:
    ctx->pc = 0x801596D8u;
    // 801596D8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801596DC:
    ctx->pc = 0x801596DCu;
    // 801596DC: lwz     r0, 296(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(296);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801596E0:
    ctx->pc = 0x801596E0u;
    // 801596E0: stw     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801596E4:
    ctx->pc = 0x801596E4u;
    // 801596E4: b       0x801597B4
    {
            goto label_801597B4;
    }

label_801596E8:
    ctx->pc = 0x801596E8u;
    ctx->downcount -= 26;
    // 801596E8: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801596EC:
    ctx->pc = 0x801596ECu;
    // 801596EC: rlwinm r3, r5, 4, 0, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 4u) & 0xFFFFFFF0u;
    }

label_801596F0:
    ctx->pc = 0x801596F0u;
    // 801596F0: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_801596F4:
    ctx->pc = 0x801596F4u;
    // 801596F4: addi    r7, r6, 300
    ctx->gpr[7] = ctx->gpr[6] + (u32)(s32)(300);

label_801596F8:
    ctx->pc = 0x801596F8u;
    // 801596F8: lwz     r6, 300(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(300);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801596FC:
    ctx->pc = 0x801596FCu;
    // 801596FC: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80159700:
    ctx->pc = 0x80159700u;
    // 80159700: rlwinm r6, r6, 0, 0, 27
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFFF0u;
    }

label_80159704:
    ctx->pc = 0x80159704u;
    // 80159704: or   r4, r6, r4
    {
        ctx->gpr[4] = ctx->gpr[6] | ctx->gpr[4];
    }

label_80159708:
    ctx->pc = 0x80159708u;
    // 80159708: stw     r4, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015970C:
    ctx->pc = 0x8015970Cu;
    // 8015970C: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159710:
    ctx->pc = 0x80159710u;
    // 80159710: addi    r6, r4, 300
    ctx->gpr[6] = ctx->gpr[4] + (u32)(s32)(300);

label_80159714:
    ctx->pc = 0x80159714u;
    // 80159714: lwz     r4, 300(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(300);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159718:
    ctx->pc = 0x80159718u;
    // 80159718: rlwinm r4, r4, 0, 28, 23
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFF0Fu;
    }

label_8015971C:
    ctx->pc = 0x8015971Cu;
    // 8015971C: or   r3, r4, r3
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[3];
    }

label_80159720:
    ctx->pc = 0x80159720u;
    // 80159720: stw     r3, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80159724:
    ctx->pc = 0x80159724u;
    // 80159724: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159728:
    ctx->pc = 0x80159728u;
    // 80159728: addi    r4, r3, 300
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(300);

label_8015972C:
    ctx->pc = 0x8015972Cu;
    // 8015972C: lwz     r3, 300(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(300);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159730:
    ctx->pc = 0x80159730u;
    // 80159730: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_80159734:
    ctx->pc = 0x80159734u;
    // 80159734: oris    r3, r3, 0x2600
    ctx->gpr[3] = ctx->gpr[3] | (0x2600u << 16);

label_80159738:
    ctx->pc = 0x80159738u;
    // 80159738: stw     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8015973C:
    ctx->pc = 0x8015973Cu;
    // 8015973C: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159740:
    ctx->pc = 0x80159740u;
    // 80159740: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159744:
    ctx->pc = 0x80159744u;
    // 80159744: lwz     r0, 300(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(300);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159748:
    ctx->pc = 0x80159748u;
    // 80159748: stw     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015974C:
    ctx->pc = 0x8015974Cu;
    // 8015974C: b       0x801597B4
    {
            goto label_801597B4;
    }

label_80159750:
    ctx->pc = 0x80159750u;
    ctx->downcount -= 25;
    // 80159750: lwz     r7, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80159754:
    ctx->pc = 0x80159754u;
    // 80159754: rlwinm r3, r5, 12, 0, 19
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 12u) & 0xFFFFF000u;
    }

label_80159758:
    ctx->pc = 0x80159758u;
    // 80159758: lwzu     r5, 300(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(300);
        ctx->gpr[5] = mem_read32(ctx, ea);
        ctx->gpr[7] = ea;
    }

label_8015975C:
    ctx->pc = 0x8015975Cu;
    // 8015975C: rlwinm r6, r4, 8, 0, 23
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[4], 8u) & 0xFFFFFF00u;
    }

label_80159760:
    ctx->pc = 0x80159760u;
    // 80159760: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80159764:
    ctx->pc = 0x80159764u;
    // 80159764: rlwinm r5, r5, 0, 24, 19
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFF0FFu;
    }

label_80159768:
    ctx->pc = 0x80159768u;
    // 80159768: or   r5, r5, r6
    {
        ctx->gpr[5] = ctx->gpr[5] | ctx->gpr[6];
    }

label_8015976C:
    ctx->pc = 0x8015976Cu;
    // 8015976C: stw     r5, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80159770:
    ctx->pc = 0x80159770u;
    // 80159770: lis     r4, -13311
    ctx->gpr[4] = ((u32)(s32)(-13311) << 16);

label_80159774:
    ctx->pc = 0x80159774u;
    // 80159774: lwz     r5, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80159778:
    ctx->pc = 0x80159778u;
    // 80159778: addi    r6, r5, 300
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(300);

label_8015977C:
    ctx->pc = 0x8015977Cu;
    // 8015977C: lwz     r5, 300(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(300);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80159780:
    ctx->pc = 0x80159780u;
    // 80159780: rlwinm r5, r5, 0, 20, 15
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFF0FFFu;
    }

label_80159784:
    ctx->pc = 0x80159784u;
    // 80159784: or   r3, r5, r3
    {
        ctx->gpr[3] = ctx->gpr[5] | ctx->gpr[3];
    }

label_80159788:
    ctx->pc = 0x80159788u;
    // 80159788: stw     r3, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8015978C:
    ctx->pc = 0x8015978Cu;
    // 8015978C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159790:
    ctx->pc = 0x80159790u;
    // 80159790: addi    r5, r3, 300
    ctx->gpr[5] = ctx->gpr[3] + (u32)(s32)(300);

label_80159794:
    ctx->pc = 0x80159794u;
    // 80159794: lwz     r3, 300(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(300);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159798:
    ctx->pc = 0x80159798u;
    // 80159798: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_8015979C:
    ctx->pc = 0x8015979Cu;
    // 8015979C: oris    r3, r3, 0x2600
    ctx->gpr[3] = ctx->gpr[3] | (0x2600u << 16);

label_801597A0:
    ctx->pc = 0x801597A0u;
    // 801597A0: stw     r3, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801597A4:
    ctx->pc = 0x801597A4u;
    // 801597A4: stb     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801597A8:
    ctx->pc = 0x801597A8u;
    // 801597A8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801597AC:
    ctx->pc = 0x801597ACu;
    // 801597AC: lwz     r0, 300(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(300);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801597B0:
    ctx->pc = 0x801597B0u;
    // 801597B0: stw     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801597B4:
    ctx->pc = 0x801597B4u;
    ctx->downcount -= 4;
    // 801597B4: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801597B8:
    ctx->pc = 0x801597B8u;
    // 801597B8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801597BC:
    ctx->pc = 0x801597BCu;
    // 801597BC: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801597C0:
    ctx->pc = 0x801597C0u;
    // 801597C0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801597C4:
    ctx->pc = 0x801597C4u;
    ctx->downcount -= 11;
    // 801597C4: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801597C8:
    ctx->pc = 0x801597C8u;
    // 801597C8: rlwinm r0, r3, 16, 8, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 16u) & 0x00FF0000u;
    }

label_801597CC:
    ctx->pc = 0x801597CCu;
    // 801597CC: lwzu     r3, 516(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(516);
        ctx->gpr[3] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_801597D0:
    ctx->pc = 0x801597D0u;
    // 801597D0: rlwinm r3, r3, 0, 16, 12
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFF8FFFFu;
    }

label_801597D4:
    ctx->pc = 0x801597D4u;
    // 801597D4: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_801597D8:
    ctx->pc = 0x801597D8u;
    // 801597D8: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801597DC:
    ctx->pc = 0x801597DCu;
    // 801597DC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801597E0:
    ctx->pc = 0x801597E0u;
    // 801597E0: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801597E4:
    ctx->pc = 0x801597E4u;
    // 801597E4: ori     r0, r0, 0x0006
    ctx->gpr[0] = ctx->gpr[0] | 0x0006u;

label_801597E8:
    ctx->pc = 0x801597E8u;
    // 801597E8: stw     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801597EC:
    ctx->pc = 0x801597ECu;
    // 801597EC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801597F0:
    ctx->pc = 0x801597F0u;
    ctx->downcount -= 14;
    // 801597F0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801597F4:
    ctx->pc = 0x801597F4u;
    // 801597F4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801597F8:
    ctx->pc = 0x801597F8u;
    // 801597F8: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801597FC:
    ctx->pc = 0x801597FCu;
    // 801597FC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159800:
    ctx->pc = 0x80159800u;
    // 80159800: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80159804:
    ctx->pc = 0x80159804u;
    // 80159804: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80159808:
    ctx->pc = 0x80159808u;
    // 80159808: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8015980C:
    ctx->pc = 0x8015980Cu;
    // 8015980C: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80159810:
    ctx->pc = 0x80159810u;
    // 80159810: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159814:
    ctx->pc = 0x80159814u;
    // 80159814: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80159818:
    ctx->pc = 0x80159818u;
    // 80159818: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8015981C:
    ctx->pc = 0x8015981Cu;
    // 8015981C: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159820:
    ctx->pc = 0x80159820u;
    // 80159820: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80159824:
    ctx->pc = 0x80159824u;
    // 80159824: bl      0x80159554
    {
            ctx->lr = 0x80159828u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80159554u;
                return;
            }
            goto label_80159554;
    }

label_80159828:
    ctx->pc = 0x80159828u;
    ctx->downcount -= 5;
    // 80159828: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015982C:
    ctx->pc = 0x8015982Cu;
    // 8015982C: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_80159830:
    ctx->pc = 0x80159830u;
    // 80159830: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80159834:
    ctx->pc = 0x80159834u;
    // 80159834: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159838:
    ctx->pc = 0x80159838u;
    ctx->downcount -= 9;
    // 80159838: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015983C:
    ctx->pc = 0x8015983Cu;
    // 8015983C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80159840:
    ctx->pc = 0x80159840u;
    // 80159840: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80159844:
    ctx->pc = 0x80159844u;
    // 80159844: lwz     r0, 516(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(516);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159848:
    ctx->pc = 0x80159848u;
    // 80159848: rlwinm r0, r0, 16, 29, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 16u) & 0x00000007u;
    }

label_8015984C:
    ctx->pc = 0x8015984Cu;
    // 8015984C: cmplwi  r0, 0x0000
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

label_80159850:
    ctx->pc = 0x80159850u;
    // 80159850: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80159854:
    ctx->pc = 0x80159854u;
    // 80159854: bc    4, 1, 0x801598C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801598C0;
        }
    }

label_80159858:
    ctx->downcount -= 2;
    // 80159858: cmpwi   r4, 2
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015985C:
    // 8015985C: bc    12, 2, 0x80159898
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159898;
        }
    }

label_80159860:
    ctx->downcount -= 1;
    // 80159860: bc    4, 0, 0x80159874
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80159874;
        }
    }

label_80159864:
    ctx->downcount -= 2;
    // 80159864: cmpwi   r4, 0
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

label_80159868:
    // 80159868: bc    12, 2, 0x80159880
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159880;
        }
    }

label_8015986C:
    ctx->downcount -= 1;
    // 8015986C: bc    4, 0, 0x8015988C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015988C;
        }
    }

label_80159870:
    ctx->downcount -= 1;
    // 80159870: b       0x801598AC
    {
            goto label_801598AC;
    }

label_80159874:
    ctx->downcount -= 2;
    // 80159874: cmpwi   r4, 4
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80159878:
    // 80159878: bc    4, 0, 0x801598AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801598AC;
        }
    }

label_8015987C:
    ctx->downcount -= 1;
    // 8015987C: b       0x801598A4
    {
            goto label_801598A4;
    }

label_80159880:
    ctx->pc = 0x80159880u;
    ctx->downcount -= 3;
    // 80159880: lwz     r0, 288(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(288);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159884:
    // 80159884: rlwinm r5, r0, 0, 29, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000007u;
    }

label_80159888:
    // 80159888: b       0x801598AC
    {
            goto label_801598AC;
    }

label_8015988C:
    ctx->pc = 0x8015988Cu;
    ctx->downcount -= 3;
    // 8015988C: lwz     r0, 288(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(288);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159890:
    // 80159890: rlwinm r5, r0, 26, 29, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 26u) & 0x00000007u;
    }

label_80159894:
    // 80159894: b       0x801598AC
    {
            goto label_801598AC;
    }

label_80159898:
    ctx->pc = 0x80159898u;
    ctx->downcount -= 3;
    // 80159898: lwz     r0, 288(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(288);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015989C:
    // 8015989C: rlwinm r5, r0, 20, 29, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 20u) & 0x00000007u;
    }

label_801598A0:
    // 801598A0: b       0x801598AC
    {
            goto label_801598AC;
    }

label_801598A4:
    ctx->pc = 0x801598A4u;
    ctx->downcount -= 2;
    // 801598A4: lwz     r0, 288(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(288);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801598A8:
    // 801598A8: rlwinm r5, r0, 14, 29, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 14u) & 0x00000007u;
    }

label_801598AC:
    ctx->downcount -= 5;
    // 801598AC: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_801598B0:
    // 801598B0: slw   r0, r0, r5
    {
        u32 sh = ctx->gpr[5] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[0] << sh);
    }

label_801598B4:
    // 801598B4: or   r6, r6, r0
    {
        ctx->gpr[6] = ctx->gpr[6] | ctx->gpr[0];
    }

label_801598B8:
    // 801598B8: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_801598BC:
    // 801598BC: bc    16, 0, 0x80159858
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80159858u;
                return;
            }
            goto label_80159858;
        }
    }

label_801598C0:
    ctx->pc = 0x801598C0u;
    ctx->downcount -= 5;
    // 801598C0: addi    r4, r3, 292
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(292);

label_801598C4:
    ctx->pc = 0x801598C4u;
    // 801598C4: lwz     r3, 292(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(292);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801598C8:
    ctx->pc = 0x801598C8u;
    // 801598C8: rlwinm r0, r3, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_801598CC:
    ctx->pc = 0x801598CCu;
    // 801598CC: cmplw   r0, r6
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(ctx->gpr[6]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801598D0:
    ctx->pc = 0x801598D0u;
    // 801598D0: bclr  12, 2
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_801598D4:
    ctx->pc = 0x801598D4u;
    ctx->downcount -= 12;
    // 801598D4: rlwinm r0, r3, 0, 0, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFF00u;
    }

label_801598D8:
    ctx->pc = 0x801598D8u;
    // 801598D8: or   r0, r0, r6
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[6];
    }

label_801598DC:
    ctx->pc = 0x801598DCu;
    // 801598DC: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801598E0:
    ctx->pc = 0x801598E0u;
    // 801598E0: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_801598E4:
    ctx->pc = 0x801598E4u;
    // 801598E4: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_801598E8:
    ctx->pc = 0x801598E8u;
    // 801598E8: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801598EC:
    ctx->pc = 0x801598ECu;
    // 801598EC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801598F0:
    ctx->pc = 0x801598F0u;
    // 801598F0: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801598F4:
    ctx->pc = 0x801598F4u;
    // 801598F4: lwz     r3, 292(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(292);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801598F8:
    ctx->pc = 0x801598F8u;
    // 801598F8: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801598FC:
    ctx->pc = 0x801598FCu;
    // 801598FC: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159900:
    ctx->pc = 0x80159900u;
    // 80159900: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159904:
    ctx->pc = 0x80159904u;
    ctx->downcount -= 9;
    // 80159904: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80159908:
    ctx->pc = 0x80159908u;
    // 80159908: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015990C:
    ctx->pc = 0x8015990Cu;
    // 8015990C: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80159910:
    ctx->pc = 0x80159910u;
    // 80159910: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159914:
    ctx->pc = 0x80159914u;
    // 80159914: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159918:
    ctx->pc = 0x80159918u;
    // 80159918: lwz     r3, 292(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(292);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015991C:
    ctx->pc = 0x8015991Cu;
    // 8015991C: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80159920:
    ctx->pc = 0x80159920u;
    // 80159920: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159924:
    ctx->pc = 0x80159924u;
    // 80159924: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159928:
    ctx->pc = 0x80159928u;
    ctx->downcount -= 9;
    // 80159928: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8015992C:
    ctx->pc = 0x8015992Cu;
    // 8015992C: li      r6, 10
    ctx->gpr[6] = (u32)(s32)(10);

label_80159930:
    ctx->pc = 0x80159930u;
    // 80159930: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159934:
    ctx->pc = 0x80159934u;
    // 80159934: stwu     r1, -24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-24);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80159938:
    ctx->pc = 0x80159938u;
    // 80159938: stw     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8015993C:
    ctx->pc = 0x8015993Cu;
    // 8015993C: li      r31, 5
    ctx->gpr[31] = (u32)(s32)(5);

label_80159940:
    ctx->pc = 0x80159940u;
    // 80159940: stw     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80159944:
    ctx->pc = 0x80159944u;
    // 80159944: or.   r30, r3, r3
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

label_80159948:
    ctx->pc = 0x80159948u;
    // 80159948: bc    12, 2, 0x80159954
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159954;
        }
    }

label_8015994C:
    ctx->pc = 0x8015994Cu;
    ctx->downcount -= 2;
    // 8015994C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80159950:
    ctx->pc = 0x80159950u;
    // 80159950: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_80159954:
    ctx->pc = 0x80159954u;
    ctx->downcount -= 2;
    // 80159954: cmpwi   r4, 2
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80159958:
    ctx->pc = 0x80159958u;
    // 80159958: bc    12, 2, 0x801599E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801599E4;
        }
    }

label_8015995C:
    ctx->pc = 0x8015995Cu;
    ctx->downcount -= 1;
    // 8015995C: bc    4, 0, 0x80159970
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80159970;
        }
    }

label_80159960:
    ctx->pc = 0x80159960u;
    ctx->downcount -= 2;
    // 80159960: cmpwi   r4, 0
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

label_80159964:
    ctx->pc = 0x80159964u;
    // 80159964: bc    12, 2, 0x80159980
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159980;
        }
    }

label_80159968:
    ctx->pc = 0x80159968u;
    ctx->downcount -= 1;
    // 80159968: bc    4, 0, 0x801599B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801599B0;
        }
    }

label_8015996C:
    ctx->pc = 0x8015996Cu;
    ctx->downcount -= 1;
    // 8015996C: b       0x80159A7C
    {
            goto label_80159A7C;
    }

label_80159970:
    ctx->pc = 0x80159970u;
    ctx->downcount -= 2;
    // 80159970: cmpwi   r4, 4
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80159974:
    ctx->pc = 0x80159974u;
    // 80159974: bc    12, 2, 0x80159A4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159A4C;
        }
    }

label_80159978:
    ctx->pc = 0x80159978u;
    ctx->downcount -= 1;
    // 80159978: bc    4, 0, 0x80159A7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80159A7C;
        }
    }

label_8015997C:
    ctx->pc = 0x8015997Cu;
    ctx->downcount -= 1;
    // 8015997C: b       0x80159A18
    {
            goto label_80159A18;
    }

label_80159980:
    ctx->pc = 0x80159980u;
    ctx->downcount -= 5;
    // 80159980: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80159984:
    ctx->pc = 0x80159984u;
    // 80159984: li      r4, 15
    ctx->gpr[4] = (u32)(s32)(15);

label_80159988:
    ctx->pc = 0x80159988u;
    // 80159988: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_8015998C:
    ctx->pc = 0x8015998Cu;
    // 8015998C: li      r7, 15
    ctx->gpr[7] = (u32)(s32)(15);

label_80159990:
    ctx->pc = 0x80159990u;
    // 80159990: bl      0x80159ACC
    {
            ctx->lr = 0x80159994u;
            goto label_80159ACC;
    }

label_80159994:
    ctx->pc = 0x80159994u;
    ctx->downcount -= 6;
    // 80159994: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80159998:
    ctx->pc = 0x80159998u;
    // 80159998: addi    r6, r31, 0
    ctx->gpr[6] = ctx->gpr[31] + (u32)(s32)(0);

label_8015999C:
    ctx->pc = 0x8015999Cu;
    // 8015999C: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_801599A0:
    ctx->pc = 0x801599A0u;
    // 801599A0: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801599A4:
    ctx->pc = 0x801599A4u;
    // 801599A4: li      r7, 7
    ctx->gpr[7] = (u32)(s32)(7);

label_801599A8:
    ctx->pc = 0x801599A8u;
    // 801599A8: bl      0x80159B4C
    {
            ctx->lr = 0x801599ACu;
            goto label_80159B4C;
    }

label_801599AC:
    ctx->pc = 0x801599ACu;
    ctx->downcount -= 1;
    // 801599AC: b       0x80159A7C
    {
            goto label_80159A7C;
    }

label_801599B0:
    ctx->pc = 0x801599B0u;
    ctx->downcount -= 6;
    // 801599B0: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_801599B4:
    ctx->pc = 0x801599B4u;
    // 801599B4: addi    r4, r6, 0
    ctx->gpr[4] = ctx->gpr[6] + (u32)(s32)(0);

label_801599B8:
    ctx->pc = 0x801599B8u;
    // 801599B8: li      r5, 8
    ctx->gpr[5] = (u32)(s32)(8);

label_801599BC:
    ctx->pc = 0x801599BCu;
    // 801599BC: li      r6, 9
    ctx->gpr[6] = (u32)(s32)(9);

label_801599C0:
    ctx->pc = 0x801599C0u;
    // 801599C0: li      r7, 15
    ctx->gpr[7] = (u32)(s32)(15);

label_801599C4:
    ctx->pc = 0x801599C4u;
    // 801599C4: bl      0x80159ACC
    {
            ctx->lr = 0x801599C8u;
            goto label_80159ACC;
    }

label_801599C8:
    ctx->pc = 0x801599C8u;
    ctx->downcount -= 6;
    // 801599C8: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_801599CC:
    ctx->pc = 0x801599CCu;
    // 801599CC: addi    r7, r31, 0
    ctx->gpr[7] = ctx->gpr[31] + (u32)(s32)(0);

label_801599D0:
    ctx->pc = 0x801599D0u;
    // 801599D0: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_801599D4:
    ctx->pc = 0x801599D4u;
    // 801599D4: li      r5, 7
    ctx->gpr[5] = (u32)(s32)(7);

label_801599D8:
    ctx->pc = 0x801599D8u;
    // 801599D8: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_801599DC:
    ctx->pc = 0x801599DCu;
    // 801599DC: bl      0x80159B4C
    {
            ctx->lr = 0x801599E0u;
            goto label_80159B4C;
    }

label_801599E0:
    ctx->pc = 0x801599E0u;
    ctx->downcount -= 1;
    // 801599E0: b       0x80159A7C
    {
            goto label_80159A7C;
    }

label_801599E4:
    ctx->pc = 0x801599E4u;
    ctx->downcount -= 6;
    // 801599E4: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_801599E8:
    ctx->pc = 0x801599E8u;
    // 801599E8: addi    r4, r6, 0
    ctx->gpr[4] = ctx->gpr[6] + (u32)(s32)(0);

label_801599EC:
    ctx->pc = 0x801599ECu;
    // 801599EC: li      r5, 12
    ctx->gpr[5] = (u32)(s32)(12);

label_801599F0:
    ctx->pc = 0x801599F0u;
    // 801599F0: li      r6, 8
    ctx->gpr[6] = (u32)(s32)(8);

label_801599F4:
    ctx->pc = 0x801599F4u;
    // 801599F4: li      r7, 15
    ctx->gpr[7] = (u32)(s32)(15);

label_801599F8:
    ctx->pc = 0x801599F8u;
    // 801599F8: bl      0x80159ACC
    {
            ctx->lr = 0x801599FCu;
            goto label_80159ACC;
    }

label_801599FC:
    ctx->pc = 0x801599FCu;
    ctx->downcount -= 6;
    // 801599FC: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80159A00:
    ctx->pc = 0x80159A00u;
    // 80159A00: addi    r6, r31, 0
    ctx->gpr[6] = ctx->gpr[31] + (u32)(s32)(0);

label_80159A04:
    ctx->pc = 0x80159A04u;
    // 80159A04: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80159A08:
    ctx->pc = 0x80159A08u;
    // 80159A08: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80159A0C:
    ctx->pc = 0x80159A0Cu;
    // 80159A0C: li      r7, 7
    ctx->gpr[7] = (u32)(s32)(7);

label_80159A10:
    ctx->pc = 0x80159A10u;
    // 80159A10: bl      0x80159B4C
    {
            ctx->lr = 0x80159A14u;
            goto label_80159B4C;
    }

label_80159A14:
    ctx->pc = 0x80159A14u;
    ctx->downcount -= 1;
    // 80159A14: b       0x80159A7C
    {
            goto label_80159A7C;
    }

label_80159A18:
    ctx->pc = 0x80159A18u;
    ctx->downcount -= 6;
    // 80159A18: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80159A1C:
    ctx->pc = 0x80159A1Cu;
    // 80159A1C: li      r4, 15
    ctx->gpr[4] = (u32)(s32)(15);

label_80159A20:
    ctx->pc = 0x80159A20u;
    // 80159A20: li      r5, 15
    ctx->gpr[5] = (u32)(s32)(15);

label_80159A24:
    ctx->pc = 0x80159A24u;
    // 80159A24: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_80159A28:
    ctx->pc = 0x80159A28u;
    // 80159A28: li      r7, 8
    ctx->gpr[7] = (u32)(s32)(8);

label_80159A2C:
    ctx->pc = 0x80159A2Cu;
    // 80159A2C: bl      0x80159ACC
    {
            ctx->lr = 0x80159A30u;
            goto label_80159ACC;
    }

label_80159A30:
    ctx->pc = 0x80159A30u;
    ctx->downcount -= 6;
    // 80159A30: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80159A34:
    ctx->pc = 0x80159A34u;
    // 80159A34: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80159A38:
    ctx->pc = 0x80159A38u;
    // 80159A38: li      r5, 7
    ctx->gpr[5] = (u32)(s32)(7);

label_80159A3C:
    ctx->pc = 0x80159A3Cu;
    // 80159A3C: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80159A40:
    ctx->pc = 0x80159A40u;
    // 80159A40: li      r7, 4
    ctx->gpr[7] = (u32)(s32)(4);

label_80159A44:
    ctx->pc = 0x80159A44u;
    // 80159A44: bl      0x80159B4C
    {
            ctx->lr = 0x80159A48u;
            goto label_80159B4C;
    }

label_80159A48:
    ctx->pc = 0x80159A48u;
    ctx->downcount -= 1;
    // 80159A48: b       0x80159A7C
    {
            goto label_80159A7C;
    }

label_80159A4C:
    ctx->pc = 0x80159A4Cu;
    ctx->downcount -= 6;
    // 80159A4C: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80159A50:
    ctx->pc = 0x80159A50u;
    // 80159A50: addi    r7, r6, 0
    ctx->gpr[7] = ctx->gpr[6] + (u32)(s32)(0);

label_80159A54:
    ctx->pc = 0x80159A54u;
    // 80159A54: li      r4, 15
    ctx->gpr[4] = (u32)(s32)(15);

label_80159A58:
    ctx->pc = 0x80159A58u;
    // 80159A58: li      r5, 15
    ctx->gpr[5] = (u32)(s32)(15);

label_80159A5C:
    ctx->pc = 0x80159A5Cu;
    // 80159A5C: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_80159A60:
    ctx->pc = 0x80159A60u;
    // 80159A60: bl      0x80159ACC
    {
            ctx->lr = 0x80159A64u;
            goto label_80159ACC;
    }

label_80159A64:
    ctx->pc = 0x80159A64u;
    ctx->downcount -= 6;
    // 80159A64: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80159A68:
    ctx->pc = 0x80159A68u;
    // 80159A68: addi    r7, r31, 0
    ctx->gpr[7] = ctx->gpr[31] + (u32)(s32)(0);

label_80159A6C:
    ctx->pc = 0x80159A6Cu;
    // 80159A6C: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80159A70:
    ctx->pc = 0x80159A70u;
    // 80159A70: li      r5, 7
    ctx->gpr[5] = (u32)(s32)(7);

label_80159A74:
    ctx->pc = 0x80159A74u;
    // 80159A74: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80159A78:
    ctx->pc = 0x80159A78u;
    // 80159A78: bl      0x80159B4C
    {
            ctx->lr = 0x80159A7Cu;
            goto label_80159B4C;
    }

label_80159A7C:
    ctx->pc = 0x80159A7Cu;
    ctx->downcount -= 7;
    // 80159A7C: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80159A80:
    ctx->pc = 0x80159A80u;
    // 80159A80: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80159A84:
    ctx->pc = 0x80159A84u;
    // 80159A84: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80159A88:
    ctx->pc = 0x80159A88u;
    // 80159A88: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80159A8C:
    ctx->pc = 0x80159A8Cu;
    // 80159A8C: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80159A90:
    ctx->pc = 0x80159A90u;
    // 80159A90: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80159A94:
    ctx->pc = 0x80159A94u;
    // 80159A94: bl      0x80159BD0
    {
            ctx->lr = 0x80159A98u;
            goto label_80159BD0;
    }

label_80159A98:
    ctx->pc = 0x80159A98u;
    ctx->downcount -= 7;
    // 80159A98: addi    r3, r30, 0
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(0);

label_80159A9C:
    ctx->pc = 0x80159A9Cu;
    // 80159A9C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80159AA0:
    ctx->pc = 0x80159AA0u;
    // 80159AA0: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80159AA4:
    ctx->pc = 0x80159AA4u;
    // 80159AA4: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80159AA8:
    ctx->pc = 0x80159AA8u;
    // 80159AA8: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80159AAC:
    ctx->pc = 0x80159AACu;
    // 80159AAC: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80159AB0:
    ctx->pc = 0x80159AB0u;
    // 80159AB0: bl      0x80159C90
    {
            ctx->lr = 0x80159AB4u;
            goto label_80159C90;
    }

label_80159AB4:
    ctx->pc = 0x80159AB4u;
    ctx->downcount -= 7;
    // 80159AB4: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159AB8:
    ctx->pc = 0x80159AB8u;
    // 80159AB8: lwz     r31, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80159ABC:
    ctx->pc = 0x80159ABCu;
    // 80159ABC: lwz     r30, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80159AC0:
    ctx->pc = 0x80159AC0u;
    // 80159AC0: addi    r1, r1, 24
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(24);

label_80159AC4:
    ctx->pc = 0x80159AC4u;
    // 80159AC4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80159AC8:
    ctx->pc = 0x80159AC8u;
    // 80159AC8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159ACC:
    ctx->pc = 0x80159ACCu;
    ctx->downcount -= 32;
    // 80159ACC: rlwinm r3, r3, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_80159AD0:
    ctx->pc = 0x80159AD0u;
    // 80159AD0: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159AD4:
    ctx->pc = 0x80159AD4u;
    // 80159AD4: addi    r9, r3, 304
    ctx->gpr[9] = ctx->gpr[3] + (u32)(s32)(304);

label_80159AD8:
    ctx->pc = 0x80159AD8u;
    // 80159AD8: add   r9, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_80159ADC:
    ctx->pc = 0x80159ADCu;
    // 80159ADC: lwz     r3, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159AE0:
    ctx->pc = 0x80159AE0u;
    // 80159AE0: rlwinm r0, r4, 12, 0, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 12u) & 0xFFFFF000u;
    }

label_80159AE4:
    ctx->pc = 0x80159AE4u;
    // 80159AE4: rlwinm r8, r5, 8, 0, 23
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[5], 8u) & 0xFFFFFF00u;
    }

label_80159AE8:
    ctx->pc = 0x80159AE8u;
    // 80159AE8: rlwinm r3, r3, 0, 20, 15
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFF0FFFu;
    }

label_80159AEC:
    ctx->pc = 0x80159AECu;
    // 80159AEC: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80159AF0:
    ctx->pc = 0x80159AF0u;
    // 80159AF0: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159AF4:
    ctx->pc = 0x80159AF4u;
    // 80159AF4: rlwinm r4, r6, 4, 0, 27
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 4u) & 0xFFFFFFF0u;
    }

label_80159AF8:
    ctx->pc = 0x80159AF8u;
    // 80159AF8: li      r3, 97
    ctx->gpr[3] = (u32)(s32)(97);

label_80159AFC:
    ctx->pc = 0x80159AFCu;
    // 80159AFC: lwz     r6, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80159B00:
    ctx->pc = 0x80159B00u;
    // 80159B00: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80159B04:
    ctx->pc = 0x80159B04u;
    // 80159B04: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159B08:
    ctx->pc = 0x80159B08u;
    // 80159B08: rlwinm r6, r6, 0, 24, 19
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFF0FFu;
    }

label_80159B0C:
    ctx->pc = 0x80159B0Cu;
    // 80159B0C: or   r6, r6, r8
    {
        ctx->gpr[6] = ctx->gpr[6] | ctx->gpr[8];
    }

label_80159B10:
    ctx->pc = 0x80159B10u;
    // 80159B10: stw     r6, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159B14:
    ctx->pc = 0x80159B14u;
    // 80159B14: lwz     r6, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80159B18:
    ctx->pc = 0x80159B18u;
    // 80159B18: rlwinm r6, r6, 0, 28, 23
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFF0Fu;
    }

label_80159B1C:
    ctx->pc = 0x80159B1Cu;
    // 80159B1C: or   r4, r6, r4
    {
        ctx->gpr[4] = ctx->gpr[6] | ctx->gpr[4];
    }

label_80159B20:
    ctx->pc = 0x80159B20u;
    // 80159B20: stw     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159B24:
    ctx->pc = 0x80159B24u;
    // 80159B24: lwz     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159B28:
    ctx->pc = 0x80159B28u;
    // 80159B28: rlwinm r4, r4, 0, 0, 27
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFF0u;
    }

label_80159B2C:
    ctx->pc = 0x80159B2Cu;
    // 80159B2C: or   r4, r4, r7
    {
        ctx->gpr[4] = ctx->gpr[4] | ctx->gpr[7];
    }

label_80159B30:
    ctx->pc = 0x80159B30u;
    // 80159B30: stw     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159B34:
    ctx->pc = 0x80159B34u;
    // 80159B34: stb     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80159B38:
    ctx->pc = 0x80159B38u;
    // 80159B38: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159B3C:
    ctx->pc = 0x80159B3Cu;
    // 80159B3C: lwz     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159B40:
    ctx->pc = 0x80159B40u;
    // 80159B40: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159B44:
    ctx->pc = 0x80159B44u;
    // 80159B44: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159B48:
    ctx->pc = 0x80159B48u;
    // 80159B48: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159B4C:
    ctx->pc = 0x80159B4Cu;
    ctx->downcount -= 33;
    // 80159B4C: rlwinm r3, r3, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_80159B50:
    ctx->pc = 0x80159B50u;
    // 80159B50: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159B54:
    ctx->pc = 0x80159B54u;
    // 80159B54: addi    r9, r3, 368
    ctx->gpr[9] = ctx->gpr[3] + (u32)(s32)(368);

label_80159B58:
    ctx->pc = 0x80159B58u;
    // 80159B58: add   r9, r0, r9
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[9];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_80159B5C:
    ctx->pc = 0x80159B5Cu;
    // 80159B5C: lwz     r8, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80159B60:
    ctx->pc = 0x80159B60u;
    // 80159B60: rlwinm r3, r4, 13, 0, 18
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[4], 13u) & 0xFFFFE000u;
    }

label_80159B64:
    ctx->pc = 0x80159B64u;
    // 80159B64: rlwinm r0, r5, 10, 0, 21
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 10u) & 0xFFFFFC00u;
    }

label_80159B68:
    ctx->pc = 0x80159B68u;
    // 80159B68: rlwinm r4, r8, 0, 19, 15
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0xFFFF1FFFu;
    }

label_80159B6C:
    ctx->pc = 0x80159B6Cu;
    // 80159B6C: or   r3, r4, r3
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[3];
    }

label_80159B70:
    ctx->pc = 0x80159B70u;
    // 80159B70: stw     r3, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80159B74:
    ctx->pc = 0x80159B74u;
    // 80159B74: rlwinm r6, r6, 7, 0, 24
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 7u) & 0xFFFFFF80u;
    }

label_80159B78:
    ctx->pc = 0x80159B78u;
    // 80159B78: rlwinm r4, r7, 4, 0, 27
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[7], 4u) & 0xFFFFFFF0u;
    }

label_80159B7C:
    ctx->pc = 0x80159B7Cu;
    // 80159B7C: lwz     r7, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80159B80:
    ctx->pc = 0x80159B80u;
    // 80159B80: li      r3, 97
    ctx->gpr[3] = (u32)(s32)(97);

label_80159B84:
    ctx->pc = 0x80159B84u;
    // 80159B84: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80159B88:
    ctx->pc = 0x80159B88u;
    // 80159B88: rlwinm r7, r7, 0, 22, 18
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFFE3FFu;
    }

label_80159B8C:
    ctx->pc = 0x80159B8Cu;
    // 80159B8C: or   r0, r7, r0
    {
        ctx->gpr[0] = ctx->gpr[7] | ctx->gpr[0];
    }

label_80159B90:
    ctx->pc = 0x80159B90u;
    // 80159B90: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159B94:
    ctx->pc = 0x80159B94u;
    // 80159B94: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159B98:
    ctx->pc = 0x80159B98u;
    // 80159B98: lwz     r7, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80159B9C:
    ctx->pc = 0x80159B9Cu;
    // 80159B9C: rlwinm r7, r7, 0, 25, 21
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFFFFFC7Fu;
    }

label_80159BA0:
    ctx->pc = 0x80159BA0u;
    // 80159BA0: or   r6, r7, r6
    {
        ctx->gpr[6] = ctx->gpr[7] | ctx->gpr[6];
    }

label_80159BA4:
    ctx->pc = 0x80159BA4u;
    // 80159BA4: stw     r6, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159BA8:
    ctx->pc = 0x80159BA8u;
    // 80159BA8: lwz     r6, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80159BAC:
    ctx->pc = 0x80159BACu;
    // 80159BAC: rlwinm r6, r6, 0, 28, 24
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFF8Fu;
    }

label_80159BB0:
    ctx->pc = 0x80159BB0u;
    // 80159BB0: or   r4, r6, r4
    {
        ctx->gpr[4] = ctx->gpr[6] | ctx->gpr[4];
    }

label_80159BB4:
    ctx->pc = 0x80159BB4u;
    // 80159BB4: stw     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159BB8:
    ctx->pc = 0x80159BB8u;
    // 80159BB8: stb     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80159BBC:
    ctx->pc = 0x80159BBCu;
    // 80159BBC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159BC0:
    ctx->pc = 0x80159BC0u;
    // 80159BC0: lwz     r4, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159BC4:
    ctx->pc = 0x80159BC4u;
    // 80159BC4: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159BC8:
    ctx->pc = 0x80159BC8u;
    // 80159BC8: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159BCC:
    ctx->pc = 0x80159BCCu;
    // 80159BCC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159BD0:
    ctx->pc = 0x80159BD0u;
    ctx->downcount -= 10;
    // 80159BD0: rlwinm r3, r3, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_80159BD4:
    ctx->pc = 0x80159BD4u;
    // 80159BD4: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159BD8:
    ctx->pc = 0x80159BD8u;
    // 80159BD8: addi    r3, r3, 304
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(304);

label_80159BDC:
    ctx->pc = 0x80159BDCu;
    // 80159BDC: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80159BE0:
    ctx->pc = 0x80159BE0u;
    // 80159BE0: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159BE4:
    ctx->pc = 0x80159BE4u;
    // 80159BE4: cmpwi   r4, 1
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

label_80159BE8:
    ctx->pc = 0x80159BE8u;
    // 80159BE8: rlwinm r0, r0, 0, 14, 12
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFBFFFFu;
    }

label_80159BEC:
    ctx->pc = 0x80159BECu;
    // 80159BEC: rlwimi r0, r4, 18, 13, 13
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 18u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00040000u) | (rot & 0x00040000u);
    }

label_80159BF0:
    ctx->pc = 0x80159BF0u;
    // 80159BF0: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159BF4:
    ctx->pc = 0x80159BF4u;
    // 80159BF4: bc    12, 1, 0x80159C24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159C24;
        }
    }

label_80159BF8:
    ctx->pc = 0x80159BF8u;
    ctx->downcount -= 11;
    // 80159BF8: lwz     r9, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80159BFC:
    ctx->pc = 0x80159BFCu;
    // 80159BFC: rlwinm r4, r6, 20, 0, 11
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 20u) & 0xFFF00000u;
    }

label_80159C00:
    ctx->pc = 0x80159C00u;
    // 80159C00: rlwinm r0, r5, 16, 0, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 16u) & 0xFFFF0000u;
    }

label_80159C04:
    ctx->pc = 0x80159C04u;
    // 80159C04: rlwinm r5, r9, 0, 12, 9
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[9], 0u) & 0xFFCFFFFFu;
    }

label_80159C08:
    ctx->pc = 0x80159C08u;
    // 80159C08: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80159C0C:
    ctx->pc = 0x80159C0Cu;
    // 80159C0C: stw     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159C10:
    ctx->pc = 0x80159C10u;
    // 80159C10: lwz     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159C14:
    ctx->pc = 0x80159C14u;
    // 80159C14: rlwinm r4, r4, 0, 16, 13
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFCFFFFu;
    }

label_80159C18:
    ctx->pc = 0x80159C18u;
    // 80159C18: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80159C1C:
    ctx->pc = 0x80159C1Cu;
    // 80159C1C: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159C20:
    ctx->pc = 0x80159C20u;
    // 80159C20: b       0x80159C44
    {
            goto label_80159C44;
    }

label_80159C24:
    ctx->pc = 0x80159C24u;
    ctx->downcount -= 8;
    // 80159C24: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159C28:
    ctx->pc = 0x80159C28u;
    // 80159C28: rlwinm r0, r0, 0, 12, 9
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFCFFFFFu;
    }

label_80159C2C:
    ctx->pc = 0x80159C2Cu;
    // 80159C2C: rlwimi r0, r4, 19, 10, 11
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 19u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00300000u) | (rot & 0x00300000u);
    }

label_80159C30:
    ctx->pc = 0x80159C30u;
    // 80159C30: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159C34:
    ctx->pc = 0x80159C34u;
    // 80159C34: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159C38:
    ctx->pc = 0x80159C38u;
    // 80159C38: rlwinm r0, r0, 0, 16, 13
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFCFFFFu;
    }

label_80159C3C:
    ctx->pc = 0x80159C3Cu;
    // 80159C3C: oris    r0, r0, 0x0003
    ctx->gpr[0] = ctx->gpr[0] | (0x0003u << 16);

label_80159C40:
    ctx->pc = 0x80159C40u;
    // 80159C40: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159C44:
    ctx->pc = 0x80159C44u;
    ctx->downcount -= 19;
    // 80159C44: lwz     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159C48:
    ctx->pc = 0x80159C48u;
    // 80159C48: rlwinm r0, r7, 19, 5, 12
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 19u) & 0x07F80000u;
    }

label_80159C4C:
    ctx->pc = 0x80159C4Cu;
    // 80159C4C: rlwinm r6, r8, 22, 0, 9
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[8], 22u) & 0xFFC00000u;
    }

label_80159C50:
    ctx->pc = 0x80159C50u;
    // 80159C50: rlwinm r4, r4, 0, 13, 11
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFF7FFFFu;
    }

label_80159C54:
    ctx->pc = 0x80159C54u;
    // 80159C54: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80159C58:
    ctx->pc = 0x80159C58u;
    // 80159C58: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159C5C:
    ctx->pc = 0x80159C5Cu;
    // 80159C5C: li      r4, 97
    ctx->gpr[4] = (u32)(s32)(97);

label_80159C60:
    ctx->pc = 0x80159C60u;
    // 80159C60: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80159C64:
    ctx->pc = 0x80159C64u;
    // 80159C64: lwz     r7, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80159C68:
    ctx->pc = 0x80159C68u;
    // 80159C68: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159C6C:
    ctx->pc = 0x80159C6Cu;
    // 80159C6C: rlwinm r7, r7, 0, 10, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFF3FFFFFu;
    }

label_80159C70:
    ctx->pc = 0x80159C70u;
    // 80159C70: or   r6, r7, r6
    {
        ctx->gpr[6] = ctx->gpr[7] | ctx->gpr[6];
    }

label_80159C74:
    ctx->pc = 0x80159C74u;
    // 80159C74: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159C78:
    ctx->pc = 0x80159C78u;
    // 80159C78: stb     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80159C7C:
    ctx->pc = 0x80159C7Cu;
    // 80159C7C: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159C80:
    ctx->pc = 0x80159C80u;
    // 80159C80: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159C84:
    ctx->pc = 0x80159C84u;
    // 80159C84: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80159C88:
    ctx->pc = 0x80159C88u;
    // 80159C88: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159C8C:
    ctx->pc = 0x80159C8Cu;
    // 80159C8C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159C90:
    ctx->pc = 0x80159C90u;
    ctx->downcount -= 10;
    // 80159C90: rlwinm r3, r3, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_80159C94:
    ctx->pc = 0x80159C94u;
    // 80159C94: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159C98:
    ctx->pc = 0x80159C98u;
    // 80159C98: addi    r3, r3, 368
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(368);

label_80159C9C:
    ctx->pc = 0x80159C9Cu;
    // 80159C9C: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80159CA0:
    ctx->pc = 0x80159CA0u;
    // 80159CA0: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159CA4:
    ctx->pc = 0x80159CA4u;
    // 80159CA4: cmpwi   r4, 1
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

label_80159CA8:
    ctx->pc = 0x80159CA8u;
    // 80159CA8: rlwinm r0, r0, 0, 14, 12
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFBFFFFu;
    }

label_80159CAC:
    ctx->pc = 0x80159CACu;
    // 80159CAC: rlwimi r0, r4, 18, 13, 13
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 18u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00040000u) | (rot & 0x00040000u);
    }

label_80159CB0:
    ctx->pc = 0x80159CB0u;
    // 80159CB0: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159CB4:
    ctx->pc = 0x80159CB4u;
    // 80159CB4: bc    12, 1, 0x80159CE4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159CE4;
        }
    }

label_80159CB8:
    ctx->pc = 0x80159CB8u;
    ctx->downcount -= 11;
    // 80159CB8: lwz     r9, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80159CBC:
    ctx->pc = 0x80159CBCu;
    // 80159CBC: rlwinm r4, r6, 20, 0, 11
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 20u) & 0xFFF00000u;
    }

label_80159CC0:
    ctx->pc = 0x80159CC0u;
    // 80159CC0: rlwinm r0, r5, 16, 0, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 16u) & 0xFFFF0000u;
    }

label_80159CC4:
    ctx->pc = 0x80159CC4u;
    // 80159CC4: rlwinm r5, r9, 0, 12, 9
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[9], 0u) & 0xFFCFFFFFu;
    }

label_80159CC8:
    ctx->pc = 0x80159CC8u;
    // 80159CC8: or   r4, r5, r4
    {
        ctx->gpr[4] = ctx->gpr[5] | ctx->gpr[4];
    }

label_80159CCC:
    ctx->pc = 0x80159CCCu;
    // 80159CCC: stw     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159CD0:
    ctx->pc = 0x80159CD0u;
    // 80159CD0: lwz     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159CD4:
    ctx->pc = 0x80159CD4u;
    // 80159CD4: rlwinm r4, r4, 0, 16, 13
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFCFFFFu;
    }

label_80159CD8:
    ctx->pc = 0x80159CD8u;
    // 80159CD8: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80159CDC:
    ctx->pc = 0x80159CDCu;
    // 80159CDC: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159CE0:
    ctx->pc = 0x80159CE0u;
    // 80159CE0: b       0x80159D04
    {
            goto label_80159D04;
    }

label_80159CE4:
    ctx->pc = 0x80159CE4u;
    ctx->downcount -= 8;
    // 80159CE4: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159CE8:
    ctx->pc = 0x80159CE8u;
    // 80159CE8: rlwinm r0, r0, 0, 12, 9
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFCFFFFFu;
    }

label_80159CEC:
    ctx->pc = 0x80159CECu;
    // 80159CEC: rlwimi r0, r4, 19, 10, 11
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 19u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00300000u) | (rot & 0x00300000u);
    }

label_80159CF0:
    ctx->pc = 0x80159CF0u;
    // 80159CF0: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159CF4:
    ctx->pc = 0x80159CF4u;
    // 80159CF4: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159CF8:
    ctx->pc = 0x80159CF8u;
    // 80159CF8: rlwinm r0, r0, 0, 16, 13
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFCFFFFu;
    }

label_80159CFC:
    ctx->pc = 0x80159CFCu;
    // 80159CFC: oris    r0, r0, 0x0003
    ctx->gpr[0] = ctx->gpr[0] | (0x0003u << 16);

label_80159D00:
    ctx->pc = 0x80159D00u;
    // 80159D00: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159D04:
    ctx->pc = 0x80159D04u;
    ctx->downcount -= 19;
    // 80159D04: lwz     r4, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159D08:
    ctx->pc = 0x80159D08u;
    // 80159D08: rlwinm r0, r7, 19, 5, 12
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[7], 19u) & 0x07F80000u;
    }

label_80159D0C:
    ctx->pc = 0x80159D0Cu;
    // 80159D0C: rlwinm r6, r8, 22, 0, 9
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[8], 22u) & 0xFFC00000u;
    }

label_80159D10:
    ctx->pc = 0x80159D10u;
    // 80159D10: rlwinm r4, r4, 0, 13, 11
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFF7FFFFu;
    }

label_80159D14:
    ctx->pc = 0x80159D14u;
    // 80159D14: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80159D18:
    ctx->pc = 0x80159D18u;
    // 80159D18: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159D1C:
    ctx->pc = 0x80159D1Cu;
    // 80159D1C: li      r4, 97
    ctx->gpr[4] = (u32)(s32)(97);

label_80159D20:
    ctx->pc = 0x80159D20u;
    // 80159D20: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80159D24:
    ctx->pc = 0x80159D24u;
    // 80159D24: lwz     r7, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80159D28:
    ctx->pc = 0x80159D28u;
    // 80159D28: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159D2C:
    ctx->pc = 0x80159D2Cu;
    // 80159D2C: rlwinm r7, r7, 0, 10, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0xFF3FFFFFu;
    }

label_80159D30:
    ctx->pc = 0x80159D30u;
    // 80159D30: or   r6, r7, r6
    {
        ctx->gpr[6] = ctx->gpr[7] | ctx->gpr[6];
    }

label_80159D34:
    ctx->pc = 0x80159D34u;
    // 80159D34: stw     r6, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159D38:
    ctx->pc = 0x80159D38u;
    // 80159D38: stb     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_80159D3C:
    ctx->pc = 0x80159D3Cu;
    // 80159D3C: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159D40:
    ctx->pc = 0x80159D40u;
    // 80159D40: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159D44:
    ctx->pc = 0x80159D44u;
    // 80159D44: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80159D48:
    ctx->pc = 0x80159D48u;
    // 80159D48: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159D4C:
    ctx->pc = 0x80159D4Cu;
    // 80159D4C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159D50:
    ctx->pc = 0x80159D50u;
    ctx->downcount -= 29;
    // 80159D50: lbz     r0, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80159D54:
    ctx->pc = 0x80159D54u;
    // 80159D54: rlwinm r8, r3, 1, 0, 30
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0xFFFFFFFEu;
    }

label_80159D58:
    ctx->pc = 0x80159D58u;
    // 80159D58: lbz     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80159D5C:
    ctx->pc = 0x80159D5Cu;
    // 80159D5C: addi    r7, r8, 224
    ctx->gpr[7] = ctx->gpr[8] + (u32)(s32)(224);

label_80159D60:
    ctx->pc = 0x80159D60u;
    // 80159D60: rlwinm r9, r0, 12, 0, 19
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[0], 12u) & 0xFFFFF000u;
    }

label_80159D64:
    ctx->pc = 0x80159D64u;
    // 80159D64: rlwimi r9, r5, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 0u);
        ctx->gpr[9] = (ctx->gpr[9] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80159D68:
    ctx->pc = 0x80159D68u;
    // 80159D68: lbz     r10, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[10] = mem_read8(ctx, ea);
    }

label_80159D6C:
    ctx->pc = 0x80159D6Cu;
    // 80159D6C: lbz     r6, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80159D70:
    ctx->pc = 0x80159D70u;
    // 80159D70: rlwinm r7, r7, 24, 0, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 24u) & 0xFF000000u;
    }

label_80159D74:
    ctx->pc = 0x80159D74u;
    // 80159D74: li      r5, 97
    ctx->gpr[5] = (u32)(s32)(97);

label_80159D78:
    ctx->pc = 0x80159D78u;
    // 80159D78: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159D7C:
    ctx->pc = 0x80159D7Cu;
    // 80159D7C: lis     r4, -13311
    ctx->gpr[4] = ((u32)(s32)(-13311) << 16);

label_80159D80:
    ctx->pc = 0x80159D80u;
    // 80159D80: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80159D84:
    ctx->pc = 0x80159D84u;
    // 80159D84: rlwimi r7, r9, 0, 12, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[9], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x000FFFFFu) | (rot & 0x000FFFFFu);
    }

label_80159D88:
    ctx->pc = 0x80159D88u;
    // 80159D88: addi    r0, r8, 225
    ctx->gpr[0] = ctx->gpr[8] + (u32)(s32)(225);

label_80159D8C:
    ctx->pc = 0x80159D8Cu;
    // 80159D8C: stw     r7, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80159D90:
    ctx->pc = 0x80159D90u;
    // 80159D90: rlwinm r7, r6, 12, 0, 19
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[6], 12u) & 0xFFFFF000u;
    }

label_80159D94:
    ctx->pc = 0x80159D94u;
    // 80159D94: rlwinm r6, r0, 24, 0, 7
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80159D98:
    ctx->pc = 0x80159D98u;
    // 80159D98: rlwimi r7, r10, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[10], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80159D9C:
    ctx->pc = 0x80159D9Cu;
    // 80159D9C: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80159DA0:
    ctx->pc = 0x80159DA0u;
    // 80159DA0: rlwimi r6, r7, 0, 12, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x000FFFFFu) | (rot & 0x000FFFFFu);
    }

label_80159DA4:
    ctx->pc = 0x80159DA4u;
    // 80159DA4: stw     r6, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159DA8:
    ctx->pc = 0x80159DA8u;
    // 80159DA8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159DAC:
    ctx->pc = 0x80159DACu;
    // 80159DAC: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80159DB0:
    ctx->pc = 0x80159DB0u;
    // 80159DB0: stw     r6, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159DB4:
    ctx->pc = 0x80159DB4u;
    // 80159DB4: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80159DB8:
    ctx->pc = 0x80159DB8u;
    // 80159DB8: stw     r6, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159DBC:
    ctx->pc = 0x80159DBCu;
    // 80159DBC: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159DC0:
    ctx->pc = 0x80159DC0u;
    // 80159DC0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159DC4:
    ctx->pc = 0x80159DC4u;
    ctx->downcount -= 29;
    // 80159DC4: lha     r0, 6(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(6);
        ctx->gpr[0] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80159DC8:
    ctx->pc = 0x80159DC8u;
    // 80159DC8: rlwinm r9, r3, 1, 0, 30
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0xFFFFFFFEu;
    }

label_80159DCC:
    ctx->pc = 0x80159DCCu;
    // 80159DCC: lha     r5, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[5] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80159DD0:
    ctx->pc = 0x80159DD0u;
    // 80159DD0: addi    r8, r9, 224
    ctx->gpr[8] = ctx->gpr[9] + (u32)(s32)(224);

label_80159DD4:
    ctx->pc = 0x80159DD4u;
    // 80159DD4: rlwinm r10, r0, 12, 9, 19
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[0], 12u) & 0x007FF000u;
    }

label_80159DD8:
    ctx->pc = 0x80159DD8u;
    // 80159DD8: rlwimi r10, r5, 0, 21, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 0u);
        ctx->gpr[10] = (ctx->gpr[10] & ~0x000007FFu) | (rot & 0x000007FFu);
    }

label_80159DDC:
    ctx->pc = 0x80159DDCu;
    // 80159DDC: lha     r7, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[7] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80159DE0:
    ctx->pc = 0x80159DE0u;
    // 80159DE0: lha     r6, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[6] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80159DE4:
    ctx->pc = 0x80159DE4u;
    // 80159DE4: rlwinm r8, r8, 24, 0, 7
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 24u) & 0xFF000000u;
    }

label_80159DE8:
    ctx->pc = 0x80159DE8u;
    // 80159DE8: li      r5, 97
    ctx->gpr[5] = (u32)(s32)(97);

label_80159DEC:
    ctx->pc = 0x80159DECu;
    // 80159DEC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159DF0:
    ctx->pc = 0x80159DF0u;
    // 80159DF0: lis     r4, -13311
    ctx->gpr[4] = ((u32)(s32)(-13311) << 16);

label_80159DF4:
    ctx->pc = 0x80159DF4u;
    // 80159DF4: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80159DF8:
    ctx->pc = 0x80159DF8u;
    // 80159DF8: rlwimi r8, r10, 0, 9, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[10], 0u);
        ctx->gpr[8] = (ctx->gpr[8] & ~0x007FFFFFu) | (rot & 0x007FFFFFu);
    }

label_80159DFC:
    ctx->pc = 0x80159DFCu;
    // 80159DFC: addi    r0, r9, 225
    ctx->gpr[0] = ctx->gpr[9] + (u32)(s32)(225);

label_80159E00:
    ctx->pc = 0x80159E00u;
    // 80159E00: stw     r8, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80159E04:
    ctx->pc = 0x80159E04u;
    // 80159E04: rlwinm r8, r6, 12, 9, 19
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[6], 12u) & 0x007FF000u;
    }

label_80159E08:
    ctx->pc = 0x80159E08u;
    // 80159E08: rlwinm r6, r0, 24, 0, 7
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[0], 24u) & 0xFF000000u;
    }

label_80159E0C:
    ctx->pc = 0x80159E0Cu;
    // 80159E0C: rlwimi r8, r7, 0, 21, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[8] = (ctx->gpr[8] & ~0x000007FFu) | (rot & 0x000007FFu);
    }

label_80159E10:
    ctx->pc = 0x80159E10u;
    // 80159E10: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80159E14:
    ctx->pc = 0x80159E14u;
    // 80159E14: rlwimi r6, r8, 0, 9, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[8], 0u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x007FFFFFu) | (rot & 0x007FFFFFu);
    }

label_80159E18:
    ctx->pc = 0x80159E18u;
    // 80159E18: stw     r6, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159E1C:
    ctx->pc = 0x80159E1Cu;
    // 80159E1C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159E20:
    ctx->pc = 0x80159E20u;
    // 80159E20: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80159E24:
    ctx->pc = 0x80159E24u;
    // 80159E24: stw     r6, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159E28:
    ctx->pc = 0x80159E28u;
    // 80159E28: stb     r5, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80159E2C:
    ctx->pc = 0x80159E2Cu;
    // 80159E2C: stw     r6, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80159E30:
    ctx->pc = 0x80159E30u;
    // 80159E30: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159E34:
    ctx->pc = 0x80159E34u;
    // 80159E34: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159E38:
    ctx->pc = 0x80159E38u;
    ctx->downcount -= 29;
    // 80159E38: lbz     r0, 3(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(3);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80159E3C:
    ctx->pc = 0x80159E3Cu;
    // 80159E3C: rlwinm r5, r3, 1, 0, 30
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0xFFFFFFFEu;
    }

label_80159E40:
    ctx->pc = 0x80159E40u;
    // 80159E40: lbz     r6, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80159E44:
    ctx->pc = 0x80159E44u;
    // 80159E44: addi    r7, r5, 224
    ctx->gpr[7] = ctx->gpr[5] + (u32)(s32)(224);

label_80159E48:
    ctx->pc = 0x80159E48u;
    // 80159E48: rlwinm r0, r0, 12, 0, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 12u) & 0xFFFFF000u;
    }

label_80159E4C:
    ctx->pc = 0x80159E4Cu;
    // 80159E4C: rlwimi r0, r6, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80159E50:
    ctx->pc = 0x80159E50u;
    // 80159E50: lbz     r6, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80159E54:
    ctx->pc = 0x80159E54u;
    // 80159E54: lbz     r9, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[9] = mem_read8(ctx, ea);
    }

label_80159E58:
    ctx->pc = 0x80159E58u;
    // 80159E58: rlwinm r0, r0, 0, 12, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFF0FFFFFu;
    }

label_80159E5C:
    ctx->pc = 0x80159E5Cu;
    // 80159E5C: oris    r8, r0, 0x0080
    ctx->gpr[8] = ctx->gpr[0] | (0x0080u << 16);

label_80159E60:
    ctx->pc = 0x80159E60u;
    // 80159E60: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159E64:
    ctx->pc = 0x80159E64u;
    // 80159E64: rlwinm r7, r7, 24, 0, 7
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 24u) & 0xFF000000u;
    }

label_80159E68:
    ctx->pc = 0x80159E68u;
    // 80159E68: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80159E6C:
    ctx->pc = 0x80159E6Cu;
    // 80159E6C: lis     r4, -13311
    ctx->gpr[4] = ((u32)(s32)(-13311) << 16);

label_80159E70:
    ctx->pc = 0x80159E70u;
    // 80159E70: rlwinm r6, r6, 12, 0, 19
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 12u) & 0xFFFFF000u;
    }

label_80159E74:
    ctx->pc = 0x80159E74u;
    // 80159E74: stb     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159E78:
    ctx->pc = 0x80159E78u;
    // 80159E78: rlwimi r7, r8, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[8], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80159E7C:
    ctx->pc = 0x80159E7Cu;
    // 80159E7C: stw     r7, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80159E80:
    ctx->pc = 0x80159E80u;
    // 80159E80: rlwimi r6, r9, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[9], 0u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_80159E84:
    ctx->pc = 0x80159E84u;
    // 80159E84: addi    r5, r5, 225
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(225);

label_80159E88:
    ctx->pc = 0x80159E88u;
    // 80159E88: stb     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159E8C:
    ctx->pc = 0x80159E8Cu;
    // 80159E8C: rlwinm r0, r6, 0, 12, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFF0FFFFFu;
    }

label_80159E90:
    ctx->pc = 0x80159E90u;
    // 80159E90: oris    r6, r0, 0x0080
    ctx->gpr[6] = ctx->gpr[0] | (0x0080u << 16);

label_80159E94:
    ctx->pc = 0x80159E94u;
    // 80159E94: rlwinm r0, r5, 24, 0, 7
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 24u) & 0xFF000000u;
    }

label_80159E98:
    ctx->pc = 0x80159E98u;
    // 80159E98: rlwimi r0, r6, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_80159E9C:
    ctx->pc = 0x80159E9Cu;
    // 80159E9C: stw     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159EA0:
    ctx->pc = 0x80159EA0u;
    // 80159EA0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159EA4:
    ctx->pc = 0x80159EA4u;
    // 80159EA4: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159EA8:
    ctx->pc = 0x80159EA8u;
    // 80159EA8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159EAC:
    ctx->pc = 0x80159EACu;
    ctx->downcount -= 7;
    // 80159EAC: srawi r5, r3, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[3];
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

label_80159EB0:
    ctx->pc = 0x80159EB0u;
    // 80159EB0: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80159EB4:
    ctx->pc = 0x80159EB4u;
    // 80159EB4: rlwinm. r0, r3, 0, 31, 31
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

label_80159EB8:
    ctx->pc = 0x80159EB8u;
    // 80159EB8: rlwinm r3, r5, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_80159EBC:
    ctx->pc = 0x80159EBCu;
    // 80159EBC: addi    r7, r3, 432
    ctx->gpr[7] = ctx->gpr[3] + (u32)(s32)(432);

label_80159EC0:
    ctx->pc = 0x80159EC0u;
    // 80159EC0: add   r7, r6, r7
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_80159EC4:
    ctx->pc = 0x80159EC4u;
    // 80159EC4: bc    12, 2, 0x80159EE0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159EE0;
        }
    }

label_80159EC8:
    ctx->pc = 0x80159EC8u;
    ctx->downcount -= 6;
    // 80159EC8: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159ECC:
    ctx->pc = 0x80159ECCu;
    // 80159ECC: rlwinm r0, r4, 14, 0, 17
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 14u) & 0xFFFFC000u;
    }

label_80159ED0:
    ctx->pc = 0x80159ED0u;
    // 80159ED0: rlwinm r3, r3, 0, 18, 12
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFF83FFFu;
    }

label_80159ED4:
    ctx->pc = 0x80159ED4u;
    // 80159ED4: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80159ED8:
    ctx->pc = 0x80159ED8u;
    // 80159ED8: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159EDC:
    ctx->pc = 0x80159EDCu;
    // 80159EDC: b       0x80159EF4
    {
            goto label_80159EF4;
    }

label_80159EE0:
    ctx->pc = 0x80159EE0u;
    ctx->downcount -= 5;
    // 80159EE0: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159EE4:
    ctx->pc = 0x80159EE4u;
    // 80159EE4: rlwinm r0, r4, 4, 0, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 4u) & 0xFFFFFFF0u;
    }

label_80159EE8:
    ctx->pc = 0x80159EE8u;
    // 80159EE8: rlwinm r3, r3, 0, 28, 22
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFE0Fu;
    }

label_80159EEC:
    ctx->pc = 0x80159EECu;
    // 80159EEC: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80159EF0:
    ctx->pc = 0x80159EF0u;
    // 80159EF0: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159EF4:
    ctx->pc = 0x80159EF4u;
    ctx->downcount -= 9;
    // 80159EF4: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80159EF8:
    ctx->pc = 0x80159EF8u;
    // 80159EF8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159EFC:
    ctx->pc = 0x80159EFCu;
    // 80159EFC: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80159F00:
    ctx->pc = 0x80159F00u;
    // 80159F00: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159F04:
    ctx->pc = 0x80159F04u;
    // 80159F04: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159F08:
    ctx->pc = 0x80159F08u;
    // 80159F08: lwz     r4, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159F0C:
    ctx->pc = 0x80159F0Cu;
    // 80159F0C: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159F10:
    ctx->pc = 0x80159F10u;
    // 80159F10: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159F14:
    ctx->pc = 0x80159F14u;
    // 80159F14: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159F18:
    ctx->pc = 0x80159F18u;
    ctx->downcount -= 7;
    // 80159F18: srawi r5, r3, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[3];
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

label_80159F1C:
    ctx->pc = 0x80159F1Cu;
    // 80159F1C: lwz     r6, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80159F20:
    ctx->pc = 0x80159F20u;
    // 80159F20: rlwinm. r0, r3, 0, 31, 31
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

label_80159F24:
    ctx->pc = 0x80159F24u;
    // 80159F24: rlwinm r3, r5, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_80159F28:
    ctx->pc = 0x80159F28u;
    // 80159F28: addi    r7, r3, 432
    ctx->gpr[7] = ctx->gpr[3] + (u32)(s32)(432);

label_80159F2C:
    ctx->pc = 0x80159F2Cu;
    // 80159F2C: add   r7, r6, r7
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_80159F30:
    ctx->pc = 0x80159F30u;
    // 80159F30: bc    12, 2, 0x80159F4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80159F4C;
        }
    }

label_80159F34:
    ctx->pc = 0x80159F34u;
    ctx->downcount -= 6;
    // 80159F34: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159F38:
    ctx->pc = 0x80159F38u;
    // 80159F38: rlwinm r0, r4, 19, 0, 12
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 19u) & 0xFFF80000u;
    }

label_80159F3C:
    ctx->pc = 0x80159F3Cu;
    // 80159F3C: rlwinm r3, r3, 0, 13, 7
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFF07FFFFu;
    }

label_80159F40:
    ctx->pc = 0x80159F40u;
    // 80159F40: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80159F44:
    ctx->pc = 0x80159F44u;
    // 80159F44: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159F48:
    ctx->pc = 0x80159F48u;
    // 80159F48: b       0x80159F60
    {
            goto label_80159F60;
    }

label_80159F4C:
    ctx->pc = 0x80159F4Cu;
    ctx->downcount -= 5;
    // 80159F4C: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159F50:
    ctx->pc = 0x80159F50u;
    // 80159F50: rlwinm r0, r4, 9, 0, 22
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 9u) & 0xFFFFFE00u;
    }

label_80159F54:
    ctx->pc = 0x80159F54u;
    // 80159F54: rlwinm r3, r3, 0, 23, 17
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFC1FFu;
    }

label_80159F58:
    ctx->pc = 0x80159F58u;
    // 80159F58: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_80159F5C:
    ctx->pc = 0x80159F5Cu;
    // 80159F5C: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159F60:
    ctx->pc = 0x80159F60u;
    ctx->downcount -= 9;
    // 80159F60: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_80159F64:
    ctx->pc = 0x80159F64u;
    // 80159F64: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159F68:
    ctx->pc = 0x80159F68u;
    // 80159F68: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80159F6C:
    ctx->pc = 0x80159F6Cu;
    // 80159F6C: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80159F70:
    ctx->pc = 0x80159F70u;
    // 80159F70: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159F74:
    ctx->pc = 0x80159F74u;
    // 80159F74: lwz     r4, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159F78:
    ctx->pc = 0x80159F78u;
    // 80159F78: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159F7C:
    ctx->pc = 0x80159F7Cu;
    // 80159F7C: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159F80:
    ctx->pc = 0x80159F80u;
    // 80159F80: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159F84:
    ctx->pc = 0x80159F84u;
    ctx->downcount -= 22;
    // 80159F84: rlwinm r3, r3, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_80159F88:
    ctx->pc = 0x80159F88u;
    // 80159F88: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159F8C:
    ctx->pc = 0x80159F8Cu;
    // 80159F8C: addi    r7, r3, 368
    ctx->gpr[7] = ctx->gpr[3] + (u32)(s32)(368);

label_80159F90:
    ctx->pc = 0x80159F90u;
    // 80159F90: add   r7, r0, r7
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_80159F94:
    ctx->pc = 0x80159F94u;
    // 80159F94: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159F98:
    ctx->pc = 0x80159F98u;
    // 80159F98: rlwinm r6, r5, 2, 0, 29
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_80159F9C:
    ctx->pc = 0x80159F9Cu;
    // 80159F9C: li      r3, 97
    ctx->gpr[3] = (u32)(s32)(97);

label_80159FA0:
    ctx->pc = 0x80159FA0u;
    // 80159FA0: rlwinm r0, r0, 0, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFCu;
    }

label_80159FA4:
    ctx->pc = 0x80159FA4u;
    // 80159FA4: or   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[4];
    }

label_80159FA8:
    ctx->pc = 0x80159FA8u;
    // 80159FA8: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80159FAC:
    ctx->pc = 0x80159FACu;
    // 80159FAC: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_80159FB0:
    ctx->pc = 0x80159FB0u;
    // 80159FB0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80159FB4:
    ctx->pc = 0x80159FB4u;
    // 80159FB4: lwz     r4, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159FB8:
    ctx->pc = 0x80159FB8u;
    // 80159FB8: rlwinm r4, r4, 0, 30, 27
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFF3u;
    }

label_80159FBC:
    ctx->pc = 0x80159FBCu;
    // 80159FBC: or   r4, r4, r6
    {
        ctx->gpr[4] = ctx->gpr[4] | ctx->gpr[6];
    }

label_80159FC0:
    ctx->pc = 0x80159FC0u;
    // 80159FC0: stw     r4, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159FC4:
    ctx->pc = 0x80159FC4u;
    // 80159FC4: stb     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80159FC8:
    ctx->pc = 0x80159FC8u;
    // 80159FC8: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80159FCC:
    ctx->pc = 0x80159FCCu;
    // 80159FCC: lwz     r4, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80159FD0:
    ctx->pc = 0x80159FD0u;
    // 80159FD0: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80159FD4:
    ctx->pc = 0x80159FD4u;
    // 80159FD4: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80159FD8:
    ctx->pc = 0x80159FD8u;
    // 80159FD8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_80159FDC:
    ctx->pc = 0x80159FDCu;
    ctx->downcount -= 40;
    // 80159FDC: rlwinm r9, r3, 1, 0, 30
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0xFFFFFFFEu;
    }

label_80159FE0:
    ctx->pc = 0x80159FE0u;
    // 80159FE0: lwz     r0, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80159FE4:
    ctx->pc = 0x80159FE4u;
    // 80159FE4: rlwinm r3, r3, 3, 0, 28
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 3u) & 0xFFFFFFF8u;
    }

label_80159FE8:
    ctx->pc = 0x80159FE8u;
    // 80159FE8: addi    r11, r3, 432
    ctx->gpr[11] = ctx->gpr[3] + (u32)(s32)(432);

label_80159FEC:
    ctx->pc = 0x80159FECu;
    // 80159FEC: add   r11, r0, r11
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[11];
        u32 res = a + b;
        ctx->gpr[11] = res;
    }

label_80159FF0:
    ctx->pc = 0x80159FF0u;
    // 80159FF0: lwz     r8, 0(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(0);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_80159FF4:
    ctx->pc = 0x80159FF4u;
    // 80159FF4: addi    r0, r9, 1
    ctx->gpr[0] = ctx->gpr[9] + (u32)(s32)(1);

label_80159FF8:
    ctx->pc = 0x80159FF8u;
    // 80159FF8: rlwinm r3, r0, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0xFFFFFFFCu;
    }

label_80159FFC:
    ctx->pc = 0x80159FFCu;
    // 80159FFC: rlwinm r0, r8, 0, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0xFFFFFFFCu;
    }

label_8015A000:
    ctx->pc = 0x8015A000u;
    // 8015A000: or   r0, r0, r4
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[4];
    }

label_8015A004:
    ctx->pc = 0x8015A004u;
    // 8015A004: stw     r0, 0(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A008:
    ctx->pc = 0x8015A008u;
    // 8015A008: rlwinm r0, r5, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 2u) & 0xFFFFFFFCu;
    }

label_8015A00C:
    ctx->pc = 0x8015A00Cu;
    // 8015A00C: li      r9, 97
    ctx->gpr[9] = (u32)(s32)(97);

label_8015A010:
    ctx->pc = 0x8015A010u;
    // 8015A010: lwz     r4, 0(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015A014:
    ctx->pc = 0x8015A014u;
    // 8015A014: lis     r8, -13311
    ctx->gpr[8] = ((u32)(s32)(-13311) << 16);

label_8015A018:
    ctx->pc = 0x8015A018u;
    // 8015A018: addi    r10, r3, 432
    ctx->gpr[10] = ctx->gpr[3] + (u32)(s32)(432);

label_8015A01C:
    ctx->pc = 0x8015A01Cu;
    // 8015A01C: rlwinm r3, r4, 0, 30, 27
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFF3u;
    }

label_8015A020:
    ctx->pc = 0x8015A020u;
    // 8015A020: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015A024:
    ctx->pc = 0x8015A024u;
    // 8015A024: stw     r0, 0(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A028:
    ctx->pc = 0x8015A028u;
    // 8015A028: rlwinm r3, r7, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_8015A02C:
    ctx->pc = 0x8015A02Cu;
    // 8015A02C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8015A030:
    ctx->pc = 0x8015A030u;
    // 8015A030: stb     r9, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_8015A034:
    ctx->pc = 0x8015A034u;
    // 8015A034: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015A038:
    ctx->pc = 0x8015A038u;
    // 8015A038: lwz     r5, 0(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8015A03C:
    ctx->pc = 0x8015A03Cu;
    // 8015A03C: add   r10, r4, r10
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[10];
        u32 res = a + b;
        ctx->gpr[10] = res;
    }

label_8015A040:
    ctx->pc = 0x8015A040u;
    // 8015A040: stw     r5, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8015A044:
    ctx->pc = 0x8015A044u;
    // 8015A044: lwz     r4, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015A048:
    ctx->pc = 0x8015A048u;
    // 8015A048: rlwinm r4, r4, 0, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFFCu;
    }

label_8015A04C:
    ctx->pc = 0x8015A04Cu;
    // 8015A04C: or   r4, r4, r6
    {
        ctx->gpr[4] = ctx->gpr[4] | ctx->gpr[6];
    }

label_8015A050:
    ctx->pc = 0x8015A050u;
    // 8015A050: stw     r4, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015A054:
    ctx->pc = 0x8015A054u;
    // 8015A054: lwz     r4, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015A058:
    ctx->pc = 0x8015A058u;
    // 8015A058: rlwinm r4, r4, 0, 30, 27
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0xFFFFFFF3u;
    }

label_8015A05C:
    ctx->pc = 0x8015A05Cu;
    // 8015A05C: or   r3, r4, r3
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[3];
    }

label_8015A060:
    ctx->pc = 0x8015A060u;
    // 8015A060: stw     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8015A064:
    ctx->pc = 0x8015A064u;
    // 8015A064: stb     r9, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_8015A068:
    ctx->pc = 0x8015A068u;
    // 8015A068: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A06C:
    ctx->pc = 0x8015A06Cu;
    // 8015A06C: lwz     r4, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015A070:
    ctx->pc = 0x8015A070u;
    // 8015A070: stw     r4, -32768(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015A074:
    ctx->pc = 0x8015A074u;
    // 8015A074: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8015A078:
    ctx->pc = 0x8015A078u;
    // 8015A078: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015A07C:
    ctx->pc = 0x8015A07Cu;
    ctx->downcount -= 20;
    // 8015A07C: rlwinm r7, r7, 8, 16, 23
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 8u) & 0x0000FF00u;
    }

label_8015A080:
    ctx->pc = 0x8015A080u;
    // 8015A080: lwz     r8, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8015A084:
    ctx->pc = 0x8015A084u;
    // 8015A084: rlwimi r7, r4, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_8015A088:
    ctx->pc = 0x8015A088u;
    // 8015A088: rlwinm r0, r3, 16, 0, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 16u) & 0xFFFF0000u;
    }

label_8015A08C:
    ctx->pc = 0x8015A08Cu;
    // 8015A08C: rlwimi r0, r7, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_8015A090:
    ctx->pc = 0x8015A090u;
    // 8015A090: rlwinm r3, r0, 0, 13, 9
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFC7FFFFu;
    }

label_8015A094:
    ctx->pc = 0x8015A094u;
    // 8015A094: rlwinm r0, r6, 19, 0, 12
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[6], 19u) & 0xFFF80000u;
    }

label_8015A098:
    ctx->pc = 0x8015A098u;
    // 8015A098: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015A09C:
    ctx->pc = 0x8015A09Cu;
    // 8015A09C: rlwinm r3, r0, 0, 10, 7
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFF3FFFFFu;
    }

label_8015A0A0:
    ctx->pc = 0x8015A0A0u;
    // 8015A0A0: rlwinm r0, r5, 22, 0, 9
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 22u) & 0xFFC00000u;
    }

label_8015A0A4:
    ctx->pc = 0x8015A0A4u;
    // 8015A0A4: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015A0A8:
    ctx->pc = 0x8015A0A8u;
    // 8015A0A8: rlwinm r4, r0, 0, 8, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_8015A0AC:
    ctx->pc = 0x8015A0ACu;
    // 8015A0AC: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_8015A0B0:
    ctx->pc = 0x8015A0B0u;
    // 8015A0B0: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_8015A0B4:
    ctx->pc = 0x8015A0B4u;
    // 8015A0B4: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A0B8:
    ctx->pc = 0x8015A0B8u;
    // 8015A0B8: oris    r4, r4, 0xF300
    ctx->gpr[4] = ctx->gpr[4] | (0xF300u << 16);

label_8015A0BC:
    ctx->pc = 0x8015A0BCu;
    // 8015A0BC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8015A0C0:
    ctx->pc = 0x8015A0C0u;
    // 8015A0C0: stw     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015A0C4:
    ctx->pc = 0x8015A0C4u;
    // 8015A0C4: sth     r0, 2(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8015A0C8:
    ctx->pc = 0x8015A0C8u;
    // 8015A0C8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015A0CC:
    ctx->pc = 0x8015A0CCu;
    ctx->downcount -= 4;
    // 8015A0CC: cmpwi   r4, 19
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(19);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015A0D0:
    ctx->pc = 0x8015A0D0u;
    // 8015A0D0: rlwinm r0, r5, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x00FFFFFFu;
    }

label_8015A0D4:
    ctx->pc = 0x8015A0D4u;
    // 8015A0D4: oris    r7, r0, 0xF400
    ctx->gpr[7] = ctx->gpr[0] | (0xF400u << 16);

label_8015A0D8:
    ctx->pc = 0x8015A0D8u;
    // 8015A0D8: bc    12, 2, 0x8015A100
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A100;
        }
    }

label_8015A0DC:
    ctx->pc = 0x8015A0DCu;
    ctx->downcount -= 1;
    // 8015A0DC: bc    4, 0, 0x8015A0EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015A0EC;
        }
    }

label_8015A0E0:
    ctx->pc = 0x8015A0E0u;
    ctx->downcount -= 2;
    // 8015A0E0: cmpwi   r4, 17
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(17);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015A0E4:
    ctx->pc = 0x8015A0E4u;
    // 8015A0E4: bc    12, 2, 0x8015A0F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A0F8;
        }
    }

label_8015A0E8:
    ctx->pc = 0x8015A0E8u;
    ctx->downcount -= 1;
    // 8015A0E8: b       0x8015A110
    {
            goto label_8015A110;
    }

label_8015A0EC:
    ctx->pc = 0x8015A0ECu;
    ctx->downcount -= 2;
    // 8015A0EC: cmpwi   r4, 22
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(22);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015A0F0:
    ctx->pc = 0x8015A0F0u;
    // 8015A0F0: bc    12, 2, 0x8015A108
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A108;
        }
    }

label_8015A0F4:
    ctx->pc = 0x8015A0F4u;
    ctx->downcount -= 1;
    // 8015A0F4: b       0x8015A110
    {
            goto label_8015A110;
    }

label_8015A0F8:
    ctx->pc = 0x8015A0F8u;
    ctx->downcount -= 2;
    // 8015A0F8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8015A0FC:
    ctx->pc = 0x8015A0FCu;
    // 8015A0FC: b       0x8015A114
    {
            goto label_8015A114;
    }

label_8015A100:
    ctx->pc = 0x8015A100u;
    ctx->downcount -= 2;
    // 8015A100: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_8015A104:
    ctx->pc = 0x8015A104u;
    // 8015A104: b       0x8015A114
    {
            goto label_8015A114;
    }

label_8015A108:
    ctx->pc = 0x8015A108u;
    ctx->downcount -= 2;
    // 8015A108: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_8015A10C:
    ctx->pc = 0x8015A10Cu;
    // 8015A10C: b       0x8015A114
    {
            goto label_8015A114;
    }

label_8015A110:
    ctx->pc = 0x8015A110u;
    ctx->downcount -= 1;
    // 8015A110: li      r6, 2
    ctx->gpr[6] = (u32)(s32)(2);

label_8015A114:
    ctx->pc = 0x8015A114u;
    ctx->downcount -= 15;
    // 8015A114: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_8015A118:
    ctx->pc = 0x8015A118u;
    // 8015A118: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015A11C:
    ctx->pc = 0x8015A11Cu;
    // 8015A11C: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_8015A120:
    ctx->pc = 0x8015A120u;
    // 8015A120: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A124:
    ctx->pc = 0x8015A124u;
    // 8015A124: rlwinm r6, r6, 0, 30, 27
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0xFFFFFFF3u;
    }

label_8015A128:
    ctx->pc = 0x8015A128u;
    // 8015A128: rlwinm r3, r3, 2, 0, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_8015A12C:
    ctx->pc = 0x8015A12Cu;
    // 8015A12C: stw     r7, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8015A130:
    ctx->pc = 0x8015A130u;
    // 8015A130: or   r3, r6, r3
    {
        ctx->gpr[3] = ctx->gpr[6] | ctx->gpr[3];
    }

label_8015A134:
    ctx->pc = 0x8015A134u;
    // 8015A134: rlwinm r3, r3, 0, 8, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_8015A138:
    ctx->pc = 0x8015A138u;
    // 8015A138: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A13C:
    ctx->pc = 0x8015A13Cu;
    // 8015A13C: oris    r3, r3, 0xF500
    ctx->gpr[3] = ctx->gpr[3] | (0xF500u << 16);

label_8015A140:
    ctx->pc = 0x8015A140u;
    // 8015A140: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8015A144:
    ctx->pc = 0x8015A144u;
    // 8015A144: stw     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8015A148:
    ctx->pc = 0x8015A148u;
    // 8015A148: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8015A14C:
    ctx->pc = 0x8015A14Cu;
    // 8015A14C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015A150:
    ctx->pc = 0x8015A150u;
    ctx->downcount -= 13;
    // 8015A150: srawi r7, r3, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[3];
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

label_8015A154:
    ctx->pc = 0x8015A154u;
    // 8015A154: lwz     r9, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8015A158:
    ctx->pc = 0x8015A158u;
    // 8015A158: rlwinm r10, r5, 0, 24, 22
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0xFFFFFEFFu;
    }

label_8015A15C:
    ctx->pc = 0x8015A15Cu;
    // 8015A15C: addze  r7, r7
    {
        u32 a = ctx->gpr[7];
        u64 wide = (u64)a + ((ctx->xer >> 29) & 1u);
        u32 res = (u32)wide;
        ctx->gpr[7] = res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(wide >> 32) & 1u) << 29);
    }

label_8015A160:
    ctx->pc = 0x8015A160u;
    // 8015A160: rlwinm r0, r3, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 2u) & 0xFFFFFFFCu;
    }

label_8015A164:
    ctx->pc = 0x8015A164u;
    // 8015A164: add   r8, r9, r0
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_8015A168:
    ctx->pc = 0x8015A168u;
    // 8015A168: rlwinm r7, r7, 2, 0, 29
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 2u) & 0xFFFFFFFCu;
    }

label_8015A16C:
    ctx->pc = 0x8015A16Cu;
    // 8015A16C: stw     r5, 1180(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1180);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8015A170:
    ctx->pc = 0x8015A170u;
    // 8015A170: addi    r7, r7, 256
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(256);

label_8015A174:
    ctx->pc = 0x8015A174u;
    // 8015A174: cmplwi  r10, 0x0008
    {
        u32 val_a = (u32)(ctx->gpr[10]);
        u32 val_b = (u32)(0x0008u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015A178:
    ctx->pc = 0x8015A178u;
    // 8015A178: addi    r0, r10, 0
    ctx->gpr[0] = ctx->gpr[10] + (u32)(s32)(0);

label_8015A17C:
    ctx->pc = 0x8015A17Cu;
    // 8015A17C: add   r7, r9, r7
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[7];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_8015A180:
    ctx->pc = 0x8015A180u;
    // 8015A180: bc    12, 0, 0x8015A18C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A18C;
        }
    }

label_8015A184:
    ctx->pc = 0x8015A184u;
    ctx->downcount -= 2;
    // 8015A184: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8015A188:
    ctx->pc = 0x8015A188u;
    // 8015A188: b       0x8015A190
    {
            goto label_8015A190;
    }

label_8015A18C:
    ctx->pc = 0x8015A18Cu;
    ctx->downcount -= 1;
    // 8015A18C: or   r9, r0, r0
    {
        ctx->gpr[9] = ctx->gpr[0] | ctx->gpr[0];
    }

label_8015A190:
    ctx->pc = 0x8015A190u;
    ctx->downcount -= 2;
    // 8015A190: cmpwi   r4, 8
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(8);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015A194:
    ctx->pc = 0x8015A194u;
    // 8015A194: bc    12, 0, 0x8015A1BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A1BC;
        }
    }

label_8015A198:
    ctx->pc = 0x8015A198u;
    ctx->downcount -= 9;
    // 8015A198: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015A19C:
    ctx->pc = 0x8015A19Cu;
    // 8015A19C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8015A1A0:
    ctx->pc = 0x8015A1A0u;
    // 8015A1A0: slw   r0, r0, r3
    {
        u32 sh = ctx->gpr[3] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[0] << sh);
    }

label_8015A1A4:
    ctx->pc = 0x8015A1A4u;
    // 8015A1A4: lwz     r8, 1248(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1248);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8015A1A8:
    ctx->pc = 0x8015A1A8u;
    // 8015A1A8: addi    r10, r4, 1248
    ctx->gpr[10] = ctx->gpr[4] + (u32)(s32)(1248);

label_8015A1AC:
    ctx->pc = 0x8015A1ACu;
    // 8015A1AC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8015A1B0:
    ctx->pc = 0x8015A1B0u;
    // 8015A1B0: andc   r0, r8, r0
    {
        ctx->gpr[0] = ctx->gpr[8] & ~ctx->gpr[0];
    }

label_8015A1B4:
    ctx->pc = 0x8015A1B4u;
    // 8015A1B4: stw     r0, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A1B8:
    ctx->pc = 0x8015A1B8u;
    // 8015A1B8: b       0x8015A1D8
    {
            goto label_8015A1D8;
    }

label_8015A1BC:
    ctx->pc = 0x8015A1BCu;
    ctx->downcount -= 7;
    // 8015A1BC: lwz     r8, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8015A1C0:
    ctx->pc = 0x8015A1C0u;
    // 8015A1C0: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8015A1C4:
    ctx->pc = 0x8015A1C4u;
    // 8015A1C4: slw   r0, r0, r3
    {
        u32 sh = ctx->gpr[3] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[0] << sh);
    }

label_8015A1C8:
    ctx->pc = 0x8015A1C8u;
    // 8015A1C8: addi    r10, r8, 1248
    ctx->gpr[10] = ctx->gpr[8] + (u32)(s32)(1248);

label_8015A1CC:
    ctx->pc = 0x8015A1CCu;
    // 8015A1CC: lwz     r8, 1248(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(1248);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8015A1D0:
    ctx->pc = 0x8015A1D0u;
    // 8015A1D0: or   r0, r8, r0
    {
        ctx->gpr[0] = ctx->gpr[8] | ctx->gpr[0];
    }

label_8015A1D4:
    ctx->pc = 0x8015A1D4u;
    // 8015A1D4: stw     r0, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A1D8:
    ctx->pc = 0x8015A1D8u;
    ctx->downcount -= 2;
    // 8015A1D8: rlwinm. r0, r3, 0, 31, 31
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

label_8015A1DC:
    ctx->pc = 0x8015A1DCu;
    // 8015A1DC: bc    12, 2, 0x8015A270
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A270;
        }
    }

label_8015A1E0:
    ctx->pc = 0x8015A1E0u;
    ctx->downcount -= 12;
    // 8015A1E0: lwz     r8, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8015A1E4:
    ctx->pc = 0x8015A1E4u;
    // 8015A1E4: rlwinm r3, r9, 12, 0, 19
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[9], 12u) & 0xFFFFF000u;
    }

label_8015A1E8:
    ctx->pc = 0x8015A1E8u;
    // 8015A1E8: rlwinm r0, r4, 15, 0, 16
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 15u) & 0xFFFF8000u;
    }

label_8015A1EC:
    ctx->pc = 0x8015A1ECu;
    // 8015A1EC: rlwinm r4, r8, 0, 20, 16
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0xFFFF8FFFu;
    }

label_8015A1F0:
    ctx->pc = 0x8015A1F0u;
    // 8015A1F0: or   r3, r4, r3
    {
        ctx->gpr[3] = ctx->gpr[4] | ctx->gpr[3];
    }

label_8015A1F4:
    ctx->pc = 0x8015A1F4u;
    // 8015A1F4: stw     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8015A1F8:
    ctx->pc = 0x8015A1F8u;
    // 8015A1F8: cmpwi   r6, 255
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(255);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015A1FC:
    ctx->pc = 0x8015A1FCu;
    // 8015A1FC: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A200:
    ctx->pc = 0x8015A200u;
    // 8015A200: rlwinm r3, r3, 0, 17, 13
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFC7FFFu;
    }

label_8015A204:
    ctx->pc = 0x8015A204u;
    // 8015A204: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015A208:
    ctx->pc = 0x8015A208u;
    // 8015A208: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A20C:
    ctx->pc = 0x8015A20Cu;
    // 8015A20C: bc    4, 2, 0x8015A218
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015A218;
        }
    }

label_8015A210:
    ctx->pc = 0x8015A210u;
    ctx->downcount -= 2;
    // 8015A210: li      r0, 7
    ctx->gpr[0] = (u32)(s32)(7);

label_8015A214:
    ctx->pc = 0x8015A214u;
    // 8015A214: b       0x8015A22C
    {
            goto label_8015A22C;
    }

label_8015A218:
    ctx->pc = 0x8015A218u;
    ctx->downcount -= 5;
    // 8015A218: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_8015A21C:
    ctx->pc = 0x8015A21Cu;
    // 8015A21C: rlwinm r4, r6, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 2u) & 0xFFFFFFFCu;
    }

label_8015A220:
    ctx->pc = 0x8015A220u;
    // 8015A220: addi    r0, r3, 10288
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(10288);

label_8015A224:
    ctx->pc = 0x8015A224u;
    // 8015A224: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_8015A228:
    ctx->pc = 0x8015A228u;
    // 8015A228: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015A22C:
    ctx->pc = 0x8015A22Cu;
    ctx->downcount -= 8;
    // 8015A22C: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A230:
    ctx->pc = 0x8015A230u;
    // 8015A230: rlwinm r0, r0, 19, 0, 12
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 19u) & 0xFFF80000u;
    }

label_8015A234:
    ctx->pc = 0x8015A234u;
    // 8015A234: cmpwi   r5, 255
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

label_8015A238:
    ctx->pc = 0x8015A238u;
    // 8015A238: rlwinm r3, r3, 0, 13, 9
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFC7FFFFu;
    }

label_8015A23C:
    ctx->pc = 0x8015A23Cu;
    // 8015A23C: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015A240:
    ctx->pc = 0x8015A240u;
    // 8015A240: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A244:
    ctx->pc = 0x8015A244u;
    // 8015A244: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8015A248:
    ctx->pc = 0x8015A248u;
    // 8015A248: bc    12, 2, 0x8015A258
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A258;
        }
    }

label_8015A24C:
    ctx->pc = 0x8015A24Cu;
    ctx->downcount -= 2;
    // 8015A24C: rlwinm. r0, r5, 0, 23, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x00000100u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015A250:
    ctx->pc = 0x8015A250u;
    // 8015A250: bc    4, 2, 0x8015A258
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015A258;
        }
    }

label_8015A254:
    ctx->pc = 0x8015A254u;
    ctx->downcount -= 1;
    // 8015A254: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8015A258:
    ctx->pc = 0x8015A258u;
    ctx->downcount -= 6;
    // 8015A258: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A25C:
    ctx->pc = 0x8015A25Cu;
    // 8015A25C: rlwinm r0, r4, 18, 0, 13
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 18u) & 0xFFFC0000u;
    }

label_8015A260:
    ctx->pc = 0x8015A260u;
    // 8015A260: rlwinm r3, r3, 0, 14, 12
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFBFFFFu;
    }

label_8015A264:
    ctx->pc = 0x8015A264u;
    // 8015A264: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015A268:
    ctx->pc = 0x8015A268u;
    // 8015A268: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A26C:
    ctx->pc = 0x8015A26Cu;
    // 8015A26C: b       0x8015A2F8
    {
            goto label_8015A2F8;
    }

label_8015A270:
    ctx->pc = 0x8015A270u;
    ctx->downcount -= 11;
    // 8015A270: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A274:
    ctx->pc = 0x8015A274u;
    // 8015A274: rlwinm r0, r4, 3, 0, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 3u) & 0xFFFFFFF8u;
    }

label_8015A278:
    ctx->pc = 0x8015A278u;
    // 8015A278: cmpwi   r6, 255
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(255);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015A27C:
    ctx->pc = 0x8015A27Cu;
    // 8015A27C: rlwinm r3, r3, 0, 0, 28
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFF8u;
    }

label_8015A280:
    ctx->pc = 0x8015A280u;
    // 8015A280: or   r3, r3, r9
    {
        ctx->gpr[3] = ctx->gpr[3] | ctx->gpr[9];
    }

label_8015A284:
    ctx->pc = 0x8015A284u;
    // 8015A284: stw     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8015A288:
    ctx->pc = 0x8015A288u;
    // 8015A288: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A28C:
    ctx->pc = 0x8015A28Cu;
    // 8015A28C: rlwinm r3, r3, 0, 29, 25
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFC7u;
    }

label_8015A290:
    ctx->pc = 0x8015A290u;
    // 8015A290: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015A294:
    ctx->pc = 0x8015A294u;
    // 8015A294: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A298:
    ctx->pc = 0x8015A298u;
    // 8015A298: bc    4, 2, 0x8015A2A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015A2A4;
        }
    }

label_8015A29C:
    ctx->pc = 0x8015A29Cu;
    ctx->downcount -= 2;
    // 8015A29C: li      r0, 7
    ctx->gpr[0] = (u32)(s32)(7);

label_8015A2A0:
    ctx->pc = 0x8015A2A0u;
    // 8015A2A0: b       0x8015A2B8
    {
            goto label_8015A2B8;
    }

label_8015A2A4:
    ctx->pc = 0x8015A2A4u;
    ctx->downcount -= 5;
    // 8015A2A4: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_8015A2A8:
    ctx->pc = 0x8015A2A8u;
    // 8015A2A8: rlwinm r4, r6, 2, 0, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 2u) & 0xFFFFFFFCu;
    }

label_8015A2AC:
    ctx->pc = 0x8015A2ACu;
    // 8015A2AC: addi    r0, r3, 10288
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(10288);

label_8015A2B0:
    ctx->pc = 0x8015A2B0u;
    // 8015A2B0: add   r3, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_8015A2B4:
    ctx->pc = 0x8015A2B4u;
    // 8015A2B4: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015A2B8:
    ctx->pc = 0x8015A2B8u;
    ctx->downcount -= 8;
    // 8015A2B8: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A2BC:
    ctx->pc = 0x8015A2BCu;
    // 8015A2BC: rlwinm r0, r0, 7, 0, 24
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 7u) & 0xFFFFFF80u;
    }

label_8015A2C0:
    ctx->pc = 0x8015A2C0u;
    // 8015A2C0: cmpwi   r5, 255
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

label_8015A2C4:
    ctx->pc = 0x8015A2C4u;
    // 8015A2C4: rlwinm r3, r3, 0, 25, 21
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFC7Fu;
    }

label_8015A2C8:
    ctx->pc = 0x8015A2C8u;
    // 8015A2C8: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015A2CC:
    ctx->pc = 0x8015A2CCu;
    // 8015A2CC: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A2D0:
    ctx->pc = 0x8015A2D0u;
    // 8015A2D0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8015A2D4:
    ctx->pc = 0x8015A2D4u;
    // 8015A2D4: bc    12, 2, 0x8015A2E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A2E4;
        }
    }

label_8015A2D8:
    ctx->pc = 0x8015A2D8u;
    ctx->downcount -= 2;
    // 8015A2D8: rlwinm. r0, r5, 0, 23, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x00000100u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8015A2DC:
    ctx->pc = 0x8015A2DCu;
    // 8015A2DC: bc    4, 2, 0x8015A2E4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015A2E4;
        }
    }

label_8015A2E0:
    ctx->pc = 0x8015A2E0u;
    ctx->downcount -= 1;
    // 8015A2E0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8015A2E4:
    ctx->pc = 0x8015A2E4u;
    ctx->downcount -= 5;
    // 8015A2E4: lwz     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A2E8:
    ctx->pc = 0x8015A2E8u;
    // 8015A2E8: rlwinm r0, r4, 6, 0, 25
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 6u) & 0xFFFFFFC0u;
    }

label_8015A2EC:
    ctx->pc = 0x8015A2ECu;
    // 8015A2EC: rlwinm r3, r3, 0, 26, 24
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFBFu;
    }

label_8015A2F0:
    ctx->pc = 0x8015A2F0u;
    // 8015A2F0: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015A2F4:
    ctx->pc = 0x8015A2F4u;
    // 8015A2F4: stw     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A2F8:
    ctx->pc = 0x8015A2F8u;
    ctx->downcount -= 13;
    // 8015A2F8: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_8015A2FC:
    ctx->pc = 0x8015A2FCu;
    // 8015A2FC: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A300:
    ctx->pc = 0x8015A300u;
    // 8015A300: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_8015A304:
    ctx->pc = 0x8015A304u;
    // 8015A304: stb     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A308:
    ctx->pc = 0x8015A308u;
    // 8015A308: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8015A30C:
    ctx->pc = 0x8015A30Cu;
    // 8015A30C: lwz     r4, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015A310:
    ctx->pc = 0x8015A310u;
    // 8015A310: stw     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8015A314:
    ctx->pc = 0x8015A314u;
    // 8015A314: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8015A318:
    ctx->pc = 0x8015A318u;
    // 8015A318: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A31C:
    ctx->pc = 0x8015A31Cu;
    // 8015A31C: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015A320:
    ctx->pc = 0x8015A320u;
    // 8015A320: ori     r0, r0, 0x0001
    ctx->gpr[0] = ctx->gpr[0] | 0x0001u;

label_8015A324:
    ctx->pc = 0x8015A324u;
    // 8015A324: stw     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A328:
    ctx->pc = 0x8015A328u;
    // 8015A328: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015A32C:
    ctx->pc = 0x8015A32Cu;
    ctx->downcount -= 13;
    // 8015A32C: rlwinm r3, r3, 0, 24, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x000000FFu;
    }

label_8015A330:
    ctx->pc = 0x8015A330u;
    // 8015A330: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015A334:
    ctx->pc = 0x8015A334u;
    // 8015A334: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_8015A338:
    ctx->pc = 0x8015A338u;
    // 8015A338: lwzu     r3, 516(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(516);
        ctx->gpr[3] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_8015A33C:
    ctx->pc = 0x8015A33Cu;
    // 8015A33C: rlwinm r0, r0, 10, 0, 21
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 10u) & 0xFFFFFC00u;
    }

label_8015A340:
    ctx->pc = 0x8015A340u;
    // 8015A340: rlwinm r3, r3, 0, 22, 17
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFC3FFu;
    }

label_8015A344:
    ctx->pc = 0x8015A344u;
    // 8015A344: or   r0, r3, r0
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[0];
    }

label_8015A348:
    ctx->pc = 0x8015A348u;
    // 8015A348: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A34C:
    ctx->pc = 0x8015A34Cu;
    // 8015A34C: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A350:
    ctx->pc = 0x8015A350u;
    // 8015A350: lwz     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015A354:
    ctx->pc = 0x8015A354u;
    // 8015A354: ori     r0, r0, 0x0004
    ctx->gpr[0] = ctx->gpr[0] | 0x0004u;

label_8015A358:
    ctx->pc = 0x8015A358u;
    // 8015A358: stw     r0, 1268(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(1268);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A35C:
    ctx->pc = 0x8015A35Cu;
    // 8015A35C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015A360:
    ctx->pc = 0x8015A360u;
    ctx->downcount -= 10;
    // 8015A360: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8015A364:
    ctx->pc = 0x8015A364u;
    // 8015A364: fcmpu   cr0, f4, f3
    if (!ppc_fp_available_inline(ctx, 0x8015A364u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[4], ctx->fpr[3], false);

label_8015A368:
    ctx->pc = 0x8015A368u;
    // 8015A368: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A36C:
    ctx->pc = 0x8015A36Cu;
    // 8015A36C: stwu     r1, -72(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-72);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8015A370:
    ctx->pc = 0x8015A370u;
    // 8015A370: stw     r31, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8015A374:
    ctx->pc = 0x8015A374u;
    // 8015A374: addi    r31, r3, 0
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(0);

label_8015A378:
    ctx->pc = 0x8015A378u;
    // 8015A378: stw     r30, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8015A37C:
    ctx->pc = 0x8015A37Cu;
    // 8015A37C: stw     r29, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8015A380:
    ctx->pc = 0x8015A380u;
    // 8015A380: addi    r29, r4, 0
    ctx->gpr[29] = ctx->gpr[4] + (u32)(s32)(0);

label_8015A384:
    ctx->pc = 0x8015A384u;
    // 8015A384: bc    12, 2, 0x8015A390
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A390;
        }
    }

label_8015A388:
    ctx->pc = 0x8015A388u;
    ctx->downcount -= 2;
    // 8015A388: fcmpu   cr0, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A388u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[1], false);

label_8015A38C:
    ctx->pc = 0x8015A38Cu;
    // 8015A38C: bc    4, 2, 0x8015A3A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015A3A0;
        }
    }

label_8015A390:
    ctx->pc = 0x8015A390u;
    ctx->downcount -= 4;
    // 8015A390: lfs     f3, -9976(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A390u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9976);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8015A394:
    ctx->pc = 0x8015A394u;
    // 8015A394: lfs     f4, -9972(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A394u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9972);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_8015A398:
    ctx->pc = 0x8015A398u;
    // 8015A398: fmr    f5, f3
    if (!ppc_fp_available_inline(ctx, 0x8015A398u)) return;
    ctx->fpr[5] = ctx->fpr[3];

label_8015A39C:
    ctx->pc = 0x8015A39Cu;
    // 8015A39C: b       0x8015A3BC
    {
            goto label_8015A3BC;
    }

label_8015A3A0:
    ctx->pc = 0x8015A3A0u;
    ctx->downcount -= 55;
    // 8015A3A0: fsubs   f0, f4, f3
    if (!ppc_fp_available_inline(ctx, 0x8015A3A0u)) return;
    ppc_fsubs(ctx, 0, 4, 3);

label_8015A3A4:
    ctx->pc = 0x8015A3A4u;
    // 8015A3A4: fsubs   f5, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A3A4u)) return;
    ppc_fsubs(ctx, 5, 2, 1);

label_8015A3A8:
    ctx->pc = 0x8015A3A8u;
    // 8015A3A8: fmuls   f2, f4, f3
    if (!ppc_fp_available_inline(ctx, 0x8015A3A8u)) return;
    ppc_fmuls(ctx, 2, 4, 3);

label_8015A3AC:
    ctx->pc = 0x8015A3ACu;
    // 8015A3AC: fdivs   f4, f4, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A3ACu)) return;
    ppc_fdivs(ctx, 4, 4, 0);

label_8015A3B0:
    ctx->pc = 0x8015A3B0u;
    // 8015A3B0: fmuls   f0, f0, f5
    if (!ppc_fp_available_inline(ctx, 0x8015A3B0u)) return;
    ppc_fmuls(ctx, 0, 0, 5);

label_8015A3B4:
    ctx->pc = 0x8015A3B4u;
    // 8015A3B4: fdivs   f5, f1, f5
    if (!ppc_fp_available_inline(ctx, 0x8015A3B4u)) return;
    ppc_fdivs(ctx, 5, 1, 5);

label_8015A3B8:
    ctx->pc = 0x8015A3B8u;
    // 8015A3B8: fdivs   f3, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A3B8u)) return;
    ppc_fdivs(ctx, 3, 2, 0);

label_8015A3BC:
    ctx->pc = 0x8015A3BCu;
    ctx->downcount -= 4;
    // 8015A3BC: lfs     f1, -9972(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A3BCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9972);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8015A3C0:
    ctx->pc = 0x8015A3C0u;
    // 8015A3C0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8015A3C4:
    ctx->pc = 0x8015A3C4u;
    // 8015A3C4: lfd     f0, -9968(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A3C4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9968);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A3C8:
    ctx->pc = 0x8015A3C8u;
    // 8015A3C8: b       0x8015A3D4
    {
            goto label_8015A3D4;
    }

label_8015A3CC:
    ctx->pc = 0x8015A3CCu;
    ctx->downcount -= 2;
    // 8015A3CC: fmuls   f4, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A3CCu)) return;
    ppc_fmuls(ctx, 4, 4, 1);

label_8015A3D0:
    // 8015A3D0: addi    r3, r3, 1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(1);

label_8015A3D4:
    ctx->pc = 0x8015A3D4u;
    ctx->downcount -= 2;
    // 8015A3D4: fcmpo   cr0, f4, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A3D4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[4], ctx->fpr[0], true);

label_8015A3D8:
    // 8015A3D8: bc    12, 1, 0x8015A3CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015A3CCu;
                return;
            }
            goto label_8015A3CC;
        }
    }

label_8015A3DC:
    ctx->pc = 0x8015A3DCu;
    ctx->downcount -= 4;
    // 8015A3DC: lfd     f0, -9952(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A3DCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9952);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A3E0:
    ctx->pc = 0x8015A3E0u;
    // 8015A3E0: lfs     f2, -9960(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A3E0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9960);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8015A3E4:
    ctx->pc = 0x8015A3E4u;
    // 8015A3E4: lfs     f1, -9976(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A3E4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9976);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8015A3E8:
    ctx->pc = 0x8015A3E8u;
    // 8015A3E8: b       0x8015A3F4
    {
            goto label_8015A3F4;
    }

label_8015A3EC:
    ctx->pc = 0x8015A3ECu;
    ctx->downcount -= 2;
    // 8015A3EC: fmuls   f4, f4, f2
    if (!ppc_fp_available_inline(ctx, 0x8015A3ECu)) return;
    ppc_fmuls(ctx, 4, 4, 2);

label_8015A3F0:
    // 8015A3F0: addi    r3, r3, -1
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-1);

label_8015A3F4:
    ctx->pc = 0x8015A3F4u;
    ctx->downcount -= 2;
    // 8015A3F4: fcmpo   cr0, f4, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A3F4u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[4], ctx->fpr[1], true);

label_8015A3F8:
    // 8015A3F8: bc    4, 1, 0x8015A404
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015A404;
        }
    }

label_8015A3FC:
    ctx->pc = 0x8015A3FCu;
    ctx->downcount -= 2;
    // 8015A3FC: fcmpo   cr0, f4, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A3FCu)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[4], ctx->fpr[0], true);

label_8015A400:
    // 8015A400: bc    12, 0, 0x8015A3EC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015A3ECu;
                return;
            }
            goto label_8015A3EC;
        }
    }

label_8015A404:
    ctx->pc = 0x8015A404u;
    ctx->downcount -= 32;
    // 8015A404: addi    r30, r3, 1
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(1);

label_8015A408:
    ctx->pc = 0x8015A408u;
    // 8015A408: lfs     f0, -9944(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A408u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9944);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8015A40C:
    ctx->pc = 0x8015A40Cu;
    // 8015A40C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_8015A410:
    ctx->pc = 0x8015A410u;
    // 8015A410: lfd     f2, -9936(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A410u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9936);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A414:
    ctx->pc = 0x8015A414u;
    // 8015A414: slw   r0, r0, r30
    {
        u32 sh = ctx->gpr[30] & 0x3Fu;
        ctx->gpr[0] = sh > 31 ? 0u : (ctx->gpr[0] << sh);
    }

label_8015A418:
    ctx->pc = 0x8015A418u;
    // 8015A418: fmuls   f1, f0, f4
    if (!ppc_fp_available_inline(ctx, 0x8015A418u)) return;
    ppc_fmuls(ctx, 1, 0, 4);

label_8015A41C:
    ctx->pc = 0x8015A41Cu;
    // 8015A41C: xoris   r3, r0, 0x8000
    ctx->gpr[3] = ctx->gpr[0] ^ (0x8000u << 16);

label_8015A420:
    ctx->pc = 0x8015A420u;
    // 8015A420: stfs     f5, 40(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A420u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[5]));
    }

label_8015A424:
    ctx->pc = 0x8015A424u;
    // 8015A424: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8015A428:
    ctx->pc = 0x8015A428u;
    // 8015A428: stw     r3, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8015A42C:
    ctx->pc = 0x8015A42Cu;
    // 8015A42C: stw     r0, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A430:
    ctx->pc = 0x8015A430u;
    // 8015A430: lfd     f0, 48(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A430u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A434:
    ctx->pc = 0x8015A434u;
    // 8015A434: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8015A434u)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_8015A438:
    ctx->pc = 0x8015A438u;
    // 8015A438: fdivs   f0, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A438u)) return;
    ppc_fdivs(ctx, 0, 3, 0);

label_8015A43C:
    ctx->pc = 0x8015A43Cu;
    // 8015A43C: stfs     f0, 44(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A43Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8015A440:
    ctx->pc = 0x8015A440u;
    // 8015A440: bl      0x80162A74
    {
            ctx->lr = 0x8015A444u;
            ctx->pc = 0x80162A74u;
            return;
    }

label_8015A444:
    ctx->pc = 0x8015A444u;
    ctx->downcount -= 52;
    // 8015A444: lwz     r0, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015A448:
    ctx->pc = 0x8015A448u;
    // 8015A448: rlwinm r9, r3, 0, 8, 31
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00FFFFFFu;
    }

label_8015A44C:
    ctx->pc = 0x8015A44Cu;
    // 8015A44C: lbz     r6, 1(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_8015A450:
    ctx->pc = 0x8015A450u;
    // 8015A450: rlwinm r8, r30, 0, 8, 31
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x00FFFFFFu;
    }

label_8015A454:
    ctx->pc = 0x8015A454u;
    // 8015A454: rlwinm r4, r0, 20, 13, 20
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 20u) & 0x0007F800u;
    }

label_8015A458:
    ctx->pc = 0x8015A458u;
    // 8015A458: rlwimi r4, r0, 20, 21, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 20u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x000007FFu) | (rot & 0x000007FFu);
    }

label_8015A45C:
    ctx->pc = 0x8015A45Cu;
    // 8015A45C: lbz     r11, 2(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(2);
        ctx->gpr[11] = mem_read8(ctx, ea);
    }

label_8015A460:
    ctx->pc = 0x8015A460u;
    // 8015A460: rlwinm r0, r0, 20, 12, 12
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 20u) & 0x00080000u;
    }

label_8015A464:
    ctx->pc = 0x8015A464u;
    // 8015A464: lbz     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8015A468:
    ctx->pc = 0x8015A468u;
    // 8015A468: rlwimi r0, r4, 0, 13, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[4], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0007FFFFu) | (rot & 0x0007FFFFu);
    }

label_8015A46C:
    ctx->pc = 0x8015A46Cu;
    // 8015A46C: lwz     r12, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_8015A470:
    ctx->pc = 0x8015A470u;
    // 8015A470: rlwinm r7, r0, 0, 8, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_8015A474:
    ctx->pc = 0x8015A474u;
    // 8015A474: lwz     r3, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8015A478:
    ctx->pc = 0x8015A478u;
    // 8015A478: oris    r10, r7, 0xEE00
    ctx->gpr[10] = ctx->gpr[7] | (0xEE00u << 16);

label_8015A47C:
    ctx->pc = 0x8015A47Cu;
    // 8015A47C: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_8015A480:
    ctx->pc = 0x8015A480u;
    // 8015A480: lis     r4, -13311
    ctx->gpr[4] = ((u32)(s32)(-13311) << 16);

label_8015A484:
    ctx->pc = 0x8015A484u;
    // 8015A484: stb     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A488:
    ctx->pc = 0x8015A488u;
    // 8015A488: oris    r7, r9, 0xEF00
    ctx->gpr[7] = ctx->gpr[9] | (0xEF00u << 16);

label_8015A48C:
    ctx->pc = 0x8015A48Cu;
    // 8015A48C: rlwinm r6, r6, 8, 0, 23
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 8u) & 0xFFFFFF00u;
    }

label_8015A490:
    ctx->pc = 0x8015A490u;
    // 8015A490: stw     r10, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_8015A494:
    ctx->pc = 0x8015A494u;
    // 8015A494: rlwinm r10, r12, 20, 13, 20
    {
        ctx->gpr[10] = dolrecomp_rotl32(ctx->gpr[12], 20u) & 0x0007F800u;
    }

label_8015A498:
    ctx->pc = 0x8015A498u;
    // 8015A498: rlwimi r10, r12, 20, 21, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[12], 20u);
        ctx->gpr[10] = (ctx->gpr[10] & ~0x000007FFu) | (rot & 0x000007FFu);
    }

label_8015A49C:
    ctx->pc = 0x8015A49Cu;
    // 8015A49C: stb     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A4A0:
    ctx->pc = 0x8015A4A0u;
    // 8015A4A0: rlwinm r9, r12, 20, 12, 12
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[12], 20u) & 0x00080000u;
    }

label_8015A4A4:
    ctx->pc = 0x8015A4A4u;
    // 8015A4A4: rlwimi r9, r10, 0, 13, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[10], 0u);
        ctx->gpr[9] = (ctx->gpr[9] & ~0x0007FFFFu) | (rot & 0x0007FFFFu);
    }

label_8015A4A8:
    ctx->pc = 0x8015A4A8u;
    // 8015A4A8: stw     r7, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8015A4AC:
    ctx->pc = 0x8015A4ACu;
    // 8015A4AC: oris    r7, r8, 0xF000
    ctx->gpr[7] = ctx->gpr[8] | (0xF000u << 16);

label_8015A4B0:
    ctx->pc = 0x8015A4B0u;
    // 8015A4B0: rlwimi r6, r11, 0, 24, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[11], 0u);
        ctx->gpr[6] = (ctx->gpr[6] & ~0x000000FFu) | (rot & 0x000000FFu);
    }

label_8015A4B4:
    ctx->pc = 0x8015A4B4u;
    // 8015A4B4: stb     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A4B8:
    ctx->pc = 0x8015A4B8u;
    // 8015A4B8: stw     r7, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8015A4BC:
    ctx->pc = 0x8015A4BCu;
    // 8015A4BC: rlwinm r7, r31, 21, 0, 10
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[31], 21u) & 0xFFE00000u;
    }

label_8015A4C0:
    ctx->pc = 0x8015A4C0u;
    // 8015A4C0: rlwimi r7, r9, 0, 12, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[9], 0u);
        ctx->gpr[7] = (ctx->gpr[7] & ~0x000FFFFFu) | (rot & 0x000FFFFFu);
    }

label_8015A4C4:
    ctx->pc = 0x8015A4C4u;
    // 8015A4C4: rlwinm r7, r7, 0, 8, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x00FFFFFFu;
    }

label_8015A4C8:
    ctx->pc = 0x8015A4C8u;
    // 8015A4C8: stb     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A4CC:
    ctx->pc = 0x8015A4CCu;
    // 8015A4CC: oris    r7, r7, 0xF100
    ctx->gpr[7] = ctx->gpr[7] | (0xF100u << 16);

label_8015A4D0:
    ctx->pc = 0x8015A4D0u;
    // 8015A4D0: stw     r7, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_8015A4D4:
    ctx->pc = 0x8015A4D4u;
    // 8015A4D4: stb     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A4D8:
    ctx->pc = 0x8015A4D8u;
    // 8015A4D8: rlwinm r0, r5, 16, 0, 15
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[5], 16u) & 0xFFFF0000u;
    }

label_8015A4DC:
    ctx->pc = 0x8015A4DCu;
    // 8015A4DC: rlwimi r0, r6, 0, 16, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[6], 0u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FFFFu) | (rot & 0x0000FFFFu);
    }

label_8015A4E0:
    ctx->pc = 0x8015A4E0u;
    // 8015A4E0: rlwinm r0, r0, 0, 8, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_8015A4E4:
    ctx->pc = 0x8015A4E4u;
    // 8015A4E4: oris    r0, r0, 0xF200
    ctx->gpr[0] = ctx->gpr[0] | (0xF200u << 16);

label_8015A4E8:
    ctx->pc = 0x8015A4E8u;
    // 8015A4E8: stw     r0, -32768(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A4EC:
    ctx->pc = 0x8015A4ECu;
    // 8015A4EC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8015A4F0:
    ctx->pc = 0x8015A4F0u;
    // 8015A4F0: sth     r0, 2(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8015A4F4:
    ctx->pc = 0x8015A4F4u;
    // 8015A4F4: lwz     r0, 76(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(76);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015A4F8:
    ctx->pc = 0x8015A4F8u;
    // 8015A4F8: lwz     r31, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8015A4FC:
    ctx->pc = 0x8015A4FCu;
    // 8015A4FC: lwz     r30, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8015A500:
    ctx->pc = 0x8015A500u;
    // 8015A500: lwz     r29, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8015A504:
    ctx->pc = 0x8015A504u;
    // 8015A504: addi    r1, r1, 72
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(72);

label_8015A508:
    ctx->pc = 0x8015A508u;
    // 8015A508: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8015A50C:
    ctx->pc = 0x8015A50Cu;
    // 8015A50C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015A510:
    ctx->pc = 0x8015A510u;
    ctx->downcount -= 19;
    // 8015A510: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8015A514:
    ctx->pc = 0x8015A514u;
    // 8015A514: stw     r0, 4(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A518:
    ctx->pc = 0x8015A518u;
    // 8015A518: stwu     r1, -128(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-128);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8015A51C:
    ctx->pc = 0x8015A51Cu;
    // 8015A51C: stfd     f31, 120(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A51Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_8015A520:
    ctx->pc = 0x8015A520u;
    // 8015A520: stfd     f30, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A520u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_8015A524:
    ctx->pc = 0x8015A524u;
    // 8015A524: stfd     f29, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A524u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_8015A528:
    ctx->pc = 0x8015A528u;
    // 8015A528: stfd     f28, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A528u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[28]));
    }

label_8015A52C:
    ctx->pc = 0x8015A52Cu;
    // 8015A52C: stfd     f27, 88(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A52Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[27]));
    }

label_8015A530:
    ctx->pc = 0x8015A530u;
    // 8015A530: stfd     f26, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A530u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[26]));
    }

label_8015A534:
    ctx->pc = 0x8015A534u;
    // 8015A534: stfd     f25, 72(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A534u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[25]));
    }

label_8015A538:
    ctx->pc = 0x8015A538u;
    // 8015A538: stfd     f24, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A538u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[24]));
    }

label_8015A53C:
    ctx->pc = 0x8015A53Cu;
    // 8015A53C: stfd     f23, 56(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A53Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[23]));
    }

label_8015A540:
    ctx->pc = 0x8015A540u;
    // 8015A540: stw     r31, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8015A544:
    ctx->pc = 0x8015A544u;
    // 8015A544: stw     r30, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8015A548:
    ctx->pc = 0x8015A548u;
    // 8015A548: stw     r29, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8015A54C:
    ctx->pc = 0x8015A54Cu;
    // 8015A54C: lfd     f1, -9928(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A54Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9928);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A550:
    ctx->pc = 0x8015A550u;
    // 8015A550: lfs     f0, 60(r5)
    if (!ppc_fp_available_inline(ctx, 0x8015A550u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(60);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8015A554:
    ctx->pc = 0x8015A554u;
    // 8015A554: fcmpu   cr0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A554u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[1], ctx->fpr[0], false);

label_8015A558:
    ctx->pc = 0x8015A558u;
    // 8015A558: bc    4, 2, 0x8015A588
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015A588;
        }
    }

label_8015A55C:
    ctx->pc = 0x8015A55Cu;
    ctx->downcount -= 43;
    // 8015A55C: lfs     f2, 40(r5)
    if (!ppc_fp_available_inline(ctx, 0x8015A55Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8015A560:
    ctx->pc = 0x8015A560u;
    // 8015A560: lfs     f1, -9920(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A560u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9920);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8015A564:
    ctx->pc = 0x8015A564u;
    // 8015A564: lfs     f3, 44(r5)
    if (!ppc_fp_available_inline(ctx, 0x8015A564u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8015A568:
    ctx->pc = 0x8015A568u;
    // 8015A568: fsubs   f2, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A568u)) return;
    ppc_fsubs(ctx, 2, 2, 1);

label_8015A56C:
    ctx->pc = 0x8015A56Cu;
    // 8015A56C: lfs     f0, 8(r5)
    if (!ppc_fp_available_inline(ctx, 0x8015A56Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8015A570:
    ctx->pc = 0x8015A570u;
    // 8015A570: fadds   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A570u)) return;
    ppc_fadds(ctx, 1, 1, 0);

label_8015A574:
    ctx->pc = 0x8015A574u;
    // 8015A574: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x8015A574u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8015A578:
    ctx->pc = 0x8015A578u;
    // 8015A578: fdivs   f2, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x8015A578u)) return;
    ppc_fdivs(ctx, 2, 3, 2);

label_8015A57C:
    ctx->pc = 0x8015A57Cu;
    // 8015A57C: fmuls   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A57Cu)) return;
    ppc_fmuls(ctx, 1, 2, 1);

label_8015A580:
    ctx->pc = 0x8015A580u;
    // 8015A580: fdivs   f24, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A580u)) return;
    ppc_fdivs(ctx, 24, 1, 0);

label_8015A584:
    ctx->pc = 0x8015A584u;
    // 8015A584: b       0x8015A5B0
    {
            goto label_8015A5B0;
    }

label_8015A588:
    ctx->pc = 0x8015A588u;
    ctx->downcount -= 42;
    // 8015A588: lfs     f4, -9920(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A588u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9920);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_8015A58C:
    ctx->pc = 0x8015A58Cu;
    // 8015A58C: lfs     f0, 12(r5)
    if (!ppc_fp_available_inline(ctx, 0x8015A58Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8015A590:
    ctx->pc = 0x8015A590u;
    // 8015A590: lfs     f3, 44(r5)
    if (!ppc_fp_available_inline(ctx, 0x8015A590u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(44);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8015A594:
    ctx->pc = 0x8015A594u;
    // 8015A594: fsubs   f1, f0, f4
    if (!ppc_fp_available_inline(ctx, 0x8015A594u)) return;
    ppc_fsubs(ctx, 1, 0, 4);

label_8015A598:
    ctx->pc = 0x8015A598u;
    // 8015A598: lfs     f2, 40(r5)
    if (!ppc_fp_available_inline(ctx, 0x8015A598u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(40);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8015A59C:
    ctx->pc = 0x8015A59Cu;
    // 8015A59C: fadds   f3, f4, f3
    if (!ppc_fp_available_inline(ctx, 0x8015A59Cu)) return;
    ppc_fadds(ctx, 3, 4, 3);

label_8015A5A0:
    ctx->pc = 0x8015A5A0u;
    // 8015A5A0: lfs     f0, 0(r5)
    if (!ppc_fp_available_inline(ctx, 0x8015A5A0u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8015A5A4:
    ctx->pc = 0x8015A5A4u;
    // 8015A5A4: fneg    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A5A4u)) return;
    ctx->fpr[1] = dolrecomp_f64_from_bits(dolrecomp_f64_to_bits(ctx->fpr[1]) ^ 0x8000000000000000ull);

label_8015A5A8:
    ctx->pc = 0x8015A5A8u;
    // 8015A5A8: fdivs   f2, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x8015A5A8u)) return;
    ppc_fdivs(ctx, 2, 3, 2);

label_8015A5AC:
    ctx->pc = 0x8015A5ACu;
    // 8015A5AC: fdivs   f24, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A5ACu)) return;
    ppc_fdivs(ctx, 24, 1, 0);

label_8015A5B0:
    ctx->pc = 0x8015A5B0u;
    ctx->downcount -= 33;
    // 8015A5B0: rlwinm r0, r4, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000FFFFu;
    }

label_8015A5B4:
    ctx->pc = 0x8015A5B4u;
    // 8015A5B4: lfd     f27, -9896(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A5B4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9896);
        ctx->fpr[27] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A5B8:
    ctx->pc = 0x8015A5B8u;
    // 8015A5B8: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A5BC:
    ctx->pc = 0x8015A5BCu;
    // 8015A5BC: lis     r31, 17200
    ctx->gpr[31] = ((u32)(s32)(17200) << 16);

label_8015A5C0:
    ctx->pc = 0x8015A5C0u;
    // 8015A5C0: lfs     f1, -9960(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A5C0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9960);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8015A5C4:
    ctx->pc = 0x8015A5C4u;
    // 8015A5C4: fmuls   f26, f2, f2
    if (!ppc_fp_available_inline(ctx, 0x8015A5C4u)) return;
    ppc_fmuls(ctx, 26, 2, 2);

label_8015A5C8:
    ctx->pc = 0x8015A5C8u;
    // 8015A5C8: stw     r31, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8015A5CC:
    ctx->pc = 0x8015A5CCu;
    // 8015A5CC: lfs     f28, -9920(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A5CCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9920);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[28] = value;
        ctx->ps1[28] = value;
    }

label_8015A5D0:
    ctx->pc = 0x8015A5D0u;
    // 8015A5D0: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8015A5D4:
    ctx->pc = 0x8015A5D4u;
    // 8015A5D4: lfd     f0, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A5D4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A5D8:
    ctx->pc = 0x8015A5D8u;
    // 8015A5D8: lfs     f29, -9976(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A5D8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9976);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[29] = value;
        ctx->ps1[29] = value;
    }

label_8015A5DC:
    ctx->pc = 0x8015A5DCu;
    // 8015A5DC: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_8015A5E0:
    ctx->pc = 0x8015A5E0u;
    // 8015A5E0: fsubs   f0, f0, f27
    if (!ppc_fp_available_inline(ctx, 0x8015A5E0u)) return;
    ppc_fsubs(ctx, 0, 0, 27);

label_8015A5E4:
    ctx->pc = 0x8015A5E4u;
    // 8015A5E4: lfd     f30, -9952(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A5E4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9952);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A5E8:
    ctx->pc = 0x8015A5E8u;
    // 8015A5E8: lfd     f31, -9912(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A5E8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9912);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A5EC:
    ctx->pc = 0x8015A5ECu;
    // 8015A5EC: lfs     f23, -9904(r2)
    if (!ppc_fp_available_inline(ctx, 0x8015A5ECu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-9904);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[23] = value;
        ctx->ps1[23] = value;
    }

label_8015A5F0:
    ctx->pc = 0x8015A5F0u;
    // 8015A5F0: fdivs   f25, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A5F0u)) return;
    ppc_fdivs(ctx, 25, 1, 0);

label_8015A5F4:
    ctx->downcount -= 29;
    // 8015A5F4: addi    r0, r29, 1
    ctx->gpr[0] = ctx->gpr[29] + (u32)(s32)(1);

label_8015A5F8:
    // 8015A5F8: rlwinm r0, r0, 5, 0, 26
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 5u) & 0xFFFFFFE0u;
    }

label_8015A5FC:
    ctx->pc = 0x8015A5FCu;
    // 8015A5FC: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A600:
    ctx->pc = 0x8015A600u;
    // 8015A600: stw     r31, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8015A604:
    ctx->pc = 0x8015A604u;
    // 8015A604: lfd     f0, 32(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A604u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A608:
    ctx->pc = 0x8015A608u;
    // 8015A608: fsubs   f0, f0, f27
    if (!ppc_fp_available_inline(ctx, 0x8015A608u)) return;
    ppc_fsubs(ctx, 0, 0, 27);

label_8015A60C:
    ctx->pc = 0x8015A60Cu;
    // 8015A60C: fmuls   f0, f0, f25
    if (!ppc_fp_available_inline(ctx, 0x8015A60Cu)) return;
    ppc_fmuls(ctx, 0, 0, 25);

label_8015A610:
    ctx->pc = 0x8015A610u;
    // 8015A610: fmuls   f0, f0, f24
    if (!ppc_fp_available_inline(ctx, 0x8015A610u)) return;
    ppc_fmuls(ctx, 0, 0, 24);

label_8015A614:
    ctx->pc = 0x8015A614u;
    // 8015A614: fmuls   f0, f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A614u)) return;
    ppc_fmuls(ctx, 0, 0, 0);

label_8015A618:
    ctx->pc = 0x8015A618u;
    // 8015A618: fdivs   f0, f0, f26
    if (!ppc_fp_available_inline(ctx, 0x8015A618u)) return;
    ppc_fdivs(ctx, 0, 0, 26);

label_8015A61C:
    ctx->pc = 0x8015A61Cu;
    // 8015A61C: fadds   f2, f28, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A61Cu)) return;
    ppc_fadds(ctx, 2, 28, 0);

label_8015A620:
    ctx->pc = 0x8015A620u;
    // 8015A620: fcmpo   cr0, f2, f29
    if (!ppc_fp_available_inline(ctx, 0x8015A620u)) return;
    ppc_fcmp(ctx, 0, ctx->fpr[2], ctx->fpr[29], true);

label_8015A624:
    // 8015A624: bc    4, 1, 0x8015A678
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8015A678;
        }
    }

label_8015A628:
    ctx->pc = 0x8015A628u;
    ctx->downcount -= 20;
    // 8015A628: frsqrte    f1, f2
    if (!ppc_fp_available_inline(ctx, 0x8015A628u)) return;
    { f64 result; if (ppc_frsqrte(ctx, ctx->fpr[2], &result)) ctx->fpr[1] = result; }

label_8015A62C:
    ctx->pc = 0x8015A62Cu;
    // 8015A62C: fmul   f0, f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A62Cu)) return;
    ppc_fmul(ctx, 0, 1, 1);

label_8015A630:
    ctx->pc = 0x8015A630u;
    // 8015A630: fmul   f1, f30, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A630u)) return;
    ppc_fmul(ctx, 1, 30, 1);

label_8015A634:
    ctx->pc = 0x8015A634u;
    // 8015A634: fmul   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A634u)) return;
    ppc_fmul(ctx, 0, 2, 0);

label_8015A638:
    ctx->pc = 0x8015A638u;
    // 8015A638: fsub   f0, f31, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A638u)) return;
    ppc_fsub(ctx, 0, 31, 0);

label_8015A63C:
    ctx->pc = 0x8015A63Cu;
    // 8015A63C: fmul   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A63Cu)) return;
    ppc_fmul(ctx, 1, 1, 0);

label_8015A640:
    ctx->pc = 0x8015A640u;
    // 8015A640: fmul   f0, f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A640u)) return;
    ppc_fmul(ctx, 0, 1, 1);

label_8015A644:
    ctx->pc = 0x8015A644u;
    // 8015A644: fmul   f1, f30, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A644u)) return;
    ppc_fmul(ctx, 1, 30, 1);

label_8015A648:
    ctx->pc = 0x8015A648u;
    // 8015A648: fmul   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A648u)) return;
    ppc_fmul(ctx, 0, 2, 0);

label_8015A64C:
    ctx->pc = 0x8015A64Cu;
    // 8015A64C: fsub   f0, f31, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A64Cu)) return;
    ppc_fsub(ctx, 0, 31, 0);

label_8015A650:
    ctx->pc = 0x8015A650u;
    // 8015A650: fmul   f1, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A650u)) return;
    ppc_fmul(ctx, 1, 1, 0);

label_8015A654:
    ctx->pc = 0x8015A654u;
    // 8015A654: fmul   f0, f1, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A654u)) return;
    ppc_fmul(ctx, 0, 1, 1);

label_8015A658:
    ctx->pc = 0x8015A658u;
    // 8015A658: fmul   f1, f30, f1
    if (!ppc_fp_available_inline(ctx, 0x8015A658u)) return;
    ppc_fmul(ctx, 1, 30, 1);

label_8015A65C:
    ctx->pc = 0x8015A65Cu;
    // 8015A65C: fmul   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A65Cu)) return;
    ppc_fmul(ctx, 0, 2, 0);

label_8015A660:
    ctx->pc = 0x8015A660u;
    // 8015A660: fsub   f0, f31, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A660u)) return;
    ppc_fsub(ctx, 0, 31, 0);

label_8015A664:
    ctx->pc = 0x8015A664u;
    // 8015A664: fmul   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A664u)) return;
    ppc_fmul(ctx, 0, 1, 0);

label_8015A668:
    ctx->pc = 0x8015A668u;
    // 8015A668: fmul   f0, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A668u)) return;
    ppc_fmul(ctx, 0, 2, 0);

label_8015A66C:
    ctx->pc = 0x8015A66Cu;
    // 8015A66C: frsp    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x8015A66Cu)) return;
    ppc_frsp(ctx, 0, 0);

label_8015A670:
    ctx->pc = 0x8015A670u;
    // 8015A670: stfs     f0, 20(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A670u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8015A674:
    ctx->pc = 0x8015A674u;
    // 8015A674: lfs     f2, 20(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A674u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8015A678:
    ctx->pc = 0x8015A678u;
    ctx->downcount -= 2;
    // 8015A678: fmuls   f1, f23, f2
    if (!ppc_fp_available_inline(ctx, 0x8015A678u)) return;
    ppc_fmuls(ctx, 1, 23, 2);

label_8015A67C:
    // 8015A67C: bl      0x80162A74
    {
            ctx->lr = 0x8015A680u;
            ctx->pc = 0x80162A74u;
            return;
    }

label_8015A680:
    ctx->downcount -= 6;
    // 8015A680: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_8015A684:
    // 8015A684: rlwinm r0, r3, 0, 20, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x00000FFFu;
    }

label_8015A688:
    ctx->pc = 0x8015A688u;
    // 8015A688: sth     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8015A68C:
    // 8015A68C: cmplwi  r29, 0x000A
    {
        u32 val_a = (u32)(ctx->gpr[29]);
        u32 val_b = (u32)(0x000Au);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8015A690:
    // 8015A690: addi    r30, r30, 2
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(2);

label_8015A694:
    // 8015A694: bc    12, 0, 0x8015A5F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8015A5F4u;
                return;
            }
            goto label_8015A5F4;
        }
    }

label_8015A698:
    ctx->pc = 0x8015A698u;
    ctx->downcount -= 17;
    // 8015A698: lwz     r0, 132(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(132);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8015A69C:
    ctx->pc = 0x8015A69Cu;
    // 8015A69C: lfd     f31, 120(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A69Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A6A0:
    ctx->pc = 0x8015A6A0u;
    // 8015A6A0: lfd     f30, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A6A0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A6A4:
    ctx->pc = 0x8015A6A4u;
    // 8015A6A4: lfd     f29, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A6A4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        ctx->fpr[29] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A6A8:
    ctx->pc = 0x8015A6A8u;
    // 8015A6A8: lfd     f28, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A6A8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        ctx->fpr[28] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A6AC:
    ctx->pc = 0x8015A6ACu;
    // 8015A6AC: lfd     f27, 88(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A6ACu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        ctx->fpr[27] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A6B0:
    ctx->pc = 0x8015A6B0u;
    // 8015A6B0: lfd     f26, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A6B0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        ctx->fpr[26] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A6B4:
    ctx->pc = 0x8015A6B4u;
    // 8015A6B4: lfd     f25, 72(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A6B4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        ctx->fpr[25] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A6B8:
    ctx->pc = 0x8015A6B8u;
    // 8015A6B8: lfd     f24, 64(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A6B8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        ctx->fpr[24] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A6BC:
    ctx->pc = 0x8015A6BCu;
    // 8015A6BC: lfd     f23, 56(r1)
    if (!ppc_fp_available_inline(ctx, 0x8015A6BCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->fpr[23] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8015A6C0:
    ctx->pc = 0x8015A6C0u;
    // 8015A6C0: lwz     r31, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8015A6C4:
    ctx->pc = 0x8015A6C4u;
    // 8015A6C4: lwz     r30, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8015A6C8:
    ctx->pc = 0x8015A6C8u;
    // 8015A6C8: lwz     r29, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_8015A6CC:
    ctx->pc = 0x8015A6CCu;
    // 8015A6CC: addi    r1, r1, 128
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(128);

label_8015A6D0:
    ctx->pc = 0x8015A6D0u;
    // 8015A6D0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8015A6D4:
    ctx->pc = 0x8015A6D4u;
    // 8015A6D4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015A6D8:
    ctx->pc = 0x8015A6D8u;
    ctx->downcount -= 2;
    // 8015A6D8: rlwinm. r0, r3, 0, 24, 31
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

label_8015A6DC:
    ctx->pc = 0x8015A6DCu;
    // 8015A6DC: bc    12, 2, 0x8015A79C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A79C;
        }
    }

label_8015A6E0:
    ctx->pc = 0x8015A6E0u;
    ctx->downcount -= 47;
    // 8015A6E0: lhz     r8, 2(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(2);
        ctx->gpr[8] = mem_read16(ctx, ea);
    }

label_8015A6E4:
    ctx->pc = 0x8015A6E4u;
    // 8015A6E4: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_8015A6E8:
    ctx->pc = 0x8015A6E8u;
    // 8015A6E8: lhz     r10, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[10] = mem_read16(ctx, ea);
    }

label_8015A6EC:
    ctx->pc = 0x8015A6ECu;
    // 8015A6EC: lis     r6, -13311
    ctx->gpr[6] = ((u32)(s32)(-13311) << 16);

label_8015A6F0:
    ctx->pc = 0x8015A6F0u;
    // 8015A6F0: rlwinm r8, r8, 12, 0, 19
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 12u) & 0xFFFFF000u;
    }

label_8015A6F4:
    ctx->pc = 0x8015A6F4u;
    // 8015A6F4: rlwimi r8, r10, 0, 20, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[10], 0u);
        ctx->gpr[8] = (ctx->gpr[8] & ~0x00000FFFu) | (rot & 0x00000FFFu);
    }

label_8015A6F8:
    ctx->pc = 0x8015A6F8u;
    // 8015A6F8: stb     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A6FC:
    ctx->pc = 0x8015A6FCu;
    // 8015A6FC: li      r7, 233
    ctx->gpr[7] = (u32)(s32)(233);

label_8015A700:
    ctx->pc = 0x8015A700u;
    // 8015A700: rlwinm r9, r8, 0, 8, 31
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00FFFFFFu;
    }

label_8015A704:
    ctx->pc = 0x8015A704u;
    // 8015A704: rlwimi r9, r7, 24, 0, 7
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 24u);
        ctx->gpr[9] = (ctx->gpr[9] & ~0xFF000000u) | (rot & 0xFF000000u);
    }

label_8015A708:
    ctx->pc = 0x8015A708u;
    // 8015A708: stw     r9, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8015A70C:
    ctx->pc = 0x8015A70Cu;
    // 8015A70C: li      r7, 234
    ctx->gpr[7] = (u32)(s32)(234);

label_8015A710:
    ctx->pc = 0x8015A710u;
    // 8015A710: rlwinm r9, r7, 24, 0, 7
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[7], 24u) & 0xFF000000u;
    }

label_8015A714:
    ctx->pc = 0x8015A714u;
    // 8015A714: lhzu     r10, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        ctx->gpr[10] = mem_read16(ctx, ea);
        ctx->gpr[5] = ea;
    }

label_8015A718:
    ctx->pc = 0x8015A718u;
    // 8015A718: li      r7, 235
    ctx->gpr[7] = (u32)(s32)(235);

label_8015A71C:
    ctx->pc = 0x8015A71Cu;
    // 8015A71C: lhz     r8, 2(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(2);
        ctx->gpr[8] = mem_read16(ctx, ea);
    }

label_8015A720:
    ctx->pc = 0x8015A720u;
    // 8015A720: rlwinm r8, r8, 12, 0, 19
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 12u) & 0xFFFFF000u;
    }

label_8015A724:
    ctx->pc = 0x8015A724u;
    // 8015A724: stb     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A728:
    ctx->pc = 0x8015A728u;
    // 8015A728: rlwimi r8, r10, 0, 20, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[10], 0u);
        ctx->gpr[8] = (ctx->gpr[8] & ~0x00000FFFu) | (rot & 0x00000FFFu);
    }

label_8015A72C:
    ctx->pc = 0x8015A72Cu;
    // 8015A72C: rlwimi r9, r8, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[8], 0u);
        ctx->gpr[9] = (ctx->gpr[9] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_8015A730:
    ctx->pc = 0x8015A730u;
    // 8015A730: stw     r9, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8015A734:
    ctx->pc = 0x8015A734u;
    // 8015A734: rlwinm r9, r7, 24, 0, 7
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[7], 24u) & 0xFF000000u;
    }

label_8015A738:
    ctx->pc = 0x8015A738u;
    // 8015A738: li      r7, 236
    ctx->gpr[7] = (u32)(s32)(236);

label_8015A73C:
    ctx->pc = 0x8015A73Cu;
    // 8015A73C: lhz     r8, 6(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(6);
        ctx->gpr[8] = mem_read16(ctx, ea);
    }

label_8015A740:
    ctx->pc = 0x8015A740u;
    // 8015A740: lhz     r10, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        ctx->gpr[10] = mem_read16(ctx, ea);
    }

label_8015A744:
    ctx->pc = 0x8015A744u;
    // 8015A744: rlwinm r8, r8, 12, 0, 19
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 12u) & 0xFFFFF000u;
    }

label_8015A748:
    ctx->pc = 0x8015A748u;
    // 8015A748: rlwimi r8, r10, 0, 20, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[10], 0u);
        ctx->gpr[8] = (ctx->gpr[8] & ~0x00000FFFu) | (rot & 0x00000FFFu);
    }

label_8015A74C:
    ctx->pc = 0x8015A74Cu;
    // 8015A74C: stb     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A750:
    ctx->pc = 0x8015A750u;
    // 8015A750: rlwimi r9, r8, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[8], 0u);
        ctx->gpr[9] = (ctx->gpr[9] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_8015A754:
    ctx->pc = 0x8015A754u;
    // 8015A754: stw     r9, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8015A758:
    ctx->pc = 0x8015A758u;
    // 8015A758: rlwinm r9, r7, 24, 0, 7
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[7], 24u) & 0xFF000000u;
    }

label_8015A75C:
    ctx->pc = 0x8015A75Cu;
    // 8015A75C: li      r7, 237
    ctx->gpr[7] = (u32)(s32)(237);

label_8015A760:
    ctx->pc = 0x8015A760u;
    // 8015A760: lhz     r8, 10(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(10);
        ctx->gpr[8] = mem_read16(ctx, ea);
    }

label_8015A764:
    ctx->pc = 0x8015A764u;
    // 8015A764: lhz     r10, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[10] = mem_read16(ctx, ea);
    }

label_8015A768:
    ctx->pc = 0x8015A768u;
    // 8015A768: rlwinm r8, r8, 12, 0, 19
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 12u) & 0xFFFFF000u;
    }

label_8015A76C:
    ctx->pc = 0x8015A76Cu;
    // 8015A76C: rlwimi r8, r10, 0, 20, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[10], 0u);
        ctx->gpr[8] = (ctx->gpr[8] & ~0x00000FFFu) | (rot & 0x00000FFFu);
    }

label_8015A770:
    ctx->pc = 0x8015A770u;
    // 8015A770: stb     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A774:
    ctx->pc = 0x8015A774u;
    // 8015A774: rlwimi r9, r8, 0, 8, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[8], 0u);
        ctx->gpr[9] = (ctx->gpr[9] & ~0x00FFFFFFu) | (rot & 0x00FFFFFFu);
    }

label_8015A778:
    ctx->pc = 0x8015A778u;
    // 8015A778: stw     r9, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8015A77C:
    ctx->pc = 0x8015A77Cu;
    // 8015A77C: lhz     r8, 14(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(14);
        ctx->gpr[8] = mem_read16(ctx, ea);
    }

label_8015A780:
    ctx->pc = 0x8015A780u;
    // 8015A780: lhz     r10, 12(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(12);
        ctx->gpr[10] = mem_read16(ctx, ea);
    }

label_8015A784:
    ctx->pc = 0x8015A784u;
    // 8015A784: rlwinm r8, r8, 12, 0, 19
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[8], 12u) & 0xFFFFF000u;
    }

label_8015A788:
    ctx->pc = 0x8015A788u;
    // 8015A788: rlwimi r8, r10, 0, 20, 31
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[10], 0u);
        ctx->gpr[8] = (ctx->gpr[8] & ~0x00000FFFu) | (rot & 0x00000FFFu);
    }

label_8015A78C:
    ctx->pc = 0x8015A78Cu;
    // 8015A78C: stb     r0, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A790:
    ctx->pc = 0x8015A790u;
    // 8015A790: rlwinm r9, r8, 0, 8, 31
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00FFFFFFu;
    }

label_8015A794:
    ctx->pc = 0x8015A794u;
    // 8015A794: rlwimi r9, r7, 24, 0, 7
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[7], 24u);
        ctx->gpr[9] = (ctx->gpr[9] & ~0xFF000000u) | (rot & 0xFF000000u);
    }

label_8015A798:
    ctx->pc = 0x8015A798u;
    // 8015A798: stw     r9, -32768(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_8015A79C:
    ctx->pc = 0x8015A79Cu;
    ctx->downcount -= 15;
    // 8015A79C: rlwinm r5, r4, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000FFFFu;
    }

label_8015A7A0:
    ctx->pc = 0x8015A7A0u;
    // 8015A7A0: lwz     r4, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8015A7A4:
    ctx->pc = 0x8015A7A4u;
    // 8015A7A4: addi    r0, r5, 342
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(342);

label_8015A7A8:
    ctx->pc = 0x8015A7A8u;
    // 8015A7A8: rlwinm r5, r0, 0, 22, 20
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFBFFu;
    }

label_8015A7AC:
    ctx->pc = 0x8015A7ACu;
    // 8015A7AC: rlwinm r0, r3, 10, 14, 21
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 10u) & 0x0003FC00u;
    }

label_8015A7B0:
    ctx->pc = 0x8015A7B0u;
    // 8015A7B0: or   r0, r5, r0
    {
        ctx->gpr[0] = ctx->gpr[5] | ctx->gpr[0];
    }

label_8015A7B4:
    ctx->pc = 0x8015A7B4u;
    // 8015A7B4: rlwinm r5, r0, 0, 8, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00FFFFFFu;
    }

label_8015A7B8:
    ctx->pc = 0x8015A7B8u;
    // 8015A7B8: li      r0, 97
    ctx->gpr[0] = (u32)(s32)(97);

label_8015A7BC:
    ctx->pc = 0x8015A7BCu;
    // 8015A7BC: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_8015A7C0:
    ctx->pc = 0x8015A7C0u;
    // 8015A7C0: stb     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8015A7C4:
    ctx->pc = 0x8015A7C4u;
    // 8015A7C4: oris    r5, r5, 0xE800
    ctx->gpr[5] = ctx->gpr[5] | (0xE800u << 16);

label_8015A7C8:
    ctx->pc = 0x8015A7C8u;
    // 8015A7C8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8015A7CC:
    ctx->pc = 0x8015A7CCu;
    // 8015A7CC: stw     r5, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_8015A7D0:
    ctx->pc = 0x8015A7D0u;
    // 8015A7D0: sth     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8015A7D4:
    ctx->pc = 0x8015A7D4u;
    // 8015A7D4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80156860;
        }
    }

label_8015A7D8:
    ctx->pc = 0x8015A7D8u;
    ctx->downcount -= 3;
    // 8015A7D8: cmpwi   r3, 1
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

label_8015A7DC:
    ctx->pc = 0x8015A7DCu;
    // 8015A7DC: li      r9, 1
    ctx->gpr[9] = (u32)(s32)(1);

label_8015A7E0:
    ctx->pc = 0x8015A7E0u;
    // 8015A7E0: bc    12, 2, 0x8015A7F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A7F0;
        }
    }

label_8015A7E4:
    ctx->pc = 0x8015A7E4u;
    ctx->downcount -= 2;
    // 8015A7E4: cmpwi   r3, 3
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

label_8015A7E8:
    ctx->pc = 0x8015A7E8u;
    // 8015A7E8: bc    12, 2, 0x8015A7F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8015A7F0;
        }
    }

label_8015A7EC:
    ctx->pc = 0x8015A7ECu;
    ctx->downcount -= 1;
    // 8015A7EC: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8015A7F0:
    ctx->pc = 0x8015A7F0u;
    ctx->downcount -= 28;
    // 8015A7F0: lwz     r8, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8015A7F4:
    ctx->pc = 0x8015A7F4u;
    // 8015A7F4: subfic  r0, r3, 3
    {
        u64 res = (u64)(u32)(s32)(3) + (u64)(~ctx->gpr[3]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8015A7F8:
    ctx->pc = 0x8015A7F8u;
    // 8015A7F8: cntlzw r7, r0
    {
        u32 v = ctx->gpr[0];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[7] = n;
    }

label_8015A7FC:
    ctx->pc = 0x8015A7FCu;
    // 8015A7FC: addi    r10, r8, 464
    ctx->gpr[10] = ctx->gpr[8] + (u32)(s32)(464);

label_8015A800:
    ctx->pc = 0x8015A800u;
    // 8015A800: lwz     r8, 464(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(464);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8015A804:
    ctx->pc = 0x8015A804u;
    // 8015A804: subfic  r0, r3, 2
    {
        u64 res = (u64)(u32)(s32)(2) + (u64)(~ctx->gpr[3]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8015A808:
    ctx->pc = 0x8015A808u;
    // 8015A808: rlwinm r3, r8, 0, 0, 30
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0xFFFFFFFEu;
    }

label_8015A80C:
    ctx->pc = 0x8015A80Cu;
    // 8015A80C: or   r3, r3, r9
    {
        ctx->gpr[3] = ctx->gpr[3] | ctx->gpr[9];
    }

label_8015A810:
    ctx->pc = 0x8015A810u;
    // 8015A810: stw     r3, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8015A814:
    ctx->pc = 0x8015A814u;
    // 8015A814: cntlzw r0, r0
    {
        u32 v = ctx->gpr[0];
        u32 n = 0;
        while (n < 32 && ((v & (0x80000000u >> n)) == 0)) n++;
        ctx->gpr[0] = n;
    }

label_8015A818:
    ctx->pc = 0x8015A818u;
    // 8015A818: rlwinm r3, r7, 6, 0, 20
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[7], 6u) & 0xFFFFF800u;
    }

label_8015A81C:
    ctx->pc = 0x8015A81Cu;
    // 8015A81C: lwz     r9, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8015A820:
    ctx->pc = 0x8015A820u;
    // 8015A820: rlwinm r8, r0, 28, 4, 30
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[0], 28u) & 0x0FFFFFFEu;
    }

label_8015A824:
    ctx->pc = 0x8015A824u;
    // 8015A824: lwzu     r0, 464(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(464);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[9] = ea;
    }

label_8015A828:
    ctx->pc = 0x8015A828u;
    // 8015A828: rlwinm r7, r6, 12, 0, 19
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[6], 12u) & 0xFFFFF000u;
    }

label_8015A82C:
    ctx->pc = 0x8015A82Cu;
    // 8015A82C: rlwinm r6, r4, 8, 0, 23
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[4], 8u) & 0xFFFFFF00u;
    }

label_8015A830:
    ctx->pc = 0x8015A830u;
    // 8015A830: rlwinm r0, r0, 0, 21, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFF7FFu;
    }

label_8015A834:
    ctx->pc = 0x8015A834u;
    // 8015A834: or   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[3];
    }

label_8015A838:
    ctx->pc = 0x8015A838u;
    // 8015A838: stw     r0, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8015A83C:
    ctx->pc = 0x8015A83Cu;
    // 8015A83C: rlwinm r4, r5, 5, 0, 26
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 5u) & 0xFFFFFFE0u;
    }

label_8015A840:
    ctx->pc = 0x8015A840u;
    // 8015A840: li      r3, 97
    ctx->gpr[3] = (u32)(s32)(97);

label_8015A844:
    ctx->pc = 0x8015A844u;
    // 8015A844: lwz     r9, -25336(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25336);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8015A848:
    ctx->pc = 0x8015A848u;
    // 8015A848: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_8015A84C:
    ctx->pc = 0x8015A84Cu;
    // 8015A84C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8015A850:
    ctx->pc = 0x8015A850u;
    // 8015A850: addi    r10, r9, 464
    ctx->gpr[10] = ctx->gpr[9] + (u32)(s32)(464);

label_8015A854:
    ctx->pc = 0x8015A854u;
    // 8015A854: lwz     r9, 464(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(464);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_8015A858:
    ctx->pc = 0x8015A858u;
    // 8015A858: rlwinm r9, r9, 0, 31, 29
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[9], 0u) & 0xFFFFFFFDu;
    }

label_8015A85C:
    ctx->pc = 0x8015A85Cu;
    // 8015A85C: or   r8, r9, r8
    {
        ctx->gpr[8] = ctx->gpr[9] | ctx->gpr[8];
    }

    ctx->pc = 0x8015A860u;
    return;
return_dispatch_80156860:
    if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) return;
    switch (ctx->pc) {
    case 0x80156ED4u: goto label_80156ED4;
    case 0x80156FC4u: goto label_80156FC4;
    case 0x80156FF0u: goto label_80156FF0;
    case 0x80157014u: goto label_80157014;
    case 0x80157024u: goto label_80157024;
    case 0x80157038u: goto label_80157038;
    case 0x80157060u: goto label_80157060;
    case 0x80157080u: goto label_80157080;
    case 0x80157090u: goto label_80157090;
    case 0x80157094u: goto label_80157094;
    case 0x801570A4u: goto label_801570A4;
    case 0x801570B8u: goto label_801570B8;
    case 0x80157264u: goto label_80157264;
    case 0x8015726Cu: goto label_8015726C;
    case 0x8015727Cu: goto label_8015727C;
    case 0x80157284u: goto label_80157284;
    case 0x8015728Cu: goto label_8015728C;
    case 0x801572D8u: goto label_801572D8;
    case 0x801572E0u: goto label_801572E0;
    case 0x80157340u: goto label_80157340;
    case 0x80157348u: goto label_80157348;
    case 0x80157354u: goto label_80157354;
    case 0x8015735Cu: goto label_8015735C;
    case 0x80157364u: goto label_80157364;
    case 0x8015736Cu: goto label_8015736C;
    case 0x8015739Cu: goto label_8015739C;
    case 0x801573ACu: goto label_801573AC;
    case 0x801573B4u: goto label_801573B4;
    case 0x801573BCu: goto label_801573BC;
    case 0x801573C4u: goto label_801573C4;
    case 0x80157420u: goto label_80157420;
    case 0x80157434u: goto label_80157434;
    case 0x80157448u: goto label_80157448;
    case 0x8015745Cu: goto label_8015745C;
    case 0x80157470u: goto label_80157470;
    case 0x80157484u: goto label_80157484;
    case 0x801574E0u: goto label_801574E0;
    case 0x801574F4u: goto label_801574F4;
    case 0x80157508u: goto label_80157508;
    case 0x8015751Cu: goto label_8015751C;
    case 0x80157530u: goto label_80157530;
    case 0x80157544u: goto label_80157544;
    case 0x80157564u: goto label_80157564;
    case 0x801579A4u: goto label_801579A4;
    case 0x80157F20u: goto label_80157F20;
    case 0x801587F8u: goto label_801587F8;
    case 0x80158A50u: goto label_80158A50;
    case 0x80158D38u: goto label_80158D38;
    case 0x80158DE8u: goto label_80158DE8;
    case 0x80158DF8u: goto label_80158DF8;
    case 0x80158E84u: goto label_80158E84;
    case 0x80158E8Cu: goto label_80158E8C;
    case 0x80158EB0u: goto label_80158EB0;
    case 0x8015906Cu: goto label_8015906C;
    case 0x80159094u: goto label_80159094;
    case 0x80159268u: goto label_80159268;
    case 0x801592F0u: goto label_801592F0;
    case 0x80159828u: goto label_80159828;
    case 0x80159994u: goto label_80159994;
    case 0x801599ACu: goto label_801599AC;
    case 0x801599C8u: goto label_801599C8;
    case 0x801599E0u: goto label_801599E0;
    case 0x801599FCu: goto label_801599FC;
    case 0x80159A14u: goto label_80159A14;
    case 0x80159A30u: goto label_80159A30;
    case 0x80159A48u: goto label_80159A48;
    case 0x80159A64u: goto label_80159A64;
    case 0x80159A7Cu: goto label_80159A7C;
    case 0x80159A98u: goto label_80159A98;
    case 0x80159AB4u: goto label_80159AB4;
    case 0x8015A444u: goto label_8015A444;
    case 0x8015A680u: goto label_8015A680;
    default: return;
    }
}

