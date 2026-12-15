// DolRecomp output
#include "../generated.h"

static void loop_80134514(CPUState* ctx) {
label_80134514:
    ctx->downcount -= 5;
    ctx->pc = 0x80134514u;
    // 80134514: lwz     r3, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    ctx->pc = 0x80134518u;
    // 80134518: lwzu     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

    ctx->pc = 0x8013451Cu;
    // 8013451C: stw     r3, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

    ctx->pc = 0x80134520u;
    // 80134520: stwu     r0, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
        ctx->gpr[5] = ea;
    }

    // 80134524: bc    16, 0, 0x80134514
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80134514u;
                return;
            }
            goto label_80134514;
        }
    }

    ctx->pc = 0x80134528u;
}

static void loop_80135348(CPUState* ctx) {
label_80135348:
    ctx->downcount -= 8;
    ctx->pc = 0x80135348u;
    // 80135348: lwz     r3, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

    // 8013534C: addi    r0, r5, 40
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(40);

    ctx->pc = 0x80135350u;
    // 80135350: stw     r7, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

    // 80135354: addi    r5, r5, 56
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(56);

    ctx->pc = 0x80135358u;
    // 80135358: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 8013535C: addi    r7, r7, 1
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(1);

    ctx->pc = 0x80135360u;
    // 80135360: stw     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

    // 80135364: addi    r4, r4, 8
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(8);

    ctx->pc = 0x80135368u;
    // 80135368: lwz     r0, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

    // 8013536C: cmpw    r7, r0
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

    // 80135370: bc    12, 0, 0x80135348
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80135348u;
                return;
            }
            goto label_80135348;
        }
    }

    ctx->pc = 0x80135374u;
}

void func_80132860(CPUState* ctx) {
    switch (ctx->pc) {
    case 0x80132860u: goto label_80132860;
    case 0x80132864u: goto label_80132864;
    case 0x80132868u: goto label_80132868;
    case 0x8013286Cu: goto label_8013286C;
    case 0x80132870u: goto label_80132870;
    case 0x80132874u: goto label_80132874;
    case 0x80132878u: goto label_80132878;
    case 0x8013287Cu: goto label_8013287C;
    case 0x80132880u: goto label_80132880;
    case 0x80132884u: goto label_80132884;
    case 0x80132888u: goto label_80132888;
    case 0x8013288Cu: goto label_8013288C;
    case 0x80132890u: goto label_80132890;
    case 0x80132894u: goto label_80132894;
    case 0x80132898u: goto label_80132898;
    case 0x8013289Cu: goto label_8013289C;
    case 0x801328A0u: goto label_801328A0;
    case 0x801328A4u: goto label_801328A4;
    case 0x801328A8u: goto label_801328A8;
    case 0x801328ACu: goto label_801328AC;
    case 0x801328B0u: goto label_801328B0;
    case 0x801328B4u: goto label_801328B4;
    case 0x801328B8u: goto label_801328B8;
    case 0x801328BCu: goto label_801328BC;
    case 0x801328C0u: goto label_801328C0;
    case 0x801328C4u: goto label_801328C4;
    case 0x801328C8u: goto label_801328C8;
    case 0x801328CCu: goto label_801328CC;
    case 0x801328D0u: goto label_801328D0;
    case 0x801328D4u: goto label_801328D4;
    case 0x801328D8u: goto label_801328D8;
    case 0x801328DCu: goto label_801328DC;
    case 0x801328E0u: goto label_801328E0;
    case 0x801328E4u: goto label_801328E4;
    case 0x801328E8u: goto label_801328E8;
    case 0x801328ECu: goto label_801328EC;
    case 0x801328F0u: goto label_801328F0;
    case 0x801328F4u: goto label_801328F4;
    case 0x801328F8u: goto label_801328F8;
    case 0x801328FCu: goto label_801328FC;
    case 0x80132900u: goto label_80132900;
    case 0x80132904u: goto label_80132904;
    case 0x80132908u: goto label_80132908;
    case 0x8013290Cu: goto label_8013290C;
    case 0x80132910u: goto label_80132910;
    case 0x80132914u: goto label_80132914;
    case 0x80132918u: goto label_80132918;
    case 0x8013291Cu: goto label_8013291C;
    case 0x80132920u: goto label_80132920;
    case 0x80132924u: goto label_80132924;
    case 0x80132928u: goto label_80132928;
    case 0x8013292Cu: goto label_8013292C;
    case 0x80132930u: goto label_80132930;
    case 0x80132934u: goto label_80132934;
    case 0x80132938u: goto label_80132938;
    case 0x8013293Cu: goto label_8013293C;
    case 0x80132940u: goto label_80132940;
    case 0x80132944u: goto label_80132944;
    case 0x80132948u: goto label_80132948;
    case 0x8013294Cu: goto label_8013294C;
    case 0x80132950u: goto label_80132950;
    case 0x80132954u: goto label_80132954;
    case 0x80132958u: goto label_80132958;
    case 0x8013295Cu: goto label_8013295C;
    case 0x80132960u: goto label_80132960;
    case 0x80132964u: goto label_80132964;
    case 0x80132968u: goto label_80132968;
    case 0x8013296Cu: goto label_8013296C;
    case 0x80132970u: goto label_80132970;
    case 0x80132974u: goto label_80132974;
    case 0x80132978u: goto label_80132978;
    case 0x8013297Cu: goto label_8013297C;
    case 0x80132980u: goto label_80132980;
    case 0x80132984u: goto label_80132984;
    case 0x80132988u: goto label_80132988;
    case 0x8013298Cu: goto label_8013298C;
    case 0x80132990u: goto label_80132990;
    case 0x80132994u: goto label_80132994;
    case 0x80132998u: goto label_80132998;
    case 0x8013299Cu: goto label_8013299C;
    case 0x801329A0u: goto label_801329A0;
    case 0x801329A4u: goto label_801329A4;
    case 0x801329A8u: goto label_801329A8;
    case 0x801329ACu: goto label_801329AC;
    case 0x801329B0u: goto label_801329B0;
    case 0x801329B4u: goto label_801329B4;
    case 0x801329B8u: goto label_801329B8;
    case 0x801329BCu: goto label_801329BC;
    case 0x801329C0u: goto label_801329C0;
    case 0x801329C4u: goto label_801329C4;
    case 0x801329C8u: goto label_801329C8;
    case 0x801329CCu: goto label_801329CC;
    case 0x801329D0u: goto label_801329D0;
    case 0x801329D4u: goto label_801329D4;
    case 0x801329D8u: goto label_801329D8;
    case 0x801329DCu: goto label_801329DC;
    case 0x801329E0u: goto label_801329E0;
    case 0x801329E4u: goto label_801329E4;
    case 0x801329E8u: goto label_801329E8;
    case 0x801329ECu: goto label_801329EC;
    case 0x801329F0u: goto label_801329F0;
    case 0x801329F4u: goto label_801329F4;
    case 0x801329F8u: goto label_801329F8;
    case 0x801329FCu: goto label_801329FC;
    case 0x80132A00u: goto label_80132A00;
    case 0x80132A04u: goto label_80132A04;
    case 0x80132A08u: goto label_80132A08;
    case 0x80132A0Cu: goto label_80132A0C;
    case 0x80132A10u: goto label_80132A10;
    case 0x80132A14u: goto label_80132A14;
    case 0x80132A18u: goto label_80132A18;
    case 0x80132A1Cu: goto label_80132A1C;
    case 0x80132A20u: goto label_80132A20;
    case 0x80132A24u: goto label_80132A24;
    case 0x80132A28u: goto label_80132A28;
    case 0x80132A2Cu: goto label_80132A2C;
    case 0x80132A30u: goto label_80132A30;
    case 0x80132A34u: goto label_80132A34;
    case 0x80132A38u: goto label_80132A38;
    case 0x80132A3Cu: goto label_80132A3C;
    case 0x80132A40u: goto label_80132A40;
    case 0x80132A44u: goto label_80132A44;
    case 0x80132A48u: goto label_80132A48;
    case 0x80132A4Cu: goto label_80132A4C;
    case 0x80132A50u: goto label_80132A50;
    case 0x80132A54u: goto label_80132A54;
    case 0x80132A58u: goto label_80132A58;
    case 0x80132A5Cu: goto label_80132A5C;
    case 0x80132A60u: goto label_80132A60;
    case 0x80132A64u: goto label_80132A64;
    case 0x80132A68u: goto label_80132A68;
    case 0x80132A6Cu: goto label_80132A6C;
    case 0x80132A70u: goto label_80132A70;
    case 0x80132A74u: goto label_80132A74;
    case 0x80132A78u: goto label_80132A78;
    case 0x80132A7Cu: goto label_80132A7C;
    case 0x80132A80u: goto label_80132A80;
    case 0x80132A84u: goto label_80132A84;
    case 0x80132A88u: goto label_80132A88;
    case 0x80132A8Cu: goto label_80132A8C;
    case 0x80132A90u: goto label_80132A90;
    case 0x80132A94u: goto label_80132A94;
    case 0x80132A98u: goto label_80132A98;
    case 0x80132A9Cu: goto label_80132A9C;
    case 0x80132AA0u: goto label_80132AA0;
    case 0x80132AA4u: goto label_80132AA4;
    case 0x80132AA8u: goto label_80132AA8;
    case 0x80132AACu: goto label_80132AAC;
    case 0x80132AB0u: goto label_80132AB0;
    case 0x80132AB4u: goto label_80132AB4;
    case 0x80132AB8u: goto label_80132AB8;
    case 0x80132ABCu: goto label_80132ABC;
    case 0x80132AC0u: goto label_80132AC0;
    case 0x80132AC4u: goto label_80132AC4;
    case 0x80132AC8u: goto label_80132AC8;
    case 0x80132ACCu: goto label_80132ACC;
    case 0x80132AD0u: goto label_80132AD0;
    case 0x80132AD4u: goto label_80132AD4;
    case 0x80132AD8u: goto label_80132AD8;
    case 0x80132ADCu: goto label_80132ADC;
    case 0x80132AE0u: goto label_80132AE0;
    case 0x80132AE4u: goto label_80132AE4;
    case 0x80132AE8u: goto label_80132AE8;
    case 0x80132AECu: goto label_80132AEC;
    case 0x80132AF0u: goto label_80132AF0;
    case 0x80132AF4u: goto label_80132AF4;
    case 0x80132AF8u: goto label_80132AF8;
    case 0x80132AFCu: goto label_80132AFC;
    case 0x80132B00u: goto label_80132B00;
    case 0x80132B04u: goto label_80132B04;
    case 0x80132B08u: goto label_80132B08;
    case 0x80132B0Cu: goto label_80132B0C;
    case 0x80132B10u: goto label_80132B10;
    case 0x80132B14u: goto label_80132B14;
    case 0x80132B18u: goto label_80132B18;
    case 0x80132B1Cu: goto label_80132B1C;
    case 0x80132B20u: goto label_80132B20;
    case 0x80132B24u: goto label_80132B24;
    case 0x80132B28u: goto label_80132B28;
    case 0x80132B2Cu: goto label_80132B2C;
    case 0x80132B30u: goto label_80132B30;
    case 0x80132B34u: goto label_80132B34;
    case 0x80132B38u: goto label_80132B38;
    case 0x80132B3Cu: goto label_80132B3C;
    case 0x80132B40u: goto label_80132B40;
    case 0x80132B44u: goto label_80132B44;
    case 0x80132B48u: goto label_80132B48;
    case 0x80132B4Cu: goto label_80132B4C;
    case 0x80132B50u: goto label_80132B50;
    case 0x80132B54u: goto label_80132B54;
    case 0x80132B58u: goto label_80132B58;
    case 0x80132B5Cu: goto label_80132B5C;
    case 0x80132B60u: goto label_80132B60;
    case 0x80132B64u: goto label_80132B64;
    case 0x80132B68u: goto label_80132B68;
    case 0x80132B6Cu: goto label_80132B6C;
    case 0x80132B70u: goto label_80132B70;
    case 0x80132B74u: goto label_80132B74;
    case 0x80132B78u: goto label_80132B78;
    case 0x80132B7Cu: goto label_80132B7C;
    case 0x80132B80u: goto label_80132B80;
    case 0x80132B84u: goto label_80132B84;
    case 0x80132B88u: goto label_80132B88;
    case 0x80132B8Cu: goto label_80132B8C;
    case 0x80132B90u: goto label_80132B90;
    case 0x80132B94u: goto label_80132B94;
    case 0x80132B98u: goto label_80132B98;
    case 0x80132B9Cu: goto label_80132B9C;
    case 0x80132BA0u: goto label_80132BA0;
    case 0x80132BA4u: goto label_80132BA4;
    case 0x80132BA8u: goto label_80132BA8;
    case 0x80132BACu: goto label_80132BAC;
    case 0x80132BB0u: goto label_80132BB0;
    case 0x80132BB4u: goto label_80132BB4;
    case 0x80132BB8u: goto label_80132BB8;
    case 0x80132BBCu: goto label_80132BBC;
    case 0x80132BC0u: goto label_80132BC0;
    case 0x80132BC4u: goto label_80132BC4;
    case 0x80132BC8u: goto label_80132BC8;
    case 0x80132BCCu: goto label_80132BCC;
    case 0x80132BD0u: goto label_80132BD0;
    case 0x80132BD4u: goto label_80132BD4;
    case 0x80132BD8u: goto label_80132BD8;
    case 0x80132BDCu: goto label_80132BDC;
    case 0x80132BE0u: goto label_80132BE0;
    case 0x80132BE4u: goto label_80132BE4;
    case 0x80132BE8u: goto label_80132BE8;
    case 0x80132BECu: goto label_80132BEC;
    case 0x80132BF0u: goto label_80132BF0;
    case 0x80132BF4u: goto label_80132BF4;
    case 0x80132BF8u: goto label_80132BF8;
    case 0x80132BFCu: goto label_80132BFC;
    case 0x80132C00u: goto label_80132C00;
    case 0x80132C04u: goto label_80132C04;
    case 0x80132C08u: goto label_80132C08;
    case 0x80132C0Cu: goto label_80132C0C;
    case 0x80132C10u: goto label_80132C10;
    case 0x80132C14u: goto label_80132C14;
    case 0x80132C18u: goto label_80132C18;
    case 0x80132C1Cu: goto label_80132C1C;
    case 0x80132C20u: goto label_80132C20;
    case 0x80132C24u: goto label_80132C24;
    case 0x80132C28u: goto label_80132C28;
    case 0x80132C2Cu: goto label_80132C2C;
    case 0x80132C30u: goto label_80132C30;
    case 0x80132C34u: goto label_80132C34;
    case 0x80132C38u: goto label_80132C38;
    case 0x80132C3Cu: goto label_80132C3C;
    case 0x80132C40u: goto label_80132C40;
    case 0x80132C44u: goto label_80132C44;
    case 0x80132C48u: goto label_80132C48;
    case 0x80132C4Cu: goto label_80132C4C;
    case 0x80132C50u: goto label_80132C50;
    case 0x80132C54u: goto label_80132C54;
    case 0x80132C58u: goto label_80132C58;
    case 0x80132C5Cu: goto label_80132C5C;
    case 0x80132C60u: goto label_80132C60;
    case 0x80132C64u: goto label_80132C64;
    case 0x80132C68u: goto label_80132C68;
    case 0x80132C6Cu: goto label_80132C6C;
    case 0x80132C70u: goto label_80132C70;
    case 0x80132C74u: goto label_80132C74;
    case 0x80132C78u: goto label_80132C78;
    case 0x80132C7Cu: goto label_80132C7C;
    case 0x80132C80u: goto label_80132C80;
    case 0x80132C84u: goto label_80132C84;
    case 0x80132C88u: goto label_80132C88;
    case 0x80132C8Cu: goto label_80132C8C;
    case 0x80132C90u: goto label_80132C90;
    case 0x80132C94u: goto label_80132C94;
    case 0x80132C98u: goto label_80132C98;
    case 0x80132C9Cu: goto label_80132C9C;
    case 0x80132CA0u: goto label_80132CA0;
    case 0x80132CA4u: goto label_80132CA4;
    case 0x80132CA8u: goto label_80132CA8;
    case 0x80132CACu: goto label_80132CAC;
    case 0x80132CB0u: goto label_80132CB0;
    case 0x80132CB4u: goto label_80132CB4;
    case 0x80132CB8u: goto label_80132CB8;
    case 0x80132CBCu: goto label_80132CBC;
    case 0x80132CC0u: goto label_80132CC0;
    case 0x80132CC4u: goto label_80132CC4;
    case 0x80132CC8u: goto label_80132CC8;
    case 0x80132CCCu: goto label_80132CCC;
    case 0x80132CD0u: goto label_80132CD0;
    case 0x80132CD4u: goto label_80132CD4;
    case 0x80132CD8u: goto label_80132CD8;
    case 0x80132CDCu: goto label_80132CDC;
    case 0x80132CE0u: goto label_80132CE0;
    case 0x80132CE4u: goto label_80132CE4;
    case 0x80132CE8u: goto label_80132CE8;
    case 0x80132CECu: goto label_80132CEC;
    case 0x80132CF0u: goto label_80132CF0;
    case 0x80132CF4u: goto label_80132CF4;
    case 0x80132CF8u: goto label_80132CF8;
    case 0x80132CFCu: goto label_80132CFC;
    case 0x80132D00u: goto label_80132D00;
    case 0x80132D04u: goto label_80132D04;
    case 0x80132D08u: goto label_80132D08;
    case 0x80132D0Cu: goto label_80132D0C;
    case 0x80132D10u: goto label_80132D10;
    case 0x80132D14u: goto label_80132D14;
    case 0x80132D18u: goto label_80132D18;
    case 0x80132D1Cu: goto label_80132D1C;
    case 0x80132D20u: goto label_80132D20;
    case 0x80132D24u: goto label_80132D24;
    case 0x80132D28u: goto label_80132D28;
    case 0x80132D2Cu: goto label_80132D2C;
    case 0x80132D30u: goto label_80132D30;
    case 0x80132D34u: goto label_80132D34;
    case 0x80132D38u: goto label_80132D38;
    case 0x80132D3Cu: goto label_80132D3C;
    case 0x80132D40u: goto label_80132D40;
    case 0x80132D44u: goto label_80132D44;
    case 0x80132D48u: goto label_80132D48;
    case 0x80132D4Cu: goto label_80132D4C;
    case 0x80132D50u: goto label_80132D50;
    case 0x80132D54u: goto label_80132D54;
    case 0x80132D58u: goto label_80132D58;
    case 0x80132D5Cu: goto label_80132D5C;
    case 0x80132D60u: goto label_80132D60;
    case 0x80132D64u: goto label_80132D64;
    case 0x80132D68u: goto label_80132D68;
    case 0x80132D6Cu: goto label_80132D6C;
    case 0x80132D70u: goto label_80132D70;
    case 0x80132D74u: goto label_80132D74;
    case 0x80132D78u: goto label_80132D78;
    case 0x80132D7Cu: goto label_80132D7C;
    case 0x80132D80u: goto label_80132D80;
    case 0x80132D84u: goto label_80132D84;
    case 0x80132D88u: goto label_80132D88;
    case 0x80132D8Cu: goto label_80132D8C;
    case 0x80132D90u: goto label_80132D90;
    case 0x80132D94u: goto label_80132D94;
    case 0x80132D98u: goto label_80132D98;
    case 0x80132D9Cu: goto label_80132D9C;
    case 0x80132DA0u: goto label_80132DA0;
    case 0x80132DA4u: goto label_80132DA4;
    case 0x80132DA8u: goto label_80132DA8;
    case 0x80132DACu: goto label_80132DAC;
    case 0x80132DB0u: goto label_80132DB0;
    case 0x80132DB4u: goto label_80132DB4;
    case 0x80132DB8u: goto label_80132DB8;
    case 0x80132DBCu: goto label_80132DBC;
    case 0x80132DC0u: goto label_80132DC0;
    case 0x80132DC4u: goto label_80132DC4;
    case 0x80132DC8u: goto label_80132DC8;
    case 0x80132DCCu: goto label_80132DCC;
    case 0x80132DD0u: goto label_80132DD0;
    case 0x80132DD4u: goto label_80132DD4;
    case 0x80132DD8u: goto label_80132DD8;
    case 0x80132DDCu: goto label_80132DDC;
    case 0x80132DE0u: goto label_80132DE0;
    case 0x80132DE4u: goto label_80132DE4;
    case 0x80132DE8u: goto label_80132DE8;
    case 0x80132DECu: goto label_80132DEC;
    case 0x80132DF0u: goto label_80132DF0;
    case 0x80132DF4u: goto label_80132DF4;
    case 0x80132DF8u: goto label_80132DF8;
    case 0x80132DFCu: goto label_80132DFC;
    case 0x80132E00u: goto label_80132E00;
    case 0x80132E04u: goto label_80132E04;
    case 0x80132E08u: goto label_80132E08;
    case 0x80132E0Cu: goto label_80132E0C;
    case 0x80132E10u: goto label_80132E10;
    case 0x80132E14u: goto label_80132E14;
    case 0x80132E18u: goto label_80132E18;
    case 0x80132E1Cu: goto label_80132E1C;
    case 0x80132E20u: goto label_80132E20;
    case 0x80132E24u: goto label_80132E24;
    case 0x80132E28u: goto label_80132E28;
    case 0x80132E2Cu: goto label_80132E2C;
    case 0x80132E30u: goto label_80132E30;
    case 0x80132E34u: goto label_80132E34;
    case 0x80132E38u: goto label_80132E38;
    case 0x80132E3Cu: goto label_80132E3C;
    case 0x80132E40u: goto label_80132E40;
    case 0x80132E44u: goto label_80132E44;
    case 0x80132E48u: goto label_80132E48;
    case 0x80132E4Cu: goto label_80132E4C;
    case 0x80132E50u: goto label_80132E50;
    case 0x80132E54u: goto label_80132E54;
    case 0x80132E58u: goto label_80132E58;
    case 0x80132E5Cu: goto label_80132E5C;
    case 0x80132E60u: goto label_80132E60;
    case 0x80132E64u: goto label_80132E64;
    case 0x80132E68u: goto label_80132E68;
    case 0x80132E6Cu: goto label_80132E6C;
    case 0x80132E70u: goto label_80132E70;
    case 0x80132E74u: goto label_80132E74;
    case 0x80132E78u: goto label_80132E78;
    case 0x80132E7Cu: goto label_80132E7C;
    case 0x80132E80u: goto label_80132E80;
    case 0x80132E84u: goto label_80132E84;
    case 0x80132E88u: goto label_80132E88;
    case 0x80132E8Cu: goto label_80132E8C;
    case 0x80132E90u: goto label_80132E90;
    case 0x80132E94u: goto label_80132E94;
    case 0x80132E98u: goto label_80132E98;
    case 0x80132E9Cu: goto label_80132E9C;
    case 0x80132EA0u: goto label_80132EA0;
    case 0x80132EA4u: goto label_80132EA4;
    case 0x80132EA8u: goto label_80132EA8;
    case 0x80132EACu: goto label_80132EAC;
    case 0x80132EB0u: goto label_80132EB0;
    case 0x80132EB4u: goto label_80132EB4;
    case 0x80132EB8u: goto label_80132EB8;
    case 0x80132EBCu: goto label_80132EBC;
    case 0x80132EC0u: goto label_80132EC0;
    case 0x80132EC4u: goto label_80132EC4;
    case 0x80132EC8u: goto label_80132EC8;
    case 0x80132ECCu: goto label_80132ECC;
    case 0x80132ED0u: goto label_80132ED0;
    case 0x80132ED4u: goto label_80132ED4;
    case 0x80132ED8u: goto label_80132ED8;
    case 0x80132EDCu: goto label_80132EDC;
    case 0x80132EE0u: goto label_80132EE0;
    case 0x80132EE4u: goto label_80132EE4;
    case 0x80132EE8u: goto label_80132EE8;
    case 0x80132EECu: goto label_80132EEC;
    case 0x80132EF0u: goto label_80132EF0;
    case 0x80132EF4u: goto label_80132EF4;
    case 0x80132EF8u: goto label_80132EF8;
    case 0x80132EFCu: goto label_80132EFC;
    case 0x80132F00u: goto label_80132F00;
    case 0x80132F04u: goto label_80132F04;
    case 0x80132F08u: goto label_80132F08;
    case 0x80132F0Cu: goto label_80132F0C;
    case 0x80132F10u: goto label_80132F10;
    case 0x80132F14u: goto label_80132F14;
    case 0x80132F18u: goto label_80132F18;
    case 0x80132F1Cu: goto label_80132F1C;
    case 0x80132F20u: goto label_80132F20;
    case 0x80132F24u: goto label_80132F24;
    case 0x80132F28u: goto label_80132F28;
    case 0x80132F2Cu: goto label_80132F2C;
    case 0x80132F30u: goto label_80132F30;
    case 0x80132F34u: goto label_80132F34;
    case 0x80132F38u: goto label_80132F38;
    case 0x80132F3Cu: goto label_80132F3C;
    case 0x80132F40u: goto label_80132F40;
    case 0x80132F44u: goto label_80132F44;
    case 0x80132F48u: goto label_80132F48;
    case 0x80132F4Cu: goto label_80132F4C;
    case 0x80132F50u: goto label_80132F50;
    case 0x80132F54u: goto label_80132F54;
    case 0x80132F58u: goto label_80132F58;
    case 0x80132F5Cu: goto label_80132F5C;
    case 0x80132F60u: goto label_80132F60;
    case 0x80132F64u: goto label_80132F64;
    case 0x80132F68u: goto label_80132F68;
    case 0x80132F6Cu: goto label_80132F6C;
    case 0x80132F70u: goto label_80132F70;
    case 0x80132F74u: goto label_80132F74;
    case 0x80132F78u: goto label_80132F78;
    case 0x80132F7Cu: goto label_80132F7C;
    case 0x80132F80u: goto label_80132F80;
    case 0x80132F84u: goto label_80132F84;
    case 0x80132F88u: goto label_80132F88;
    case 0x80132F8Cu: goto label_80132F8C;
    case 0x80132F90u: goto label_80132F90;
    case 0x80132F94u: goto label_80132F94;
    case 0x80132F98u: goto label_80132F98;
    case 0x80132F9Cu: goto label_80132F9C;
    case 0x80132FA0u: goto label_80132FA0;
    case 0x80132FA4u: goto label_80132FA4;
    case 0x80132FA8u: goto label_80132FA8;
    case 0x80132FACu: goto label_80132FAC;
    case 0x80132FB0u: goto label_80132FB0;
    case 0x80132FB4u: goto label_80132FB4;
    case 0x80132FB8u: goto label_80132FB8;
    case 0x80132FBCu: goto label_80132FBC;
    case 0x80132FC0u: goto label_80132FC0;
    case 0x80132FC4u: goto label_80132FC4;
    case 0x80132FC8u: goto label_80132FC8;
    case 0x80132FCCu: goto label_80132FCC;
    case 0x80132FD0u: goto label_80132FD0;
    case 0x80132FD4u: goto label_80132FD4;
    case 0x80132FD8u: goto label_80132FD8;
    case 0x80132FDCu: goto label_80132FDC;
    case 0x80132FE0u: goto label_80132FE0;
    case 0x80132FE4u: goto label_80132FE4;
    case 0x80132FE8u: goto label_80132FE8;
    case 0x80132FECu: goto label_80132FEC;
    case 0x80132FF0u: goto label_80132FF0;
    case 0x80132FF4u: goto label_80132FF4;
    case 0x80132FF8u: goto label_80132FF8;
    case 0x80132FFCu: goto label_80132FFC;
    case 0x80133000u: goto label_80133000;
    case 0x80133004u: goto label_80133004;
    case 0x80133008u: goto label_80133008;
    case 0x8013300Cu: goto label_8013300C;
    case 0x80133010u: goto label_80133010;
    case 0x80133014u: goto label_80133014;
    case 0x80133018u: goto label_80133018;
    case 0x8013301Cu: goto label_8013301C;
    case 0x80133020u: goto label_80133020;
    case 0x80133024u: goto label_80133024;
    case 0x80133028u: goto label_80133028;
    case 0x8013302Cu: goto label_8013302C;
    case 0x80133030u: goto label_80133030;
    case 0x80133034u: goto label_80133034;
    case 0x80133038u: goto label_80133038;
    case 0x8013303Cu: goto label_8013303C;
    case 0x80133040u: goto label_80133040;
    case 0x80133044u: goto label_80133044;
    case 0x80133048u: goto label_80133048;
    case 0x8013304Cu: goto label_8013304C;
    case 0x80133050u: goto label_80133050;
    case 0x80133054u: goto label_80133054;
    case 0x80133058u: goto label_80133058;
    case 0x8013305Cu: goto label_8013305C;
    case 0x80133060u: goto label_80133060;
    case 0x80133064u: goto label_80133064;
    case 0x80133068u: goto label_80133068;
    case 0x8013306Cu: goto label_8013306C;
    case 0x80133070u: goto label_80133070;
    case 0x80133074u: goto label_80133074;
    case 0x80133078u: goto label_80133078;
    case 0x8013307Cu: goto label_8013307C;
    case 0x80133080u: goto label_80133080;
    case 0x80133084u: goto label_80133084;
    case 0x80133088u: goto label_80133088;
    case 0x8013308Cu: goto label_8013308C;
    case 0x80133090u: goto label_80133090;
    case 0x80133094u: goto label_80133094;
    case 0x80133098u: goto label_80133098;
    case 0x8013309Cu: goto label_8013309C;
    case 0x801330A0u: goto label_801330A0;
    case 0x801330A4u: goto label_801330A4;
    case 0x801330A8u: goto label_801330A8;
    case 0x801330ACu: goto label_801330AC;
    case 0x801330B0u: goto label_801330B0;
    case 0x801330B4u: goto label_801330B4;
    case 0x801330B8u: goto label_801330B8;
    case 0x801330BCu: goto label_801330BC;
    case 0x801330C0u: goto label_801330C0;
    case 0x801330C4u: goto label_801330C4;
    case 0x801330C8u: goto label_801330C8;
    case 0x801330CCu: goto label_801330CC;
    case 0x801330D0u: goto label_801330D0;
    case 0x801330D4u: goto label_801330D4;
    case 0x801330D8u: goto label_801330D8;
    case 0x801330DCu: goto label_801330DC;
    case 0x801330E0u: goto label_801330E0;
    case 0x801330E4u: goto label_801330E4;
    case 0x801330E8u: goto label_801330E8;
    case 0x801330ECu: goto label_801330EC;
    case 0x801330F0u: goto label_801330F0;
    case 0x801330F4u: goto label_801330F4;
    case 0x801330F8u: goto label_801330F8;
    case 0x801330FCu: goto label_801330FC;
    case 0x80133100u: goto label_80133100;
    case 0x80133104u: goto label_80133104;
    case 0x80133108u: goto label_80133108;
    case 0x8013310Cu: goto label_8013310C;
    case 0x80133110u: goto label_80133110;
    case 0x80133114u: goto label_80133114;
    case 0x80133118u: goto label_80133118;
    case 0x8013311Cu: goto label_8013311C;
    case 0x80133120u: goto label_80133120;
    case 0x80133124u: goto label_80133124;
    case 0x80133128u: goto label_80133128;
    case 0x8013312Cu: goto label_8013312C;
    case 0x80133130u: goto label_80133130;
    case 0x80133134u: goto label_80133134;
    case 0x80133138u: goto label_80133138;
    case 0x8013313Cu: goto label_8013313C;
    case 0x80133140u: goto label_80133140;
    case 0x80133144u: goto label_80133144;
    case 0x80133148u: goto label_80133148;
    case 0x8013314Cu: goto label_8013314C;
    case 0x80133150u: goto label_80133150;
    case 0x80133154u: goto label_80133154;
    case 0x80133158u: goto label_80133158;
    case 0x8013315Cu: goto label_8013315C;
    case 0x80133160u: goto label_80133160;
    case 0x80133164u: goto label_80133164;
    case 0x80133168u: goto label_80133168;
    case 0x8013316Cu: goto label_8013316C;
    case 0x80133170u: goto label_80133170;
    case 0x80133174u: goto label_80133174;
    case 0x80133178u: goto label_80133178;
    case 0x8013317Cu: goto label_8013317C;
    case 0x80133180u: goto label_80133180;
    case 0x80133184u: goto label_80133184;
    case 0x80133188u: goto label_80133188;
    case 0x8013318Cu: goto label_8013318C;
    case 0x80133190u: goto label_80133190;
    case 0x80133194u: goto label_80133194;
    case 0x80133198u: goto label_80133198;
    case 0x8013319Cu: goto label_8013319C;
    case 0x801331A0u: goto label_801331A0;
    case 0x801331A4u: goto label_801331A4;
    case 0x801331A8u: goto label_801331A8;
    case 0x801331ACu: goto label_801331AC;
    case 0x801331B0u: goto label_801331B0;
    case 0x801331B4u: goto label_801331B4;
    case 0x801331B8u: goto label_801331B8;
    case 0x801331BCu: goto label_801331BC;
    case 0x801331C0u: goto label_801331C0;
    case 0x801331C4u: goto label_801331C4;
    case 0x801331C8u: goto label_801331C8;
    case 0x801331CCu: goto label_801331CC;
    case 0x801331D0u: goto label_801331D0;
    case 0x801331D4u: goto label_801331D4;
    case 0x801331D8u: goto label_801331D8;
    case 0x801331DCu: goto label_801331DC;
    case 0x801331E0u: goto label_801331E0;
    case 0x801331E4u: goto label_801331E4;
    case 0x801331E8u: goto label_801331E8;
    case 0x801331ECu: goto label_801331EC;
    case 0x801331F0u: goto label_801331F0;
    case 0x801331F4u: goto label_801331F4;
    case 0x801331F8u: goto label_801331F8;
    case 0x801331FCu: goto label_801331FC;
    case 0x80133200u: goto label_80133200;
    case 0x80133204u: goto label_80133204;
    case 0x80133208u: goto label_80133208;
    case 0x8013320Cu: goto label_8013320C;
    case 0x80133210u: goto label_80133210;
    case 0x80133214u: goto label_80133214;
    case 0x80133218u: goto label_80133218;
    case 0x8013321Cu: goto label_8013321C;
    case 0x80133220u: goto label_80133220;
    case 0x80133224u: goto label_80133224;
    case 0x80133228u: goto label_80133228;
    case 0x8013322Cu: goto label_8013322C;
    case 0x80133230u: goto label_80133230;
    case 0x80133234u: goto label_80133234;
    case 0x80133238u: goto label_80133238;
    case 0x8013323Cu: goto label_8013323C;
    case 0x80133240u: goto label_80133240;
    case 0x80133244u: goto label_80133244;
    case 0x80133248u: goto label_80133248;
    case 0x8013324Cu: goto label_8013324C;
    case 0x80133250u: goto label_80133250;
    case 0x80133254u: goto label_80133254;
    case 0x80133258u: goto label_80133258;
    case 0x8013325Cu: goto label_8013325C;
    case 0x80133260u: goto label_80133260;
    case 0x80133264u: goto label_80133264;
    case 0x80133268u: goto label_80133268;
    case 0x8013326Cu: goto label_8013326C;
    case 0x80133270u: goto label_80133270;
    case 0x80133274u: goto label_80133274;
    case 0x80133278u: goto label_80133278;
    case 0x8013327Cu: goto label_8013327C;
    case 0x80133280u: goto label_80133280;
    case 0x80133284u: goto label_80133284;
    case 0x80133288u: goto label_80133288;
    case 0x8013328Cu: goto label_8013328C;
    case 0x80133290u: goto label_80133290;
    case 0x80133294u: goto label_80133294;
    case 0x80133298u: goto label_80133298;
    case 0x8013329Cu: goto label_8013329C;
    case 0x801332A0u: goto label_801332A0;
    case 0x801332A4u: goto label_801332A4;
    case 0x801332A8u: goto label_801332A8;
    case 0x801332ACu: goto label_801332AC;
    case 0x801332B0u: goto label_801332B0;
    case 0x801332B4u: goto label_801332B4;
    case 0x801332B8u: goto label_801332B8;
    case 0x801332BCu: goto label_801332BC;
    case 0x801332C0u: goto label_801332C0;
    case 0x801332C4u: goto label_801332C4;
    case 0x801332C8u: goto label_801332C8;
    case 0x801332CCu: goto label_801332CC;
    case 0x801332D0u: goto label_801332D0;
    case 0x801332D4u: goto label_801332D4;
    case 0x801332D8u: goto label_801332D8;
    case 0x801332DCu: goto label_801332DC;
    case 0x801332E0u: goto label_801332E0;
    case 0x801332E4u: goto label_801332E4;
    case 0x801332E8u: goto label_801332E8;
    case 0x801332ECu: goto label_801332EC;
    case 0x801332F0u: goto label_801332F0;
    case 0x801332F4u: goto label_801332F4;
    case 0x801332F8u: goto label_801332F8;
    case 0x801332FCu: goto label_801332FC;
    case 0x80133300u: goto label_80133300;
    case 0x80133304u: goto label_80133304;
    case 0x80133308u: goto label_80133308;
    case 0x8013330Cu: goto label_8013330C;
    case 0x80133310u: goto label_80133310;
    case 0x80133314u: goto label_80133314;
    case 0x80133318u: goto label_80133318;
    case 0x8013331Cu: goto label_8013331C;
    case 0x80133320u: goto label_80133320;
    case 0x80133324u: goto label_80133324;
    case 0x80133328u: goto label_80133328;
    case 0x8013332Cu: goto label_8013332C;
    case 0x80133330u: goto label_80133330;
    case 0x80133334u: goto label_80133334;
    case 0x80133338u: goto label_80133338;
    case 0x8013333Cu: goto label_8013333C;
    case 0x80133340u: goto label_80133340;
    case 0x80133344u: goto label_80133344;
    case 0x80133348u: goto label_80133348;
    case 0x8013334Cu: goto label_8013334C;
    case 0x80133350u: goto label_80133350;
    case 0x80133354u: goto label_80133354;
    case 0x80133358u: goto label_80133358;
    case 0x8013335Cu: goto label_8013335C;
    case 0x80133360u: goto label_80133360;
    case 0x80133364u: goto label_80133364;
    case 0x80133368u: goto label_80133368;
    case 0x8013336Cu: goto label_8013336C;
    case 0x80133370u: goto label_80133370;
    case 0x80133374u: goto label_80133374;
    case 0x80133378u: goto label_80133378;
    case 0x8013337Cu: goto label_8013337C;
    case 0x80133380u: goto label_80133380;
    case 0x80133384u: goto label_80133384;
    case 0x80133388u: goto label_80133388;
    case 0x8013338Cu: goto label_8013338C;
    case 0x80133390u: goto label_80133390;
    case 0x80133394u: goto label_80133394;
    case 0x80133398u: goto label_80133398;
    case 0x8013339Cu: goto label_8013339C;
    case 0x801333A0u: goto label_801333A0;
    case 0x801333A4u: goto label_801333A4;
    case 0x801333A8u: goto label_801333A8;
    case 0x801333ACu: goto label_801333AC;
    case 0x801333B0u: goto label_801333B0;
    case 0x801333B4u: goto label_801333B4;
    case 0x801333B8u: goto label_801333B8;
    case 0x801333BCu: goto label_801333BC;
    case 0x801333C0u: goto label_801333C0;
    case 0x801333C4u: goto label_801333C4;
    case 0x801333C8u: goto label_801333C8;
    case 0x801333CCu: goto label_801333CC;
    case 0x801333D0u: goto label_801333D0;
    case 0x801333D4u: goto label_801333D4;
    case 0x801333D8u: goto label_801333D8;
    case 0x801333DCu: goto label_801333DC;
    case 0x801333E0u: goto label_801333E0;
    case 0x801333E4u: goto label_801333E4;
    case 0x801333E8u: goto label_801333E8;
    case 0x801333ECu: goto label_801333EC;
    case 0x801333F0u: goto label_801333F0;
    case 0x801333F4u: goto label_801333F4;
    case 0x801333F8u: goto label_801333F8;
    case 0x801333FCu: goto label_801333FC;
    case 0x80133400u: goto label_80133400;
    case 0x80133404u: goto label_80133404;
    case 0x80133408u: goto label_80133408;
    case 0x8013340Cu: goto label_8013340C;
    case 0x80133410u: goto label_80133410;
    case 0x80133414u: goto label_80133414;
    case 0x80133418u: goto label_80133418;
    case 0x8013341Cu: goto label_8013341C;
    case 0x80133420u: goto label_80133420;
    case 0x80133424u: goto label_80133424;
    case 0x80133428u: goto label_80133428;
    case 0x8013342Cu: goto label_8013342C;
    case 0x80133430u: goto label_80133430;
    case 0x80133434u: goto label_80133434;
    case 0x80133438u: goto label_80133438;
    case 0x8013343Cu: goto label_8013343C;
    case 0x80133440u: goto label_80133440;
    case 0x80133444u: goto label_80133444;
    case 0x80133448u: goto label_80133448;
    case 0x8013344Cu: goto label_8013344C;
    case 0x80133450u: goto label_80133450;
    case 0x80133454u: goto label_80133454;
    case 0x80133458u: goto label_80133458;
    case 0x8013345Cu: goto label_8013345C;
    case 0x80133460u: goto label_80133460;
    case 0x80133464u: goto label_80133464;
    case 0x80133468u: goto label_80133468;
    case 0x8013346Cu: goto label_8013346C;
    case 0x80133470u: goto label_80133470;
    case 0x80133474u: goto label_80133474;
    case 0x80133478u: goto label_80133478;
    case 0x8013347Cu: goto label_8013347C;
    case 0x80133480u: goto label_80133480;
    case 0x80133484u: goto label_80133484;
    case 0x80133488u: goto label_80133488;
    case 0x8013348Cu: goto label_8013348C;
    case 0x80133490u: goto label_80133490;
    case 0x80133494u: goto label_80133494;
    case 0x80133498u: goto label_80133498;
    case 0x8013349Cu: goto label_8013349C;
    case 0x801334A0u: goto label_801334A0;
    case 0x801334A4u: goto label_801334A4;
    case 0x801334A8u: goto label_801334A8;
    case 0x801334ACu: goto label_801334AC;
    case 0x801334B0u: goto label_801334B0;
    case 0x801334B4u: goto label_801334B4;
    case 0x801334B8u: goto label_801334B8;
    case 0x801334BCu: goto label_801334BC;
    case 0x801334C0u: goto label_801334C0;
    case 0x801334C4u: goto label_801334C4;
    case 0x801334C8u: goto label_801334C8;
    case 0x801334CCu: goto label_801334CC;
    case 0x801334D0u: goto label_801334D0;
    case 0x801334D4u: goto label_801334D4;
    case 0x801334D8u: goto label_801334D8;
    case 0x801334DCu: goto label_801334DC;
    case 0x801334E0u: goto label_801334E0;
    case 0x801334E4u: goto label_801334E4;
    case 0x801334E8u: goto label_801334E8;
    case 0x801334ECu: goto label_801334EC;
    case 0x801334F0u: goto label_801334F0;
    case 0x801334F4u: goto label_801334F4;
    case 0x801334F8u: goto label_801334F8;
    case 0x801334FCu: goto label_801334FC;
    case 0x80133500u: goto label_80133500;
    case 0x80133504u: goto label_80133504;
    case 0x80133508u: goto label_80133508;
    case 0x8013350Cu: goto label_8013350C;
    case 0x80133510u: goto label_80133510;
    case 0x80133514u: goto label_80133514;
    case 0x80133518u: goto label_80133518;
    case 0x8013351Cu: goto label_8013351C;
    case 0x80133520u: goto label_80133520;
    case 0x80133524u: goto label_80133524;
    case 0x80133528u: goto label_80133528;
    case 0x8013352Cu: goto label_8013352C;
    case 0x80133530u: goto label_80133530;
    case 0x80133534u: goto label_80133534;
    case 0x80133538u: goto label_80133538;
    case 0x8013353Cu: goto label_8013353C;
    case 0x80133540u: goto label_80133540;
    case 0x80133544u: goto label_80133544;
    case 0x80133548u: goto label_80133548;
    case 0x8013354Cu: goto label_8013354C;
    case 0x80133550u: goto label_80133550;
    case 0x80133554u: goto label_80133554;
    case 0x80133558u: goto label_80133558;
    case 0x8013355Cu: goto label_8013355C;
    case 0x80133560u: goto label_80133560;
    case 0x80133564u: goto label_80133564;
    case 0x80133568u: goto label_80133568;
    case 0x8013356Cu: goto label_8013356C;
    case 0x80133570u: goto label_80133570;
    case 0x80133574u: goto label_80133574;
    case 0x80133578u: goto label_80133578;
    case 0x8013357Cu: goto label_8013357C;
    case 0x80133580u: goto label_80133580;
    case 0x80133584u: goto label_80133584;
    case 0x80133588u: goto label_80133588;
    case 0x8013358Cu: goto label_8013358C;
    case 0x80133590u: goto label_80133590;
    case 0x80133594u: goto label_80133594;
    case 0x80133598u: goto label_80133598;
    case 0x8013359Cu: goto label_8013359C;
    case 0x801335A0u: goto label_801335A0;
    case 0x801335A4u: goto label_801335A4;
    case 0x801335A8u: goto label_801335A8;
    case 0x801335ACu: goto label_801335AC;
    case 0x801335B0u: goto label_801335B0;
    case 0x801335B4u: goto label_801335B4;
    case 0x801335B8u: goto label_801335B8;
    case 0x801335BCu: goto label_801335BC;
    case 0x801335C0u: goto label_801335C0;
    case 0x801335C4u: goto label_801335C4;
    case 0x801335C8u: goto label_801335C8;
    case 0x801335CCu: goto label_801335CC;
    case 0x801335D0u: goto label_801335D0;
    case 0x801335D4u: goto label_801335D4;
    case 0x801335D8u: goto label_801335D8;
    case 0x801335DCu: goto label_801335DC;
    case 0x801335E0u: goto label_801335E0;
    case 0x801335E4u: goto label_801335E4;
    case 0x801335E8u: goto label_801335E8;
    case 0x801335ECu: goto label_801335EC;
    case 0x801335F0u: goto label_801335F0;
    case 0x801335F4u: goto label_801335F4;
    case 0x801335F8u: goto label_801335F8;
    case 0x801335FCu: goto label_801335FC;
    case 0x80133600u: goto label_80133600;
    case 0x80133604u: goto label_80133604;
    case 0x80133608u: goto label_80133608;
    case 0x8013360Cu: goto label_8013360C;
    case 0x80133610u: goto label_80133610;
    case 0x80133614u: goto label_80133614;
    case 0x80133618u: goto label_80133618;
    case 0x8013361Cu: goto label_8013361C;
    case 0x80133620u: goto label_80133620;
    case 0x80133624u: goto label_80133624;
    case 0x80133628u: goto label_80133628;
    case 0x8013362Cu: goto label_8013362C;
    case 0x80133630u: goto label_80133630;
    case 0x80133634u: goto label_80133634;
    case 0x80133638u: goto label_80133638;
    case 0x8013363Cu: goto label_8013363C;
    case 0x80133640u: goto label_80133640;
    case 0x80133644u: goto label_80133644;
    case 0x80133648u: goto label_80133648;
    case 0x8013364Cu: goto label_8013364C;
    case 0x80133650u: goto label_80133650;
    case 0x80133654u: goto label_80133654;
    case 0x80133658u: goto label_80133658;
    case 0x8013365Cu: goto label_8013365C;
    case 0x80133660u: goto label_80133660;
    case 0x80133664u: goto label_80133664;
    case 0x80133668u: goto label_80133668;
    case 0x8013366Cu: goto label_8013366C;
    case 0x80133670u: goto label_80133670;
    case 0x80133674u: goto label_80133674;
    case 0x80133678u: goto label_80133678;
    case 0x8013367Cu: goto label_8013367C;
    case 0x80133680u: goto label_80133680;
    case 0x80133684u: goto label_80133684;
    case 0x80133688u: goto label_80133688;
    case 0x8013368Cu: goto label_8013368C;
    case 0x80133690u: goto label_80133690;
    case 0x80133694u: goto label_80133694;
    case 0x80133698u: goto label_80133698;
    case 0x8013369Cu: goto label_8013369C;
    case 0x801336A0u: goto label_801336A0;
    case 0x801336A4u: goto label_801336A4;
    case 0x801336A8u: goto label_801336A8;
    case 0x801336ACu: goto label_801336AC;
    case 0x801336B0u: goto label_801336B0;
    case 0x801336B4u: goto label_801336B4;
    case 0x801336B8u: goto label_801336B8;
    case 0x801336BCu: goto label_801336BC;
    case 0x801336C0u: goto label_801336C0;
    case 0x801336C4u: goto label_801336C4;
    case 0x801336C8u: goto label_801336C8;
    case 0x801336CCu: goto label_801336CC;
    case 0x801336D0u: goto label_801336D0;
    case 0x801336D4u: goto label_801336D4;
    case 0x801336D8u: goto label_801336D8;
    case 0x801336DCu: goto label_801336DC;
    case 0x801336E0u: goto label_801336E0;
    case 0x801336E4u: goto label_801336E4;
    case 0x801336E8u: goto label_801336E8;
    case 0x801336ECu: goto label_801336EC;
    case 0x801336F0u: goto label_801336F0;
    case 0x801336F4u: goto label_801336F4;
    case 0x801336F8u: goto label_801336F8;
    case 0x801336FCu: goto label_801336FC;
    case 0x80133700u: goto label_80133700;
    case 0x80133704u: goto label_80133704;
    case 0x80133708u: goto label_80133708;
    case 0x8013370Cu: goto label_8013370C;
    case 0x80133710u: goto label_80133710;
    case 0x80133714u: goto label_80133714;
    case 0x80133718u: goto label_80133718;
    case 0x8013371Cu: goto label_8013371C;
    case 0x80133720u: goto label_80133720;
    case 0x80133724u: goto label_80133724;
    case 0x80133728u: goto label_80133728;
    case 0x8013372Cu: goto label_8013372C;
    case 0x80133730u: goto label_80133730;
    case 0x80133734u: goto label_80133734;
    case 0x80133738u: goto label_80133738;
    case 0x8013373Cu: goto label_8013373C;
    case 0x80133740u: goto label_80133740;
    case 0x80133744u: goto label_80133744;
    case 0x80133748u: goto label_80133748;
    case 0x8013374Cu: goto label_8013374C;
    case 0x80133750u: goto label_80133750;
    case 0x80133754u: goto label_80133754;
    case 0x80133758u: goto label_80133758;
    case 0x8013375Cu: goto label_8013375C;
    case 0x80133760u: goto label_80133760;
    case 0x80133764u: goto label_80133764;
    case 0x80133768u: goto label_80133768;
    case 0x8013376Cu: goto label_8013376C;
    case 0x80133770u: goto label_80133770;
    case 0x80133774u: goto label_80133774;
    case 0x80133778u: goto label_80133778;
    case 0x8013377Cu: goto label_8013377C;
    case 0x80133780u: goto label_80133780;
    case 0x80133784u: goto label_80133784;
    case 0x80133788u: goto label_80133788;
    case 0x8013378Cu: goto label_8013378C;
    case 0x80133790u: goto label_80133790;
    case 0x80133794u: goto label_80133794;
    case 0x80133798u: goto label_80133798;
    case 0x8013379Cu: goto label_8013379C;
    case 0x801337A0u: goto label_801337A0;
    case 0x801337A4u: goto label_801337A4;
    case 0x801337A8u: goto label_801337A8;
    case 0x801337ACu: goto label_801337AC;
    case 0x801337B0u: goto label_801337B0;
    case 0x801337B4u: goto label_801337B4;
    case 0x801337B8u: goto label_801337B8;
    case 0x801337BCu: goto label_801337BC;
    case 0x801337C0u: goto label_801337C0;
    case 0x801337C4u: goto label_801337C4;
    case 0x801337C8u: goto label_801337C8;
    case 0x801337CCu: goto label_801337CC;
    case 0x801337D0u: goto label_801337D0;
    case 0x801337D4u: goto label_801337D4;
    case 0x801337D8u: goto label_801337D8;
    case 0x801337DCu: goto label_801337DC;
    case 0x801337E0u: goto label_801337E0;
    case 0x801337E4u: goto label_801337E4;
    case 0x801337E8u: goto label_801337E8;
    case 0x801337ECu: goto label_801337EC;
    case 0x801337F0u: goto label_801337F0;
    case 0x801337F4u: goto label_801337F4;
    case 0x801337F8u: goto label_801337F8;
    case 0x801337FCu: goto label_801337FC;
    case 0x80133800u: goto label_80133800;
    case 0x80133804u: goto label_80133804;
    case 0x80133808u: goto label_80133808;
    case 0x8013380Cu: goto label_8013380C;
    case 0x80133810u: goto label_80133810;
    case 0x80133814u: goto label_80133814;
    case 0x80133818u: goto label_80133818;
    case 0x8013381Cu: goto label_8013381C;
    case 0x80133820u: goto label_80133820;
    case 0x80133824u: goto label_80133824;
    case 0x80133828u: goto label_80133828;
    case 0x8013382Cu: goto label_8013382C;
    case 0x80133830u: goto label_80133830;
    case 0x80133834u: goto label_80133834;
    case 0x80133838u: goto label_80133838;
    case 0x8013383Cu: goto label_8013383C;
    case 0x80133840u: goto label_80133840;
    case 0x80133844u: goto label_80133844;
    case 0x80133848u: goto label_80133848;
    case 0x8013384Cu: goto label_8013384C;
    case 0x80133850u: goto label_80133850;
    case 0x80133854u: goto label_80133854;
    case 0x80133858u: goto label_80133858;
    case 0x8013385Cu: goto label_8013385C;
    case 0x80133860u: goto label_80133860;
    case 0x80133864u: goto label_80133864;
    case 0x80133868u: goto label_80133868;
    case 0x8013386Cu: goto label_8013386C;
    case 0x80133870u: goto label_80133870;
    case 0x80133874u: goto label_80133874;
    case 0x80133878u: goto label_80133878;
    case 0x8013387Cu: goto label_8013387C;
    case 0x80133880u: goto label_80133880;
    case 0x80133884u: goto label_80133884;
    case 0x80133888u: goto label_80133888;
    case 0x8013388Cu: goto label_8013388C;
    case 0x80133890u: goto label_80133890;
    case 0x80133894u: goto label_80133894;
    case 0x80133898u: goto label_80133898;
    case 0x8013389Cu: goto label_8013389C;
    case 0x801338A0u: goto label_801338A0;
    case 0x801338A4u: goto label_801338A4;
    case 0x801338A8u: goto label_801338A8;
    case 0x801338ACu: goto label_801338AC;
    case 0x801338B0u: goto label_801338B0;
    case 0x801338B4u: goto label_801338B4;
    case 0x801338B8u: goto label_801338B8;
    case 0x801338BCu: goto label_801338BC;
    case 0x801338C0u: goto label_801338C0;
    case 0x801338C4u: goto label_801338C4;
    case 0x801338C8u: goto label_801338C8;
    case 0x801338CCu: goto label_801338CC;
    case 0x801338D0u: goto label_801338D0;
    case 0x801338D4u: goto label_801338D4;
    case 0x801338D8u: goto label_801338D8;
    case 0x801338DCu: goto label_801338DC;
    case 0x801338E0u: goto label_801338E0;
    case 0x801338E4u: goto label_801338E4;
    case 0x801338E8u: goto label_801338E8;
    case 0x801338ECu: goto label_801338EC;
    case 0x801338F0u: goto label_801338F0;
    case 0x801338F4u: goto label_801338F4;
    case 0x801338F8u: goto label_801338F8;
    case 0x801338FCu: goto label_801338FC;
    case 0x80133900u: goto label_80133900;
    case 0x80133904u: goto label_80133904;
    case 0x80133908u: goto label_80133908;
    case 0x8013390Cu: goto label_8013390C;
    case 0x80133910u: goto label_80133910;
    case 0x80133914u: goto label_80133914;
    case 0x80133918u: goto label_80133918;
    case 0x8013391Cu: goto label_8013391C;
    case 0x80133920u: goto label_80133920;
    case 0x80133924u: goto label_80133924;
    case 0x80133928u: goto label_80133928;
    case 0x8013392Cu: goto label_8013392C;
    case 0x80133930u: goto label_80133930;
    case 0x80133934u: goto label_80133934;
    case 0x80133938u: goto label_80133938;
    case 0x8013393Cu: goto label_8013393C;
    case 0x80133940u: goto label_80133940;
    case 0x80133944u: goto label_80133944;
    case 0x80133948u: goto label_80133948;
    case 0x8013394Cu: goto label_8013394C;
    case 0x80133950u: goto label_80133950;
    case 0x80133954u: goto label_80133954;
    case 0x80133958u: goto label_80133958;
    case 0x8013395Cu: goto label_8013395C;
    case 0x80133960u: goto label_80133960;
    case 0x80133964u: goto label_80133964;
    case 0x80133968u: goto label_80133968;
    case 0x8013396Cu: goto label_8013396C;
    case 0x80133970u: goto label_80133970;
    case 0x80133974u: goto label_80133974;
    case 0x80133978u: goto label_80133978;
    case 0x8013397Cu: goto label_8013397C;
    case 0x80133980u: goto label_80133980;
    case 0x80133984u: goto label_80133984;
    case 0x80133988u: goto label_80133988;
    case 0x8013398Cu: goto label_8013398C;
    case 0x80133990u: goto label_80133990;
    case 0x80133994u: goto label_80133994;
    case 0x80133998u: goto label_80133998;
    case 0x8013399Cu: goto label_8013399C;
    case 0x801339A0u: goto label_801339A0;
    case 0x801339A4u: goto label_801339A4;
    case 0x801339A8u: goto label_801339A8;
    case 0x801339ACu: goto label_801339AC;
    case 0x801339B0u: goto label_801339B0;
    case 0x801339B4u: goto label_801339B4;
    case 0x801339B8u: goto label_801339B8;
    case 0x801339BCu: goto label_801339BC;
    case 0x801339C0u: goto label_801339C0;
    case 0x801339C4u: goto label_801339C4;
    case 0x801339C8u: goto label_801339C8;
    case 0x801339CCu: goto label_801339CC;
    case 0x801339D0u: goto label_801339D0;
    case 0x801339D4u: goto label_801339D4;
    case 0x801339D8u: goto label_801339D8;
    case 0x801339DCu: goto label_801339DC;
    case 0x801339E0u: goto label_801339E0;
    case 0x801339E4u: goto label_801339E4;
    case 0x801339E8u: goto label_801339E8;
    case 0x801339ECu: goto label_801339EC;
    case 0x801339F0u: goto label_801339F0;
    case 0x801339F4u: goto label_801339F4;
    case 0x801339F8u: goto label_801339F8;
    case 0x801339FCu: goto label_801339FC;
    case 0x80133A00u: goto label_80133A00;
    case 0x80133A04u: goto label_80133A04;
    case 0x80133A08u: goto label_80133A08;
    case 0x80133A0Cu: goto label_80133A0C;
    case 0x80133A10u: goto label_80133A10;
    case 0x80133A14u: goto label_80133A14;
    case 0x80133A18u: goto label_80133A18;
    case 0x80133A1Cu: goto label_80133A1C;
    case 0x80133A20u: goto label_80133A20;
    case 0x80133A24u: goto label_80133A24;
    case 0x80133A28u: goto label_80133A28;
    case 0x80133A2Cu: goto label_80133A2C;
    case 0x80133A30u: goto label_80133A30;
    case 0x80133A34u: goto label_80133A34;
    case 0x80133A38u: goto label_80133A38;
    case 0x80133A3Cu: goto label_80133A3C;
    case 0x80133A40u: goto label_80133A40;
    case 0x80133A44u: goto label_80133A44;
    case 0x80133A48u: goto label_80133A48;
    case 0x80133A4Cu: goto label_80133A4C;
    case 0x80133A50u: goto label_80133A50;
    case 0x80133A54u: goto label_80133A54;
    case 0x80133A58u: goto label_80133A58;
    case 0x80133A5Cu: goto label_80133A5C;
    case 0x80133A60u: goto label_80133A60;
    case 0x80133A64u: goto label_80133A64;
    case 0x80133A68u: goto label_80133A68;
    case 0x80133A6Cu: goto label_80133A6C;
    case 0x80133A70u: goto label_80133A70;
    case 0x80133A74u: goto label_80133A74;
    case 0x80133A78u: goto label_80133A78;
    case 0x80133A7Cu: goto label_80133A7C;
    case 0x80133A80u: goto label_80133A80;
    case 0x80133A84u: goto label_80133A84;
    case 0x80133A88u: goto label_80133A88;
    case 0x80133A8Cu: goto label_80133A8C;
    case 0x80133A90u: goto label_80133A90;
    case 0x80133A94u: goto label_80133A94;
    case 0x80133A98u: goto label_80133A98;
    case 0x80133A9Cu: goto label_80133A9C;
    case 0x80133AA0u: goto label_80133AA0;
    case 0x80133AA4u: goto label_80133AA4;
    case 0x80133AA8u: goto label_80133AA8;
    case 0x80133AACu: goto label_80133AAC;
    case 0x80133AB0u: goto label_80133AB0;
    case 0x80133AB4u: goto label_80133AB4;
    case 0x80133AB8u: goto label_80133AB8;
    case 0x80133ABCu: goto label_80133ABC;
    case 0x80133AC0u: goto label_80133AC0;
    case 0x80133AC4u: goto label_80133AC4;
    case 0x80133AC8u: goto label_80133AC8;
    case 0x80133ACCu: goto label_80133ACC;
    case 0x80133AD0u: goto label_80133AD0;
    case 0x80133AD4u: goto label_80133AD4;
    case 0x80133AD8u: goto label_80133AD8;
    case 0x80133ADCu: goto label_80133ADC;
    case 0x80133AE0u: goto label_80133AE0;
    case 0x80133AE4u: goto label_80133AE4;
    case 0x80133AE8u: goto label_80133AE8;
    case 0x80133AECu: goto label_80133AEC;
    case 0x80133AF0u: goto label_80133AF0;
    case 0x80133AF4u: goto label_80133AF4;
    case 0x80133AF8u: goto label_80133AF8;
    case 0x80133AFCu: goto label_80133AFC;
    case 0x80133B00u: goto label_80133B00;
    case 0x80133B04u: goto label_80133B04;
    case 0x80133B08u: goto label_80133B08;
    case 0x80133B0Cu: goto label_80133B0C;
    case 0x80133B10u: goto label_80133B10;
    case 0x80133B14u: goto label_80133B14;
    case 0x80133B18u: goto label_80133B18;
    case 0x80133B1Cu: goto label_80133B1C;
    case 0x80133B20u: goto label_80133B20;
    case 0x80133B24u: goto label_80133B24;
    case 0x80133B28u: goto label_80133B28;
    case 0x80133B2Cu: goto label_80133B2C;
    case 0x80133B30u: goto label_80133B30;
    case 0x80133B34u: goto label_80133B34;
    case 0x80133B38u: goto label_80133B38;
    case 0x80133B3Cu: goto label_80133B3C;
    case 0x80133B40u: goto label_80133B40;
    case 0x80133B44u: goto label_80133B44;
    case 0x80133B48u: goto label_80133B48;
    case 0x80133B4Cu: goto label_80133B4C;
    case 0x80133B50u: goto label_80133B50;
    case 0x80133B54u: goto label_80133B54;
    case 0x80133B58u: goto label_80133B58;
    case 0x80133B5Cu: goto label_80133B5C;
    case 0x80133B60u: goto label_80133B60;
    case 0x80133B64u: goto label_80133B64;
    case 0x80133B68u: goto label_80133B68;
    case 0x80133B6Cu: goto label_80133B6C;
    case 0x80133B70u: goto label_80133B70;
    case 0x80133B74u: goto label_80133B74;
    case 0x80133B78u: goto label_80133B78;
    case 0x80133B7Cu: goto label_80133B7C;
    case 0x80133B80u: goto label_80133B80;
    case 0x80133B84u: goto label_80133B84;
    case 0x80133B88u: goto label_80133B88;
    case 0x80133B8Cu: goto label_80133B8C;
    case 0x80133B90u: goto label_80133B90;
    case 0x80133B94u: goto label_80133B94;
    case 0x80133B98u: goto label_80133B98;
    case 0x80133B9Cu: goto label_80133B9C;
    case 0x80133BA0u: goto label_80133BA0;
    case 0x80133BA4u: goto label_80133BA4;
    case 0x80133BA8u: goto label_80133BA8;
    case 0x80133BACu: goto label_80133BAC;
    case 0x80133BB0u: goto label_80133BB0;
    case 0x80133BB4u: goto label_80133BB4;
    case 0x80133BB8u: goto label_80133BB8;
    case 0x80133BBCu: goto label_80133BBC;
    case 0x80133BC0u: goto label_80133BC0;
    case 0x80133BC4u: goto label_80133BC4;
    case 0x80133BC8u: goto label_80133BC8;
    case 0x80133BCCu: goto label_80133BCC;
    case 0x80133BD0u: goto label_80133BD0;
    case 0x80133BD4u: goto label_80133BD4;
    case 0x80133BD8u: goto label_80133BD8;
    case 0x80133BDCu: goto label_80133BDC;
    case 0x80133BE0u: goto label_80133BE0;
    case 0x80133BE4u: goto label_80133BE4;
    case 0x80133BE8u: goto label_80133BE8;
    case 0x80133BECu: goto label_80133BEC;
    case 0x80133BF0u: goto label_80133BF0;
    case 0x80133BF4u: goto label_80133BF4;
    case 0x80133BF8u: goto label_80133BF8;
    case 0x80133BFCu: goto label_80133BFC;
    case 0x80133C00u: goto label_80133C00;
    case 0x80133C04u: goto label_80133C04;
    case 0x80133C08u: goto label_80133C08;
    case 0x80133C0Cu: goto label_80133C0C;
    case 0x80133C10u: goto label_80133C10;
    case 0x80133C14u: goto label_80133C14;
    case 0x80133C18u: goto label_80133C18;
    case 0x80133C1Cu: goto label_80133C1C;
    case 0x80133C20u: goto label_80133C20;
    case 0x80133C24u: goto label_80133C24;
    case 0x80133C28u: goto label_80133C28;
    case 0x80133C2Cu: goto label_80133C2C;
    case 0x80133C30u: goto label_80133C30;
    case 0x80133C34u: goto label_80133C34;
    case 0x80133C38u: goto label_80133C38;
    case 0x80133C3Cu: goto label_80133C3C;
    case 0x80133C40u: goto label_80133C40;
    case 0x80133C44u: goto label_80133C44;
    case 0x80133C48u: goto label_80133C48;
    case 0x80133C4Cu: goto label_80133C4C;
    case 0x80133C50u: goto label_80133C50;
    case 0x80133C54u: goto label_80133C54;
    case 0x80133C58u: goto label_80133C58;
    case 0x80133C5Cu: goto label_80133C5C;
    case 0x80133C60u: goto label_80133C60;
    case 0x80133C64u: goto label_80133C64;
    case 0x80133C68u: goto label_80133C68;
    case 0x80133C6Cu: goto label_80133C6C;
    case 0x80133C70u: goto label_80133C70;
    case 0x80133C74u: goto label_80133C74;
    case 0x80133C78u: goto label_80133C78;
    case 0x80133C7Cu: goto label_80133C7C;
    case 0x80133C80u: goto label_80133C80;
    case 0x80133C84u: goto label_80133C84;
    case 0x80133C88u: goto label_80133C88;
    case 0x80133C8Cu: goto label_80133C8C;
    case 0x80133C90u: goto label_80133C90;
    case 0x80133C94u: goto label_80133C94;
    case 0x80133C98u: goto label_80133C98;
    case 0x80133C9Cu: goto label_80133C9C;
    case 0x80133CA0u: goto label_80133CA0;
    case 0x80133CA4u: goto label_80133CA4;
    case 0x80133CA8u: goto label_80133CA8;
    case 0x80133CACu: goto label_80133CAC;
    case 0x80133CB0u: goto label_80133CB0;
    case 0x80133CB4u: goto label_80133CB4;
    case 0x80133CB8u: goto label_80133CB8;
    case 0x80133CBCu: goto label_80133CBC;
    case 0x80133CC0u: goto label_80133CC0;
    case 0x80133CC4u: goto label_80133CC4;
    case 0x80133CC8u: goto label_80133CC8;
    case 0x80133CCCu: goto label_80133CCC;
    case 0x80133CD0u: goto label_80133CD0;
    case 0x80133CD4u: goto label_80133CD4;
    case 0x80133CD8u: goto label_80133CD8;
    case 0x80133CDCu: goto label_80133CDC;
    case 0x80133CE0u: goto label_80133CE0;
    case 0x80133CE4u: goto label_80133CE4;
    case 0x80133CE8u: goto label_80133CE8;
    case 0x80133CECu: goto label_80133CEC;
    case 0x80133CF0u: goto label_80133CF0;
    case 0x80133CF4u: goto label_80133CF4;
    case 0x80133CF8u: goto label_80133CF8;
    case 0x80133CFCu: goto label_80133CFC;
    case 0x80133D00u: goto label_80133D00;
    case 0x80133D04u: goto label_80133D04;
    case 0x80133D08u: goto label_80133D08;
    case 0x80133D0Cu: goto label_80133D0C;
    case 0x80133D10u: goto label_80133D10;
    case 0x80133D14u: goto label_80133D14;
    case 0x80133D18u: goto label_80133D18;
    case 0x80133D1Cu: goto label_80133D1C;
    case 0x80133D20u: goto label_80133D20;
    case 0x80133D24u: goto label_80133D24;
    case 0x80133D28u: goto label_80133D28;
    case 0x80133D2Cu: goto label_80133D2C;
    case 0x80133D30u: goto label_80133D30;
    case 0x80133D34u: goto label_80133D34;
    case 0x80133D38u: goto label_80133D38;
    case 0x80133D3Cu: goto label_80133D3C;
    case 0x80133D40u: goto label_80133D40;
    case 0x80133D44u: goto label_80133D44;
    case 0x80133D48u: goto label_80133D48;
    case 0x80133D4Cu: goto label_80133D4C;
    case 0x80133D50u: goto label_80133D50;
    case 0x80133D54u: goto label_80133D54;
    case 0x80133D58u: goto label_80133D58;
    case 0x80133D5Cu: goto label_80133D5C;
    case 0x80133D60u: goto label_80133D60;
    case 0x80133D64u: goto label_80133D64;
    case 0x80133D68u: goto label_80133D68;
    case 0x80133D6Cu: goto label_80133D6C;
    case 0x80133D70u: goto label_80133D70;
    case 0x80133D74u: goto label_80133D74;
    case 0x80133D78u: goto label_80133D78;
    case 0x80133D7Cu: goto label_80133D7C;
    case 0x80133D80u: goto label_80133D80;
    case 0x80133D84u: goto label_80133D84;
    case 0x80133D88u: goto label_80133D88;
    case 0x80133D8Cu: goto label_80133D8C;
    case 0x80133D90u: goto label_80133D90;
    case 0x80133D94u: goto label_80133D94;
    case 0x80133D98u: goto label_80133D98;
    case 0x80133D9Cu: goto label_80133D9C;
    case 0x80133DA0u: goto label_80133DA0;
    case 0x80133DA4u: goto label_80133DA4;
    case 0x80133DA8u: goto label_80133DA8;
    case 0x80133DACu: goto label_80133DAC;
    case 0x80133DB0u: goto label_80133DB0;
    case 0x80133DB4u: goto label_80133DB4;
    case 0x80133DB8u: goto label_80133DB8;
    case 0x80133DBCu: goto label_80133DBC;
    case 0x80133DC0u: goto label_80133DC0;
    case 0x80133DC4u: goto label_80133DC4;
    case 0x80133DC8u: goto label_80133DC8;
    case 0x80133DCCu: goto label_80133DCC;
    case 0x80133DD0u: goto label_80133DD0;
    case 0x80133DD4u: goto label_80133DD4;
    case 0x80133DD8u: goto label_80133DD8;
    case 0x80133DDCu: goto label_80133DDC;
    case 0x80133DE0u: goto label_80133DE0;
    case 0x80133DE4u: goto label_80133DE4;
    case 0x80133DE8u: goto label_80133DE8;
    case 0x80133DECu: goto label_80133DEC;
    case 0x80133DF0u: goto label_80133DF0;
    case 0x80133DF4u: goto label_80133DF4;
    case 0x80133DF8u: goto label_80133DF8;
    case 0x80133DFCu: goto label_80133DFC;
    case 0x80133E00u: goto label_80133E00;
    case 0x80133E04u: goto label_80133E04;
    case 0x80133E08u: goto label_80133E08;
    case 0x80133E0Cu: goto label_80133E0C;
    case 0x80133E10u: goto label_80133E10;
    case 0x80133E14u: goto label_80133E14;
    case 0x80133E18u: goto label_80133E18;
    case 0x80133E1Cu: goto label_80133E1C;
    case 0x80133E20u: goto label_80133E20;
    case 0x80133E24u: goto label_80133E24;
    case 0x80133E28u: goto label_80133E28;
    case 0x80133E2Cu: goto label_80133E2C;
    case 0x80133E30u: goto label_80133E30;
    case 0x80133E34u: goto label_80133E34;
    case 0x80133E38u: goto label_80133E38;
    case 0x80133E3Cu: goto label_80133E3C;
    case 0x80133E40u: goto label_80133E40;
    case 0x80133E44u: goto label_80133E44;
    case 0x80133E48u: goto label_80133E48;
    case 0x80133E4Cu: goto label_80133E4C;
    case 0x80133E50u: goto label_80133E50;
    case 0x80133E54u: goto label_80133E54;
    case 0x80133E58u: goto label_80133E58;
    case 0x80133E5Cu: goto label_80133E5C;
    case 0x80133E60u: goto label_80133E60;
    case 0x80133E64u: goto label_80133E64;
    case 0x80133E68u: goto label_80133E68;
    case 0x80133E6Cu: goto label_80133E6C;
    case 0x80133E70u: goto label_80133E70;
    case 0x80133E74u: goto label_80133E74;
    case 0x80133E78u: goto label_80133E78;
    case 0x80133E7Cu: goto label_80133E7C;
    case 0x80133E80u: goto label_80133E80;
    case 0x80133E84u: goto label_80133E84;
    case 0x80133E88u: goto label_80133E88;
    case 0x80133E8Cu: goto label_80133E8C;
    case 0x80133E90u: goto label_80133E90;
    case 0x80133E94u: goto label_80133E94;
    case 0x80133E98u: goto label_80133E98;
    case 0x80133E9Cu: goto label_80133E9C;
    case 0x80133EA0u: goto label_80133EA0;
    case 0x80133EA4u: goto label_80133EA4;
    case 0x80133EA8u: goto label_80133EA8;
    case 0x80133EACu: goto label_80133EAC;
    case 0x80133EB0u: goto label_80133EB0;
    case 0x80133EB4u: goto label_80133EB4;
    case 0x80133EB8u: goto label_80133EB8;
    case 0x80133EBCu: goto label_80133EBC;
    case 0x80133EC0u: goto label_80133EC0;
    case 0x80133EC4u: goto label_80133EC4;
    case 0x80133EC8u: goto label_80133EC8;
    case 0x80133ECCu: goto label_80133ECC;
    case 0x80133ED0u: goto label_80133ED0;
    case 0x80133ED4u: goto label_80133ED4;
    case 0x80133ED8u: goto label_80133ED8;
    case 0x80133EDCu: goto label_80133EDC;
    case 0x80133EE0u: goto label_80133EE0;
    case 0x80133EE4u: goto label_80133EE4;
    case 0x80133EE8u: goto label_80133EE8;
    case 0x80133EECu: goto label_80133EEC;
    case 0x80133EF0u: goto label_80133EF0;
    case 0x80133EF4u: goto label_80133EF4;
    case 0x80133EF8u: goto label_80133EF8;
    case 0x80133EFCu: goto label_80133EFC;
    case 0x80133F00u: goto label_80133F00;
    case 0x80133F04u: goto label_80133F04;
    case 0x80133F08u: goto label_80133F08;
    case 0x80133F0Cu: goto label_80133F0C;
    case 0x80133F10u: goto label_80133F10;
    case 0x80133F14u: goto label_80133F14;
    case 0x80133F18u: goto label_80133F18;
    case 0x80133F1Cu: goto label_80133F1C;
    case 0x80133F20u: goto label_80133F20;
    case 0x80133F24u: goto label_80133F24;
    case 0x80133F28u: goto label_80133F28;
    case 0x80133F2Cu: goto label_80133F2C;
    case 0x80133F30u: goto label_80133F30;
    case 0x80133F34u: goto label_80133F34;
    case 0x80133F38u: goto label_80133F38;
    case 0x80133F3Cu: goto label_80133F3C;
    case 0x80133F40u: goto label_80133F40;
    case 0x80133F44u: goto label_80133F44;
    case 0x80133F48u: goto label_80133F48;
    case 0x80133F4Cu: goto label_80133F4C;
    case 0x80133F50u: goto label_80133F50;
    case 0x80133F54u: goto label_80133F54;
    case 0x80133F58u: goto label_80133F58;
    case 0x80133F5Cu: goto label_80133F5C;
    case 0x80133F60u: goto label_80133F60;
    case 0x80133F64u: goto label_80133F64;
    case 0x80133F68u: goto label_80133F68;
    case 0x80133F6Cu: goto label_80133F6C;
    case 0x80133F70u: goto label_80133F70;
    case 0x80133F74u: goto label_80133F74;
    case 0x80133F78u: goto label_80133F78;
    case 0x80133F7Cu: goto label_80133F7C;
    case 0x80133F80u: goto label_80133F80;
    case 0x80133F84u: goto label_80133F84;
    case 0x80133F88u: goto label_80133F88;
    case 0x80133F8Cu: goto label_80133F8C;
    case 0x80133F90u: goto label_80133F90;
    case 0x80133F94u: goto label_80133F94;
    case 0x80133F98u: goto label_80133F98;
    case 0x80133F9Cu: goto label_80133F9C;
    case 0x80133FA0u: goto label_80133FA0;
    case 0x80133FA4u: goto label_80133FA4;
    case 0x80133FA8u: goto label_80133FA8;
    case 0x80133FACu: goto label_80133FAC;
    case 0x80133FB0u: goto label_80133FB0;
    case 0x80133FB4u: goto label_80133FB4;
    case 0x80133FB8u: goto label_80133FB8;
    case 0x80133FBCu: goto label_80133FBC;
    case 0x80133FC0u: goto label_80133FC0;
    case 0x80133FC4u: goto label_80133FC4;
    case 0x80133FC8u: goto label_80133FC8;
    case 0x80133FCCu: goto label_80133FCC;
    case 0x80133FD0u: goto label_80133FD0;
    case 0x80133FD4u: goto label_80133FD4;
    case 0x80133FD8u: goto label_80133FD8;
    case 0x80133FDCu: goto label_80133FDC;
    case 0x80133FE0u: goto label_80133FE0;
    case 0x80133FE4u: goto label_80133FE4;
    case 0x80133FE8u: goto label_80133FE8;
    case 0x80133FECu: goto label_80133FEC;
    case 0x80133FF0u: goto label_80133FF0;
    case 0x80133FF4u: goto label_80133FF4;
    case 0x80133FF8u: goto label_80133FF8;
    case 0x80133FFCu: goto label_80133FFC;
    case 0x80134000u: goto label_80134000;
    case 0x80134004u: goto label_80134004;
    case 0x80134008u: goto label_80134008;
    case 0x8013400Cu: goto label_8013400C;
    case 0x80134010u: goto label_80134010;
    case 0x80134014u: goto label_80134014;
    case 0x80134018u: goto label_80134018;
    case 0x8013401Cu: goto label_8013401C;
    case 0x80134020u: goto label_80134020;
    case 0x80134024u: goto label_80134024;
    case 0x80134028u: goto label_80134028;
    case 0x8013402Cu: goto label_8013402C;
    case 0x80134030u: goto label_80134030;
    case 0x80134034u: goto label_80134034;
    case 0x80134038u: goto label_80134038;
    case 0x8013403Cu: goto label_8013403C;
    case 0x80134040u: goto label_80134040;
    case 0x80134044u: goto label_80134044;
    case 0x80134048u: goto label_80134048;
    case 0x8013404Cu: goto label_8013404C;
    case 0x80134050u: goto label_80134050;
    case 0x80134054u: goto label_80134054;
    case 0x80134058u: goto label_80134058;
    case 0x8013405Cu: goto label_8013405C;
    case 0x80134060u: goto label_80134060;
    case 0x80134064u: goto label_80134064;
    case 0x80134068u: goto label_80134068;
    case 0x8013406Cu: goto label_8013406C;
    case 0x80134070u: goto label_80134070;
    case 0x80134074u: goto label_80134074;
    case 0x80134078u: goto label_80134078;
    case 0x8013407Cu: goto label_8013407C;
    case 0x80134080u: goto label_80134080;
    case 0x80134084u: goto label_80134084;
    case 0x80134088u: goto label_80134088;
    case 0x8013408Cu: goto label_8013408C;
    case 0x80134090u: goto label_80134090;
    case 0x80134094u: goto label_80134094;
    case 0x80134098u: goto label_80134098;
    case 0x8013409Cu: goto label_8013409C;
    case 0x801340A0u: goto label_801340A0;
    case 0x801340A4u: goto label_801340A4;
    case 0x801340A8u: goto label_801340A8;
    case 0x801340ACu: goto label_801340AC;
    case 0x801340B0u: goto label_801340B0;
    case 0x801340B4u: goto label_801340B4;
    case 0x801340B8u: goto label_801340B8;
    case 0x801340BCu: goto label_801340BC;
    case 0x801340C0u: goto label_801340C0;
    case 0x801340C4u: goto label_801340C4;
    case 0x801340C8u: goto label_801340C8;
    case 0x801340CCu: goto label_801340CC;
    case 0x801340D0u: goto label_801340D0;
    case 0x801340D4u: goto label_801340D4;
    case 0x801340D8u: goto label_801340D8;
    case 0x801340DCu: goto label_801340DC;
    case 0x801340E0u: goto label_801340E0;
    case 0x801340E4u: goto label_801340E4;
    case 0x801340E8u: goto label_801340E8;
    case 0x801340ECu: goto label_801340EC;
    case 0x801340F0u: goto label_801340F0;
    case 0x801340F4u: goto label_801340F4;
    case 0x801340F8u: goto label_801340F8;
    case 0x801340FCu: goto label_801340FC;
    case 0x80134100u: goto label_80134100;
    case 0x80134104u: goto label_80134104;
    case 0x80134108u: goto label_80134108;
    case 0x8013410Cu: goto label_8013410C;
    case 0x80134110u: goto label_80134110;
    case 0x80134114u: goto label_80134114;
    case 0x80134118u: goto label_80134118;
    case 0x8013411Cu: goto label_8013411C;
    case 0x80134120u: goto label_80134120;
    case 0x80134124u: goto label_80134124;
    case 0x80134128u: goto label_80134128;
    case 0x8013412Cu: goto label_8013412C;
    case 0x80134130u: goto label_80134130;
    case 0x80134134u: goto label_80134134;
    case 0x80134138u: goto label_80134138;
    case 0x8013413Cu: goto label_8013413C;
    case 0x80134140u: goto label_80134140;
    case 0x80134144u: goto label_80134144;
    case 0x80134148u: goto label_80134148;
    case 0x8013414Cu: goto label_8013414C;
    case 0x80134150u: goto label_80134150;
    case 0x80134154u: goto label_80134154;
    case 0x80134158u: goto label_80134158;
    case 0x8013415Cu: goto label_8013415C;
    case 0x80134160u: goto label_80134160;
    case 0x80134164u: goto label_80134164;
    case 0x80134168u: goto label_80134168;
    case 0x8013416Cu: goto label_8013416C;
    case 0x80134170u: goto label_80134170;
    case 0x80134174u: goto label_80134174;
    case 0x80134178u: goto label_80134178;
    case 0x8013417Cu: goto label_8013417C;
    case 0x80134180u: goto label_80134180;
    case 0x80134184u: goto label_80134184;
    case 0x80134188u: goto label_80134188;
    case 0x8013418Cu: goto label_8013418C;
    case 0x80134190u: goto label_80134190;
    case 0x80134194u: goto label_80134194;
    case 0x80134198u: goto label_80134198;
    case 0x8013419Cu: goto label_8013419C;
    case 0x801341A0u: goto label_801341A0;
    case 0x801341A4u: goto label_801341A4;
    case 0x801341A8u: goto label_801341A8;
    case 0x801341ACu: goto label_801341AC;
    case 0x801341B0u: goto label_801341B0;
    case 0x801341B4u: goto label_801341B4;
    case 0x801341B8u: goto label_801341B8;
    case 0x801341BCu: goto label_801341BC;
    case 0x801341C0u: goto label_801341C0;
    case 0x801341C4u: goto label_801341C4;
    case 0x801341C8u: goto label_801341C8;
    case 0x801341CCu: goto label_801341CC;
    case 0x801341D0u: goto label_801341D0;
    case 0x801341D4u: goto label_801341D4;
    case 0x801341D8u: goto label_801341D8;
    case 0x801341DCu: goto label_801341DC;
    case 0x801341E0u: goto label_801341E0;
    case 0x801341E4u: goto label_801341E4;
    case 0x801341E8u: goto label_801341E8;
    case 0x801341ECu: goto label_801341EC;
    case 0x801341F0u: goto label_801341F0;
    case 0x801341F4u: goto label_801341F4;
    case 0x801341F8u: goto label_801341F8;
    case 0x801341FCu: goto label_801341FC;
    case 0x80134200u: goto label_80134200;
    case 0x80134204u: goto label_80134204;
    case 0x80134208u: goto label_80134208;
    case 0x8013420Cu: goto label_8013420C;
    case 0x80134210u: goto label_80134210;
    case 0x80134214u: goto label_80134214;
    case 0x80134218u: goto label_80134218;
    case 0x8013421Cu: goto label_8013421C;
    case 0x80134220u: goto label_80134220;
    case 0x80134224u: goto label_80134224;
    case 0x80134228u: goto label_80134228;
    case 0x8013422Cu: goto label_8013422C;
    case 0x80134230u: goto label_80134230;
    case 0x80134234u: goto label_80134234;
    case 0x80134238u: goto label_80134238;
    case 0x8013423Cu: goto label_8013423C;
    case 0x80134240u: goto label_80134240;
    case 0x80134244u: goto label_80134244;
    case 0x80134248u: goto label_80134248;
    case 0x8013424Cu: goto label_8013424C;
    case 0x80134250u: goto label_80134250;
    case 0x80134254u: goto label_80134254;
    case 0x80134258u: goto label_80134258;
    case 0x8013425Cu: goto label_8013425C;
    case 0x80134260u: goto label_80134260;
    case 0x80134264u: goto label_80134264;
    case 0x80134268u: goto label_80134268;
    case 0x8013426Cu: goto label_8013426C;
    case 0x80134270u: goto label_80134270;
    case 0x80134274u: goto label_80134274;
    case 0x80134278u: goto label_80134278;
    case 0x8013427Cu: goto label_8013427C;
    case 0x80134280u: goto label_80134280;
    case 0x80134284u: goto label_80134284;
    case 0x80134288u: goto label_80134288;
    case 0x8013428Cu: goto label_8013428C;
    case 0x80134290u: goto label_80134290;
    case 0x80134294u: goto label_80134294;
    case 0x80134298u: goto label_80134298;
    case 0x8013429Cu: goto label_8013429C;
    case 0x801342A0u: goto label_801342A0;
    case 0x801342A4u: goto label_801342A4;
    case 0x801342A8u: goto label_801342A8;
    case 0x801342ACu: goto label_801342AC;
    case 0x801342B0u: goto label_801342B0;
    case 0x801342B4u: goto label_801342B4;
    case 0x801342B8u: goto label_801342B8;
    case 0x801342BCu: goto label_801342BC;
    case 0x801342C0u: goto label_801342C0;
    case 0x801342C4u: goto label_801342C4;
    case 0x801342C8u: goto label_801342C8;
    case 0x801342CCu: goto label_801342CC;
    case 0x801342D0u: goto label_801342D0;
    case 0x801342D4u: goto label_801342D4;
    case 0x801342D8u: goto label_801342D8;
    case 0x801342DCu: goto label_801342DC;
    case 0x801342E0u: goto label_801342E0;
    case 0x801342E4u: goto label_801342E4;
    case 0x801342E8u: goto label_801342E8;
    case 0x801342ECu: goto label_801342EC;
    case 0x801342F0u: goto label_801342F0;
    case 0x801342F4u: goto label_801342F4;
    case 0x801342F8u: goto label_801342F8;
    case 0x801342FCu: goto label_801342FC;
    case 0x80134300u: goto label_80134300;
    case 0x80134304u: goto label_80134304;
    case 0x80134308u: goto label_80134308;
    case 0x8013430Cu: goto label_8013430C;
    case 0x80134310u: goto label_80134310;
    case 0x80134314u: goto label_80134314;
    case 0x80134318u: goto label_80134318;
    case 0x8013431Cu: goto label_8013431C;
    case 0x80134320u: goto label_80134320;
    case 0x80134324u: goto label_80134324;
    case 0x80134328u: goto label_80134328;
    case 0x8013432Cu: goto label_8013432C;
    case 0x80134330u: goto label_80134330;
    case 0x80134334u: goto label_80134334;
    case 0x80134338u: goto label_80134338;
    case 0x8013433Cu: goto label_8013433C;
    case 0x80134340u: goto label_80134340;
    case 0x80134344u: goto label_80134344;
    case 0x80134348u: goto label_80134348;
    case 0x8013434Cu: goto label_8013434C;
    case 0x80134350u: goto label_80134350;
    case 0x80134354u: goto label_80134354;
    case 0x80134358u: goto label_80134358;
    case 0x8013435Cu: goto label_8013435C;
    case 0x80134360u: goto label_80134360;
    case 0x80134364u: goto label_80134364;
    case 0x80134368u: goto label_80134368;
    case 0x8013436Cu: goto label_8013436C;
    case 0x80134370u: goto label_80134370;
    case 0x80134374u: goto label_80134374;
    case 0x80134378u: goto label_80134378;
    case 0x8013437Cu: goto label_8013437C;
    case 0x80134380u: goto label_80134380;
    case 0x80134384u: goto label_80134384;
    case 0x80134388u: goto label_80134388;
    case 0x8013438Cu: goto label_8013438C;
    case 0x80134390u: goto label_80134390;
    case 0x80134394u: goto label_80134394;
    case 0x80134398u: goto label_80134398;
    case 0x8013439Cu: goto label_8013439C;
    case 0x801343A0u: goto label_801343A0;
    case 0x801343A4u: goto label_801343A4;
    case 0x801343A8u: goto label_801343A8;
    case 0x801343ACu: goto label_801343AC;
    case 0x801343B0u: goto label_801343B0;
    case 0x801343B4u: goto label_801343B4;
    case 0x801343B8u: goto label_801343B8;
    case 0x801343BCu: goto label_801343BC;
    case 0x801343C0u: goto label_801343C0;
    case 0x801343C4u: goto label_801343C4;
    case 0x801343C8u: goto label_801343C8;
    case 0x801343CCu: goto label_801343CC;
    case 0x801343D0u: goto label_801343D0;
    case 0x801343D4u: goto label_801343D4;
    case 0x801343D8u: goto label_801343D8;
    case 0x801343DCu: goto label_801343DC;
    case 0x801343E0u: goto label_801343E0;
    case 0x801343E4u: goto label_801343E4;
    case 0x801343E8u: goto label_801343E8;
    case 0x801343ECu: goto label_801343EC;
    case 0x801343F0u: goto label_801343F0;
    case 0x801343F4u: goto label_801343F4;
    case 0x801343F8u: goto label_801343F8;
    case 0x801343FCu: goto label_801343FC;
    case 0x80134400u: goto label_80134400;
    case 0x80134404u: goto label_80134404;
    case 0x80134408u: goto label_80134408;
    case 0x8013440Cu: goto label_8013440C;
    case 0x80134410u: goto label_80134410;
    case 0x80134414u: goto label_80134414;
    case 0x80134418u: goto label_80134418;
    case 0x8013441Cu: goto label_8013441C;
    case 0x80134420u: goto label_80134420;
    case 0x80134424u: goto label_80134424;
    case 0x80134428u: goto label_80134428;
    case 0x8013442Cu: goto label_8013442C;
    case 0x80134430u: goto label_80134430;
    case 0x80134434u: goto label_80134434;
    case 0x80134438u: goto label_80134438;
    case 0x8013443Cu: goto label_8013443C;
    case 0x80134440u: goto label_80134440;
    case 0x80134444u: goto label_80134444;
    case 0x80134448u: goto label_80134448;
    case 0x8013444Cu: goto label_8013444C;
    case 0x80134450u: goto label_80134450;
    case 0x80134454u: goto label_80134454;
    case 0x80134458u: goto label_80134458;
    case 0x8013445Cu: goto label_8013445C;
    case 0x80134460u: goto label_80134460;
    case 0x80134464u: goto label_80134464;
    case 0x80134468u: goto label_80134468;
    case 0x8013446Cu: goto label_8013446C;
    case 0x80134470u: goto label_80134470;
    case 0x80134474u: goto label_80134474;
    case 0x80134478u: goto label_80134478;
    case 0x8013447Cu: goto label_8013447C;
    case 0x80134480u: goto label_80134480;
    case 0x80134484u: goto label_80134484;
    case 0x80134488u: goto label_80134488;
    case 0x8013448Cu: goto label_8013448C;
    case 0x80134490u: goto label_80134490;
    case 0x80134494u: goto label_80134494;
    case 0x80134498u: goto label_80134498;
    case 0x8013449Cu: goto label_8013449C;
    case 0x801344A0u: goto label_801344A0;
    case 0x801344A4u: goto label_801344A4;
    case 0x801344A8u: goto label_801344A8;
    case 0x801344ACu: goto label_801344AC;
    case 0x801344B0u: goto label_801344B0;
    case 0x801344B4u: goto label_801344B4;
    case 0x801344B8u: goto label_801344B8;
    case 0x801344BCu: goto label_801344BC;
    case 0x801344C0u: goto label_801344C0;
    case 0x801344C4u: goto label_801344C4;
    case 0x801344C8u: goto label_801344C8;
    case 0x801344CCu: goto label_801344CC;
    case 0x801344D0u: goto label_801344D0;
    case 0x801344D4u: goto label_801344D4;
    case 0x801344D8u: goto label_801344D8;
    case 0x801344DCu: goto label_801344DC;
    case 0x801344E0u: goto label_801344E0;
    case 0x801344E4u: goto label_801344E4;
    case 0x801344E8u: goto label_801344E8;
    case 0x801344ECu: goto label_801344EC;
    case 0x801344F0u: goto label_801344F0;
    case 0x801344F4u: goto label_801344F4;
    case 0x801344F8u: goto label_801344F8;
    case 0x801344FCu: goto label_801344FC;
    case 0x80134500u: goto label_80134500;
    case 0x80134504u: goto label_80134504;
    case 0x80134508u: goto label_80134508;
    case 0x8013450Cu: goto label_8013450C;
    case 0x80134510u: goto label_80134510;
    case 0x80134514u: goto label_80134514;
    case 0x80134518u: goto label_80134518;
    case 0x8013451Cu: goto label_8013451C;
    case 0x80134520u: goto label_80134520;
    case 0x80134524u: goto label_80134524;
    case 0x80134528u: goto label_80134528;
    case 0x8013452Cu: goto label_8013452C;
    case 0x80134530u: goto label_80134530;
    case 0x80134534u: goto label_80134534;
    case 0x80134538u: goto label_80134538;
    case 0x8013453Cu: goto label_8013453C;
    case 0x80134540u: goto label_80134540;
    case 0x80134544u: goto label_80134544;
    case 0x80134548u: goto label_80134548;
    case 0x8013454Cu: goto label_8013454C;
    case 0x80134550u: goto label_80134550;
    case 0x80134554u: goto label_80134554;
    case 0x80134558u: goto label_80134558;
    case 0x8013455Cu: goto label_8013455C;
    case 0x80134560u: goto label_80134560;
    case 0x80134564u: goto label_80134564;
    case 0x80134568u: goto label_80134568;
    case 0x8013456Cu: goto label_8013456C;
    case 0x80134570u: goto label_80134570;
    case 0x80134574u: goto label_80134574;
    case 0x80134578u: goto label_80134578;
    case 0x8013457Cu: goto label_8013457C;
    case 0x80134580u: goto label_80134580;
    case 0x80134584u: goto label_80134584;
    case 0x80134588u: goto label_80134588;
    case 0x8013458Cu: goto label_8013458C;
    case 0x80134590u: goto label_80134590;
    case 0x80134594u: goto label_80134594;
    case 0x80134598u: goto label_80134598;
    case 0x8013459Cu: goto label_8013459C;
    case 0x801345A0u: goto label_801345A0;
    case 0x801345A4u: goto label_801345A4;
    case 0x801345A8u: goto label_801345A8;
    case 0x801345ACu: goto label_801345AC;
    case 0x801345B0u: goto label_801345B0;
    case 0x801345B4u: goto label_801345B4;
    case 0x801345B8u: goto label_801345B8;
    case 0x801345BCu: goto label_801345BC;
    case 0x801345C0u: goto label_801345C0;
    case 0x801345C4u: goto label_801345C4;
    case 0x801345C8u: goto label_801345C8;
    case 0x801345CCu: goto label_801345CC;
    case 0x801345D0u: goto label_801345D0;
    case 0x801345D4u: goto label_801345D4;
    case 0x801345D8u: goto label_801345D8;
    case 0x801345DCu: goto label_801345DC;
    case 0x801345E0u: goto label_801345E0;
    case 0x801345E4u: goto label_801345E4;
    case 0x801345E8u: goto label_801345E8;
    case 0x801345ECu: goto label_801345EC;
    case 0x801345F0u: goto label_801345F0;
    case 0x801345F4u: goto label_801345F4;
    case 0x801345F8u: goto label_801345F8;
    case 0x801345FCu: goto label_801345FC;
    case 0x80134600u: goto label_80134600;
    case 0x80134604u: goto label_80134604;
    case 0x80134608u: goto label_80134608;
    case 0x8013460Cu: goto label_8013460C;
    case 0x80134610u: goto label_80134610;
    case 0x80134614u: goto label_80134614;
    case 0x80134618u: goto label_80134618;
    case 0x8013461Cu: goto label_8013461C;
    case 0x80134620u: goto label_80134620;
    case 0x80134624u: goto label_80134624;
    case 0x80134628u: goto label_80134628;
    case 0x8013462Cu: goto label_8013462C;
    case 0x80134630u: goto label_80134630;
    case 0x80134634u: goto label_80134634;
    case 0x80134638u: goto label_80134638;
    case 0x8013463Cu: goto label_8013463C;
    case 0x80134640u: goto label_80134640;
    case 0x80134644u: goto label_80134644;
    case 0x80134648u: goto label_80134648;
    case 0x8013464Cu: goto label_8013464C;
    case 0x80134650u: goto label_80134650;
    case 0x80134654u: goto label_80134654;
    case 0x80134658u: goto label_80134658;
    case 0x8013465Cu: goto label_8013465C;
    case 0x80134660u: goto label_80134660;
    case 0x80134664u: goto label_80134664;
    case 0x80134668u: goto label_80134668;
    case 0x8013466Cu: goto label_8013466C;
    case 0x80134670u: goto label_80134670;
    case 0x80134674u: goto label_80134674;
    case 0x80134678u: goto label_80134678;
    case 0x8013467Cu: goto label_8013467C;
    case 0x80134680u: goto label_80134680;
    case 0x80134684u: goto label_80134684;
    case 0x80134688u: goto label_80134688;
    case 0x8013468Cu: goto label_8013468C;
    case 0x80134690u: goto label_80134690;
    case 0x80134694u: goto label_80134694;
    case 0x80134698u: goto label_80134698;
    case 0x8013469Cu: goto label_8013469C;
    case 0x801346A0u: goto label_801346A0;
    case 0x801346A4u: goto label_801346A4;
    case 0x801346A8u: goto label_801346A8;
    case 0x801346ACu: goto label_801346AC;
    case 0x801346B0u: goto label_801346B0;
    case 0x801346B4u: goto label_801346B4;
    case 0x801346B8u: goto label_801346B8;
    case 0x801346BCu: goto label_801346BC;
    case 0x801346C0u: goto label_801346C0;
    case 0x801346C4u: goto label_801346C4;
    case 0x801346C8u: goto label_801346C8;
    case 0x801346CCu: goto label_801346CC;
    case 0x801346D0u: goto label_801346D0;
    case 0x801346D4u: goto label_801346D4;
    case 0x801346D8u: goto label_801346D8;
    case 0x801346DCu: goto label_801346DC;
    case 0x801346E0u: goto label_801346E0;
    case 0x801346E4u: goto label_801346E4;
    case 0x801346E8u: goto label_801346E8;
    case 0x801346ECu: goto label_801346EC;
    case 0x801346F0u: goto label_801346F0;
    case 0x801346F4u: goto label_801346F4;
    case 0x801346F8u: goto label_801346F8;
    case 0x801346FCu: goto label_801346FC;
    case 0x80134700u: goto label_80134700;
    case 0x80134704u: goto label_80134704;
    case 0x80134708u: goto label_80134708;
    case 0x8013470Cu: goto label_8013470C;
    case 0x80134710u: goto label_80134710;
    case 0x80134714u: goto label_80134714;
    case 0x80134718u: goto label_80134718;
    case 0x8013471Cu: goto label_8013471C;
    case 0x80134720u: goto label_80134720;
    case 0x80134724u: goto label_80134724;
    case 0x80134728u: goto label_80134728;
    case 0x8013472Cu: goto label_8013472C;
    case 0x80134730u: goto label_80134730;
    case 0x80134734u: goto label_80134734;
    case 0x80134738u: goto label_80134738;
    case 0x8013473Cu: goto label_8013473C;
    case 0x80134740u: goto label_80134740;
    case 0x80134744u: goto label_80134744;
    case 0x80134748u: goto label_80134748;
    case 0x8013474Cu: goto label_8013474C;
    case 0x80134750u: goto label_80134750;
    case 0x80134754u: goto label_80134754;
    case 0x80134758u: goto label_80134758;
    case 0x8013475Cu: goto label_8013475C;
    case 0x80134760u: goto label_80134760;
    case 0x80134764u: goto label_80134764;
    case 0x80134768u: goto label_80134768;
    case 0x8013476Cu: goto label_8013476C;
    case 0x80134770u: goto label_80134770;
    case 0x80134774u: goto label_80134774;
    case 0x80134778u: goto label_80134778;
    case 0x8013477Cu: goto label_8013477C;
    case 0x80134780u: goto label_80134780;
    case 0x80134784u: goto label_80134784;
    case 0x80134788u: goto label_80134788;
    case 0x8013478Cu: goto label_8013478C;
    case 0x80134790u: goto label_80134790;
    case 0x80134794u: goto label_80134794;
    case 0x80134798u: goto label_80134798;
    case 0x8013479Cu: goto label_8013479C;
    case 0x801347A0u: goto label_801347A0;
    case 0x801347A4u: goto label_801347A4;
    case 0x801347A8u: goto label_801347A8;
    case 0x801347ACu: goto label_801347AC;
    case 0x801347B0u: goto label_801347B0;
    case 0x801347B4u: goto label_801347B4;
    case 0x801347B8u: goto label_801347B8;
    case 0x801347BCu: goto label_801347BC;
    case 0x801347C0u: goto label_801347C0;
    case 0x801347C4u: goto label_801347C4;
    case 0x801347C8u: goto label_801347C8;
    case 0x801347CCu: goto label_801347CC;
    case 0x801347D0u: goto label_801347D0;
    case 0x801347D4u: goto label_801347D4;
    case 0x801347D8u: goto label_801347D8;
    case 0x801347DCu: goto label_801347DC;
    case 0x801347E0u: goto label_801347E0;
    case 0x801347E4u: goto label_801347E4;
    case 0x801347E8u: goto label_801347E8;
    case 0x801347ECu: goto label_801347EC;
    case 0x801347F0u: goto label_801347F0;
    case 0x801347F4u: goto label_801347F4;
    case 0x801347F8u: goto label_801347F8;
    case 0x801347FCu: goto label_801347FC;
    case 0x80134800u: goto label_80134800;
    case 0x80134804u: goto label_80134804;
    case 0x80134808u: goto label_80134808;
    case 0x8013480Cu: goto label_8013480C;
    case 0x80134810u: goto label_80134810;
    case 0x80134814u: goto label_80134814;
    case 0x80134818u: goto label_80134818;
    case 0x8013481Cu: goto label_8013481C;
    case 0x80134820u: goto label_80134820;
    case 0x80134824u: goto label_80134824;
    case 0x80134828u: goto label_80134828;
    case 0x8013482Cu: goto label_8013482C;
    case 0x80134830u: goto label_80134830;
    case 0x80134834u: goto label_80134834;
    case 0x80134838u: goto label_80134838;
    case 0x8013483Cu: goto label_8013483C;
    case 0x80134840u: goto label_80134840;
    case 0x80134844u: goto label_80134844;
    case 0x80134848u: goto label_80134848;
    case 0x8013484Cu: goto label_8013484C;
    case 0x80134850u: goto label_80134850;
    case 0x80134854u: goto label_80134854;
    case 0x80134858u: goto label_80134858;
    case 0x8013485Cu: goto label_8013485C;
    case 0x80134860u: goto label_80134860;
    case 0x80134864u: goto label_80134864;
    case 0x80134868u: goto label_80134868;
    case 0x8013486Cu: goto label_8013486C;
    case 0x80134870u: goto label_80134870;
    case 0x80134874u: goto label_80134874;
    case 0x80134878u: goto label_80134878;
    case 0x8013487Cu: goto label_8013487C;
    case 0x80134880u: goto label_80134880;
    case 0x80134884u: goto label_80134884;
    case 0x80134888u: goto label_80134888;
    case 0x8013488Cu: goto label_8013488C;
    case 0x80134890u: goto label_80134890;
    case 0x80134894u: goto label_80134894;
    case 0x80134898u: goto label_80134898;
    case 0x8013489Cu: goto label_8013489C;
    case 0x801348A0u: goto label_801348A0;
    case 0x801348A4u: goto label_801348A4;
    case 0x801348A8u: goto label_801348A8;
    case 0x801348ACu: goto label_801348AC;
    case 0x801348B0u: goto label_801348B0;
    case 0x801348B4u: goto label_801348B4;
    case 0x801348B8u: goto label_801348B8;
    case 0x801348BCu: goto label_801348BC;
    case 0x801348C0u: goto label_801348C0;
    case 0x801348C4u: goto label_801348C4;
    case 0x801348C8u: goto label_801348C8;
    case 0x801348CCu: goto label_801348CC;
    case 0x801348D0u: goto label_801348D0;
    case 0x801348D4u: goto label_801348D4;
    case 0x801348D8u: goto label_801348D8;
    case 0x801348DCu: goto label_801348DC;
    case 0x801348E0u: goto label_801348E0;
    case 0x801348E4u: goto label_801348E4;
    case 0x801348E8u: goto label_801348E8;
    case 0x801348ECu: goto label_801348EC;
    case 0x801348F0u: goto label_801348F0;
    case 0x801348F4u: goto label_801348F4;
    case 0x801348F8u: goto label_801348F8;
    case 0x801348FCu: goto label_801348FC;
    case 0x80134900u: goto label_80134900;
    case 0x80134904u: goto label_80134904;
    case 0x80134908u: goto label_80134908;
    case 0x8013490Cu: goto label_8013490C;
    case 0x80134910u: goto label_80134910;
    case 0x80134914u: goto label_80134914;
    case 0x80134918u: goto label_80134918;
    case 0x8013491Cu: goto label_8013491C;
    case 0x80134920u: goto label_80134920;
    case 0x80134924u: goto label_80134924;
    case 0x80134928u: goto label_80134928;
    case 0x8013492Cu: goto label_8013492C;
    case 0x80134930u: goto label_80134930;
    case 0x80134934u: goto label_80134934;
    case 0x80134938u: goto label_80134938;
    case 0x8013493Cu: goto label_8013493C;
    case 0x80134940u: goto label_80134940;
    case 0x80134944u: goto label_80134944;
    case 0x80134948u: goto label_80134948;
    case 0x8013494Cu: goto label_8013494C;
    case 0x80134950u: goto label_80134950;
    case 0x80134954u: goto label_80134954;
    case 0x80134958u: goto label_80134958;
    case 0x8013495Cu: goto label_8013495C;
    case 0x80134960u: goto label_80134960;
    case 0x80134964u: goto label_80134964;
    case 0x80134968u: goto label_80134968;
    case 0x8013496Cu: goto label_8013496C;
    case 0x80134970u: goto label_80134970;
    case 0x80134974u: goto label_80134974;
    case 0x80134978u: goto label_80134978;
    case 0x8013497Cu: goto label_8013497C;
    case 0x80134980u: goto label_80134980;
    case 0x80134984u: goto label_80134984;
    case 0x80134988u: goto label_80134988;
    case 0x8013498Cu: goto label_8013498C;
    case 0x80134990u: goto label_80134990;
    case 0x80134994u: goto label_80134994;
    case 0x80134998u: goto label_80134998;
    case 0x8013499Cu: goto label_8013499C;
    case 0x801349A0u: goto label_801349A0;
    case 0x801349A4u: goto label_801349A4;
    case 0x801349A8u: goto label_801349A8;
    case 0x801349ACu: goto label_801349AC;
    case 0x801349B0u: goto label_801349B0;
    case 0x801349B4u: goto label_801349B4;
    case 0x801349B8u: goto label_801349B8;
    case 0x801349BCu: goto label_801349BC;
    case 0x801349C0u: goto label_801349C0;
    case 0x801349C4u: goto label_801349C4;
    case 0x801349C8u: goto label_801349C8;
    case 0x801349CCu: goto label_801349CC;
    case 0x801349D0u: goto label_801349D0;
    case 0x801349D4u: goto label_801349D4;
    case 0x801349D8u: goto label_801349D8;
    case 0x801349DCu: goto label_801349DC;
    case 0x801349E0u: goto label_801349E0;
    case 0x801349E4u: goto label_801349E4;
    case 0x801349E8u: goto label_801349E8;
    case 0x801349ECu: goto label_801349EC;
    case 0x801349F0u: goto label_801349F0;
    case 0x801349F4u: goto label_801349F4;
    case 0x801349F8u: goto label_801349F8;
    case 0x801349FCu: goto label_801349FC;
    case 0x80134A00u: goto label_80134A00;
    case 0x80134A04u: goto label_80134A04;
    case 0x80134A08u: goto label_80134A08;
    case 0x80134A0Cu: goto label_80134A0C;
    case 0x80134A10u: goto label_80134A10;
    case 0x80134A14u: goto label_80134A14;
    case 0x80134A18u: goto label_80134A18;
    case 0x80134A1Cu: goto label_80134A1C;
    case 0x80134A20u: goto label_80134A20;
    case 0x80134A24u: goto label_80134A24;
    case 0x80134A28u: goto label_80134A28;
    case 0x80134A2Cu: goto label_80134A2C;
    case 0x80134A30u: goto label_80134A30;
    case 0x80134A34u: goto label_80134A34;
    case 0x80134A38u: goto label_80134A38;
    case 0x80134A3Cu: goto label_80134A3C;
    case 0x80134A40u: goto label_80134A40;
    case 0x80134A44u: goto label_80134A44;
    case 0x80134A48u: goto label_80134A48;
    case 0x80134A4Cu: goto label_80134A4C;
    case 0x80134A50u: goto label_80134A50;
    case 0x80134A54u: goto label_80134A54;
    case 0x80134A58u: goto label_80134A58;
    case 0x80134A5Cu: goto label_80134A5C;
    case 0x80134A60u: goto label_80134A60;
    case 0x80134A64u: goto label_80134A64;
    case 0x80134A68u: goto label_80134A68;
    case 0x80134A6Cu: goto label_80134A6C;
    case 0x80134A70u: goto label_80134A70;
    case 0x80134A74u: goto label_80134A74;
    case 0x80134A78u: goto label_80134A78;
    case 0x80134A7Cu: goto label_80134A7C;
    case 0x80134A80u: goto label_80134A80;
    case 0x80134A84u: goto label_80134A84;
    case 0x80134A88u: goto label_80134A88;
    case 0x80134A8Cu: goto label_80134A8C;
    case 0x80134A90u: goto label_80134A90;
    case 0x80134A94u: goto label_80134A94;
    case 0x80134A98u: goto label_80134A98;
    case 0x80134A9Cu: goto label_80134A9C;
    case 0x80134AA0u: goto label_80134AA0;
    case 0x80134AA4u: goto label_80134AA4;
    case 0x80134AA8u: goto label_80134AA8;
    case 0x80134AACu: goto label_80134AAC;
    case 0x80134AB0u: goto label_80134AB0;
    case 0x80134AB4u: goto label_80134AB4;
    case 0x80134AB8u: goto label_80134AB8;
    case 0x80134ABCu: goto label_80134ABC;
    case 0x80134AC0u: goto label_80134AC0;
    case 0x80134AC4u: goto label_80134AC4;
    case 0x80134AC8u: goto label_80134AC8;
    case 0x80134ACCu: goto label_80134ACC;
    case 0x80134AD0u: goto label_80134AD0;
    case 0x80134AD4u: goto label_80134AD4;
    case 0x80134AD8u: goto label_80134AD8;
    case 0x80134ADCu: goto label_80134ADC;
    case 0x80134AE0u: goto label_80134AE0;
    case 0x80134AE4u: goto label_80134AE4;
    case 0x80134AE8u: goto label_80134AE8;
    case 0x80134AECu: goto label_80134AEC;
    case 0x80134AF0u: goto label_80134AF0;
    case 0x80134AF4u: goto label_80134AF4;
    case 0x80134AF8u: goto label_80134AF8;
    case 0x80134AFCu: goto label_80134AFC;
    case 0x80134B00u: goto label_80134B00;
    case 0x80134B04u: goto label_80134B04;
    case 0x80134B08u: goto label_80134B08;
    case 0x80134B0Cu: goto label_80134B0C;
    case 0x80134B10u: goto label_80134B10;
    case 0x80134B14u: goto label_80134B14;
    case 0x80134B18u: goto label_80134B18;
    case 0x80134B1Cu: goto label_80134B1C;
    case 0x80134B20u: goto label_80134B20;
    case 0x80134B24u: goto label_80134B24;
    case 0x80134B28u: goto label_80134B28;
    case 0x80134B2Cu: goto label_80134B2C;
    case 0x80134B30u: goto label_80134B30;
    case 0x80134B34u: goto label_80134B34;
    case 0x80134B38u: goto label_80134B38;
    case 0x80134B3Cu: goto label_80134B3C;
    case 0x80134B40u: goto label_80134B40;
    case 0x80134B44u: goto label_80134B44;
    case 0x80134B48u: goto label_80134B48;
    case 0x80134B4Cu: goto label_80134B4C;
    case 0x80134B50u: goto label_80134B50;
    case 0x80134B54u: goto label_80134B54;
    case 0x80134B58u: goto label_80134B58;
    case 0x80134B5Cu: goto label_80134B5C;
    case 0x80134B60u: goto label_80134B60;
    case 0x80134B64u: goto label_80134B64;
    case 0x80134B68u: goto label_80134B68;
    case 0x80134B6Cu: goto label_80134B6C;
    case 0x80134B70u: goto label_80134B70;
    case 0x80134B74u: goto label_80134B74;
    case 0x80134B78u: goto label_80134B78;
    case 0x80134B7Cu: goto label_80134B7C;
    case 0x80134B80u: goto label_80134B80;
    case 0x80134B84u: goto label_80134B84;
    case 0x80134B88u: goto label_80134B88;
    case 0x80134B8Cu: goto label_80134B8C;
    case 0x80134B90u: goto label_80134B90;
    case 0x80134B94u: goto label_80134B94;
    case 0x80134B98u: goto label_80134B98;
    case 0x80134B9Cu: goto label_80134B9C;
    case 0x80134BA0u: goto label_80134BA0;
    case 0x80134BA4u: goto label_80134BA4;
    case 0x80134BA8u: goto label_80134BA8;
    case 0x80134BACu: goto label_80134BAC;
    case 0x80134BB0u: goto label_80134BB0;
    case 0x80134BB4u: goto label_80134BB4;
    case 0x80134BB8u: goto label_80134BB8;
    case 0x80134BBCu: goto label_80134BBC;
    case 0x80134BC0u: goto label_80134BC0;
    case 0x80134BC4u: goto label_80134BC4;
    case 0x80134BC8u: goto label_80134BC8;
    case 0x80134BCCu: goto label_80134BCC;
    case 0x80134BD0u: goto label_80134BD0;
    case 0x80134BD4u: goto label_80134BD4;
    case 0x80134BD8u: goto label_80134BD8;
    case 0x80134BDCu: goto label_80134BDC;
    case 0x80134BE0u: goto label_80134BE0;
    case 0x80134BE4u: goto label_80134BE4;
    case 0x80134BE8u: goto label_80134BE8;
    case 0x80134BECu: goto label_80134BEC;
    case 0x80134BF0u: goto label_80134BF0;
    case 0x80134BF4u: goto label_80134BF4;
    case 0x80134BF8u: goto label_80134BF8;
    case 0x80134BFCu: goto label_80134BFC;
    case 0x80134C00u: goto label_80134C00;
    case 0x80134C04u: goto label_80134C04;
    case 0x80134C08u: goto label_80134C08;
    case 0x80134C0Cu: goto label_80134C0C;
    case 0x80134C10u: goto label_80134C10;
    case 0x80134C14u: goto label_80134C14;
    case 0x80134C18u: goto label_80134C18;
    case 0x80134C1Cu: goto label_80134C1C;
    case 0x80134C20u: goto label_80134C20;
    case 0x80134C24u: goto label_80134C24;
    case 0x80134C28u: goto label_80134C28;
    case 0x80134C2Cu: goto label_80134C2C;
    case 0x80134C30u: goto label_80134C30;
    case 0x80134C34u: goto label_80134C34;
    case 0x80134C38u: goto label_80134C38;
    case 0x80134C3Cu: goto label_80134C3C;
    case 0x80134C40u: goto label_80134C40;
    case 0x80134C44u: goto label_80134C44;
    case 0x80134C48u: goto label_80134C48;
    case 0x80134C4Cu: goto label_80134C4C;
    case 0x80134C50u: goto label_80134C50;
    case 0x80134C54u: goto label_80134C54;
    case 0x80134C58u: goto label_80134C58;
    case 0x80134C5Cu: goto label_80134C5C;
    case 0x80134C60u: goto label_80134C60;
    case 0x80134C64u: goto label_80134C64;
    case 0x80134C68u: goto label_80134C68;
    case 0x80134C6Cu: goto label_80134C6C;
    case 0x80134C70u: goto label_80134C70;
    case 0x80134C74u: goto label_80134C74;
    case 0x80134C78u: goto label_80134C78;
    case 0x80134C7Cu: goto label_80134C7C;
    case 0x80134C80u: goto label_80134C80;
    case 0x80134C84u: goto label_80134C84;
    case 0x80134C88u: goto label_80134C88;
    case 0x80134C8Cu: goto label_80134C8C;
    case 0x80134C90u: goto label_80134C90;
    case 0x80134C94u: goto label_80134C94;
    case 0x80134C98u: goto label_80134C98;
    case 0x80134C9Cu: goto label_80134C9C;
    case 0x80134CA0u: goto label_80134CA0;
    case 0x80134CA4u: goto label_80134CA4;
    case 0x80134CA8u: goto label_80134CA8;
    case 0x80134CACu: goto label_80134CAC;
    case 0x80134CB0u: goto label_80134CB0;
    case 0x80134CB4u: goto label_80134CB4;
    case 0x80134CB8u: goto label_80134CB8;
    case 0x80134CBCu: goto label_80134CBC;
    case 0x80134CC0u: goto label_80134CC0;
    case 0x80134CC4u: goto label_80134CC4;
    case 0x80134CC8u: goto label_80134CC8;
    case 0x80134CCCu: goto label_80134CCC;
    case 0x80134CD0u: goto label_80134CD0;
    case 0x80134CD4u: goto label_80134CD4;
    case 0x80134CD8u: goto label_80134CD8;
    case 0x80134CDCu: goto label_80134CDC;
    case 0x80134CE0u: goto label_80134CE0;
    case 0x80134CE4u: goto label_80134CE4;
    case 0x80134CE8u: goto label_80134CE8;
    case 0x80134CECu: goto label_80134CEC;
    case 0x80134CF0u: goto label_80134CF0;
    case 0x80134CF4u: goto label_80134CF4;
    case 0x80134CF8u: goto label_80134CF8;
    case 0x80134CFCu: goto label_80134CFC;
    case 0x80134D00u: goto label_80134D00;
    case 0x80134D04u: goto label_80134D04;
    case 0x80134D08u: goto label_80134D08;
    case 0x80134D0Cu: goto label_80134D0C;
    case 0x80134D10u: goto label_80134D10;
    case 0x80134D14u: goto label_80134D14;
    case 0x80134D18u: goto label_80134D18;
    case 0x80134D1Cu: goto label_80134D1C;
    case 0x80134D20u: goto label_80134D20;
    case 0x80134D24u: goto label_80134D24;
    case 0x80134D28u: goto label_80134D28;
    case 0x80134D2Cu: goto label_80134D2C;
    case 0x80134D30u: goto label_80134D30;
    case 0x80134D34u: goto label_80134D34;
    case 0x80134D38u: goto label_80134D38;
    case 0x80134D3Cu: goto label_80134D3C;
    case 0x80134D40u: goto label_80134D40;
    case 0x80134D44u: goto label_80134D44;
    case 0x80134D48u: goto label_80134D48;
    case 0x80134D4Cu: goto label_80134D4C;
    case 0x80134D50u: goto label_80134D50;
    case 0x80134D54u: goto label_80134D54;
    case 0x80134D58u: goto label_80134D58;
    case 0x80134D5Cu: goto label_80134D5C;
    case 0x80134D60u: goto label_80134D60;
    case 0x80134D64u: goto label_80134D64;
    case 0x80134D68u: goto label_80134D68;
    case 0x80134D6Cu: goto label_80134D6C;
    case 0x80134D70u: goto label_80134D70;
    case 0x80134D74u: goto label_80134D74;
    case 0x80134D78u: goto label_80134D78;
    case 0x80134D7Cu: goto label_80134D7C;
    case 0x80134D80u: goto label_80134D80;
    case 0x80134D84u: goto label_80134D84;
    case 0x80134D88u: goto label_80134D88;
    case 0x80134D8Cu: goto label_80134D8C;
    case 0x80134D90u: goto label_80134D90;
    case 0x80134D94u: goto label_80134D94;
    case 0x80134D98u: goto label_80134D98;
    case 0x80134D9Cu: goto label_80134D9C;
    case 0x80134DA0u: goto label_80134DA0;
    case 0x80134DA4u: goto label_80134DA4;
    case 0x80134DA8u: goto label_80134DA8;
    case 0x80134DACu: goto label_80134DAC;
    case 0x80134DB0u: goto label_80134DB0;
    case 0x80134DB4u: goto label_80134DB4;
    case 0x80134DB8u: goto label_80134DB8;
    case 0x80134DBCu: goto label_80134DBC;
    case 0x80134DC0u: goto label_80134DC0;
    case 0x80134DC4u: goto label_80134DC4;
    case 0x80134DC8u: goto label_80134DC8;
    case 0x80134DCCu: goto label_80134DCC;
    case 0x80134DD0u: goto label_80134DD0;
    case 0x80134DD4u: goto label_80134DD4;
    case 0x80134DD8u: goto label_80134DD8;
    case 0x80134DDCu: goto label_80134DDC;
    case 0x80134DE0u: goto label_80134DE0;
    case 0x80134DE4u: goto label_80134DE4;
    case 0x80134DE8u: goto label_80134DE8;
    case 0x80134DECu: goto label_80134DEC;
    case 0x80134DF0u: goto label_80134DF0;
    case 0x80134DF4u: goto label_80134DF4;
    case 0x80134DF8u: goto label_80134DF8;
    case 0x80134DFCu: goto label_80134DFC;
    case 0x80134E00u: goto label_80134E00;
    case 0x80134E04u: goto label_80134E04;
    case 0x80134E08u: goto label_80134E08;
    case 0x80134E0Cu: goto label_80134E0C;
    case 0x80134E10u: goto label_80134E10;
    case 0x80134E14u: goto label_80134E14;
    case 0x80134E18u: goto label_80134E18;
    case 0x80134E1Cu: goto label_80134E1C;
    case 0x80134E20u: goto label_80134E20;
    case 0x80134E24u: goto label_80134E24;
    case 0x80134E28u: goto label_80134E28;
    case 0x80134E2Cu: goto label_80134E2C;
    case 0x80134E30u: goto label_80134E30;
    case 0x80134E34u: goto label_80134E34;
    case 0x80134E38u: goto label_80134E38;
    case 0x80134E3Cu: goto label_80134E3C;
    case 0x80134E40u: goto label_80134E40;
    case 0x80134E44u: goto label_80134E44;
    case 0x80134E48u: goto label_80134E48;
    case 0x80134E4Cu: goto label_80134E4C;
    case 0x80134E50u: goto label_80134E50;
    case 0x80134E54u: goto label_80134E54;
    case 0x80134E58u: goto label_80134E58;
    case 0x80134E5Cu: goto label_80134E5C;
    case 0x80134E60u: goto label_80134E60;
    case 0x80134E64u: goto label_80134E64;
    case 0x80134E68u: goto label_80134E68;
    case 0x80134E6Cu: goto label_80134E6C;
    case 0x80134E70u: goto label_80134E70;
    case 0x80134E74u: goto label_80134E74;
    case 0x80134E78u: goto label_80134E78;
    case 0x80134E7Cu: goto label_80134E7C;
    case 0x80134E80u: goto label_80134E80;
    case 0x80134E84u: goto label_80134E84;
    case 0x80134E88u: goto label_80134E88;
    case 0x80134E8Cu: goto label_80134E8C;
    case 0x80134E90u: goto label_80134E90;
    case 0x80134E94u: goto label_80134E94;
    case 0x80134E98u: goto label_80134E98;
    case 0x80134E9Cu: goto label_80134E9C;
    case 0x80134EA0u: goto label_80134EA0;
    case 0x80134EA4u: goto label_80134EA4;
    case 0x80134EA8u: goto label_80134EA8;
    case 0x80134EACu: goto label_80134EAC;
    case 0x80134EB0u: goto label_80134EB0;
    case 0x80134EB4u: goto label_80134EB4;
    case 0x80134EB8u: goto label_80134EB8;
    case 0x80134EBCu: goto label_80134EBC;
    case 0x80134EC0u: goto label_80134EC0;
    case 0x80134EC4u: goto label_80134EC4;
    case 0x80134EC8u: goto label_80134EC8;
    case 0x80134ECCu: goto label_80134ECC;
    case 0x80134ED0u: goto label_80134ED0;
    case 0x80134ED4u: goto label_80134ED4;
    case 0x80134ED8u: goto label_80134ED8;
    case 0x80134EDCu: goto label_80134EDC;
    case 0x80134EE0u: goto label_80134EE0;
    case 0x80134EE4u: goto label_80134EE4;
    case 0x80134EE8u: goto label_80134EE8;
    case 0x80134EECu: goto label_80134EEC;
    case 0x80134EF0u: goto label_80134EF0;
    case 0x80134EF4u: goto label_80134EF4;
    case 0x80134EF8u: goto label_80134EF8;
    case 0x80134EFCu: goto label_80134EFC;
    case 0x80134F00u: goto label_80134F00;
    case 0x80134F04u: goto label_80134F04;
    case 0x80134F08u: goto label_80134F08;
    case 0x80134F0Cu: goto label_80134F0C;
    case 0x80134F10u: goto label_80134F10;
    case 0x80134F14u: goto label_80134F14;
    case 0x80134F18u: goto label_80134F18;
    case 0x80134F1Cu: goto label_80134F1C;
    case 0x80134F20u: goto label_80134F20;
    case 0x80134F24u: goto label_80134F24;
    case 0x80134F28u: goto label_80134F28;
    case 0x80134F2Cu: goto label_80134F2C;
    case 0x80134F30u: goto label_80134F30;
    case 0x80134F34u: goto label_80134F34;
    case 0x80134F38u: goto label_80134F38;
    case 0x80134F3Cu: goto label_80134F3C;
    case 0x80134F40u: goto label_80134F40;
    case 0x80134F44u: goto label_80134F44;
    case 0x80134F48u: goto label_80134F48;
    case 0x80134F4Cu: goto label_80134F4C;
    case 0x80134F50u: goto label_80134F50;
    case 0x80134F54u: goto label_80134F54;
    case 0x80134F58u: goto label_80134F58;
    case 0x80134F5Cu: goto label_80134F5C;
    case 0x80134F60u: goto label_80134F60;
    case 0x80134F64u: goto label_80134F64;
    case 0x80134F68u: goto label_80134F68;
    case 0x80134F6Cu: goto label_80134F6C;
    case 0x80134F70u: goto label_80134F70;
    case 0x80134F74u: goto label_80134F74;
    case 0x80134F78u: goto label_80134F78;
    case 0x80134F7Cu: goto label_80134F7C;
    case 0x80134F80u: goto label_80134F80;
    case 0x80134F84u: goto label_80134F84;
    case 0x80134F88u: goto label_80134F88;
    case 0x80134F8Cu: goto label_80134F8C;
    case 0x80134F90u: goto label_80134F90;
    case 0x80134F94u: goto label_80134F94;
    case 0x80134F98u: goto label_80134F98;
    case 0x80134F9Cu: goto label_80134F9C;
    case 0x80134FA0u: goto label_80134FA0;
    case 0x80134FA4u: goto label_80134FA4;
    case 0x80134FA8u: goto label_80134FA8;
    case 0x80134FACu: goto label_80134FAC;
    case 0x80134FB0u: goto label_80134FB0;
    case 0x80134FB4u: goto label_80134FB4;
    case 0x80134FB8u: goto label_80134FB8;
    case 0x80134FBCu: goto label_80134FBC;
    case 0x80134FC0u: goto label_80134FC0;
    case 0x80134FC4u: goto label_80134FC4;
    case 0x80134FC8u: goto label_80134FC8;
    case 0x80134FCCu: goto label_80134FCC;
    case 0x80134FD0u: goto label_80134FD0;
    case 0x80134FD4u: goto label_80134FD4;
    case 0x80134FD8u: goto label_80134FD8;
    case 0x80134FDCu: goto label_80134FDC;
    case 0x80134FE0u: goto label_80134FE0;
    case 0x80134FE4u: goto label_80134FE4;
    case 0x80134FE8u: goto label_80134FE8;
    case 0x80134FECu: goto label_80134FEC;
    case 0x80134FF0u: goto label_80134FF0;
    case 0x80134FF4u: goto label_80134FF4;
    case 0x80134FF8u: goto label_80134FF8;
    case 0x80134FFCu: goto label_80134FFC;
    case 0x80135000u: goto label_80135000;
    case 0x80135004u: goto label_80135004;
    case 0x80135008u: goto label_80135008;
    case 0x8013500Cu: goto label_8013500C;
    case 0x80135010u: goto label_80135010;
    case 0x80135014u: goto label_80135014;
    case 0x80135018u: goto label_80135018;
    case 0x8013501Cu: goto label_8013501C;
    case 0x80135020u: goto label_80135020;
    case 0x80135024u: goto label_80135024;
    case 0x80135028u: goto label_80135028;
    case 0x8013502Cu: goto label_8013502C;
    case 0x80135030u: goto label_80135030;
    case 0x80135034u: goto label_80135034;
    case 0x80135038u: goto label_80135038;
    case 0x8013503Cu: goto label_8013503C;
    case 0x80135040u: goto label_80135040;
    case 0x80135044u: goto label_80135044;
    case 0x80135048u: goto label_80135048;
    case 0x8013504Cu: goto label_8013504C;
    case 0x80135050u: goto label_80135050;
    case 0x80135054u: goto label_80135054;
    case 0x80135058u: goto label_80135058;
    case 0x8013505Cu: goto label_8013505C;
    case 0x80135060u: goto label_80135060;
    case 0x80135064u: goto label_80135064;
    case 0x80135068u: goto label_80135068;
    case 0x8013506Cu: goto label_8013506C;
    case 0x80135070u: goto label_80135070;
    case 0x80135074u: goto label_80135074;
    case 0x80135078u: goto label_80135078;
    case 0x8013507Cu: goto label_8013507C;
    case 0x80135080u: goto label_80135080;
    case 0x80135084u: goto label_80135084;
    case 0x80135088u: goto label_80135088;
    case 0x8013508Cu: goto label_8013508C;
    case 0x80135090u: goto label_80135090;
    case 0x80135094u: goto label_80135094;
    case 0x80135098u: goto label_80135098;
    case 0x8013509Cu: goto label_8013509C;
    case 0x801350A0u: goto label_801350A0;
    case 0x801350A4u: goto label_801350A4;
    case 0x801350A8u: goto label_801350A8;
    case 0x801350ACu: goto label_801350AC;
    case 0x801350B0u: goto label_801350B0;
    case 0x801350B4u: goto label_801350B4;
    case 0x801350B8u: goto label_801350B8;
    case 0x801350BCu: goto label_801350BC;
    case 0x801350C0u: goto label_801350C0;
    case 0x801350C4u: goto label_801350C4;
    case 0x801350C8u: goto label_801350C8;
    case 0x801350CCu: goto label_801350CC;
    case 0x801350D0u: goto label_801350D0;
    case 0x801350D4u: goto label_801350D4;
    case 0x801350D8u: goto label_801350D8;
    case 0x801350DCu: goto label_801350DC;
    case 0x801350E0u: goto label_801350E0;
    case 0x801350E4u: goto label_801350E4;
    case 0x801350E8u: goto label_801350E8;
    case 0x801350ECu: goto label_801350EC;
    case 0x801350F0u: goto label_801350F0;
    case 0x801350F4u: goto label_801350F4;
    case 0x801350F8u: goto label_801350F8;
    case 0x801350FCu: goto label_801350FC;
    case 0x80135100u: goto label_80135100;
    case 0x80135104u: goto label_80135104;
    case 0x80135108u: goto label_80135108;
    case 0x8013510Cu: goto label_8013510C;
    case 0x80135110u: goto label_80135110;
    case 0x80135114u: goto label_80135114;
    case 0x80135118u: goto label_80135118;
    case 0x8013511Cu: goto label_8013511C;
    case 0x80135120u: goto label_80135120;
    case 0x80135124u: goto label_80135124;
    case 0x80135128u: goto label_80135128;
    case 0x8013512Cu: goto label_8013512C;
    case 0x80135130u: goto label_80135130;
    case 0x80135134u: goto label_80135134;
    case 0x80135138u: goto label_80135138;
    case 0x8013513Cu: goto label_8013513C;
    case 0x80135140u: goto label_80135140;
    case 0x80135144u: goto label_80135144;
    case 0x80135148u: goto label_80135148;
    case 0x8013514Cu: goto label_8013514C;
    case 0x80135150u: goto label_80135150;
    case 0x80135154u: goto label_80135154;
    case 0x80135158u: goto label_80135158;
    case 0x8013515Cu: goto label_8013515C;
    case 0x80135160u: goto label_80135160;
    case 0x80135164u: goto label_80135164;
    case 0x80135168u: goto label_80135168;
    case 0x8013516Cu: goto label_8013516C;
    case 0x80135170u: goto label_80135170;
    case 0x80135174u: goto label_80135174;
    case 0x80135178u: goto label_80135178;
    case 0x8013517Cu: goto label_8013517C;
    case 0x80135180u: goto label_80135180;
    case 0x80135184u: goto label_80135184;
    case 0x80135188u: goto label_80135188;
    case 0x8013518Cu: goto label_8013518C;
    case 0x80135190u: goto label_80135190;
    case 0x80135194u: goto label_80135194;
    case 0x80135198u: goto label_80135198;
    case 0x8013519Cu: goto label_8013519C;
    case 0x801351A0u: goto label_801351A0;
    case 0x801351A4u: goto label_801351A4;
    case 0x801351A8u: goto label_801351A8;
    case 0x801351ACu: goto label_801351AC;
    case 0x801351B0u: goto label_801351B0;
    case 0x801351B4u: goto label_801351B4;
    case 0x801351B8u: goto label_801351B8;
    case 0x801351BCu: goto label_801351BC;
    case 0x801351C0u: goto label_801351C0;
    case 0x801351C4u: goto label_801351C4;
    case 0x801351C8u: goto label_801351C8;
    case 0x801351CCu: goto label_801351CC;
    case 0x801351D0u: goto label_801351D0;
    case 0x801351D4u: goto label_801351D4;
    case 0x801351D8u: goto label_801351D8;
    case 0x801351DCu: goto label_801351DC;
    case 0x801351E0u: goto label_801351E0;
    case 0x801351E4u: goto label_801351E4;
    case 0x801351E8u: goto label_801351E8;
    case 0x801351ECu: goto label_801351EC;
    case 0x801351F0u: goto label_801351F0;
    case 0x801351F4u: goto label_801351F4;
    case 0x801351F8u: goto label_801351F8;
    case 0x801351FCu: goto label_801351FC;
    case 0x80135200u: goto label_80135200;
    case 0x80135204u: goto label_80135204;
    case 0x80135208u: goto label_80135208;
    case 0x8013520Cu: goto label_8013520C;
    case 0x80135210u: goto label_80135210;
    case 0x80135214u: goto label_80135214;
    case 0x80135218u: goto label_80135218;
    case 0x8013521Cu: goto label_8013521C;
    case 0x80135220u: goto label_80135220;
    case 0x80135224u: goto label_80135224;
    case 0x80135228u: goto label_80135228;
    case 0x8013522Cu: goto label_8013522C;
    case 0x80135230u: goto label_80135230;
    case 0x80135234u: goto label_80135234;
    case 0x80135238u: goto label_80135238;
    case 0x8013523Cu: goto label_8013523C;
    case 0x80135240u: goto label_80135240;
    case 0x80135244u: goto label_80135244;
    case 0x80135248u: goto label_80135248;
    case 0x8013524Cu: goto label_8013524C;
    case 0x80135250u: goto label_80135250;
    case 0x80135254u: goto label_80135254;
    case 0x80135258u: goto label_80135258;
    case 0x8013525Cu: goto label_8013525C;
    case 0x80135260u: goto label_80135260;
    case 0x80135264u: goto label_80135264;
    case 0x80135268u: goto label_80135268;
    case 0x8013526Cu: goto label_8013526C;
    case 0x80135270u: goto label_80135270;
    case 0x80135274u: goto label_80135274;
    case 0x80135278u: goto label_80135278;
    case 0x8013527Cu: goto label_8013527C;
    case 0x80135280u: goto label_80135280;
    case 0x80135284u: goto label_80135284;
    case 0x80135288u: goto label_80135288;
    case 0x8013528Cu: goto label_8013528C;
    case 0x80135290u: goto label_80135290;
    case 0x80135294u: goto label_80135294;
    case 0x80135298u: goto label_80135298;
    case 0x8013529Cu: goto label_8013529C;
    case 0x801352A0u: goto label_801352A0;
    case 0x801352A4u: goto label_801352A4;
    case 0x801352A8u: goto label_801352A8;
    case 0x801352ACu: goto label_801352AC;
    case 0x801352B0u: goto label_801352B0;
    case 0x801352B4u: goto label_801352B4;
    case 0x801352B8u: goto label_801352B8;
    case 0x801352BCu: goto label_801352BC;
    case 0x801352C0u: goto label_801352C0;
    case 0x801352C4u: goto label_801352C4;
    case 0x801352C8u: goto label_801352C8;
    case 0x801352CCu: goto label_801352CC;
    case 0x801352D0u: goto label_801352D0;
    case 0x801352D4u: goto label_801352D4;
    case 0x801352D8u: goto label_801352D8;
    case 0x801352DCu: goto label_801352DC;
    case 0x801352E0u: goto label_801352E0;
    case 0x801352E4u: goto label_801352E4;
    case 0x801352E8u: goto label_801352E8;
    case 0x801352ECu: goto label_801352EC;
    case 0x801352F0u: goto label_801352F0;
    case 0x801352F4u: goto label_801352F4;
    case 0x801352F8u: goto label_801352F8;
    case 0x801352FCu: goto label_801352FC;
    case 0x80135300u: goto label_80135300;
    case 0x80135304u: goto label_80135304;
    case 0x80135308u: goto label_80135308;
    case 0x8013530Cu: goto label_8013530C;
    case 0x80135310u: goto label_80135310;
    case 0x80135314u: goto label_80135314;
    case 0x80135318u: goto label_80135318;
    case 0x8013531Cu: goto label_8013531C;
    case 0x80135320u: goto label_80135320;
    case 0x80135324u: goto label_80135324;
    case 0x80135328u: goto label_80135328;
    case 0x8013532Cu: goto label_8013532C;
    case 0x80135330u: goto label_80135330;
    case 0x80135334u: goto label_80135334;
    case 0x80135338u: goto label_80135338;
    case 0x8013533Cu: goto label_8013533C;
    case 0x80135340u: goto label_80135340;
    case 0x80135344u: goto label_80135344;
    case 0x80135348u: goto label_80135348;
    case 0x8013534Cu: goto label_8013534C;
    case 0x80135350u: goto label_80135350;
    case 0x80135354u: goto label_80135354;
    case 0x80135358u: goto label_80135358;
    case 0x8013535Cu: goto label_8013535C;
    case 0x80135360u: goto label_80135360;
    case 0x80135364u: goto label_80135364;
    case 0x80135368u: goto label_80135368;
    case 0x8013536Cu: goto label_8013536C;
    case 0x80135370u: goto label_80135370;
    case 0x80135374u: goto label_80135374;
    case 0x80135378u: goto label_80135378;
    case 0x8013537Cu: goto label_8013537C;
    case 0x80135380u: goto label_80135380;
    case 0x80135384u: goto label_80135384;
    case 0x80135388u: goto label_80135388;
    case 0x8013538Cu: goto label_8013538C;
    case 0x80135390u: goto label_80135390;
    case 0x80135394u: goto label_80135394;
    case 0x80135398u: goto label_80135398;
    case 0x8013539Cu: goto label_8013539C;
    case 0x801353A0u: goto label_801353A0;
    case 0x801353A4u: goto label_801353A4;
    case 0x801353A8u: goto label_801353A8;
    case 0x801353ACu: goto label_801353AC;
    case 0x801353B0u: goto label_801353B0;
    case 0x801353B4u: goto label_801353B4;
    case 0x801353B8u: goto label_801353B8;
    case 0x801353BCu: goto label_801353BC;
    case 0x801353C0u: goto label_801353C0;
    case 0x801353C4u: goto label_801353C4;
    case 0x801353C8u: goto label_801353C8;
    case 0x801353CCu: goto label_801353CC;
    case 0x801353D0u: goto label_801353D0;
    case 0x801353D4u: goto label_801353D4;
    case 0x801353D8u: goto label_801353D8;
    case 0x801353DCu: goto label_801353DC;
    case 0x801353E0u: goto label_801353E0;
    case 0x801353E4u: goto label_801353E4;
    case 0x801353E8u: goto label_801353E8;
    case 0x801353ECu: goto label_801353EC;
    case 0x801353F0u: goto label_801353F0;
    case 0x801353F4u: goto label_801353F4;
    case 0x801353F8u: goto label_801353F8;
    case 0x801353FCu: goto label_801353FC;
    case 0x80135400u: goto label_80135400;
    case 0x80135404u: goto label_80135404;
    case 0x80135408u: goto label_80135408;
    case 0x8013540Cu: goto label_8013540C;
    case 0x80135410u: goto label_80135410;
    case 0x80135414u: goto label_80135414;
    case 0x80135418u: goto label_80135418;
    case 0x8013541Cu: goto label_8013541C;
    case 0x80135420u: goto label_80135420;
    case 0x80135424u: goto label_80135424;
    case 0x80135428u: goto label_80135428;
    case 0x8013542Cu: goto label_8013542C;
    case 0x80135430u: goto label_80135430;
    case 0x80135434u: goto label_80135434;
    case 0x80135438u: goto label_80135438;
    case 0x8013543Cu: goto label_8013543C;
    case 0x80135440u: goto label_80135440;
    case 0x80135444u: goto label_80135444;
    case 0x80135448u: goto label_80135448;
    case 0x8013544Cu: goto label_8013544C;
    case 0x80135450u: goto label_80135450;
    case 0x80135454u: goto label_80135454;
    case 0x80135458u: goto label_80135458;
    case 0x8013545Cu: goto label_8013545C;
    case 0x80135460u: goto label_80135460;
    case 0x80135464u: goto label_80135464;
    case 0x80135468u: goto label_80135468;
    case 0x8013546Cu: goto label_8013546C;
    case 0x80135470u: goto label_80135470;
    case 0x80135474u: goto label_80135474;
    case 0x80135478u: goto label_80135478;
    case 0x8013547Cu: goto label_8013547C;
    case 0x80135480u: goto label_80135480;
    case 0x80135484u: goto label_80135484;
    case 0x80135488u: goto label_80135488;
    case 0x8013548Cu: goto label_8013548C;
    case 0x80135490u: goto label_80135490;
    case 0x80135494u: goto label_80135494;
    case 0x80135498u: goto label_80135498;
    case 0x8013549Cu: goto label_8013549C;
    case 0x801354A0u: goto label_801354A0;
    case 0x801354A4u: goto label_801354A4;
    case 0x801354A8u: goto label_801354A8;
    case 0x801354ACu: goto label_801354AC;
    case 0x801354B0u: goto label_801354B0;
    case 0x801354B4u: goto label_801354B4;
    case 0x801354B8u: goto label_801354B8;
    case 0x801354BCu: goto label_801354BC;
    case 0x801354C0u: goto label_801354C0;
    case 0x801354C4u: goto label_801354C4;
    case 0x801354C8u: goto label_801354C8;
    case 0x801354CCu: goto label_801354CC;
    case 0x801354D0u: goto label_801354D0;
    case 0x801354D4u: goto label_801354D4;
    case 0x801354D8u: goto label_801354D8;
    case 0x801354DCu: goto label_801354DC;
    case 0x801354E0u: goto label_801354E0;
    case 0x801354E4u: goto label_801354E4;
    case 0x801354E8u: goto label_801354E8;
    case 0x801354ECu: goto label_801354EC;
    case 0x801354F0u: goto label_801354F0;
    case 0x801354F4u: goto label_801354F4;
    case 0x801354F8u: goto label_801354F8;
    case 0x801354FCu: goto label_801354FC;
    case 0x80135500u: goto label_80135500;
    case 0x80135504u: goto label_80135504;
    case 0x80135508u: goto label_80135508;
    case 0x8013550Cu: goto label_8013550C;
    case 0x80135510u: goto label_80135510;
    case 0x80135514u: goto label_80135514;
    case 0x80135518u: goto label_80135518;
    case 0x8013551Cu: goto label_8013551C;
    case 0x80135520u: goto label_80135520;
    case 0x80135524u: goto label_80135524;
    case 0x80135528u: goto label_80135528;
    case 0x8013552Cu: goto label_8013552C;
    case 0x80135530u: goto label_80135530;
    case 0x80135534u: goto label_80135534;
    case 0x80135538u: goto label_80135538;
    case 0x8013553Cu: goto label_8013553C;
    case 0x80135540u: goto label_80135540;
    case 0x80135544u: goto label_80135544;
    case 0x80135548u: goto label_80135548;
    case 0x8013554Cu: goto label_8013554C;
    case 0x80135550u: goto label_80135550;
    case 0x80135554u: goto label_80135554;
    case 0x80135558u: goto label_80135558;
    case 0x8013555Cu: goto label_8013555C;
    case 0x80135560u: goto label_80135560;
    case 0x80135564u: goto label_80135564;
    case 0x80135568u: goto label_80135568;
    case 0x8013556Cu: goto label_8013556C;
    case 0x80135570u: goto label_80135570;
    case 0x80135574u: goto label_80135574;
    case 0x80135578u: goto label_80135578;
    case 0x8013557Cu: goto label_8013557C;
    case 0x80135580u: goto label_80135580;
    case 0x80135584u: goto label_80135584;
    case 0x80135588u: goto label_80135588;
    case 0x8013558Cu: goto label_8013558C;
    case 0x80135590u: goto label_80135590;
    case 0x80135594u: goto label_80135594;
    case 0x80135598u: goto label_80135598;
    case 0x8013559Cu: goto label_8013559C;
    case 0x801355A0u: goto label_801355A0;
    case 0x801355A4u: goto label_801355A4;
    case 0x801355A8u: goto label_801355A8;
    case 0x801355ACu: goto label_801355AC;
    case 0x801355B0u: goto label_801355B0;
    case 0x801355B4u: goto label_801355B4;
    case 0x801355B8u: goto label_801355B8;
    case 0x801355BCu: goto label_801355BC;
    case 0x801355C0u: goto label_801355C0;
    case 0x801355C4u: goto label_801355C4;
    case 0x801355C8u: goto label_801355C8;
    case 0x801355CCu: goto label_801355CC;
    case 0x801355D0u: goto label_801355D0;
    case 0x801355D4u: goto label_801355D4;
    case 0x801355D8u: goto label_801355D8;
    case 0x801355DCu: goto label_801355DC;
    case 0x801355E0u: goto label_801355E0;
    case 0x801355E4u: goto label_801355E4;
    case 0x801355E8u: goto label_801355E8;
    case 0x801355ECu: goto label_801355EC;
    case 0x801355F0u: goto label_801355F0;
    case 0x801355F4u: goto label_801355F4;
    case 0x801355F8u: goto label_801355F8;
    case 0x801355FCu: goto label_801355FC;
    case 0x80135600u: goto label_80135600;
    case 0x80135604u: goto label_80135604;
    case 0x80135608u: goto label_80135608;
    case 0x8013560Cu: goto label_8013560C;
    case 0x80135610u: goto label_80135610;
    case 0x80135614u: goto label_80135614;
    case 0x80135618u: goto label_80135618;
    case 0x8013561Cu: goto label_8013561C;
    case 0x80135620u: goto label_80135620;
    case 0x80135624u: goto label_80135624;
    case 0x80135628u: goto label_80135628;
    case 0x8013562Cu: goto label_8013562C;
    case 0x80135630u: goto label_80135630;
    case 0x80135634u: goto label_80135634;
    case 0x80135638u: goto label_80135638;
    case 0x8013563Cu: goto label_8013563C;
    case 0x80135640u: goto label_80135640;
    case 0x80135644u: goto label_80135644;
    case 0x80135648u: goto label_80135648;
    case 0x8013564Cu: goto label_8013564C;
    case 0x80135650u: goto label_80135650;
    case 0x80135654u: goto label_80135654;
    case 0x80135658u: goto label_80135658;
    case 0x8013565Cu: goto label_8013565C;
    case 0x80135660u: goto label_80135660;
    case 0x80135664u: goto label_80135664;
    case 0x80135668u: goto label_80135668;
    case 0x8013566Cu: goto label_8013566C;
    case 0x80135670u: goto label_80135670;
    case 0x80135674u: goto label_80135674;
    case 0x80135678u: goto label_80135678;
    case 0x8013567Cu: goto label_8013567C;
    case 0x80135680u: goto label_80135680;
    case 0x80135684u: goto label_80135684;
    case 0x80135688u: goto label_80135688;
    case 0x8013568Cu: goto label_8013568C;
    case 0x80135690u: goto label_80135690;
    case 0x80135694u: goto label_80135694;
    case 0x80135698u: goto label_80135698;
    case 0x8013569Cu: goto label_8013569C;
    case 0x801356A0u: goto label_801356A0;
    case 0x801356A4u: goto label_801356A4;
    case 0x801356A8u: goto label_801356A8;
    case 0x801356ACu: goto label_801356AC;
    case 0x801356B0u: goto label_801356B0;
    case 0x801356B4u: goto label_801356B4;
    case 0x801356B8u: goto label_801356B8;
    case 0x801356BCu: goto label_801356BC;
    case 0x801356C0u: goto label_801356C0;
    case 0x801356C4u: goto label_801356C4;
    case 0x801356C8u: goto label_801356C8;
    case 0x801356CCu: goto label_801356CC;
    case 0x801356D0u: goto label_801356D0;
    case 0x801356D4u: goto label_801356D4;
    case 0x801356D8u: goto label_801356D8;
    case 0x801356DCu: goto label_801356DC;
    case 0x801356E0u: goto label_801356E0;
    case 0x801356E4u: goto label_801356E4;
    case 0x801356E8u: goto label_801356E8;
    case 0x801356ECu: goto label_801356EC;
    case 0x801356F0u: goto label_801356F0;
    case 0x801356F4u: goto label_801356F4;
    case 0x801356F8u: goto label_801356F8;
    case 0x801356FCu: goto label_801356FC;
    case 0x80135700u: goto label_80135700;
    case 0x80135704u: goto label_80135704;
    case 0x80135708u: goto label_80135708;
    case 0x8013570Cu: goto label_8013570C;
    case 0x80135710u: goto label_80135710;
    case 0x80135714u: goto label_80135714;
    case 0x80135718u: goto label_80135718;
    case 0x8013571Cu: goto label_8013571C;
    case 0x80135720u: goto label_80135720;
    case 0x80135724u: goto label_80135724;
    case 0x80135728u: goto label_80135728;
    case 0x8013572Cu: goto label_8013572C;
    case 0x80135730u: goto label_80135730;
    case 0x80135734u: goto label_80135734;
    case 0x80135738u: goto label_80135738;
    case 0x8013573Cu: goto label_8013573C;
    case 0x80135740u: goto label_80135740;
    case 0x80135744u: goto label_80135744;
    case 0x80135748u: goto label_80135748;
    case 0x8013574Cu: goto label_8013574C;
    case 0x80135750u: goto label_80135750;
    case 0x80135754u: goto label_80135754;
    case 0x80135758u: goto label_80135758;
    case 0x8013575Cu: goto label_8013575C;
    case 0x80135760u: goto label_80135760;
    case 0x80135764u: goto label_80135764;
    case 0x80135768u: goto label_80135768;
    case 0x8013576Cu: goto label_8013576C;
    case 0x80135770u: goto label_80135770;
    case 0x80135774u: goto label_80135774;
    case 0x80135778u: goto label_80135778;
    case 0x8013577Cu: goto label_8013577C;
    case 0x80135780u: goto label_80135780;
    case 0x80135784u: goto label_80135784;
    case 0x80135788u: goto label_80135788;
    case 0x8013578Cu: goto label_8013578C;
    case 0x80135790u: goto label_80135790;
    case 0x80135794u: goto label_80135794;
    case 0x80135798u: goto label_80135798;
    case 0x8013579Cu: goto label_8013579C;
    case 0x801357A0u: goto label_801357A0;
    case 0x801357A4u: goto label_801357A4;
    case 0x801357A8u: goto label_801357A8;
    case 0x801357ACu: goto label_801357AC;
    case 0x801357B0u: goto label_801357B0;
    case 0x801357B4u: goto label_801357B4;
    case 0x801357B8u: goto label_801357B8;
    case 0x801357BCu: goto label_801357BC;
    case 0x801357C0u: goto label_801357C0;
    case 0x801357C4u: goto label_801357C4;
    case 0x801357C8u: goto label_801357C8;
    case 0x801357CCu: goto label_801357CC;
    case 0x801357D0u: goto label_801357D0;
    case 0x801357D4u: goto label_801357D4;
    case 0x801357D8u: goto label_801357D8;
    case 0x801357DCu: goto label_801357DC;
    case 0x801357E0u: goto label_801357E0;
    case 0x801357E4u: goto label_801357E4;
    case 0x801357E8u: goto label_801357E8;
    case 0x801357ECu: goto label_801357EC;
    case 0x801357F0u: goto label_801357F0;
    case 0x801357F4u: goto label_801357F4;
    case 0x801357F8u: goto label_801357F8;
    case 0x801357FCu: goto label_801357FC;
    case 0x80135800u: goto label_80135800;
    case 0x80135804u: goto label_80135804;
    case 0x80135808u: goto label_80135808;
    case 0x8013580Cu: goto label_8013580C;
    case 0x80135810u: goto label_80135810;
    case 0x80135814u: goto label_80135814;
    case 0x80135818u: goto label_80135818;
    case 0x8013581Cu: goto label_8013581C;
    case 0x80135820u: goto label_80135820;
    case 0x80135824u: goto label_80135824;
    case 0x80135828u: goto label_80135828;
    case 0x8013582Cu: goto label_8013582C;
    case 0x80135830u: goto label_80135830;
    case 0x80135834u: goto label_80135834;
    case 0x80135838u: goto label_80135838;
    case 0x8013583Cu: goto label_8013583C;
    case 0x80135840u: goto label_80135840;
    case 0x80135844u: goto label_80135844;
    case 0x80135848u: goto label_80135848;
    case 0x8013584Cu: goto label_8013584C;
    case 0x80135850u: goto label_80135850;
    case 0x80135854u: goto label_80135854;
    case 0x80135858u: goto label_80135858;
    case 0x8013585Cu: goto label_8013585C;
    case 0x80135860u: goto label_80135860;
    case 0x80135864u: goto label_80135864;
    case 0x80135868u: goto label_80135868;
    case 0x8013586Cu: goto label_8013586C;
    case 0x80135870u: goto label_80135870;
    case 0x80135874u: goto label_80135874;
    case 0x80135878u: goto label_80135878;
    case 0x8013587Cu: goto label_8013587C;
    case 0x80135880u: goto label_80135880;
    case 0x80135884u: goto label_80135884;
    case 0x80135888u: goto label_80135888;
    case 0x8013588Cu: goto label_8013588C;
    case 0x80135890u: goto label_80135890;
    case 0x80135894u: goto label_80135894;
    case 0x80135898u: goto label_80135898;
    case 0x8013589Cu: goto label_8013589C;
    case 0x801358A0u: goto label_801358A0;
    case 0x801358A4u: goto label_801358A4;
    case 0x801358A8u: goto label_801358A8;
    case 0x801358ACu: goto label_801358AC;
    case 0x801358B0u: goto label_801358B0;
    case 0x801358B4u: goto label_801358B4;
    case 0x801358B8u: goto label_801358B8;
    case 0x801358BCu: goto label_801358BC;
    case 0x801358C0u: goto label_801358C0;
    case 0x801358C4u: goto label_801358C4;
    case 0x801358C8u: goto label_801358C8;
    case 0x801358CCu: goto label_801358CC;
    case 0x801358D0u: goto label_801358D0;
    case 0x801358D4u: goto label_801358D4;
    case 0x801358D8u: goto label_801358D8;
    case 0x801358DCu: goto label_801358DC;
    case 0x801358E0u: goto label_801358E0;
    case 0x801358E4u: goto label_801358E4;
    case 0x801358E8u: goto label_801358E8;
    case 0x801358ECu: goto label_801358EC;
    case 0x801358F0u: goto label_801358F0;
    case 0x801358F4u: goto label_801358F4;
    case 0x801358F8u: goto label_801358F8;
    case 0x801358FCu: goto label_801358FC;
    case 0x80135900u: goto label_80135900;
    case 0x80135904u: goto label_80135904;
    case 0x80135908u: goto label_80135908;
    case 0x8013590Cu: goto label_8013590C;
    case 0x80135910u: goto label_80135910;
    case 0x80135914u: goto label_80135914;
    case 0x80135918u: goto label_80135918;
    case 0x8013591Cu: goto label_8013591C;
    case 0x80135920u: goto label_80135920;
    case 0x80135924u: goto label_80135924;
    case 0x80135928u: goto label_80135928;
    case 0x8013592Cu: goto label_8013592C;
    case 0x80135930u: goto label_80135930;
    case 0x80135934u: goto label_80135934;
    case 0x80135938u: goto label_80135938;
    case 0x8013593Cu: goto label_8013593C;
    case 0x80135940u: goto label_80135940;
    case 0x80135944u: goto label_80135944;
    case 0x80135948u: goto label_80135948;
    case 0x8013594Cu: goto label_8013594C;
    case 0x80135950u: goto label_80135950;
    case 0x80135954u: goto label_80135954;
    case 0x80135958u: goto label_80135958;
    case 0x8013595Cu: goto label_8013595C;
    case 0x80135960u: goto label_80135960;
    case 0x80135964u: goto label_80135964;
    case 0x80135968u: goto label_80135968;
    case 0x8013596Cu: goto label_8013596C;
    case 0x80135970u: goto label_80135970;
    case 0x80135974u: goto label_80135974;
    case 0x80135978u: goto label_80135978;
    case 0x8013597Cu: goto label_8013597C;
    case 0x80135980u: goto label_80135980;
    case 0x80135984u: goto label_80135984;
    case 0x80135988u: goto label_80135988;
    case 0x8013598Cu: goto label_8013598C;
    case 0x80135990u: goto label_80135990;
    case 0x80135994u: goto label_80135994;
    case 0x80135998u: goto label_80135998;
    case 0x8013599Cu: goto label_8013599C;
    case 0x801359A0u: goto label_801359A0;
    case 0x801359A4u: goto label_801359A4;
    case 0x801359A8u: goto label_801359A8;
    case 0x801359ACu: goto label_801359AC;
    case 0x801359B0u: goto label_801359B0;
    case 0x801359B4u: goto label_801359B4;
    case 0x801359B8u: goto label_801359B8;
    case 0x801359BCu: goto label_801359BC;
    case 0x801359C0u: goto label_801359C0;
    case 0x801359C4u: goto label_801359C4;
    case 0x801359C8u: goto label_801359C8;
    case 0x801359CCu: goto label_801359CC;
    case 0x801359D0u: goto label_801359D0;
    case 0x801359D4u: goto label_801359D4;
    case 0x801359D8u: goto label_801359D8;
    case 0x801359DCu: goto label_801359DC;
    case 0x801359E0u: goto label_801359E0;
    case 0x801359E4u: goto label_801359E4;
    case 0x801359E8u: goto label_801359E8;
    case 0x801359ECu: goto label_801359EC;
    case 0x801359F0u: goto label_801359F0;
    case 0x801359F4u: goto label_801359F4;
    case 0x801359F8u: goto label_801359F8;
    case 0x801359FCu: goto label_801359FC;
    case 0x80135A00u: goto label_80135A00;
    case 0x80135A04u: goto label_80135A04;
    case 0x80135A08u: goto label_80135A08;
    case 0x80135A0Cu: goto label_80135A0C;
    case 0x80135A10u: goto label_80135A10;
    case 0x80135A14u: goto label_80135A14;
    case 0x80135A18u: goto label_80135A18;
    case 0x80135A1Cu: goto label_80135A1C;
    case 0x80135A20u: goto label_80135A20;
    case 0x80135A24u: goto label_80135A24;
    case 0x80135A28u: goto label_80135A28;
    case 0x80135A2Cu: goto label_80135A2C;
    case 0x80135A30u: goto label_80135A30;
    case 0x80135A34u: goto label_80135A34;
    case 0x80135A38u: goto label_80135A38;
    case 0x80135A3Cu: goto label_80135A3C;
    case 0x80135A40u: goto label_80135A40;
    case 0x80135A44u: goto label_80135A44;
    case 0x80135A48u: goto label_80135A48;
    case 0x80135A4Cu: goto label_80135A4C;
    case 0x80135A50u: goto label_80135A50;
    case 0x80135A54u: goto label_80135A54;
    case 0x80135A58u: goto label_80135A58;
    case 0x80135A5Cu: goto label_80135A5C;
    case 0x80135A60u: goto label_80135A60;
    case 0x80135A64u: goto label_80135A64;
    case 0x80135A68u: goto label_80135A68;
    case 0x80135A6Cu: goto label_80135A6C;
    case 0x80135A70u: goto label_80135A70;
    case 0x80135A74u: goto label_80135A74;
    case 0x80135A78u: goto label_80135A78;
    case 0x80135A7Cu: goto label_80135A7C;
    case 0x80135A80u: goto label_80135A80;
    case 0x80135A84u: goto label_80135A84;
    case 0x80135A88u: goto label_80135A88;
    case 0x80135A8Cu: goto label_80135A8C;
    case 0x80135A90u: goto label_80135A90;
    case 0x80135A94u: goto label_80135A94;
    case 0x80135A98u: goto label_80135A98;
    case 0x80135A9Cu: goto label_80135A9C;
    case 0x80135AA0u: goto label_80135AA0;
    case 0x80135AA4u: goto label_80135AA4;
    case 0x80135AA8u: goto label_80135AA8;
    case 0x80135AACu: goto label_80135AAC;
    case 0x80135AB0u: goto label_80135AB0;
    case 0x80135AB4u: goto label_80135AB4;
    case 0x80135AB8u: goto label_80135AB8;
    case 0x80135ABCu: goto label_80135ABC;
    case 0x80135AC0u: goto label_80135AC0;
    case 0x80135AC4u: goto label_80135AC4;
    case 0x80135AC8u: goto label_80135AC8;
    case 0x80135ACCu: goto label_80135ACC;
    case 0x80135AD0u: goto label_80135AD0;
    case 0x80135AD4u: goto label_80135AD4;
    case 0x80135AD8u: goto label_80135AD8;
    case 0x80135ADCu: goto label_80135ADC;
    case 0x80135AE0u: goto label_80135AE0;
    case 0x80135AE4u: goto label_80135AE4;
    case 0x80135AE8u: goto label_80135AE8;
    case 0x80135AECu: goto label_80135AEC;
    case 0x80135AF0u: goto label_80135AF0;
    case 0x80135AF4u: goto label_80135AF4;
    case 0x80135AF8u: goto label_80135AF8;
    case 0x80135AFCu: goto label_80135AFC;
    case 0x80135B00u: goto label_80135B00;
    case 0x80135B04u: goto label_80135B04;
    case 0x80135B08u: goto label_80135B08;
    case 0x80135B0Cu: goto label_80135B0C;
    case 0x80135B10u: goto label_80135B10;
    case 0x80135B14u: goto label_80135B14;
    case 0x80135B18u: goto label_80135B18;
    case 0x80135B1Cu: goto label_80135B1C;
    case 0x80135B20u: goto label_80135B20;
    case 0x80135B24u: goto label_80135B24;
    case 0x80135B28u: goto label_80135B28;
    case 0x80135B2Cu: goto label_80135B2C;
    case 0x80135B30u: goto label_80135B30;
    case 0x80135B34u: goto label_80135B34;
    case 0x80135B38u: goto label_80135B38;
    case 0x80135B3Cu: goto label_80135B3C;
    case 0x80135B40u: goto label_80135B40;
    case 0x80135B44u: goto label_80135B44;
    case 0x80135B48u: goto label_80135B48;
    case 0x80135B4Cu: goto label_80135B4C;
    case 0x80135B50u: goto label_80135B50;
    case 0x80135B54u: goto label_80135B54;
    case 0x80135B58u: goto label_80135B58;
    case 0x80135B5Cu: goto label_80135B5C;
    case 0x80135B60u: goto label_80135B60;
    case 0x80135B64u: goto label_80135B64;
    case 0x80135B68u: goto label_80135B68;
    case 0x80135B6Cu: goto label_80135B6C;
    case 0x80135B70u: goto label_80135B70;
    case 0x80135B74u: goto label_80135B74;
    case 0x80135B78u: goto label_80135B78;
    case 0x80135B7Cu: goto label_80135B7C;
    case 0x80135B80u: goto label_80135B80;
    case 0x80135B84u: goto label_80135B84;
    case 0x80135B88u: goto label_80135B88;
    case 0x80135B8Cu: goto label_80135B8C;
    case 0x80135B90u: goto label_80135B90;
    case 0x80135B94u: goto label_80135B94;
    case 0x80135B98u: goto label_80135B98;
    case 0x80135B9Cu: goto label_80135B9C;
    case 0x80135BA0u: goto label_80135BA0;
    case 0x80135BA4u: goto label_80135BA4;
    case 0x80135BA8u: goto label_80135BA8;
    case 0x80135BACu: goto label_80135BAC;
    case 0x80135BB0u: goto label_80135BB0;
    case 0x80135BB4u: goto label_80135BB4;
    case 0x80135BB8u: goto label_80135BB8;
    case 0x80135BBCu: goto label_80135BBC;
    case 0x80135BC0u: goto label_80135BC0;
    case 0x80135BC4u: goto label_80135BC4;
    case 0x80135BC8u: goto label_80135BC8;
    case 0x80135BCCu: goto label_80135BCC;
    case 0x80135BD0u: goto label_80135BD0;
    case 0x80135BD4u: goto label_80135BD4;
    case 0x80135BD8u: goto label_80135BD8;
    case 0x80135BDCu: goto label_80135BDC;
    case 0x80135BE0u: goto label_80135BE0;
    case 0x80135BE4u: goto label_80135BE4;
    case 0x80135BE8u: goto label_80135BE8;
    case 0x80135BECu: goto label_80135BEC;
    case 0x80135BF0u: goto label_80135BF0;
    case 0x80135BF4u: goto label_80135BF4;
    case 0x80135BF8u: goto label_80135BF8;
    case 0x80135BFCu: goto label_80135BFC;
    case 0x80135C00u: goto label_80135C00;
    case 0x80135C04u: goto label_80135C04;
    case 0x80135C08u: goto label_80135C08;
    case 0x80135C0Cu: goto label_80135C0C;
    case 0x80135C10u: goto label_80135C10;
    case 0x80135C14u: goto label_80135C14;
    case 0x80135C18u: goto label_80135C18;
    case 0x80135C1Cu: goto label_80135C1C;
    case 0x80135C20u: goto label_80135C20;
    case 0x80135C24u: goto label_80135C24;
    case 0x80135C28u: goto label_80135C28;
    case 0x80135C2Cu: goto label_80135C2C;
    case 0x80135C30u: goto label_80135C30;
    case 0x80135C34u: goto label_80135C34;
    case 0x80135C38u: goto label_80135C38;
    case 0x80135C3Cu: goto label_80135C3C;
    case 0x80135C40u: goto label_80135C40;
    case 0x80135C44u: goto label_80135C44;
    case 0x80135C48u: goto label_80135C48;
    case 0x80135C4Cu: goto label_80135C4C;
    case 0x80135C50u: goto label_80135C50;
    case 0x80135C54u: goto label_80135C54;
    case 0x80135C58u: goto label_80135C58;
    case 0x80135C5Cu: goto label_80135C5C;
    case 0x80135C60u: goto label_80135C60;
    case 0x80135C64u: goto label_80135C64;
    case 0x80135C68u: goto label_80135C68;
    case 0x80135C6Cu: goto label_80135C6C;
    case 0x80135C70u: goto label_80135C70;
    case 0x80135C74u: goto label_80135C74;
    case 0x80135C78u: goto label_80135C78;
    case 0x80135C7Cu: goto label_80135C7C;
    case 0x80135C80u: goto label_80135C80;
    case 0x80135C84u: goto label_80135C84;
    case 0x80135C88u: goto label_80135C88;
    case 0x80135C8Cu: goto label_80135C8C;
    case 0x80135C90u: goto label_80135C90;
    case 0x80135C94u: goto label_80135C94;
    case 0x80135C98u: goto label_80135C98;
    case 0x80135C9Cu: goto label_80135C9C;
    case 0x80135CA0u: goto label_80135CA0;
    case 0x80135CA4u: goto label_80135CA4;
    case 0x80135CA8u: goto label_80135CA8;
    case 0x80135CACu: goto label_80135CAC;
    case 0x80135CB0u: goto label_80135CB0;
    case 0x80135CB4u: goto label_80135CB4;
    case 0x80135CB8u: goto label_80135CB8;
    case 0x80135CBCu: goto label_80135CBC;
    case 0x80135CC0u: goto label_80135CC0;
    case 0x80135CC4u: goto label_80135CC4;
    case 0x80135CC8u: goto label_80135CC8;
    case 0x80135CCCu: goto label_80135CCC;
    case 0x80135CD0u: goto label_80135CD0;
    case 0x80135CD4u: goto label_80135CD4;
    case 0x80135CD8u: goto label_80135CD8;
    case 0x80135CDCu: goto label_80135CDC;
    case 0x80135CE0u: goto label_80135CE0;
    case 0x80135CE4u: goto label_80135CE4;
    case 0x80135CE8u: goto label_80135CE8;
    case 0x80135CECu: goto label_80135CEC;
    case 0x80135CF0u: goto label_80135CF0;
    case 0x80135CF4u: goto label_80135CF4;
    case 0x80135CF8u: goto label_80135CF8;
    case 0x80135CFCu: goto label_80135CFC;
    case 0x80135D00u: goto label_80135D00;
    case 0x80135D04u: goto label_80135D04;
    case 0x80135D08u: goto label_80135D08;
    case 0x80135D0Cu: goto label_80135D0C;
    case 0x80135D10u: goto label_80135D10;
    case 0x80135D14u: goto label_80135D14;
    case 0x80135D18u: goto label_80135D18;
    case 0x80135D1Cu: goto label_80135D1C;
    case 0x80135D20u: goto label_80135D20;
    case 0x80135D24u: goto label_80135D24;
    case 0x80135D28u: goto label_80135D28;
    case 0x80135D2Cu: goto label_80135D2C;
    case 0x80135D30u: goto label_80135D30;
    case 0x80135D34u: goto label_80135D34;
    case 0x80135D38u: goto label_80135D38;
    case 0x80135D3Cu: goto label_80135D3C;
    case 0x80135D40u: goto label_80135D40;
    case 0x80135D44u: goto label_80135D44;
    case 0x80135D48u: goto label_80135D48;
    case 0x80135D4Cu: goto label_80135D4C;
    case 0x80135D50u: goto label_80135D50;
    case 0x80135D54u: goto label_80135D54;
    case 0x80135D58u: goto label_80135D58;
    case 0x80135D5Cu: goto label_80135D5C;
    case 0x80135D60u: goto label_80135D60;
    case 0x80135D64u: goto label_80135D64;
    case 0x80135D68u: goto label_80135D68;
    case 0x80135D6Cu: goto label_80135D6C;
    case 0x80135D70u: goto label_80135D70;
    case 0x80135D74u: goto label_80135D74;
    case 0x80135D78u: goto label_80135D78;
    case 0x80135D7Cu: goto label_80135D7C;
    case 0x80135D80u: goto label_80135D80;
    case 0x80135D84u: goto label_80135D84;
    case 0x80135D88u: goto label_80135D88;
    case 0x80135D8Cu: goto label_80135D8C;
    case 0x80135D90u: goto label_80135D90;
    case 0x80135D94u: goto label_80135D94;
    case 0x80135D98u: goto label_80135D98;
    case 0x80135D9Cu: goto label_80135D9C;
    case 0x80135DA0u: goto label_80135DA0;
    case 0x80135DA4u: goto label_80135DA4;
    case 0x80135DA8u: goto label_80135DA8;
    case 0x80135DACu: goto label_80135DAC;
    case 0x80135DB0u: goto label_80135DB0;
    case 0x80135DB4u: goto label_80135DB4;
    case 0x80135DB8u: goto label_80135DB8;
    case 0x80135DBCu: goto label_80135DBC;
    case 0x80135DC0u: goto label_80135DC0;
    case 0x80135DC4u: goto label_80135DC4;
    case 0x80135DC8u: goto label_80135DC8;
    case 0x80135DCCu: goto label_80135DCC;
    case 0x80135DD0u: goto label_80135DD0;
    case 0x80135DD4u: goto label_80135DD4;
    case 0x80135DD8u: goto label_80135DD8;
    case 0x80135DDCu: goto label_80135DDC;
    case 0x80135DE0u: goto label_80135DE0;
    case 0x80135DE4u: goto label_80135DE4;
    case 0x80135DE8u: goto label_80135DE8;
    case 0x80135DECu: goto label_80135DEC;
    case 0x80135DF0u: goto label_80135DF0;
    case 0x80135DF4u: goto label_80135DF4;
    case 0x80135DF8u: goto label_80135DF8;
    case 0x80135DFCu: goto label_80135DFC;
    case 0x80135E00u: goto label_80135E00;
    case 0x80135E04u: goto label_80135E04;
    case 0x80135E08u: goto label_80135E08;
    case 0x80135E0Cu: goto label_80135E0C;
    case 0x80135E10u: goto label_80135E10;
    case 0x80135E14u: goto label_80135E14;
    case 0x80135E18u: goto label_80135E18;
    case 0x80135E1Cu: goto label_80135E1C;
    case 0x80135E20u: goto label_80135E20;
    case 0x80135E24u: goto label_80135E24;
    case 0x80135E28u: goto label_80135E28;
    case 0x80135E2Cu: goto label_80135E2C;
    case 0x80135E30u: goto label_80135E30;
    case 0x80135E34u: goto label_80135E34;
    case 0x80135E38u: goto label_80135E38;
    case 0x80135E3Cu: goto label_80135E3C;
    case 0x80135E40u: goto label_80135E40;
    case 0x80135E44u: goto label_80135E44;
    case 0x80135E48u: goto label_80135E48;
    case 0x80135E4Cu: goto label_80135E4C;
    case 0x80135E50u: goto label_80135E50;
    case 0x80135E54u: goto label_80135E54;
    case 0x80135E58u: goto label_80135E58;
    case 0x80135E5Cu: goto label_80135E5C;
    case 0x80135E60u: goto label_80135E60;
    case 0x80135E64u: goto label_80135E64;
    case 0x80135E68u: goto label_80135E68;
    case 0x80135E6Cu: goto label_80135E6C;
    case 0x80135E70u: goto label_80135E70;
    case 0x80135E74u: goto label_80135E74;
    case 0x80135E78u: goto label_80135E78;
    case 0x80135E7Cu: goto label_80135E7C;
    case 0x80135E80u: goto label_80135E80;
    case 0x80135E84u: goto label_80135E84;
    case 0x80135E88u: goto label_80135E88;
    case 0x80135E8Cu: goto label_80135E8C;
    case 0x80135E90u: goto label_80135E90;
    case 0x80135E94u: goto label_80135E94;
    case 0x80135E98u: goto label_80135E98;
    case 0x80135E9Cu: goto label_80135E9C;
    case 0x80135EA0u: goto label_80135EA0;
    case 0x80135EA4u: goto label_80135EA4;
    case 0x80135EA8u: goto label_80135EA8;
    case 0x80135EACu: goto label_80135EAC;
    case 0x80135EB0u: goto label_80135EB0;
    case 0x80135EB4u: goto label_80135EB4;
    case 0x80135EB8u: goto label_80135EB8;
    case 0x80135EBCu: goto label_80135EBC;
    case 0x80135EC0u: goto label_80135EC0;
    case 0x80135EC4u: goto label_80135EC4;
    case 0x80135EC8u: goto label_80135EC8;
    case 0x80135ECCu: goto label_80135ECC;
    case 0x80135ED0u: goto label_80135ED0;
    case 0x80135ED4u: goto label_80135ED4;
    case 0x80135ED8u: goto label_80135ED8;
    case 0x80135EDCu: goto label_80135EDC;
    case 0x80135EE0u: goto label_80135EE0;
    case 0x80135EE4u: goto label_80135EE4;
    case 0x80135EE8u: goto label_80135EE8;
    case 0x80135EECu: goto label_80135EEC;
    case 0x80135EF0u: goto label_80135EF0;
    case 0x80135EF4u: goto label_80135EF4;
    case 0x80135EF8u: goto label_80135EF8;
    case 0x80135EFCu: goto label_80135EFC;
    case 0x80135F00u: goto label_80135F00;
    case 0x80135F04u: goto label_80135F04;
    case 0x80135F08u: goto label_80135F08;
    case 0x80135F0Cu: goto label_80135F0C;
    case 0x80135F10u: goto label_80135F10;
    case 0x80135F14u: goto label_80135F14;
    case 0x80135F18u: goto label_80135F18;
    case 0x80135F1Cu: goto label_80135F1C;
    case 0x80135F20u: goto label_80135F20;
    case 0x80135F24u: goto label_80135F24;
    case 0x80135F28u: goto label_80135F28;
    case 0x80135F2Cu: goto label_80135F2C;
    case 0x80135F30u: goto label_80135F30;
    case 0x80135F34u: goto label_80135F34;
    case 0x80135F38u: goto label_80135F38;
    case 0x80135F3Cu: goto label_80135F3C;
    case 0x80135F40u: goto label_80135F40;
    case 0x80135F44u: goto label_80135F44;
    case 0x80135F48u: goto label_80135F48;
    case 0x80135F4Cu: goto label_80135F4C;
    case 0x80135F50u: goto label_80135F50;
    case 0x80135F54u: goto label_80135F54;
    case 0x80135F58u: goto label_80135F58;
    case 0x80135F5Cu: goto label_80135F5C;
    case 0x80135F60u: goto label_80135F60;
    case 0x80135F64u: goto label_80135F64;
    case 0x80135F68u: goto label_80135F68;
    case 0x80135F6Cu: goto label_80135F6C;
    case 0x80135F70u: goto label_80135F70;
    case 0x80135F74u: goto label_80135F74;
    case 0x80135F78u: goto label_80135F78;
    case 0x80135F7Cu: goto label_80135F7C;
    case 0x80135F80u: goto label_80135F80;
    case 0x80135F84u: goto label_80135F84;
    case 0x80135F88u: goto label_80135F88;
    case 0x80135F8Cu: goto label_80135F8C;
    case 0x80135F90u: goto label_80135F90;
    case 0x80135F94u: goto label_80135F94;
    case 0x80135F98u: goto label_80135F98;
    case 0x80135F9Cu: goto label_80135F9C;
    case 0x80135FA0u: goto label_80135FA0;
    case 0x80135FA4u: goto label_80135FA4;
    case 0x80135FA8u: goto label_80135FA8;
    case 0x80135FACu: goto label_80135FAC;
    case 0x80135FB0u: goto label_80135FB0;
    case 0x80135FB4u: goto label_80135FB4;
    case 0x80135FB8u: goto label_80135FB8;
    case 0x80135FBCu: goto label_80135FBC;
    case 0x80135FC0u: goto label_80135FC0;
    case 0x80135FC4u: goto label_80135FC4;
    case 0x80135FC8u: goto label_80135FC8;
    case 0x80135FCCu: goto label_80135FCC;
    case 0x80135FD0u: goto label_80135FD0;
    case 0x80135FD4u: goto label_80135FD4;
    case 0x80135FD8u: goto label_80135FD8;
    case 0x80135FDCu: goto label_80135FDC;
    case 0x80135FE0u: goto label_80135FE0;
    case 0x80135FE4u: goto label_80135FE4;
    case 0x80135FE8u: goto label_80135FE8;
    case 0x80135FECu: goto label_80135FEC;
    case 0x80135FF0u: goto label_80135FF0;
    case 0x80135FF4u: goto label_80135FF4;
    case 0x80135FF8u: goto label_80135FF8;
    case 0x80135FFCu: goto label_80135FFC;
    case 0x80136000u: goto label_80136000;
    case 0x80136004u: goto label_80136004;
    case 0x80136008u: goto label_80136008;
    case 0x8013600Cu: goto label_8013600C;
    case 0x80136010u: goto label_80136010;
    case 0x80136014u: goto label_80136014;
    case 0x80136018u: goto label_80136018;
    case 0x8013601Cu: goto label_8013601C;
    case 0x80136020u: goto label_80136020;
    case 0x80136024u: goto label_80136024;
    case 0x80136028u: goto label_80136028;
    case 0x8013602Cu: goto label_8013602C;
    case 0x80136030u: goto label_80136030;
    case 0x80136034u: goto label_80136034;
    case 0x80136038u: goto label_80136038;
    case 0x8013603Cu: goto label_8013603C;
    case 0x80136040u: goto label_80136040;
    case 0x80136044u: goto label_80136044;
    case 0x80136048u: goto label_80136048;
    case 0x8013604Cu: goto label_8013604C;
    case 0x80136050u: goto label_80136050;
    case 0x80136054u: goto label_80136054;
    case 0x80136058u: goto label_80136058;
    case 0x8013605Cu: goto label_8013605C;
    case 0x80136060u: goto label_80136060;
    case 0x80136064u: goto label_80136064;
    case 0x80136068u: goto label_80136068;
    case 0x8013606Cu: goto label_8013606C;
    case 0x80136070u: goto label_80136070;
    case 0x80136074u: goto label_80136074;
    case 0x80136078u: goto label_80136078;
    case 0x8013607Cu: goto label_8013607C;
    case 0x80136080u: goto label_80136080;
    case 0x80136084u: goto label_80136084;
    case 0x80136088u: goto label_80136088;
    case 0x8013608Cu: goto label_8013608C;
    case 0x80136090u: goto label_80136090;
    case 0x80136094u: goto label_80136094;
    case 0x80136098u: goto label_80136098;
    case 0x8013609Cu: goto label_8013609C;
    case 0x801360A0u: goto label_801360A0;
    case 0x801360A4u: goto label_801360A4;
    case 0x801360A8u: goto label_801360A8;
    case 0x801360ACu: goto label_801360AC;
    case 0x801360B0u: goto label_801360B0;
    case 0x801360B4u: goto label_801360B4;
    case 0x801360B8u: goto label_801360B8;
    case 0x801360BCu: goto label_801360BC;
    case 0x801360C0u: goto label_801360C0;
    case 0x801360C4u: goto label_801360C4;
    case 0x801360C8u: goto label_801360C8;
    case 0x801360CCu: goto label_801360CC;
    case 0x801360D0u: goto label_801360D0;
    case 0x801360D4u: goto label_801360D4;
    case 0x801360D8u: goto label_801360D8;
    case 0x801360DCu: goto label_801360DC;
    case 0x801360E0u: goto label_801360E0;
    case 0x801360E4u: goto label_801360E4;
    case 0x801360E8u: goto label_801360E8;
    case 0x801360ECu: goto label_801360EC;
    case 0x801360F0u: goto label_801360F0;
    case 0x801360F4u: goto label_801360F4;
    case 0x801360F8u: goto label_801360F8;
    case 0x801360FCu: goto label_801360FC;
    case 0x80136100u: goto label_80136100;
    case 0x80136104u: goto label_80136104;
    case 0x80136108u: goto label_80136108;
    case 0x8013610Cu: goto label_8013610C;
    case 0x80136110u: goto label_80136110;
    case 0x80136114u: goto label_80136114;
    case 0x80136118u: goto label_80136118;
    case 0x8013611Cu: goto label_8013611C;
    case 0x80136120u: goto label_80136120;
    case 0x80136124u: goto label_80136124;
    case 0x80136128u: goto label_80136128;
    case 0x8013612Cu: goto label_8013612C;
    case 0x80136130u: goto label_80136130;
    case 0x80136134u: goto label_80136134;
    case 0x80136138u: goto label_80136138;
    case 0x8013613Cu: goto label_8013613C;
    case 0x80136140u: goto label_80136140;
    case 0x80136144u: goto label_80136144;
    case 0x80136148u: goto label_80136148;
    case 0x8013614Cu: goto label_8013614C;
    case 0x80136150u: goto label_80136150;
    case 0x80136154u: goto label_80136154;
    case 0x80136158u: goto label_80136158;
    case 0x8013615Cu: goto label_8013615C;
    case 0x80136160u: goto label_80136160;
    case 0x80136164u: goto label_80136164;
    case 0x80136168u: goto label_80136168;
    case 0x8013616Cu: goto label_8013616C;
    case 0x80136170u: goto label_80136170;
    case 0x80136174u: goto label_80136174;
    case 0x80136178u: goto label_80136178;
    case 0x8013617Cu: goto label_8013617C;
    case 0x80136180u: goto label_80136180;
    case 0x80136184u: goto label_80136184;
    case 0x80136188u: goto label_80136188;
    case 0x8013618Cu: goto label_8013618C;
    case 0x80136190u: goto label_80136190;
    case 0x80136194u: goto label_80136194;
    case 0x80136198u: goto label_80136198;
    case 0x8013619Cu: goto label_8013619C;
    case 0x801361A0u: goto label_801361A0;
    case 0x801361A4u: goto label_801361A4;
    case 0x801361A8u: goto label_801361A8;
    case 0x801361ACu: goto label_801361AC;
    case 0x801361B0u: goto label_801361B0;
    case 0x801361B4u: goto label_801361B4;
    case 0x801361B8u: goto label_801361B8;
    case 0x801361BCu: goto label_801361BC;
    case 0x801361C0u: goto label_801361C0;
    case 0x801361C4u: goto label_801361C4;
    case 0x801361C8u: goto label_801361C8;
    case 0x801361CCu: goto label_801361CC;
    case 0x801361D0u: goto label_801361D0;
    case 0x801361D4u: goto label_801361D4;
    case 0x801361D8u: goto label_801361D8;
    case 0x801361DCu: goto label_801361DC;
    case 0x801361E0u: goto label_801361E0;
    case 0x801361E4u: goto label_801361E4;
    case 0x801361E8u: goto label_801361E8;
    case 0x801361ECu: goto label_801361EC;
    case 0x801361F0u: goto label_801361F0;
    case 0x801361F4u: goto label_801361F4;
    case 0x801361F8u: goto label_801361F8;
    case 0x801361FCu: goto label_801361FC;
    case 0x80136200u: goto label_80136200;
    case 0x80136204u: goto label_80136204;
    case 0x80136208u: goto label_80136208;
    case 0x8013620Cu: goto label_8013620C;
    case 0x80136210u: goto label_80136210;
    case 0x80136214u: goto label_80136214;
    case 0x80136218u: goto label_80136218;
    case 0x8013621Cu: goto label_8013621C;
    case 0x80136220u: goto label_80136220;
    case 0x80136224u: goto label_80136224;
    case 0x80136228u: goto label_80136228;
    case 0x8013622Cu: goto label_8013622C;
    case 0x80136230u: goto label_80136230;
    case 0x80136234u: goto label_80136234;
    case 0x80136238u: goto label_80136238;
    case 0x8013623Cu: goto label_8013623C;
    case 0x80136240u: goto label_80136240;
    case 0x80136244u: goto label_80136244;
    case 0x80136248u: goto label_80136248;
    case 0x8013624Cu: goto label_8013624C;
    case 0x80136250u: goto label_80136250;
    case 0x80136254u: goto label_80136254;
    case 0x80136258u: goto label_80136258;
    case 0x8013625Cu: goto label_8013625C;
    case 0x80136260u: goto label_80136260;
    case 0x80136264u: goto label_80136264;
    case 0x80136268u: goto label_80136268;
    case 0x8013626Cu: goto label_8013626C;
    case 0x80136270u: goto label_80136270;
    case 0x80136274u: goto label_80136274;
    case 0x80136278u: goto label_80136278;
    case 0x8013627Cu: goto label_8013627C;
    case 0x80136280u: goto label_80136280;
    case 0x80136284u: goto label_80136284;
    case 0x80136288u: goto label_80136288;
    case 0x8013628Cu: goto label_8013628C;
    case 0x80136290u: goto label_80136290;
    case 0x80136294u: goto label_80136294;
    case 0x80136298u: goto label_80136298;
    case 0x8013629Cu: goto label_8013629C;
    case 0x801362A0u: goto label_801362A0;
    case 0x801362A4u: goto label_801362A4;
    case 0x801362A8u: goto label_801362A8;
    case 0x801362ACu: goto label_801362AC;
    case 0x801362B0u: goto label_801362B0;
    case 0x801362B4u: goto label_801362B4;
    case 0x801362B8u: goto label_801362B8;
    case 0x801362BCu: goto label_801362BC;
    case 0x801362C0u: goto label_801362C0;
    case 0x801362C4u: goto label_801362C4;
    case 0x801362C8u: goto label_801362C8;
    case 0x801362CCu: goto label_801362CC;
    case 0x801362D0u: goto label_801362D0;
    case 0x801362D4u: goto label_801362D4;
    case 0x801362D8u: goto label_801362D8;
    case 0x801362DCu: goto label_801362DC;
    case 0x801362E0u: goto label_801362E0;
    case 0x801362E4u: goto label_801362E4;
    case 0x801362E8u: goto label_801362E8;
    case 0x801362ECu: goto label_801362EC;
    case 0x801362F0u: goto label_801362F0;
    case 0x801362F4u: goto label_801362F4;
    case 0x801362F8u: goto label_801362F8;
    case 0x801362FCu: goto label_801362FC;
    case 0x80136300u: goto label_80136300;
    case 0x80136304u: goto label_80136304;
    case 0x80136308u: goto label_80136308;
    case 0x8013630Cu: goto label_8013630C;
    case 0x80136310u: goto label_80136310;
    case 0x80136314u: goto label_80136314;
    case 0x80136318u: goto label_80136318;
    case 0x8013631Cu: goto label_8013631C;
    case 0x80136320u: goto label_80136320;
    case 0x80136324u: goto label_80136324;
    case 0x80136328u: goto label_80136328;
    case 0x8013632Cu: goto label_8013632C;
    case 0x80136330u: goto label_80136330;
    case 0x80136334u: goto label_80136334;
    case 0x80136338u: goto label_80136338;
    case 0x8013633Cu: goto label_8013633C;
    case 0x80136340u: goto label_80136340;
    case 0x80136344u: goto label_80136344;
    case 0x80136348u: goto label_80136348;
    case 0x8013634Cu: goto label_8013634C;
    case 0x80136350u: goto label_80136350;
    case 0x80136354u: goto label_80136354;
    case 0x80136358u: goto label_80136358;
    case 0x8013635Cu: goto label_8013635C;
    case 0x80136360u: goto label_80136360;
    case 0x80136364u: goto label_80136364;
    case 0x80136368u: goto label_80136368;
    case 0x8013636Cu: goto label_8013636C;
    case 0x80136370u: goto label_80136370;
    case 0x80136374u: goto label_80136374;
    case 0x80136378u: goto label_80136378;
    case 0x8013637Cu: goto label_8013637C;
    case 0x80136380u: goto label_80136380;
    case 0x80136384u: goto label_80136384;
    case 0x80136388u: goto label_80136388;
    case 0x8013638Cu: goto label_8013638C;
    case 0x80136390u: goto label_80136390;
    case 0x80136394u: goto label_80136394;
    case 0x80136398u: goto label_80136398;
    case 0x8013639Cu: goto label_8013639C;
    case 0x801363A0u: goto label_801363A0;
    case 0x801363A4u: goto label_801363A4;
    case 0x801363A8u: goto label_801363A8;
    case 0x801363ACu: goto label_801363AC;
    case 0x801363B0u: goto label_801363B0;
    case 0x801363B4u: goto label_801363B4;
    case 0x801363B8u: goto label_801363B8;
    case 0x801363BCu: goto label_801363BC;
    case 0x801363C0u: goto label_801363C0;
    case 0x801363C4u: goto label_801363C4;
    case 0x801363C8u: goto label_801363C8;
    case 0x801363CCu: goto label_801363CC;
    case 0x801363D0u: goto label_801363D0;
    case 0x801363D4u: goto label_801363D4;
    case 0x801363D8u: goto label_801363D8;
    case 0x801363DCu: goto label_801363DC;
    case 0x801363E0u: goto label_801363E0;
    case 0x801363E4u: goto label_801363E4;
    case 0x801363E8u: goto label_801363E8;
    case 0x801363ECu: goto label_801363EC;
    case 0x801363F0u: goto label_801363F0;
    case 0x801363F4u: goto label_801363F4;
    case 0x801363F8u: goto label_801363F8;
    case 0x801363FCu: goto label_801363FC;
    case 0x80136400u: goto label_80136400;
    case 0x80136404u: goto label_80136404;
    case 0x80136408u: goto label_80136408;
    case 0x8013640Cu: goto label_8013640C;
    case 0x80136410u: goto label_80136410;
    case 0x80136414u: goto label_80136414;
    case 0x80136418u: goto label_80136418;
    case 0x8013641Cu: goto label_8013641C;
    case 0x80136420u: goto label_80136420;
    case 0x80136424u: goto label_80136424;
    case 0x80136428u: goto label_80136428;
    case 0x8013642Cu: goto label_8013642C;
    case 0x80136430u: goto label_80136430;
    case 0x80136434u: goto label_80136434;
    case 0x80136438u: goto label_80136438;
    case 0x8013643Cu: goto label_8013643C;
    case 0x80136440u: goto label_80136440;
    case 0x80136444u: goto label_80136444;
    case 0x80136448u: goto label_80136448;
    case 0x8013644Cu: goto label_8013644C;
    case 0x80136450u: goto label_80136450;
    case 0x80136454u: goto label_80136454;
    case 0x80136458u: goto label_80136458;
    case 0x8013645Cu: goto label_8013645C;
    case 0x80136460u: goto label_80136460;
    case 0x80136464u: goto label_80136464;
    case 0x80136468u: goto label_80136468;
    case 0x8013646Cu: goto label_8013646C;
    case 0x80136470u: goto label_80136470;
    case 0x80136474u: goto label_80136474;
    case 0x80136478u: goto label_80136478;
    case 0x8013647Cu: goto label_8013647C;
    case 0x80136480u: goto label_80136480;
    case 0x80136484u: goto label_80136484;
    case 0x80136488u: goto label_80136488;
    case 0x8013648Cu: goto label_8013648C;
    case 0x80136490u: goto label_80136490;
    case 0x80136494u: goto label_80136494;
    case 0x80136498u: goto label_80136498;
    case 0x8013649Cu: goto label_8013649C;
    case 0x801364A0u: goto label_801364A0;
    case 0x801364A4u: goto label_801364A4;
    case 0x801364A8u: goto label_801364A8;
    case 0x801364ACu: goto label_801364AC;
    case 0x801364B0u: goto label_801364B0;
    case 0x801364B4u: goto label_801364B4;
    case 0x801364B8u: goto label_801364B8;
    case 0x801364BCu: goto label_801364BC;
    case 0x801364C0u: goto label_801364C0;
    case 0x801364C4u: goto label_801364C4;
    case 0x801364C8u: goto label_801364C8;
    case 0x801364CCu: goto label_801364CC;
    case 0x801364D0u: goto label_801364D0;
    case 0x801364D4u: goto label_801364D4;
    case 0x801364D8u: goto label_801364D8;
    case 0x801364DCu: goto label_801364DC;
    case 0x801364E0u: goto label_801364E0;
    case 0x801364E4u: goto label_801364E4;
    case 0x801364E8u: goto label_801364E8;
    case 0x801364ECu: goto label_801364EC;
    case 0x801364F0u: goto label_801364F0;
    case 0x801364F4u: goto label_801364F4;
    case 0x801364F8u: goto label_801364F8;
    case 0x801364FCu: goto label_801364FC;
    case 0x80136500u: goto label_80136500;
    case 0x80136504u: goto label_80136504;
    case 0x80136508u: goto label_80136508;
    case 0x8013650Cu: goto label_8013650C;
    case 0x80136510u: goto label_80136510;
    case 0x80136514u: goto label_80136514;
    case 0x80136518u: goto label_80136518;
    case 0x8013651Cu: goto label_8013651C;
    case 0x80136520u: goto label_80136520;
    case 0x80136524u: goto label_80136524;
    case 0x80136528u: goto label_80136528;
    case 0x8013652Cu: goto label_8013652C;
    case 0x80136530u: goto label_80136530;
    case 0x80136534u: goto label_80136534;
    case 0x80136538u: goto label_80136538;
    case 0x8013653Cu: goto label_8013653C;
    case 0x80136540u: goto label_80136540;
    case 0x80136544u: goto label_80136544;
    case 0x80136548u: goto label_80136548;
    case 0x8013654Cu: goto label_8013654C;
    case 0x80136550u: goto label_80136550;
    case 0x80136554u: goto label_80136554;
    case 0x80136558u: goto label_80136558;
    case 0x8013655Cu: goto label_8013655C;
    case 0x80136560u: goto label_80136560;
    case 0x80136564u: goto label_80136564;
    case 0x80136568u: goto label_80136568;
    case 0x8013656Cu: goto label_8013656C;
    case 0x80136570u: goto label_80136570;
    case 0x80136574u: goto label_80136574;
    case 0x80136578u: goto label_80136578;
    case 0x8013657Cu: goto label_8013657C;
    case 0x80136580u: goto label_80136580;
    case 0x80136584u: goto label_80136584;
    case 0x80136588u: goto label_80136588;
    case 0x8013658Cu: goto label_8013658C;
    case 0x80136590u: goto label_80136590;
    case 0x80136594u: goto label_80136594;
    case 0x80136598u: goto label_80136598;
    case 0x8013659Cu: goto label_8013659C;
    case 0x801365A0u: goto label_801365A0;
    case 0x801365A4u: goto label_801365A4;
    case 0x801365A8u: goto label_801365A8;
    case 0x801365ACu: goto label_801365AC;
    case 0x801365B0u: goto label_801365B0;
    case 0x801365B4u: goto label_801365B4;
    case 0x801365B8u: goto label_801365B8;
    case 0x801365BCu: goto label_801365BC;
    case 0x801365C0u: goto label_801365C0;
    case 0x801365C4u: goto label_801365C4;
    case 0x801365C8u: goto label_801365C8;
    case 0x801365CCu: goto label_801365CC;
    case 0x801365D0u: goto label_801365D0;
    case 0x801365D4u: goto label_801365D4;
    case 0x801365D8u: goto label_801365D8;
    case 0x801365DCu: goto label_801365DC;
    case 0x801365E0u: goto label_801365E0;
    case 0x801365E4u: goto label_801365E4;
    case 0x801365E8u: goto label_801365E8;
    case 0x801365ECu: goto label_801365EC;
    case 0x801365F0u: goto label_801365F0;
    case 0x801365F4u: goto label_801365F4;
    case 0x801365F8u: goto label_801365F8;
    case 0x801365FCu: goto label_801365FC;
    case 0x80136600u: goto label_80136600;
    case 0x80136604u: goto label_80136604;
    case 0x80136608u: goto label_80136608;
    case 0x8013660Cu: goto label_8013660C;
    case 0x80136610u: goto label_80136610;
    case 0x80136614u: goto label_80136614;
    case 0x80136618u: goto label_80136618;
    case 0x8013661Cu: goto label_8013661C;
    case 0x80136620u: goto label_80136620;
    case 0x80136624u: goto label_80136624;
    case 0x80136628u: goto label_80136628;
    case 0x8013662Cu: goto label_8013662C;
    case 0x80136630u: goto label_80136630;
    case 0x80136634u: goto label_80136634;
    case 0x80136638u: goto label_80136638;
    case 0x8013663Cu: goto label_8013663C;
    case 0x80136640u: goto label_80136640;
    case 0x80136644u: goto label_80136644;
    case 0x80136648u: goto label_80136648;
    case 0x8013664Cu: goto label_8013664C;
    case 0x80136650u: goto label_80136650;
    case 0x80136654u: goto label_80136654;
    case 0x80136658u: goto label_80136658;
    case 0x8013665Cu: goto label_8013665C;
    case 0x80136660u: goto label_80136660;
    case 0x80136664u: goto label_80136664;
    case 0x80136668u: goto label_80136668;
    case 0x8013666Cu: goto label_8013666C;
    case 0x80136670u: goto label_80136670;
    case 0x80136674u: goto label_80136674;
    case 0x80136678u: goto label_80136678;
    case 0x8013667Cu: goto label_8013667C;
    case 0x80136680u: goto label_80136680;
    case 0x80136684u: goto label_80136684;
    case 0x80136688u: goto label_80136688;
    case 0x8013668Cu: goto label_8013668C;
    case 0x80136690u: goto label_80136690;
    case 0x80136694u: goto label_80136694;
    case 0x80136698u: goto label_80136698;
    case 0x8013669Cu: goto label_8013669C;
    case 0x801366A0u: goto label_801366A0;
    case 0x801366A4u: goto label_801366A4;
    case 0x801366A8u: goto label_801366A8;
    case 0x801366ACu: goto label_801366AC;
    case 0x801366B0u: goto label_801366B0;
    case 0x801366B4u: goto label_801366B4;
    case 0x801366B8u: goto label_801366B8;
    case 0x801366BCu: goto label_801366BC;
    case 0x801366C0u: goto label_801366C0;
    case 0x801366C4u: goto label_801366C4;
    case 0x801366C8u: goto label_801366C8;
    case 0x801366CCu: goto label_801366CC;
    case 0x801366D0u: goto label_801366D0;
    case 0x801366D4u: goto label_801366D4;
    case 0x801366D8u: goto label_801366D8;
    case 0x801366DCu: goto label_801366DC;
    case 0x801366E0u: goto label_801366E0;
    case 0x801366E4u: goto label_801366E4;
    case 0x801366E8u: goto label_801366E8;
    case 0x801366ECu: goto label_801366EC;
    case 0x801366F0u: goto label_801366F0;
    case 0x801366F4u: goto label_801366F4;
    case 0x801366F8u: goto label_801366F8;
    case 0x801366FCu: goto label_801366FC;
    case 0x80136700u: goto label_80136700;
    case 0x80136704u: goto label_80136704;
    case 0x80136708u: goto label_80136708;
    case 0x8013670Cu: goto label_8013670C;
    case 0x80136710u: goto label_80136710;
    case 0x80136714u: goto label_80136714;
    case 0x80136718u: goto label_80136718;
    case 0x8013671Cu: goto label_8013671C;
    case 0x80136720u: goto label_80136720;
    case 0x80136724u: goto label_80136724;
    case 0x80136728u: goto label_80136728;
    case 0x8013672Cu: goto label_8013672C;
    case 0x80136730u: goto label_80136730;
    case 0x80136734u: goto label_80136734;
    case 0x80136738u: goto label_80136738;
    case 0x8013673Cu: goto label_8013673C;
    case 0x80136740u: goto label_80136740;
    case 0x80136744u: goto label_80136744;
    case 0x80136748u: goto label_80136748;
    case 0x8013674Cu: goto label_8013674C;
    case 0x80136750u: goto label_80136750;
    case 0x80136754u: goto label_80136754;
    case 0x80136758u: goto label_80136758;
    case 0x8013675Cu: goto label_8013675C;
    case 0x80136760u: goto label_80136760;
    case 0x80136764u: goto label_80136764;
    case 0x80136768u: goto label_80136768;
    case 0x8013676Cu: goto label_8013676C;
    case 0x80136770u: goto label_80136770;
    case 0x80136774u: goto label_80136774;
    case 0x80136778u: goto label_80136778;
    case 0x8013677Cu: goto label_8013677C;
    case 0x80136780u: goto label_80136780;
    case 0x80136784u: goto label_80136784;
    case 0x80136788u: goto label_80136788;
    case 0x8013678Cu: goto label_8013678C;
    case 0x80136790u: goto label_80136790;
    case 0x80136794u: goto label_80136794;
    case 0x80136798u: goto label_80136798;
    case 0x8013679Cu: goto label_8013679C;
    case 0x801367A0u: goto label_801367A0;
    case 0x801367A4u: goto label_801367A4;
    case 0x801367A8u: goto label_801367A8;
    case 0x801367ACu: goto label_801367AC;
    case 0x801367B0u: goto label_801367B0;
    case 0x801367B4u: goto label_801367B4;
    case 0x801367B8u: goto label_801367B8;
    case 0x801367BCu: goto label_801367BC;
    case 0x801367C0u: goto label_801367C0;
    case 0x801367C4u: goto label_801367C4;
    case 0x801367C8u: goto label_801367C8;
    case 0x801367CCu: goto label_801367CC;
    case 0x801367D0u: goto label_801367D0;
    case 0x801367D4u: goto label_801367D4;
    case 0x801367D8u: goto label_801367D8;
    case 0x801367DCu: goto label_801367DC;
    case 0x801367E0u: goto label_801367E0;
    case 0x801367E4u: goto label_801367E4;
    case 0x801367E8u: goto label_801367E8;
    case 0x801367ECu: goto label_801367EC;
    case 0x801367F0u: goto label_801367F0;
    case 0x801367F4u: goto label_801367F4;
    case 0x801367F8u: goto label_801367F8;
    case 0x801367FCu: goto label_801367FC;
    case 0x80136800u: goto label_80136800;
    case 0x80136804u: goto label_80136804;
    case 0x80136808u: goto label_80136808;
    case 0x8013680Cu: goto label_8013680C;
    case 0x80136810u: goto label_80136810;
    case 0x80136814u: goto label_80136814;
    case 0x80136818u: goto label_80136818;
    case 0x8013681Cu: goto label_8013681C;
    case 0x80136820u: goto label_80136820;
    case 0x80136824u: goto label_80136824;
    case 0x80136828u: goto label_80136828;
    case 0x8013682Cu: goto label_8013682C;
    case 0x80136830u: goto label_80136830;
    case 0x80136834u: goto label_80136834;
    case 0x80136838u: goto label_80136838;
    case 0x8013683Cu: goto label_8013683C;
    case 0x80136840u: goto label_80136840;
    case 0x80136844u: goto label_80136844;
    case 0x80136848u: goto label_80136848;
    case 0x8013684Cu: goto label_8013684C;
    case 0x80136850u: goto label_80136850;
    case 0x80136854u: goto label_80136854;
    case 0x80136858u: goto label_80136858;
    case 0x8013685Cu: goto label_8013685C;
    default: return;
    }
label_80132860:
    ctx->pc = 0x80132860u;
    ctx->downcount -= 3;
    // 80132860: lwz     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132864:
    ctx->pc = 0x80132864u;
    // 80132864: cmpwi   r0, 8192
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(8192);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132868:
    ctx->pc = 0x80132868u;
    // 80132868: bc    12, 2, 0x80132884
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132884;
        }
    }

label_8013286C:
    ctx->pc = 0x8013286Cu;
    ctx->downcount -= 2;
    // 8013286C: li      r3, -2
    ctx->gpr[3] = (u32)(s32)(-2);

label_80132870:
    ctx->pc = 0x80132870u;
    // 80132870: b       0x801329D0
    {
            goto label_801329D0;
    }

label_80132874:
    ctx->pc = 0x80132874u;
    ctx->downcount -= 2;
    // 80132874: li      r3, -2
    ctx->gpr[3] = (u32)(s32)(-2);

label_80132878:
    ctx->pc = 0x80132878u;
    // 80132878: b       0x801329D0
    {
            goto label_801329D0;
    }

label_8013287C:
    ctx->pc = 0x8013287Cu;
    ctx->downcount -= 2;
    // 8013287C: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132880:
    ctx->pc = 0x80132880u;
    // 80132880: b       0x801329D0
    {
            goto label_801329D0;
    }

label_80132884:
    ctx->pc = 0x80132884u;
    ctx->downcount -= 6;
    // 80132884: lis     r3, -32692
    ctx->gpr[3] = ((u32)(s32)(-32692) << 16);

label_80132888:
    ctx->pc = 0x80132888u;
    // 80132888: lis     r5, -32749
    ctx->gpr[5] = ((u32)(s32)(-32749) << 16);

label_8013288C:
    ctx->pc = 0x8013288Cu;
    // 8013288C: addi    r4, r3, -14368
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-14368);

label_80132890:
    ctx->pc = 0x80132890u;
    // 80132890: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132894:
    ctx->pc = 0x80132894u;
    // 80132894: addi    r5, r5, 11760
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(11760);

label_80132898:
    ctx->pc = 0x80132898u;
    // 80132898: bl      0x80152794
    {
            ctx->lr = 0x8013289Cu;
            ctx->pc = 0x80152794u;
            return;
    }

label_8013289C:
    ctx->pc = 0x8013289Cu;
    ctx->downcount -= 2;
    // 8013289C: cmpwi   r3, 0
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

label_801328A0:
    ctx->pc = 0x801328A0u;
    // 801328A0: bc    12, 2, 0x801328D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801328D4;
        }
    }

label_801328A4:
    ctx->pc = 0x801328A4u;
    ctx->downcount -= 2;
    // 801328A4: cmpwi   r3, -6
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801328A8:
    ctx->pc = 0x801328A8u;
    // 801328A8: bc    12, 2, 0x801328D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801328D4;
        }
    }

label_801328AC:
    ctx->pc = 0x801328ACu;
    ctx->downcount -= 2;
    // 801328AC: cmpwi   r3, -13
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-13);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801328B0:
    ctx->pc = 0x801328B0u;
    // 801328B0: bc    12, 2, 0x801328D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801328D4;
        }
    }

label_801328B4:
    ctx->pc = 0x801328B4u;
    ctx->downcount -= 2;
    // 801328B4: cmpwi   r3, -1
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

label_801328B8:
    ctx->pc = 0x801328B8u;
    // 801328B8: bc    4, 0, 0x801328CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801328CC;
        }
    }

label_801328BC:
    ctx->pc = 0x801328BCu;
    ctx->downcount -= 2;
    // 801328BC: cmpwi   r3, -3
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801328C0:
    ctx->pc = 0x801328C0u;
    // 801328C0: bc    4, 0, 0x801329D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801329D0;
        }
    }

label_801328C4:
    ctx->pc = 0x801328C4u;
    ctx->downcount -= 1;
    // 801328C4: b       0x801328CC
    {
            goto label_801328CC;
    }

label_801328C8:
    ctx->pc = 0x801328C8u;
    ctx->downcount -= 1;
    // 801328C8: b       0x801329D0
    {
            goto label_801329D0;
    }

label_801328CC:
    ctx->pc = 0x801328CCu;
    ctx->downcount -= 2;
    // 801328CC: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_801328D0:
    ctx->pc = 0x801328D0u;
    // 801328D0: b       0x801329D0
    {
            goto label_801329D0;
    }

label_801328D4:
    ctx->pc = 0x801328D4u;
    ctx->downcount -= 2;
    // 801328D4: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801328D8:
    ctx->pc = 0x801328D8u;
    // 801328D8: bl      0x80151E08
    {
            ctx->lr = 0x801328DCu;
            ctx->pc = 0x80151E08u;
            return;
    }

label_801328DC:
    ctx->pc = 0x801328DCu;
    ctx->downcount -= 2;
    // 801328DC: or.   r30, r3, r3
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

label_801328E0:
    ctx->pc = 0x801328E0u;
    // 801328E0: bc    12, 2, 0x80132928
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132928;
        }
    }

label_801328E4:
    ctx->pc = 0x801328E4u;
    ctx->downcount -= 2;
    // 801328E4: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801328E8:
    ctx->pc = 0x801328E8u;
    // 801328E8: bl      0x80152878
    {
            ctx->lr = 0x801328ECu;
            ctx->pc = 0x80152878u;
            return;
    }

label_801328EC:
    ctx->pc = 0x801328ECu;
    ctx->downcount -= 2;
    // 801328EC: cmpwi   r30, -6
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(-6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801328F0:
    ctx->pc = 0x801328F0u;
    // 801328F0: bc    12, 2, 0x80132918
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132918;
        }
    }

label_801328F4:
    ctx->pc = 0x801328F4u;
    ctx->downcount -= 1;
    // 801328F4: bc    4, 0, 0x80132904
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132904;
        }
    }

label_801328F8:
    ctx->pc = 0x801328F8u;
    ctx->downcount -= 2;
    // 801328F8: cmpwi   r30, -13
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(-13);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801328FC:
    ctx->pc = 0x801328FCu;
    // 801328FC: bc    12, 2, 0x80132918
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132918;
        }
    }

label_80132900:
    ctx->pc = 0x80132900u;
    ctx->downcount -= 1;
    // 80132900: b       0x80132920
    {
            goto label_80132920;
    }

label_80132904:
    ctx->pc = 0x80132904u;
    ctx->downcount -= 2;
    // 80132904: cmpwi   r30, -1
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

label_80132908:
    ctx->pc = 0x80132908u;
    // 80132908: bc    4, 0, 0x80132920
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132920;
        }
    }

label_8013290C:
    ctx->pc = 0x8013290Cu;
    ctx->downcount -= 2;
    // 8013290C: cmpwi   r30, -3
    {
        s32 val_a = (s32)(ctx->gpr[30]);
        s32 val_b = (s32)(-3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132910:
    ctx->pc = 0x80132910u;
    // 80132910: bc    4, 0, 0x80132918
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132918;
        }
    }

label_80132914:
    ctx->pc = 0x80132914u;
    ctx->downcount -= 1;
    // 80132914: b       0x80132920
    {
            goto label_80132920;
    }

label_80132918:
    ctx->pc = 0x80132918u;
    ctx->downcount -= 2;
    // 80132918: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8013291C:
    ctx->pc = 0x8013291Cu;
    // 8013291C: b       0x801329D0
    {
            goto label_801329D0;
    }

label_80132920:
    ctx->pc = 0x80132920u;
    ctx->downcount -= 2;
    // 80132920: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132924:
    ctx->pc = 0x80132924u;
    // 80132924: b       0x801329D0
    {
            goto label_801329D0;
    }

label_80132928:
    ctx->pc = 0x80132928u;
    ctx->downcount -= 5;
    // 80132928: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_8013292C:
    ctx->pc = 0x8013292Cu;
    // 8013292C: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132930:
    ctx->pc = 0x80132930u;
    // 80132930: addi    r4, r4, -16000
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-16000);

label_80132934:
    ctx->pc = 0x80132934u;
    // 80132934: or   r5, r31, r31
    {
        ctx->gpr[5] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80132938:
    ctx->pc = 0x80132938u;
    // 80132938: bl      0x801534F4
    {
            ctx->lr = 0x8013293Cu;
            ctx->pc = 0x801534F4u;
            return;
    }

label_8013293C:
    ctx->pc = 0x8013293Cu;
    ctx->downcount -= 2;
    // 8013293C: cmpwi   r3, 0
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

label_80132940:
    ctx->pc = 0x80132940u;
    // 80132940: bc    12, 2, 0x80132964
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132964;
        }
    }

label_80132944:
    ctx->pc = 0x80132944u;
    ctx->downcount -= 1;
    // 80132944: bc    4, 0, 0x801329A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801329A0;
        }
    }

label_80132948:
    ctx->pc = 0x80132948u;
    ctx->downcount -= 2;
    // 80132948: cmpwi   r3, -4
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8013294C:
    ctx->pc = 0x8013294Cu;
    // 8013294C: bc    12, 2, 0x80132954
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132954;
        }
    }

label_80132950:
    ctx->pc = 0x80132950u;
    ctx->downcount -= 1;
    // 80132950: b       0x801329A0
    {
            goto label_801329A0;
    }

label_80132954:
    ctx->pc = 0x80132954u;
    ctx->downcount -= 2;
    // 80132954: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132958:
    ctx->pc = 0x80132958u;
    // 80132958: bl      0x80152878
    {
            ctx->lr = 0x8013295Cu;
            ctx->pc = 0x80152878u;
            return;
    }

label_8013295C:
    ctx->pc = 0x8013295Cu;
    ctx->downcount -= 2;
    // 8013295C: li      r3, -4
    ctx->gpr[3] = (u32)(s32)(-4);

label_80132960:
    ctx->pc = 0x80132960u;
    // 80132960: b       0x801329D0
    {
            goto label_801329D0;
    }

label_80132964:
    ctx->pc = 0x80132964u;
    ctx->downcount -= 3;
    // 80132964: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132968:
    ctx->pc = 0x80132968u;
    // 80132968: addi    r4, r1, 16
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(16);

label_8013296C:
    ctx->pc = 0x8013296Cu;
    // 8013296C: bl      0x80154930
    {
            ctx->lr = 0x80132970u;
            ctx->pc = 0x80154930u;
            return;
    }

label_80132970:
    ctx->pc = 0x80132970u;
    ctx->downcount -= 8;
    // 80132970: lwz     r4, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80132974:
    ctx->pc = 0x80132974u;
    // 80132974: lwz     r0, -21432(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21432);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132978:
    ctx->pc = 0x80132978u;
    // 80132978: lwz     r5, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8013297C:
    ctx->pc = 0x8013297Cu;
    // 8013297C: lwz     r3, -21428(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21428);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132980:
    ctx->pc = 0x80132980u;
    // 80132980: xor   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] ^ ctx->gpr[0];
    }

label_80132984:
    ctx->pc = 0x80132984u;
    // 80132984: xor   r3, r5, r3
    {
        ctx->gpr[3] = ctx->gpr[5] ^ ctx->gpr[3];
    }

label_80132988:
    ctx->pc = 0x80132988u;
    // 80132988: or.   r0, r3, r0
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

label_8013298C:
    ctx->pc = 0x8013298Cu;
    // 8013298C: bc    12, 2, 0x801329A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801329A0;
        }
    }

label_80132990:
    ctx->pc = 0x80132990u;
    ctx->downcount -= 2;
    // 80132990: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132994:
    ctx->pc = 0x80132994u;
    // 80132994: bl      0x80152878
    {
            ctx->lr = 0x80132998u;
            ctx->pc = 0x80152878u;
            return;
    }

label_80132998:
    ctx->pc = 0x80132998u;
    ctx->downcount -= 2;
    // 80132998: li      r3, -4
    ctx->gpr[3] = (u32)(s32)(-4);

label_8013299C:
    ctx->pc = 0x8013299Cu;
    // 8013299C: b       0x801329D0
    {
            goto label_801329D0;
    }

label_801329A0:
    ctx->pc = 0x801329A0u;
    ctx->downcount -= 2;
    // 801329A0: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801329A4:
    ctx->pc = 0x801329A4u;
    // 801329A4: bl      0x80152878
    {
            ctx->lr = 0x801329A8u;
            ctx->pc = 0x80152878u;
            return;
    }

label_801329A8:
    ctx->pc = 0x801329A8u;
    ctx->downcount -= 2;
    // 801329A8: cmpwi   r3, -1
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

label_801329AC:
    ctx->pc = 0x801329ACu;
    // 801329AC: bc    12, 2, 0x801329CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801329CC;
        }
    }

label_801329B0:
    ctx->pc = 0x801329B0u;
    ctx->downcount -= 1;
    // 801329B0: bc    4, 0, 0x801329C0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801329C0;
        }
    }

label_801329B4:
    ctx->pc = 0x801329B4u;
    ctx->downcount -= 2;
    // 801329B4: cmpwi   r3, -3
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801329B8:
    ctx->pc = 0x801329B8u;
    // 801329B8: bc    4, 0, 0x801329D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801329D0;
        }
    }

label_801329BC:
    ctx->pc = 0x801329BCu;
    ctx->downcount -= 1;
    // 801329BC: b       0x801329CC
    {
            goto label_801329CC;
    }

label_801329C0:
    ctx->pc = 0x801329C0u;
    ctx->downcount -= 2;
    // 801329C0: cmpwi   r3, 1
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

label_801329C4:
    ctx->pc = 0x801329C4u;
    // 801329C4: bc    4, 0, 0x801329CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801329CC;
        }
    }

label_801329C8:
    ctx->pc = 0x801329C8u;
    ctx->downcount -= 1;
    // 801329C8: b       0x801329D0
    {
            goto label_801329D0;
    }

label_801329CC:
    ctx->pc = 0x801329CCu;
    ctx->downcount -= 1;
    // 801329CC: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_801329D0:
    ctx->pc = 0x801329D0u;
    ctx->downcount -= 8;
    // 801329D0: lwz     r0, 68(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(68);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801329D4:
    ctx->pc = 0x801329D4u;
    // 801329D4: lwz     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801329D8:
    ctx->pc = 0x801329D8u;
    // 801329D8: lwz     r30, 56(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(56);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801329DC:
    ctx->pc = 0x801329DCu;
    // 801329DC: lwz     r29, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801329E0:
    ctx->pc = 0x801329E0u;
    // 801329E0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801329E4:
    ctx->pc = 0x801329E4u;
    // 801329E4: addi    r1, r1, 64
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(64);

label_801329E8:
    ctx->pc = 0x801329E8u;
    // 801329E8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_801329EC:
    ctx->pc = 0x801329ECu;
    ctx->downcount -= 2;
    // 801329EC: lwz     r3, -21424(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21424);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801329F0:
    ctx->pc = 0x801329F0u;
    // 801329F0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_801329F4:
    ctx->pc = 0x801329F4u;
    ctx->downcount -= 10;
    // 801329F4: stwu     r1, -144(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-144);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801329F8:
    ctx->pc = 0x801329F8u;
    // 801329F8: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801329FC:
    ctx->pc = 0x801329FCu;
    // 801329FC: stw     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132A00:
    ctx->pc = 0x80132A00u;
    // 80132A00: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80132A04:
    ctx->pc = 0x80132A04u;
    // 80132A04: stw     r31, 140(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(140);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132A08:
    ctx->pc = 0x80132A08u;
    // 80132A08: stw     r30, 136(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80132A0C:
    ctx->pc = 0x80132A0Cu;
    // 80132A0C: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132A10:
    ctx->pc = 0x80132A10u;
    // 80132A10: stw     r0, -21440(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21440);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132A14:
    ctx->pc = 0x80132A14u;
    // 80132A14: cmpwi   r3, -1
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

label_80132A18:
    ctx->pc = 0x80132A18u;
    // 80132A18: bc    4, 2, 0x80132A24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132A24;
        }
    }

label_80132A1C:
    ctx->pc = 0x80132A1Cu;
    ctx->downcount -= 2;
    // 80132A1C: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132A20:
    ctx->pc = 0x80132A20u;
    // 80132A20: b       0x80132C14
    {
            goto label_80132C14;
    }

label_80132A24:
    ctx->pc = 0x80132A24u;
    ctx->downcount -= 5;
    // 80132A24: lis     r4, -32692
    ctx->gpr[4] = ((u32)(s32)(-32692) << 16);

label_80132A28:
    ctx->pc = 0x80132A28u;
    // 80132A28: lis     r5, -32749
    ctx->gpr[5] = ((u32)(s32)(-32749) << 16);

label_80132A2C:
    ctx->pc = 0x80132A2Cu;
    // 80132A2C: addi    r4, r4, -14368
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-14368);

label_80132A30:
    ctx->pc = 0x80132A30u;
    // 80132A30: addi    r5, r5, 11760
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(11760);

label_80132A34:
    ctx->pc = 0x80132A34u;
    // 80132A34: bl      0x80152794
    {
            ctx->lr = 0x80132A38u;
            ctx->pc = 0x80152794u;
            return;
    }

label_80132A38:
    ctx->pc = 0x80132A38u;
    ctx->downcount -= 2;
    // 80132A38: cmpwi   r3, 0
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

label_80132A3C:
    ctx->pc = 0x80132A3Cu;
    // 80132A3C: bc    12, 2, 0x80132A58
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132A58;
        }
    }

label_80132A40:
    ctx->pc = 0x80132A40u;
    ctx->downcount -= 2;
    // 80132A40: cmpwi   r3, -6
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132A44:
    ctx->pc = 0x80132A44u;
    // 80132A44: bc    12, 2, 0x80132A58
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132A58;
        }
    }

label_80132A48:
    ctx->pc = 0x80132A48u;
    ctx->downcount -= 2;
    // 80132A48: cmpwi   r3, -13
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-13);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132A4C:
    ctx->pc = 0x80132A4Cu;
    // 80132A4C: bc    12, 2, 0x80132A58
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132A58;
        }
    }

label_80132A50:
    ctx->pc = 0x80132A50u;
    ctx->downcount -= 2;
    // 80132A50: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132A54:
    ctx->pc = 0x80132A54u;
    // 80132A54: b       0x80132C14
    {
            goto label_80132C14;
    }

label_80132A58:
    ctx->pc = 0x80132A58u;
    ctx->downcount -= 2;
    // 80132A58: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132A5C:
    ctx->pc = 0x80132A5Cu;
    // 80132A5C: bl      0x80151E08
    {
            ctx->lr = 0x80132A60u;
            ctx->pc = 0x80151E08u;
            return;
    }

label_80132A60:
    ctx->pc = 0x80132A60u;
    ctx->downcount -= 3;
    // 80132A60: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80132A64:
    ctx->pc = 0x80132A64u;
    // 80132A64: cmpwi   r31, -6
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(-6);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132A68:
    ctx->pc = 0x80132A68u;
    // 80132A68: bc    12, 2, 0x80132AA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132AA0;
        }
    }

label_80132A6C:
    ctx->pc = 0x80132A6Cu;
    ctx->downcount -= 1;
    // 80132A6C: bc    4, 0, 0x80132A88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132A88;
        }
    }

label_80132A70:
    ctx->pc = 0x80132A70u;
    ctx->downcount -= 2;
    // 80132A70: cmpwi   r31, -13
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(-13);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132A74:
    ctx->pc = 0x80132A74u;
    // 80132A74: bc    12, 2, 0x80132AA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132AA0;
        }
    }

label_80132A78:
    ctx->pc = 0x80132A78u;
    ctx->downcount -= 1;
    // 80132A78: bc    4, 0, 0x80132AB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132AB0;
        }
    }

label_80132A7C:
    ctx->pc = 0x80132A7Cu;
    ctx->downcount -= 2;
    // 80132A7C: cmpwi   r31, -128
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(-128);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132A80:
    ctx->pc = 0x80132A80u;
    // 80132A80: bc    12, 2, 0x80132AB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132AB0;
        }
    }

label_80132A84:
    ctx->pc = 0x80132A84u;
    ctx->downcount -= 1;
    // 80132A84: b       0x80132AB0
    {
            goto label_80132AB0;
    }

label_80132A88:
    ctx->pc = 0x80132A88u;
    ctx->downcount -= 2;
    // 80132A88: cmpwi   r31, 0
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

label_80132A8C:
    ctx->pc = 0x80132A8Cu;
    // 80132A8C: bc    12, 2, 0x80132AC0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132AC0;
        }
    }

label_80132A90:
    ctx->pc = 0x80132A90u;
    ctx->downcount -= 1;
    // 80132A90: bc    4, 0, 0x80132AB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132AB0;
        }
    }

label_80132A94:
    ctx->pc = 0x80132A94u;
    ctx->downcount -= 2;
    // 80132A94: cmpwi   r31, -3
    {
        s32 val_a = (s32)(ctx->gpr[31]);
        s32 val_b = (s32)(-3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132A98:
    ctx->pc = 0x80132A98u;
    // 80132A98: bc    12, 2, 0x80132AB0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132AB0;
        }
    }

label_80132A9C:
    ctx->pc = 0x80132A9Cu;
    ctx->downcount -= 1;
    // 80132A9C: b       0x80132AB0
    {
            goto label_80132AB0;
    }

label_80132AA0:
    ctx->pc = 0x80132AA0u;
    ctx->downcount -= 2;
    // 80132AA0: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132AA4:
    ctx->pc = 0x80132AA4u;
    // 80132AA4: bl      0x80152878
    {
            ctx->lr = 0x80132AA8u;
            ctx->pc = 0x80152878u;
            return;
    }

label_80132AA8:
    ctx->pc = 0x80132AA8u;
    ctx->downcount -= 2;
    // 80132AA8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80132AAC:
    ctx->pc = 0x80132AACu;
    // 80132AAC: b       0x80132C14
    {
            goto label_80132C14;
    }

label_80132AB0:
    ctx->pc = 0x80132AB0u;
    ctx->downcount -= 2;
    // 80132AB0: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132AB4:
    ctx->pc = 0x80132AB4u;
    // 80132AB4: bl      0x80152878
    {
            ctx->lr = 0x80132AB8u;
            ctx->pc = 0x80152878u;
            return;
    }

label_80132AB8:
    ctx->pc = 0x80132AB8u;
    ctx->downcount -= 2;
    // 80132AB8: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132ABC:
    ctx->pc = 0x80132ABCu;
    // 80132ABC: b       0x80132C14
    {
            goto label_80132C14;
    }

label_80132AC0:
    ctx->pc = 0x80132AC0u;
    ctx->downcount -= 3;
    // 80132AC0: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_80132AC4:
    ctx->pc = 0x80132AC4u;
    // 80132AC4: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_80132AC8:
    ctx->pc = 0x80132AC8u;
    // 80132AC8: addi    r31, r3, -16000
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(-16000);

label_80132ACC:
    ctx->pc = 0x80132ACCu;
    ctx->downcount -= 4;
    // 80132ACC: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132AD0:
    // 80132AD0: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80132AD4:
    // 80132AD4: addi    r5, r1, 16
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(16);

label_80132AD8:
    // 80132AD8: bl      0x80154648
    {
            ctx->lr = 0x80132ADCu;
            ctx->pc = 0x80154648u;
            return;
    }

label_80132ADC:
    ctx->downcount -= 2;
    // 80132ADC: cmpwi   r3, 0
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

label_80132AE0:
    // 80132AE0: bc    4, 2, 0x80132B44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132B44;
        }
    }

label_80132AE4:
    ctx->downcount -= 3;
    // 80132AE4: or   r4, r31, r31
    {
        ctx->gpr[4] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80132AE8:
    // 80132AE8: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80132AEC:
    // 80132AEC: bl      0x8016886C
    {
            ctx->lr = 0x80132AF0u;
            ctx->pc = 0x8016886Cu;
            return;
    }

label_80132AF0:
    ctx->downcount -= 2;
    // 80132AF0: cmpwi   r3, 0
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

label_80132AF4:
    // 80132AF4: bc    4, 2, 0x80132B64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132B64;
        }
    }

label_80132AF8:
    ctx->pc = 0x80132AF8u;
    ctx->downcount -= 3;
    // 80132AF8: lwz     r0, 72(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(72);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132AFC:
    // 80132AFC: cmplwi  r0, 0x0000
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

label_80132B00:
    // 80132B00: bc    4, 2, 0x80132B2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132B2C;
        }
    }

label_80132B04:
    ctx->pc = 0x80132B04u;
    ctx->downcount -= 3;
    // 80132B04: lwz     r0, 64(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(64);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132B08:
    // 80132B08: cmplwi  r0, 0x0040
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0040u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132B0C:
    // 80132B0C: bc    4, 2, 0x80132B2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132B2C;
        }
    }

label_80132B10:
    ctx->pc = 0x80132B10u;
    ctx->downcount -= 4;
    // 80132B10: lwz     r3, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132B14:
    // 80132B14: addis   r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + ((u32)(s32)(-1) << 16);

label_80132B18:
    // 80132B18: cmplwi  r0, 0xA000
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0xA000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132B1C:
    // 80132B1C: bc    4, 2, 0x80132B2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132B2C;
        }
    }

label_80132B20:
    ctx->downcount -= 3;
    // 80132B20: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80132B24:
    ctx->pc = 0x80132B24u;
    // 80132B24: stw     r0, -21424(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21424);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132B28:
    // 80132B28: b       0x80132B70
    {
            goto label_80132B70;
    }

label_80132B2C:
    ctx->downcount -= 4;
    // 80132B2C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80132B30:
    ctx->pc = 0x80132B30u;
    // 80132B30: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132B34:
    ctx->pc = 0x80132B34u;
    // 80132B34: stw     r0, -21424(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21424);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132B38:
    // 80132B38: bl      0x80152878
    {
            ctx->lr = 0x80132B3Cu;
            ctx->pc = 0x80152878u;
            return;
    }

label_80132B3C:
    ctx->downcount -= 2;
    // 80132B3C: li      r3, -4
    ctx->gpr[3] = (u32)(s32)(-4);

label_80132B40:
    // 80132B40: b       0x80132C14
    {
            goto label_80132C14;
    }

label_80132B44:
    ctx->downcount -= 2;
    // 80132B44: cmpwi   r3, -128
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-128);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132B48:
    // 80132B48: bc    12, 2, 0x80132B54
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132B54;
        }
    }

label_80132B4C:
    ctx->downcount -= 2;
    // 80132B4C: cmpwi   r3, -3
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132B50:
    // 80132B50: bc    4, 2, 0x80132B64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132B64;
        }
    }

label_80132B54:
    ctx->pc = 0x80132B54u;
    ctx->downcount -= 2;
    // 80132B54: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132B58:
    // 80132B58: bl      0x80152878
    {
            ctx->lr = 0x80132B5Cu;
            ctx->pc = 0x80152878u;
            return;
    }

label_80132B5C:
    ctx->downcount -= 2;
    // 80132B5C: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132B60:
    // 80132B60: b       0x80132C14
    {
            goto label_80132C14;
    }

label_80132B64:
    ctx->downcount -= 3;
    // 80132B64: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_80132B68:
    // 80132B68: cmpwi   r30, 127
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

label_80132B6C:
    // 80132B6C: bc    12, 0, 0x80132ACC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80132ACCu;
                return;
            }
            goto label_80132ACC;
        }
    }

label_80132B70:
    ctx->pc = 0x80132B70u;
    ctx->downcount -= 2;
    // 80132B70: cmpwi   r30, 127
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

label_80132B74:
    ctx->pc = 0x80132B74u;
    // 80132B74: bc    12, 0, 0x80132BF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132BF0;
        }
    }

label_80132B78:
    ctx->pc = 0x80132B78u;
    ctx->downcount -= 4;
    // 80132B78: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132B7C:
    ctx->pc = 0x80132B7Cu;
    // 80132B7C: addi    r4, r1, 12
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(12);

label_80132B80:
    ctx->pc = 0x80132B80u;
    // 80132B80: addi    r5, r1, 8
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(8);

label_80132B84:
    ctx->pc = 0x80132B84u;
    // 80132B84: bl      0x8014F174
    {
            ctx->lr = 0x80132B88u;
            ctx->pc = 0x8014F174u;
            return;
    }

label_80132B88:
    ctx->pc = 0x80132B88u;
    ctx->downcount -= 2;
    // 80132B88: cmpwi   r3, 0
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

label_80132B8C:
    ctx->pc = 0x80132B8Cu;
    // 80132B8C: bc    12, 2, 0x80132BA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132BA0;
        }
    }

label_80132B90:
    ctx->pc = 0x80132B90u;
    ctx->downcount -= 2;
    // 80132B90: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132B94:
    ctx->pc = 0x80132B94u;
    // 80132B94: bl      0x80152878
    {
            ctx->lr = 0x80132B98u;
            ctx->pc = 0x80152878u;
            return;
    }

label_80132B98:
    ctx->pc = 0x80132B98u;
    ctx->downcount -= 2;
    // 80132B98: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132B9C:
    ctx->pc = 0x80132B9Cu;
    // 80132B9C: b       0x80132C14
    {
            goto label_80132C14;
    }

label_80132BA0:
    ctx->pc = 0x80132BA0u;
    ctx->downcount -= 5;
    // 80132BA0: lis     r3, 2
    ctx->gpr[3] = ((u32)(s32)(2) << 16);

label_80132BA4:
    ctx->pc = 0x80132BA4u;
    // 80132BA4: lwz     r4, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80132BA8:
    ctx->pc = 0x80132BA8u;
    // 80132BA8: addi    r0, r3, -24576
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-24576);

label_80132BAC:
    ctx->pc = 0x80132BACu;
    // 80132BAC: cmpw    r4, r0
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

label_80132BB0:
    ctx->pc = 0x80132BB0u;
    // 80132BB0: bc    4, 0, 0x80132BC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132BC4;
        }
    }

label_80132BB4:
    ctx->pc = 0x80132BB4u;
    ctx->downcount -= 2;
    // 80132BB4: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132BB8:
    ctx->pc = 0x80132BB8u;
    // 80132BB8: bl      0x80152878
    {
            ctx->lr = 0x80132BBCu;
            ctx->pc = 0x80152878u;
            return;
    }

label_80132BBC:
    ctx->pc = 0x80132BBCu;
    ctx->downcount -= 2;
    // 80132BBC: li      r3, -9
    ctx->gpr[3] = (u32)(s32)(-9);

label_80132BC0:
    ctx->pc = 0x80132BC0u;
    // 80132BC0: b       0x80132C14
    {
            goto label_80132C14;
    }

label_80132BC4:
    ctx->pc = 0x80132BC4u;
    ctx->downcount -= 3;
    // 80132BC4: lwz     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132BC8:
    ctx->pc = 0x80132BC8u;
    // 80132BC8: cmpwi   r0, 1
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

label_80132BCC:
    ctx->pc = 0x80132BCCu;
    // 80132BCC: bc    4, 0, 0x80132BE0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132BE0;
        }
    }

label_80132BD0:
    ctx->pc = 0x80132BD0u;
    ctx->downcount -= 2;
    // 80132BD0: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132BD4:
    ctx->pc = 0x80132BD4u;
    // 80132BD4: bl      0x80152878
    {
            ctx->lr = 0x80132BD8u;
            ctx->pc = 0x80152878u;
            return;
    }

label_80132BD8:
    ctx->pc = 0x80132BD8u;
    ctx->downcount -= 2;
    // 80132BD8: li      r3, -8
    ctx->gpr[3] = (u32)(s32)(-8);

label_80132BDC:
    ctx->pc = 0x80132BDCu;
    // 80132BDC: b       0x80132C14
    {
            goto label_80132C14;
    }

label_80132BE0:
    ctx->pc = 0x80132BE0u;
    ctx->downcount -= 2;
    // 80132BE0: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132BE4:
    ctx->pc = 0x80132BE4u;
    // 80132BE4: bl      0x80152878
    {
            ctx->lr = 0x80132BE8u;
            ctx->pc = 0x80152878u;
            return;
    }

label_80132BE8:
    ctx->pc = 0x80132BE8u;
    ctx->downcount -= 2;
    // 80132BE8: li      r3, -4
    ctx->gpr[3] = (u32)(s32)(-4);

label_80132BEC:
    ctx->pc = 0x80132BECu;
    // 80132BEC: b       0x80132C14
    {
            goto label_80132C14;
    }

label_80132BF0:
    ctx->pc = 0x80132BF0u;
    ctx->downcount -= 2;
    // 80132BF0: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132BF4:
    ctx->pc = 0x80132BF4u;
    // 80132BF4: bl      0x80152878
    {
            ctx->lr = 0x80132BF8u;
            ctx->pc = 0x80152878u;
            return;
    }

label_80132BF8:
    ctx->pc = 0x80132BF8u;
    ctx->downcount -= 2;
    // 80132BF8: cmpwi   r3, 0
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

label_80132BFC:
    ctx->pc = 0x80132BFCu;
    // 80132BFC: bc    12, 2, 0x80132C08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132C08;
        }
    }

label_80132C00:
    ctx->pc = 0x80132C00u;
    ctx->downcount -= 2;
    // 80132C00: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132C04:
    ctx->pc = 0x80132C04u;
    // 80132C04: b       0x80132C14
    {
            goto label_80132C14;
    }

label_80132C08:
    ctx->pc = 0x80132C08u;
    ctx->downcount -= 3;
    // 80132C08: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80132C0C:
    ctx->pc = 0x80132C0Cu;
    // 80132C0C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80132C10:
    ctx->pc = 0x80132C10u;
    // 80132C10: stw     r0, -21440(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21440);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132C14:
    ctx->pc = 0x80132C14u;
    ctx->downcount -= 7;
    // 80132C14: lwz     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132C18:
    ctx->pc = 0x80132C18u;
    // 80132C18: lwz     r31, 140(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(140);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80132C1C:
    ctx->pc = 0x80132C1Cu;
    // 80132C1C: lwz     r30, 136(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80132C20:
    ctx->pc = 0x80132C20u;
    // 80132C20: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80132C24:
    ctx->pc = 0x80132C24u;
    // 80132C24: addi    r1, r1, 144
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(144);

label_80132C28:
    ctx->pc = 0x80132C28u;
    // 80132C28: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80132C2C:
    ctx->pc = 0x80132C2Cu;
    ctx->downcount -= 9;
    // 80132C2C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80132C30:
    ctx->pc = 0x80132C30u;
    // 80132C30: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80132C34:
    ctx->pc = 0x80132C34u;
    // 80132C34: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132C38:
    ctx->pc = 0x80132C38u;
    // 80132C38: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_80132C3C:
    ctx->pc = 0x80132C3Cu;
    // 80132C3C: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132C40:
    ctx->pc = 0x80132C40u;
    // 80132C40: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80132C44:
    ctx->pc = 0x80132C44u;
    // 80132C44: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_80132C48:
    ctx->pc = 0x80132C48u;
    // 80132C48: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80132C4C:
    ctx->pc = 0x80132C4Cu;
    // 80132C4C: stw     r0, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132C50:
    ctx->downcount -= 2;
    // 80132C50: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80132C54:
    // 80132C54: bl      0x80151F28
    {
            ctx->lr = 0x80132C58u;
            ctx->pc = 0x80151F28u;
            return;
    }

label_80132C58:
    ctx->downcount -= 2;
    // 80132C58: cmpwi   r3, 0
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

label_80132C5C:
    // 80132C5C: bc    4, 2, 0x80132C6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132C6C;
        }
    }

label_80132C60:
    ctx->downcount -= 3;
    // 80132C60: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_80132C64:
    // 80132C64: cmpwi   r30, 2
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

label_80132C68:
    // 80132C68: bc    12, 0, 0x80132C50
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80132C50u;
                return;
            }
            goto label_80132C50;
        }
    }

label_80132C6C:
    ctx->pc = 0x80132C6Cu;
    ctx->downcount -= 2;
    // 80132C6C: cmpwi   r30, 2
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

label_80132C70:
    ctx->pc = 0x80132C70u;
    // 80132C70: bc    12, 0, 0x80132C7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132C7C;
        }
    }

label_80132C74:
    ctx->pc = 0x80132C74u;
    ctx->downcount -= 2;
    // 80132C74: li      r3, -3
    ctx->gpr[3] = (u32)(s32)(-3);

label_80132C78:
    ctx->pc = 0x80132C78u;
    // 80132C78: b       0x80132DD4
    {
            goto label_80132DD4;
    }

label_80132C7C:
    ctx->pc = 0x80132C7Cu;
    ctx->downcount -= 2;
    // 80132C7C: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_80132C80:
    ctx->pc = 0x80132C80u;
    // 80132C80: b       0x80132C98
    {
            goto label_80132C98;
    }

label_80132C84:
    ctx->downcount -= 3;
    // 80132C84: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80132C88:
    // 80132C88: cmplw   r29, r31
    {
        u32 val_a = (u32)(ctx->gpr[29]);
        u32 val_b = (u32)(ctx->gpr[31]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132C8C:
    // 80132C8C: bc    4, 1, 0x80132CA0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132CA0;
        }
    }

label_80132C90:
    ctx->downcount -= 2;
    // 80132C90: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132C94:
    // 80132C94: b       0x80132CB8
    {
            goto label_80132CB8;
    }

label_80132C98:
    ctx->downcount -= 2;
    // 80132C98: lis     r3, 15
    ctx->gpr[3] = ((u32)(s32)(15) << 16);

label_80132C9C:
    // 80132C9C: addi    r31, r3, 16960
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(16960);

label_80132CA0:
    ctx->downcount -= 4;
    // 80132CA0: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80132CA4:
    // 80132CA4: addi    r4, r1, 12
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(12);

label_80132CA8:
    // 80132CA8: addi    r5, r1, 8
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(8);

label_80132CAC:
    // 80132CAC: bl      0x80151F60
    {
            ctx->lr = 0x80132CB0u;
            ctx->pc = 0x80151F60u;
            return;
    }

label_80132CB0:
    ctx->downcount -= 2;
    // 80132CB0: cmpwi   r3, -1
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

label_80132CB4:
    // 80132CB4: bc    12, 2, 0x80132C84
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80132C84u;
                return;
            }
            goto label_80132C84;
        }
    }

label_80132CB8:
    ctx->pc = 0x80132CB8u;
    ctx->downcount -= 2;
    // 80132CB8: cmpwi   r3, -2
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-2);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132CBC:
    ctx->pc = 0x80132CBCu;
    // 80132CBC: bc    12, 2, 0x80132CE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132CE8;
        }
    }

label_80132CC0:
    ctx->pc = 0x80132CC0u;
    ctx->downcount -= 1;
    // 80132CC0: bc    4, 0, 0x80132CDC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132CDC;
        }
    }

label_80132CC4:
    ctx->pc = 0x80132CC4u;
    ctx->downcount -= 2;
    // 80132CC4: cmpwi   r3, -128
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-128);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132CC8:
    ctx->pc = 0x80132CC8u;
    // 80132CC8: bc    12, 2, 0x80132CE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132CE8;
        }
    }

label_80132CCC:
    ctx->pc = 0x80132CCCu;
    ctx->downcount -= 1;
    // 80132CCC: bc    12, 0, 0x80132DA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132DA4;
        }
    }

label_80132CD0:
    ctx->pc = 0x80132CD0u;
    ctx->downcount -= 2;
    // 80132CD0: cmpwi   r3, -3
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(-3);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132CD4:
    ctx->pc = 0x80132CD4u;
    // 80132CD4: bc    4, 0, 0x80132D1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132D1C;
        }
    }

label_80132CD8:
    ctx->pc = 0x80132CD8u;
    ctx->downcount -= 1;
    // 80132CD8: b       0x80132DA4
    {
            goto label_80132DA4;
    }

label_80132CDC:
    ctx->pc = 0x80132CDCu;
    ctx->downcount -= 2;
    // 80132CDC: cmpwi   r3, 0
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

label_80132CE0:
    ctx->pc = 0x80132CE0u;
    // 80132CE0: bc    12, 2, 0x80132D2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132D2C;
        }
    }

label_80132CE4:
    ctx->pc = 0x80132CE4u;
    ctx->downcount -= 1;
    // 80132CE4: b       0x80132DA4
    {
            goto label_80132DA4;
    }

label_80132CE8:
    ctx->pc = 0x80132CE8u;
    ctx->downcount -= 3;
    // 80132CE8: lwz     r0, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132CEC:
    ctx->pc = 0x80132CECu;
    // 80132CEC: cmpwi   r0, -1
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

label_80132CF0:
    ctx->pc = 0x80132CF0u;
    // 80132CF0: bc    12, 2, 0x80132CFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132CFC;
        }
    }

label_80132CF4:
    ctx->pc = 0x80132CF4u;
    ctx->downcount -= 2;
    // 80132CF4: cmpw    r0, r30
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

label_80132CF8:
    ctx->pc = 0x80132CF8u;
    // 80132CF8: bc    4, 2, 0x80132D08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132D08;
        }
    }

label_80132CFC:
    ctx->pc = 0x80132CFCu;
    ctx->downcount -= 3;
    // 80132CFC: stw     r30, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80132D00:
    ctx->pc = 0x80132D00u;
    // 80132D00: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132D04:
    ctx->pc = 0x80132D04u;
    // 80132D04: b       0x80132DD4
    {
            goto label_80132DD4;
    }

label_80132D08:
    ctx->pc = 0x80132D08u;
    ctx->downcount -= 5;
    // 80132D08: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_80132D0C:
    ctx->pc = 0x80132D0Cu;
    // 80132D0C: li      r3, -3
    ctx->gpr[3] = (u32)(s32)(-3);

label_80132D10:
    ctx->pc = 0x80132D10u;
    // 80132D10: stw     r0, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132D14:
    ctx->pc = 0x80132D14u;
    // 80132D14: stw     r0, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132D18:
    ctx->pc = 0x80132D18u;
    // 80132D18: b       0x80132DD4
    {
            goto label_80132DD4;
    }

label_80132D1C:
    ctx->pc = 0x80132D1Cu;
    ctx->downcount -= 4;
    // 80132D1C: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_80132D20:
    ctx->pc = 0x80132D20u;
    // 80132D20: li      r3, -3
    ctx->gpr[3] = (u32)(s32)(-3);

label_80132D24:
    ctx->pc = 0x80132D24u;
    // 80132D24: stw     r0, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132D28:
    ctx->pc = 0x80132D28u;
    // 80132D28: b       0x80132DD4
    {
            goto label_80132DD4;
    }

label_80132D2C:
    ctx->pc = 0x80132D2Cu;
    ctx->downcount -= 3;
    // 80132D2C: lwz     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132D30:
    ctx->pc = 0x80132D30u;
    // 80132D30: cmpwi   r0, 8192
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(8192);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80132D34:
    ctx->pc = 0x80132D34u;
    // 80132D34: bc    4, 2, 0x80132D70
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132D70;
        }
    }

label_80132D38:
    ctx->pc = 0x80132D38u;
    ctx->downcount -= 3;
    // 80132D38: lwz     r0, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132D3C:
    ctx->pc = 0x80132D3Cu;
    // 80132D3C: cmpwi   r0, -1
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

label_80132D40:
    ctx->pc = 0x80132D40u;
    // 80132D40: bc    12, 2, 0x80132D4C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132D4C;
        }
    }

label_80132D44:
    ctx->pc = 0x80132D44u;
    ctx->downcount -= 2;
    // 80132D44: cmpw    r0, r30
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

label_80132D48:
    ctx->pc = 0x80132D48u;
    // 80132D48: bc    4, 2, 0x80132D5C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132D5C;
        }
    }

label_80132D4C:
    ctx->pc = 0x80132D4Cu;
    ctx->downcount -= 4;
    // 80132D4C: stw     r30, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80132D50:
    ctx->pc = 0x80132D50u;
    // 80132D50: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80132D54:
    ctx->pc = 0x80132D54u;
    // 80132D54: stw     r30, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80132D58:
    ctx->pc = 0x80132D58u;
    // 80132D58: b       0x80132DD4
    {
            goto label_80132DD4;
    }

label_80132D5C:
    ctx->pc = 0x80132D5Cu;
    ctx->downcount -= 5;
    // 80132D5C: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_80132D60:
    ctx->pc = 0x80132D60u;
    // 80132D60: li      r3, -3
    ctx->gpr[3] = (u32)(s32)(-3);

label_80132D64:
    ctx->pc = 0x80132D64u;
    // 80132D64: stw     r0, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132D68:
    ctx->pc = 0x80132D68u;
    // 80132D68: stw     r0, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132D6C:
    ctx->pc = 0x80132D6Cu;
    // 80132D6C: b       0x80132DD4
    {
            goto label_80132DD4;
    }

label_80132D70:
    ctx->pc = 0x80132D70u;
    ctx->downcount -= 3;
    // 80132D70: lwz     r0, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132D74:
    ctx->pc = 0x80132D74u;
    // 80132D74: cmpwi   r0, -1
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

label_80132D78:
    ctx->pc = 0x80132D78u;
    // 80132D78: bc    12, 2, 0x80132D84
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132D84;
        }
    }

label_80132D7C:
    ctx->pc = 0x80132D7Cu;
    ctx->downcount -= 2;
    // 80132D7C: cmpw    r0, r30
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

label_80132D80:
    ctx->pc = 0x80132D80u;
    // 80132D80: bc    4, 2, 0x80132D90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132D90;
        }
    }

label_80132D84:
    ctx->pc = 0x80132D84u;
    ctx->downcount -= 3;
    // 80132D84: stw     r30, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80132D88:
    ctx->pc = 0x80132D88u;
    // 80132D88: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132D8C:
    ctx->pc = 0x80132D8Cu;
    // 80132D8C: b       0x80132DD4
    {
            goto label_80132DD4;
    }

label_80132D90:
    ctx->pc = 0x80132D90u;
    ctx->downcount -= 5;
    // 80132D90: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_80132D94:
    ctx->pc = 0x80132D94u;
    // 80132D94: li      r3, -3
    ctx->gpr[3] = (u32)(s32)(-3);

label_80132D98:
    ctx->pc = 0x80132D98u;
    // 80132D98: stw     r0, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132D9C:
    ctx->pc = 0x80132D9Cu;
    // 80132D9C: stw     r0, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132DA0:
    ctx->pc = 0x80132DA0u;
    // 80132DA0: b       0x80132DD4
    {
            goto label_80132DD4;
    }

label_80132DA4:
    ctx->pc = 0x80132DA4u;
    ctx->downcount -= 3;
    // 80132DA4: lwz     r0, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132DA8:
    ctx->pc = 0x80132DA8u;
    // 80132DA8: cmpwi   r0, -1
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

label_80132DAC:
    ctx->pc = 0x80132DACu;
    // 80132DAC: bc    12, 2, 0x80132DB8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132DB8;
        }
    }

label_80132DB0:
    ctx->pc = 0x80132DB0u;
    ctx->downcount -= 2;
    // 80132DB0: cmpw    r0, r30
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

label_80132DB4:
    ctx->pc = 0x80132DB4u;
    // 80132DB4: bc    4, 2, 0x80132DC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132DC4;
        }
    }

label_80132DB8:
    ctx->pc = 0x80132DB8u;
    ctx->downcount -= 3;
    // 80132DB8: stw     r30, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80132DBC:
    ctx->pc = 0x80132DBCu;
    // 80132DBC: li      r3, -128
    ctx->gpr[3] = (u32)(s32)(-128);

label_80132DC0:
    ctx->pc = 0x80132DC0u;
    // 80132DC0: b       0x80132DD4
    {
            goto label_80132DD4;
    }

label_80132DC4:
    ctx->pc = 0x80132DC4u;
    ctx->downcount -= 4;
    // 80132DC4: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_80132DC8:
    ctx->pc = 0x80132DC8u;
    // 80132DC8: li      r3, -3
    ctx->gpr[3] = (u32)(s32)(-3);

label_80132DCC:
    ctx->pc = 0x80132DCCu;
    // 80132DCC: stw     r0, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132DD0:
    ctx->pc = 0x80132DD0u;
    // 80132DD0: stw     r0, -25580(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25580);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132DD4:
    ctx->pc = 0x80132DD4u;
    ctx->downcount -= 8;
    // 80132DD4: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132DD8:
    ctx->pc = 0x80132DD8u;
    // 80132DD8: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80132DDC:
    ctx->pc = 0x80132DDCu;
    // 80132DDC: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80132DE0:
    ctx->pc = 0x80132DE0u;
    // 80132DE0: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80132DE4:
    ctx->pc = 0x80132DE4u;
    // 80132DE4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80132DE8:
    ctx->pc = 0x80132DE8u;
    // 80132DE8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80132DEC:
    ctx->pc = 0x80132DECu;
    // 80132DEC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80132DF0:
    ctx->pc = 0x80132DF0u;
    ctx->downcount -= 1;
    // 80132DF0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80132DF4:
    ctx->pc = 0x80132DF4u;
    ctx->downcount -= 2;
    // 80132DF4: lwz     r3, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132DF8:
    ctx->pc = 0x80132DF8u;
    // 80132DF8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80132DFC:
    ctx->pc = 0x80132DFCu;
    ctx->downcount -= 5;
    // 80132DFC: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80132E00:
    ctx->pc = 0x80132E00u;
    // 80132E00: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80132E04:
    ctx->pc = 0x80132E04u;
    // 80132E04: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132E08:
    ctx->pc = 0x80132E08u;
    // 80132E08: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132E0C:
    ctx->pc = 0x80132E0Cu;
    // 80132E0C: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_80132E10:
    ctx->downcount -= 2;
    // 80132E10: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80132E14:
    // 80132E14: bl      0x80151F28
    {
            ctx->lr = 0x80132E18u;
            ctx->pc = 0x80151F28u;
            return;
    }

label_80132E18:
    ctx->downcount -= 2;
    // 80132E18: cmpwi   r3, 0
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

label_80132E1C:
    // 80132E1C: bc    4, 2, 0x80132E2C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80132E2C;
        }
    }

label_80132E20:
    ctx->downcount -= 3;
    // 80132E20: addi    r31, r31, 1
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(1);

label_80132E24:
    // 80132E24: cmpwi   r31, 2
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

label_80132E28:
    // 80132E28: bc    12, 0, 0x80132E10
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80132E10u;
                return;
            }
            goto label_80132E10;
        }
    }

label_80132E2C:
    ctx->pc = 0x80132E2Cu;
    ctx->downcount -= 7;
    // 80132E2C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132E30:
    ctx->pc = 0x80132E30u;
    // 80132E30: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80132E34:
    ctx->pc = 0x80132E34u;
    // 80132E34: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80132E38:
    ctx->pc = 0x80132E38u;
    // 80132E38: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80132E3C:
    ctx->pc = 0x80132E3Cu;
    // 80132E3C: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80132E40:
    ctx->pc = 0x80132E40u;
    // 80132E40: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80132E44:
    ctx->pc = 0x80132E44u;
    ctx->downcount -= 2;
    // 80132E44: lwz     r3, -21436(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21436);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132E48:
    ctx->pc = 0x80132E48u;
    // 80132E48: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80132E4C:
    ctx->pc = 0x80132E4Cu;
    ctx->downcount -= 2;
    // 80132E4C: stw     r3, -21436(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21436);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80132E50:
    ctx->pc = 0x80132E50u;
    // 80132E50: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80132E54:
    ctx->pc = 0x80132E54u;
    ctx->downcount -= 15;
    // 80132E54: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80132E58:
    ctx->pc = 0x80132E58u;
    // 80132E58: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80132E5C:
    ctx->pc = 0x80132E5Cu;
    // 80132E5C: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132E60:
    ctx->pc = 0x80132E60u;
    // 80132E60: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_80132E64:
    ctx->pc = 0x80132E64u;
    // 80132E64: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132E68:
    ctx->pc = 0x80132E68u;
    // 80132E68: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_80132E6C:
    ctx->pc = 0x80132E6Cu;
    // 80132E6C: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80132E70:
    ctx->pc = 0x80132E70u;
    // 80132E70: or   r30, r31, r31
    {
        ctx->gpr[30] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80132E74:
    ctx->pc = 0x80132E74u;
    // 80132E74: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80132E78:
    ctx->pc = 0x80132E78u;
    // 80132E78: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_80132E7C:
    ctx->pc = 0x80132E7Cu;
    // 80132E7C: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80132E80:
    ctx->pc = 0x80132E80u;
    // 80132E80: stw     r0, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132E84:
    ctx->pc = 0x80132E84u;
    // 80132E84: stw     r31, -21440(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21440);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132E88:
    ctx->pc = 0x80132E88u;
    // 80132E88: stw     r31, -21436(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21436);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132E8C:
    ctx->pc = 0x80132E8Cu;
    // 80132E8C: stw     r31, -21424(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21424);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132E90:
    ctx->pc = 0x80132E90u;
    ctx->downcount -= 6;
    // 80132E90: lwz     r0, -21400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21400);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132E94:
    // 80132E94: addi    r28, r30, 8192
    ctx->gpr[28] = ctx->gpr[30] + (u32)(s32)(8192);

label_80132E98:
    // 80132E98: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80132E9C:
    // 80132E9C: add   r28, r0, r28
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[28];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_80132EA0:
    // 80132EA0: addi    r3, r28, 14272
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(14272);

label_80132EA4:
    // 80132EA4: bl      0x800DB8B4
    {
            ctx->lr = 0x80132EA8u;
            ctx->pc = 0x800DB8B4u;
            return;
    }

label_80132EA8:
    ctx->pc = 0x80132EA8u;
    ctx->downcount -= 4;
    // 80132EA8: stw     r29, 14260(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(14260);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80132EAC:
    // 80132EAC: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80132EB0:
    // 80132EB0: li      r4, 14260
    ctx->gpr[4] = (u32)(s32)(14260);

label_80132EB4:
    // 80132EB4: bl      0x800DB958
    {
            ctx->lr = 0x80132EB8u;
            ctx->pc = 0x800DB958u;
            return;
    }

label_80132EB8:
    ctx->pc = 0x80132EB8u;
    ctx->downcount -= 6;
    // 80132EB8: stw     r3, 14264(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(14264);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80132EBC:
    // 80132EBC: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80132EC0:
    // 80132EC0: cmpwi   r29, 3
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

label_80132EC4:
    // 80132EC4: addi    r30, r30, 16384
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(16384);

label_80132EC8:
    ctx->pc = 0x80132EC8u;
    // 80132EC8: stw     r31, 14268(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(14268);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132ECC:
    // 80132ECC: bc    12, 0, 0x80132E90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80132E90u;
                return;
            }
            goto label_80132E90;
        }
    }

label_80132ED0:
    ctx->pc = 0x80132ED0u;
    ctx->downcount -= 9;
    // 80132ED0: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132ED4:
    ctx->pc = 0x80132ED4u;
    // 80132ED4: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80132ED8:
    ctx->pc = 0x80132ED8u;
    // 80132ED8: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80132EDC:
    ctx->pc = 0x80132EDCu;
    // 80132EDC: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80132EE0:
    ctx->pc = 0x80132EE0u;
    // 80132EE0: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80132EE4:
    ctx->pc = 0x80132EE4u;
    // 80132EE4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80132EE8:
    ctx->pc = 0x80132EE8u;
    // 80132EE8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80132EEC:
    ctx->pc = 0x80132EECu;
    // 80132EEC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80132EF0:
    ctx->pc = 0x80132EF0u;
    ctx->downcount -= 17;
    // 80132EF0: stwu     r1, -144(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-144);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80132EF4:
    ctx->pc = 0x80132EF4u;
    // 80132EF4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80132EF8:
    ctx->pc = 0x80132EF8u;
    // 80132EF8: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_80132EFC:
    ctx->pc = 0x80132EFCu;
    // 80132EFC: stw     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132F00:
    ctx->pc = 0x80132F00u;
    // 80132F00: stmw     r27, 124(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(124);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80132F04:
    ctx->pc = 0x80132F04u;
    // 80132F04: addi    r30, r3, 20288
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(20288);

label_80132F08:
    ctx->pc = 0x80132F08u;
    // 80132F08: bl      0x8014EF84
    {
            ctx->lr = 0x80132F0Cu;
            ctx->pc = 0x8014EF84u;
            return;
    }

label_80132F0C:
    ctx->pc = 0x80132F0Cu;
    ctx->downcount -= 3;
    // 80132F0C: lis     r3, 1
    ctx->gpr[3] = ((u32)(s32)(1) << 16);

label_80132F10:
    ctx->pc = 0x80132F10u;
    // 80132F10: addi    r3, r3, -8192
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-8192);

label_80132F14:
    ctx->pc = 0x80132F14u;
    // 80132F14: bl      0x801928E8
    {
            ctx->lr = 0x80132F18u;
            ctx->pc = 0x801928E8u;
            return;
    }

label_80132F18:
    ctx->pc = 0x80132F18u;
    ctx->downcount -= 3;
    // 80132F18: stw     r3, -21400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21400);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80132F1C:
    ctx->pc = 0x80132F1Cu;
    // 80132F1C: li      r3, 6496
    ctx->gpr[3] = (u32)(s32)(6496);

label_80132F20:
    ctx->pc = 0x80132F20u;
    // 80132F20: bl      0x801928E8
    {
            ctx->lr = 0x80132F24u;
            ctx->pc = 0x801928E8u;
            return;
    }

label_80132F24:
    ctx->pc = 0x80132F24u;
    ctx->downcount -= 6;
    // 80132F24: stw     r3, -21404(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21404);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80132F28:
    ctx->pc = 0x80132F28u;
    // 80132F28: lis     r4, 1
    ctx->gpr[4] = ((u32)(s32)(1) << 16);

label_80132F2C:
    ctx->pc = 0x80132F2Cu;
    // 80132F2C: lwz     r3, -21400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21400);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80132F30:
    ctx->pc = 0x80132F30u;
    // 80132F30: addi    r5, r4, -8192
    ctx->gpr[5] = ctx->gpr[4] + (u32)(s32)(-8192);

label_80132F34:
    ctx->pc = 0x80132F34u;
    // 80132F34: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80132F38:
    ctx->pc = 0x80132F38u;
    // 80132F38: bl      0x80005434
    {
            ctx->lr = 0x80132F3Cu;
            ctx->pc = 0x80005434u;
            return;
    }

label_80132F3C:
    ctx->pc = 0x80132F3Cu;
    ctx->downcount -= 3;
    // 80132F3C: addi    r3, r30, 1120
    ctx->gpr[3] = ctx->gpr[30] + (u32)(s32)(1120);

label_80132F40:
    ctx->pc = 0x80132F40u;
    // 80132F40: addi    r4, r1, 48
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(48);

label_80132F44:
    ctx->pc = 0x80132F44u;
    // 80132F44: bl      0x8014543C
    {
            ctx->lr = 0x80132F48u;
            ctx->pc = 0x8014543Cu;
            return;
    }

label_80132F48:
    ctx->pc = 0x80132F48u;
    ctx->downcount -= 6;
    // 80132F48: lwz     r4, -21404(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21404);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80132F4C:
    ctx->pc = 0x80132F4Cu;
    // 80132F4C: addi    r3, r1, 48
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(48);

label_80132F50:
    ctx->pc = 0x80132F50u;
    // 80132F50: li      r5, 6496
    ctx->gpr[5] = (u32)(s32)(6496);

label_80132F54:
    ctx->pc = 0x80132F54u;
    // 80132F54: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80132F58:
    ctx->pc = 0x80132F58u;
    // 80132F58: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_80132F5C:
    ctx->pc = 0x80132F5Cu;
    // 80132F5C: bl      0x8014583C
    {
            ctx->lr = 0x80132F60u;
            ctx->pc = 0x8014583Cu;
            return;
    }

label_80132F60:
    ctx->pc = 0x80132F60u;
    ctx->downcount -= 2;
    // 80132F60: cmpwi   r3, 0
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

label_80132F64:
    ctx->pc = 0x80132F64u;
    // 80132F64: bc    12, 1, 0x80132F6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80132F6C;
        }
    }

label_80132F68:
    ctx->pc = 0x80132F68u;
    ctx->downcount -= 1;
    // 80132F68: bl      0x801369A4
    {
            ctx->lr = 0x80132F6Cu;
            ctx->pc = 0x801369A4u;
            return;
    }

label_80132F6C:
    ctx->pc = 0x80132F6Cu;
    ctx->downcount -= 2;
    // 80132F6C: addi    r3, r1, 48
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(48);

label_80132F70:
    ctx->pc = 0x80132F70u;
    // 80132F70: bl      0x80145504
    {
            ctx->lr = 0x80132F74u;
            ctx->pc = 0x80145504u;
            return;
    }

label_80132F74:
    ctx->pc = 0x80132F74u;
    ctx->downcount -= 8;
    // 80132F74: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_80132F78:
    ctx->pc = 0x80132F78u;
    // 80132F78: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_80132F7C:
    ctx->pc = 0x80132F7Cu;
    // 80132F7C: stw     r0, -25584(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25584);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80132F80:
    ctx->pc = 0x80132F80u;
    // 80132F80: or   r28, r31, r31
    {
        ctx->gpr[28] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80132F84:
    ctx->pc = 0x80132F84u;
    // 80132F84: or   r27, r31, r31
    {
        ctx->gpr[27] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80132F88:
    ctx->pc = 0x80132F88u;
    // 80132F88: stw     r31, -21440(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21440);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132F8C:
    ctx->pc = 0x80132F8Cu;
    // 80132F8C: stw     r31, -21436(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21436);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132F90:
    ctx->pc = 0x80132F90u;
    // 80132F90: stw     r31, -21424(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21424);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132F94:
    ctx->pc = 0x80132F94u;
    ctx->downcount -= 6;
    // 80132F94: lwz     r0, -21400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21400);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80132F98:
    // 80132F98: addi    r29, r27, 8192
    ctx->gpr[29] = ctx->gpr[27] + (u32)(s32)(8192);

label_80132F9C:
    // 80132F9C: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80132FA0:
    // 80132FA0: add   r29, r0, r29
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[29];
        u32 res = a + b;
        ctx->gpr[29] = res;
    }

label_80132FA4:
    // 80132FA4: addi    r3, r29, 14272
    ctx->gpr[3] = ctx->gpr[29] + (u32)(s32)(14272);

label_80132FA8:
    // 80132FA8: bl      0x800DB8B4
    {
            ctx->lr = 0x80132FACu;
            ctx->pc = 0x800DB8B4u;
            return;
    }

label_80132FAC:
    ctx->pc = 0x80132FACu;
    ctx->downcount -= 4;
    // 80132FAC: stw     r28, 14260(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(14260);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80132FB0:
    // 80132FB0: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80132FB4:
    // 80132FB4: li      r4, 14260
    ctx->gpr[4] = (u32)(s32)(14260);

label_80132FB8:
    // 80132FB8: bl      0x800DB958
    {
            ctx->lr = 0x80132FBCu;
            ctx->pc = 0x800DB958u;
            return;
    }

label_80132FBC:
    ctx->pc = 0x80132FBCu;
    ctx->downcount -= 6;
    // 80132FBC: stw     r3, 14264(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(14264);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80132FC0:
    // 80132FC0: addi    r28, r28, 1
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(1);

label_80132FC4:
    // 80132FC4: cmpwi   r28, 3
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

label_80132FC8:
    // 80132FC8: addi    r27, r27, 16384
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(16384);

label_80132FCC:
    ctx->pc = 0x80132FCCu;
    // 80132FCC: stw     r31, 14268(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(14268);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80132FD0:
    // 80132FD0: bc    12, 0, 0x80132F94
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80132F94u;
                return;
            }
            goto label_80132F94;
        }
    }

label_80132FD4:
    ctx->pc = 0x80132FD4u;
    ctx->downcount -= 4;
    // 80132FD4: lwz     r28, -21400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21400);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80132FD8:
    ctx->pc = 0x80132FD8u;
    // 80132FD8: addi    r4, r30, 1036
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(1036);

label_80132FDC:
    ctx->pc = 0x80132FDCu;
    // 80132FDC: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80132FE0:
    ctx->pc = 0x80132FE0u;
    // 80132FE0: bl      0x80168A04
    {
            ctx->lr = 0x80132FE4u;
            ctx->pc = 0x80168A04u;
            return;
    }

label_80132FE4:
    ctx->pc = 0x80132FE4u;
    ctx->downcount -= 1;
    // 80132FE4: bl      0x80143148
    {
            ctx->lr = 0x80132FE8u;
            ctx->pc = 0x80143148u;
            return;
    }

label_80132FE8:
    ctx->pc = 0x80132FE8u;
    ctx->downcount -= 2;
    // 80132FE8: addi    r5, r1, 8
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(8);

label_80132FEC:
    ctx->pc = 0x80132FECu;
    // 80132FEC: bl      0x80143368
    {
            ctx->lr = 0x80132FF0u;
            ctx->pc = 0x80143368u;
            return;
    }

label_80132FF0:
    ctx->pc = 0x80132FF0u;
    ctx->downcount -= 11;
    // 80132FF0: lwz     r5, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80132FF4:
    ctx->pc = 0x80132FF4u;
    // 80132FF4: addi    r3, r28, 32
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(32);

label_80132FF8:
    ctx->pc = 0x80132FF8u;
    // 80132FF8: lwz     r6, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80132FFC:
    ctx->pc = 0x80132FFCu;
    // 80132FFC: addi    r4, r30, 1056
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(1056);

label_80133000:
    ctx->pc = 0x80133000u;
    // 80133000: lwz     r7, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80133004:
    ctx->pc = 0x80133004u;
    // 80133004: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_80133008:
    ctx->pc = 0x80133008u;
    // 80133008: lwz     r8, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[8] = mem_read32(ctx, ea);
    }

label_8013300C:
    ctx->pc = 0x8013300Cu;
    // 8013300C: lwz     r9, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80133010:
    ctx->pc = 0x80133010u;
    // 80133010: lwz     r10, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80133014:
    ctx->pc = 0x80133014u;
    // 80133014: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80133018:
    ctx->pc = 0x80133018u;
    // 80133018: bl      0x801666F0
    {
            ctx->lr = 0x8013301Cu;
            ctx->pc = 0x801666F0u;
            return;
    }

label_8013301C:
    ctx->pc = 0x8013301Cu;
    ctx->downcount -= 5;
    // 8013301C: lwz     r4, -21404(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21404);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80133020:
    ctx->pc = 0x80133020u;
    // 80133020: addi    r3, r28, 64
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(64);

label_80133024:
    ctx->pc = 0x80133024u;
    // 80133024: li      r5, 6144
    ctx->gpr[5] = (u32)(s32)(6144);

label_80133028:
    ctx->pc = 0x80133028u;
    // 80133028: addi    r4, r4, 32
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(32);

label_8013302C:
    ctx->pc = 0x8013302Cu;
    // 8013302C: bl      0x8000551C
    {
            ctx->lr = 0x80133030u;
            ctx->pc = 0x8000551Cu;
            return;
    }

label_80133030:
    ctx->pc = 0x80133030u;
    ctx->downcount -= 4;
    // 80133030: addi    r3, r28, 6208
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(6208);

label_80133034:
    ctx->pc = 0x80133034u;
    // 80133034: addi    r4, r30, 0
    ctx->gpr[4] = ctx->gpr[30] + (u32)(s32)(0);

label_80133038:
    ctx->pc = 0x80133038u;
    // 80133038: li      r5, 1024
    ctx->gpr[5] = (u32)(s32)(1024);

label_8013303C:
    ctx->pc = 0x8013303Cu;
    // 8013303C: bl      0x8000551C
    {
            ctx->lr = 0x80133040u;
            ctx->pc = 0x8000551Cu;
            return;
    }

label_80133040:
    ctx->pc = 0x80133040u;
    ctx->downcount -= 5;
    // 80133040: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80133044:
    ctx->pc = 0x80133044u;
    // 80133044: addi    r3, r28, 7232
    ctx->gpr[3] = ctx->gpr[28] + (u32)(s32)(7232);

label_80133048:
    ctx->pc = 0x80133048u;
    // 80133048: addi    r4, r4, -15968
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-15968);

label_8013304C:
    ctx->pc = 0x8013304Cu;
    // 8013304C: li      r5, 160
    ctx->gpr[5] = (u32)(s32)(160);

label_80133050:
    ctx->pc = 0x80133050u;
    // 80133050: bl      0x8000551C
    {
            ctx->lr = 0x80133054u;
            ctx->pc = 0x8000551Cu;
            return;
    }

label_80133054:
    ctx->pc = 0x80133054u;
    ctx->downcount -= 8;
    // 80133054: lwz     r27, -21400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21400);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_80133058:
    ctx->pc = 0x80133058u;
    // 80133058: lwz     r0, 7744(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(7744);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8013305C:
    ctx->pc = 0x8013305Cu;
    // 8013305C: rlwinm r0, r0, 0, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0xFFFFFFFEu;
    }

label_80133060:
    ctx->pc = 0x80133060u;
    // 80133060: stw     r0, 7744(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(7744);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133064:
    ctx->pc = 0x80133064u;
    // 80133064: lwz     r3, -21400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21400);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133068:
    ctx->pc = 0x80133068u;
    // 80133068: addi    r0, r3, 7748
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(7748);

label_8013306C:
    ctx->pc = 0x8013306Cu;
    // 8013306C: subf   r4, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[4] = res;
    }

label_80133070:
    ctx->pc = 0x80133070u;
    // 80133070: bl      0x800DB958
    {
            ctx->lr = 0x80133074u;
            ctx->pc = 0x800DB958u;
            return;
    }

label_80133074:
    ctx->pc = 0x80133074u;
    ctx->downcount -= 9;
    // 80133074: stw     r3, 7748(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(7748);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80133078:
    ctx->pc = 0x80133078u;
    // 80133078: lwz     r28, -21400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21400);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8013307C:
    ctx->pc = 0x8013307Cu;
    // 8013307C: lwz     r0, 7744(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(7744);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133080:
    ctx->pc = 0x80133080u;
    // 80133080: ori     r0, r0, 0x0002
    ctx->gpr[0] = ctx->gpr[0] | 0x0002u;

label_80133084:
    ctx->pc = 0x80133084u;
    // 80133084: stw     r0, 7744(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(7744);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133088:
    ctx->pc = 0x80133088u;
    // 80133088: lwz     r3, -21400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21400);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013308C:
    ctx->pc = 0x8013308Cu;
    // 8013308C: addi    r0, r3, 7748
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(7748);

label_80133090:
    ctx->pc = 0x80133090u;
    // 80133090: subf   r4, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[4] = res;
    }

label_80133094:
    ctx->pc = 0x80133094u;
    // 80133094: bl      0x800DB958
    {
            ctx->lr = 0x80133098u;
            ctx->pc = 0x800DB958u;
            return;
    }

label_80133098:
    ctx->pc = 0x80133098u;
    ctx->downcount -= 5;
    // 80133098: stw     r3, 7748(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(7748);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8013309C:
    ctx->pc = 0x8013309Cu;
    // 8013309C: lwz     r3, -21400(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21400);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801330A0:
    ctx->pc = 0x801330A0u;
    // 801330A0: addi    r0, r3, 7748
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(7748);

label_801330A4:
    ctx->pc = 0x801330A4u;
    // 801330A4: subf   r4, r3, r0
    {
        u32 a = ~ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b + 1u;
        ctx->gpr[4] = res;
    }

label_801330A8:
    ctx->pc = 0x801330A8u;
    // 801330A8: bl      0x800DB958
    {
            ctx->lr = 0x801330ACu;
            ctx->pc = 0x800DB958u;
            return;
    }

label_801330AC:
    ctx->pc = 0x801330ACu;
    ctx->downcount -= 19;
    // 801330AC: stw     r3, 7748(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(7748);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801330B0:
    ctx->pc = 0x801330B0u;
    // 801330B0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801330B4:
    ctx->pc = 0x801330B4u;
    // 801330B4: stw     r0, -21420(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21420);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801330B8:
    ctx->pc = 0x801330B8u;
    // 801330B8: lmw     r27, 124(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(124);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_801330BC:
    ctx->pc = 0x801330BCu;
    // 801330BC: lwz     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801330C0:
    ctx->pc = 0x801330C0u;
    // 801330C0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801330C4:
    ctx->pc = 0x801330C4u;
    // 801330C4: addi    r1, r1, 144
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(144);

label_801330C8:
    ctx->pc = 0x801330C8u;
    // 801330C8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_801330CC:
    ctx->pc = 0x801330CCu;
    ctx->downcount -= 43;
    // 801330CC: stwu     r1, -1584(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-1584);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801330D0:
    ctx->pc = 0x801330D0u;
    // 801330D0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801330D4:
    ctx->pc = 0x801330D4u;
    // 801330D4: lis     r11, -32735
    ctx->gpr[11] = ((u32)(s32)(-32735) << 16);

label_801330D8:
    ctx->pc = 0x801330D8u;
    // 801330D8: stw     r0, 1588(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1588);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801330DC:
    ctx->pc = 0x801330DCu;
    // 801330DC: stmw     r20, 1536(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1536);
        for (u32 r = 20; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801330E0:
    ctx->pc = 0x801330E0u;
    // 801330E0: addi    r29, r11, 21424
    ctx->gpr[29] = ctx->gpr[11] + (u32)(s32)(21424);

label_801330E4:
    ctx->pc = 0x801330E4u;
    // 801330E4: or.   r31, r5, r5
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

label_801330E8:
    ctx->pc = 0x801330E8u;
    // 801330E8: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801330EC:
    ctx->pc = 0x801330ECu;
    // 801330EC: or   r26, r4, r4
    {
        ctx->gpr[26] = ctx->gpr[4] | ctx->gpr[4];
    }

label_801330F0:
    ctx->pc = 0x801330F0u;
    // 801330F0: or   r25, r6, r6
    {
        ctx->gpr[25] = ctx->gpr[6] | ctx->gpr[6];
    }

label_801330F4:
    ctx->pc = 0x801330F4u;
    // 801330F4: or   r24, r7, r7
    {
        ctx->gpr[24] = ctx->gpr[7] | ctx->gpr[7];
    }

label_801330F8:
    ctx->pc = 0x801330F8u;
    // 801330F8: or   r23, r8, r8
    {
        ctx->gpr[23] = ctx->gpr[8] | ctx->gpr[8];
    }

label_801330FC:
    ctx->pc = 0x801330FCu;
    // 801330FC: or   r22, r9, r9
    {
        ctx->gpr[22] = ctx->gpr[9] | ctx->gpr[9];
    }

label_80133100:
    ctx->pc = 0x80133100u;
    // 80133100: or   r21, r10, r10
    {
        ctx->gpr[21] = ctx->gpr[10] | ctx->gpr[10];
    }

label_80133104:
    ctx->pc = 0x80133104u;
    // 80133104: lwz     r28, 1216(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1216);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80133108:
    ctx->pc = 0x80133108u;
    // 80133108: lwz     r27, 1220(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1220);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_8013310C:
    ctx->pc = 0x8013310Cu;
    // 8013310C: lwz     r12, 1224(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1224);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80133110:
    ctx->pc = 0x80133110u;
    // 80133110: lwz     r11, 1228(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1228);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80133114:
    ctx->pc = 0x80133114u;
    // 80133114: lwz     r6, 1232(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1232);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80133118:
    ctx->pc = 0x80133118u;
    // 80133118: lwz     r5, 1236(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1236);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8013311C:
    ctx->pc = 0x8013311Cu;
    // 8013311C: lwz     r4, 1240(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1240);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80133120:
    ctx->pc = 0x80133120u;
    // 80133120: lwz     r3, 1244(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1244);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133124:
    ctx->pc = 0x80133124u;
    // 80133124: lwz     r0, 1248(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1248);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133128:
    ctx->pc = 0x80133128u;
    // 80133128: stw     r28, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_8013312C:
    ctx->pc = 0x8013312Cu;
    // 8013312C: stw     r27, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_80133130:
    ctx->pc = 0x80133130u;
    // 80133130: stw     r12, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80133134:
    ctx->pc = 0x80133134u;
    // 80133134: stw     r11, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80133138:
    ctx->pc = 0x80133138u;
    // 80133138: stw     r6, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_8013313C:
    ctx->pc = 0x8013313Cu;
    // 8013313C: stw     r5, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80133140:
    ctx->pc = 0x80133140u;
    // 80133140: stw     r4, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80133144:
    ctx->pc = 0x80133144u;
    // 80133144: stw     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80133148:
    ctx->pc = 0x80133148u;
    // 80133148: stw     r0, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8013314C:
    ctx->pc = 0x8013314Cu;
    // 8013314C: bc    12, 2, 0x80133568
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133568;
        }
    }

label_80133150:
    ctx->pc = 0x80133150u;
    ctx->downcount -= 7;
    // 80133150: lfs     f1, -10472(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133150u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80133154:
    ctx->pc = 0x80133154u;
    // 80133154: lfs     f3, -10464(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133154u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10464);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80133158:
    ctx->pc = 0x80133158u;
    // 80133158: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80133158u)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_8013315C:
    ctx->pc = 0x8013315Cu;
    // 8013315C: lfs     f4, -10460(r2)
    if (!ppc_fp_available_inline(ctx, 0x8013315Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10460);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_80133160:
    ctx->pc = 0x80133160u;
    // 80133160: fmr    f5, f1
    if (!ppc_fp_available_inline(ctx, 0x80133160u)) return;
    ctx->fpr[5] = ctx->fpr[1];

label_80133164:
    ctx->pc = 0x80133164u;
    // 80133164: lfs     f6, -10468(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133164u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10468);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_80133168:
    ctx->pc = 0x80133168u;
    // 80133168: bl      0x8015B114
    {
            ctx->lr = 0x8013316Cu;
            ctx->pc = 0x8015B114u;
            return;
    }

label_8013316C:
    ctx->pc = 0x8013316Cu;
    ctx->downcount -= 5;
    // 8013316C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80133170:
    ctx->pc = 0x80133170u;
    // 80133170: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133174:
    ctx->pc = 0x80133174u;
    // 80133174: li      r5, 640
    ctx->gpr[5] = (u32)(s32)(640);

label_80133178:
    ctx->pc = 0x80133178u;
    // 80133178: li      r6, 480
    ctx->gpr[6] = (u32)(s32)(480);

label_8013317C:
    ctx->pc = 0x8013317Cu;
    // 8013317C: bl      0x8015B184
    {
            ctx->lr = 0x80133180u;
            ctx->pc = 0x8015B184u;
            return;
    }

label_80133180:
    ctx->pc = 0x80133180u;
    ctx->downcount -= 8;
    // 80133180: lfs     f1, -10472(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133180u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80133184:
    ctx->pc = 0x80133184u;
    // 80133184: addi    r3, r1, 84
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(84);

label_80133188:
    ctx->pc = 0x80133188u;
    // 80133188: lfs     f2, -10456(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133188u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10456);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_8013318C:
    ctx->pc = 0x8013318Cu;
    // 8013318C: fmr    f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8013318Cu)) return;
    ctx->fpr[3] = ctx->fpr[1];

label_80133190:
    ctx->pc = 0x80133190u;
    // 80133190: lfs     f4, -10452(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133190u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10452);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_80133194:
    ctx->pc = 0x80133194u;
    // 80133194: fmr    f5, f1
    if (!ppc_fp_available_inline(ctx, 0x80133194u)) return;
    ctx->fpr[5] = ctx->fpr[1];

label_80133198:
    ctx->pc = 0x80133198u;
    // 80133198: lfs     f6, -10448(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133198u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10448);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[6] = value;
        ctx->ps1[6] = value;
    }

label_8013319C:
    ctx->pc = 0x8013319Cu;
    // 8013319C: bl      0x801440E4
    {
            ctx->lr = 0x801331A0u;
            ctx->pc = 0x801440E4u;
            return;
    }

label_801331A0:
    ctx->pc = 0x801331A0u;
    ctx->downcount -= 3;
    // 801331A0: addi    r3, r1, 84
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(84);

label_801331A4:
    ctx->pc = 0x801331A4u;
    // 801331A4: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801331A8:
    ctx->pc = 0x801331A8u;
    // 801331A8: bl      0x8015ACE4
    {
            ctx->lr = 0x801331ACu;
            ctx->pc = 0x8015ACE4u;
            return;
    }

label_801331AC:
    ctx->pc = 0x801331ACu;
    ctx->downcount -= 5;
    // 801331AC: addi    r3, r1, 148
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(148);

label_801331B0:
    ctx->pc = 0x801331B0u;
    // 801331B0: addi    r4, r1, 28
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(28);

label_801331B4:
    ctx->pc = 0x801331B4u;
    // 801331B4: addi    r5, r1, 40
    ctx->gpr[5] = ctx->gpr[1] + (u32)(s32)(40);

label_801331B8:
    ctx->pc = 0x801331B8u;
    // 801331B8: addi    r6, r1, 16
    ctx->gpr[6] = ctx->gpr[1] + (u32)(s32)(16);

label_801331BC:
    ctx->pc = 0x801331BCu;
    // 801331BC: bl      0x80143D44
    {
            ctx->lr = 0x801331C0u;
            ctx->pc = 0x80143D44u;
            return;
    }

label_801331C0:
    ctx->pc = 0x801331C0u;
    ctx->downcount -= 2;
    // 801331C0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801331C4:
    ctx->pc = 0x801331C4u;
    // 801331C4: bl      0x8015A9D4
    {
            ctx->lr = 0x801331C8u;
            ctx->pc = 0x8015A9D4u;
            return;
    }

label_801331C8:
    ctx->pc = 0x801331C8u;
    ctx->downcount -= 2;
    // 801331C8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801331CC:
    ctx->pc = 0x801331CCu;
    // 801331CC: bl      0x8015A8DC
    {
            ctx->lr = 0x801331D0u;
            ctx->pc = 0x8015A8DCu;
            return;
    }

label_801331D0:
    ctx->pc = 0x801331D0u;
    ctx->downcount -= 2;
    // 801331D0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801331D4:
    ctx->pc = 0x801331D4u;
    // 801331D4: bl      0x8015A91C
    {
            ctx->lr = 0x801331D8u;
            ctx->pc = 0x8015A91Cu;
            return;
    }

label_801331D8:
    ctx->pc = 0x801331D8u;
    ctx->downcount -= 5;
    // 801331D8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801331DC:
    ctx->pc = 0x801331DCu;
    // 801331DC: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_801331E0:
    ctx->pc = 0x801331E0u;
    // 801331E0: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_801331E4:
    ctx->pc = 0x801331E4u;
    // 801331E4: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_801331E8:
    ctx->pc = 0x801331E8u;
    // 801331E8: bl      0x8015A7D8
    {
            ctx->lr = 0x801331ECu;
            ctx->pc = 0x8015A7D8u;
            return;
    }

label_801331EC:
    ctx->pc = 0x801331ECu;
    ctx->downcount -= 2;
    // 801331EC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801331F0:
    ctx->pc = 0x801331F0u;
    // 801331F0: bl      0x8015A32C
    {
            ctx->lr = 0x801331F4u;
            ctx->pc = 0x8015A32Cu;
            return;
    }

label_801331F4:
    ctx->pc = 0x801331F4u;
    ctx->downcount -= 2;
    // 801331F4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801331F8:
    ctx->pc = 0x801331F8u;
    // 801331F8: bl      0x80156EE4
    {
            ctx->lr = 0x801331FCu;
            ctx->pc = 0x80156EE4u;
            return;
    }

label_801331FC:
    ctx->pc = 0x801331FCu;
    ctx->downcount -= 5;
    // 801331FC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80133200:
    ctx->pc = 0x80133200u;
    // 80133200: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133204:
    ctx->pc = 0x80133204u;
    // 80133204: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80133208:
    ctx->pc = 0x80133208u;
    // 80133208: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_8013320C:
    ctx->pc = 0x8013320Cu;
    // 8013320C: bl      0x8015A150
    {
            ctx->lr = 0x80133210u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_80133210:
    ctx->pc = 0x80133210u;
    ctx->downcount -= 7;
    // 80133210: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80133214:
    ctx->pc = 0x80133214u;
    // 80133214: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133218:
    ctx->pc = 0x80133218u;
    // 80133218: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8013321C:
    ctx->pc = 0x8013321Cu;
    // 8013321C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80133220:
    ctx->pc = 0x80133220u;
    // 80133220: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80133224:
    ctx->pc = 0x80133224u;
    // 80133224: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80133228:
    ctx->pc = 0x80133228u;
    // 80133228: bl      0x80159BD0
    {
            ctx->lr = 0x8013322Cu;
            ctx->pc = 0x80159BD0u;
            return;
    }

label_8013322C:
    ctx->pc = 0x8013322Cu;
    ctx->downcount -= 7;
    // 8013322C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80133230:
    ctx->pc = 0x80133230u;
    // 80133230: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133234:
    ctx->pc = 0x80133234u;
    // 80133234: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80133238:
    ctx->pc = 0x80133238u;
    // 80133238: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8013323C:
    ctx->pc = 0x8013323Cu;
    // 8013323C: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80133240:
    ctx->pc = 0x80133240u;
    // 80133240: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80133244:
    ctx->pc = 0x80133244u;
    // 80133244: bl      0x80159C90
    {
            ctx->lr = 0x80133248u;
            ctx->pc = 0x80159C90u;
            return;
    }

label_80133248:
    ctx->pc = 0x80133248u;
    ctx->downcount -= 6;
    // 80133248: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8013324C:
    ctx->pc = 0x8013324Cu;
    // 8013324C: li      r4, 15
    ctx->gpr[4] = (u32)(s32)(15);

label_80133250:
    ctx->pc = 0x80133250u;
    // 80133250: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80133254:
    ctx->pc = 0x80133254u;
    // 80133254: li      r6, 8
    ctx->gpr[6] = (u32)(s32)(8);

label_80133258:
    ctx->pc = 0x80133258u;
    // 80133258: li      r7, 15
    ctx->gpr[7] = (u32)(s32)(15);

label_8013325C:
    ctx->pc = 0x8013325Cu;
    // 8013325C: bl      0x80159ACC
    {
            ctx->lr = 0x80133260u;
            ctx->pc = 0x80159ACCu;
            return;
    }

label_80133260:
    ctx->pc = 0x80133260u;
    ctx->downcount -= 6;
    // 80133260: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80133264:
    ctx->pc = 0x80133264u;
    // 80133264: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80133268:
    ctx->pc = 0x80133268u;
    // 80133268: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8013326C:
    ctx->pc = 0x8013326Cu;
    // 8013326C: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_80133270:
    ctx->pc = 0x80133270u;
    // 80133270: li      r7, 7
    ctx->gpr[7] = (u32)(s32)(7);

label_80133274:
    ctx->pc = 0x80133274u;
    // 80133274: bl      0x80159B4C
    {
            ctx->lr = 0x80133278u;
            ctx->pc = 0x80159B4Cu;
            return;
    }

label_80133278:
    ctx->pc = 0x80133278u;
    ctx->downcount -= 2;
    // 80133278: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8013327C:
    ctx->pc = 0x8013327Cu;
    // 8013327C: bl      0x8015858C
    {
            ctx->lr = 0x80133280u;
            ctx->pc = 0x8015858Cu;
            return;
    }

label_80133280:
    ctx->pc = 0x80133280u;
    ctx->downcount -= 4;
    // 80133280: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80133284:
    ctx->pc = 0x80133284u;
    // 80133284: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80133288:
    ctx->pc = 0x80133288u;
    // 80133288: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8013328C:
    ctx->pc = 0x8013328Cu;
    // 8013328C: bl      0x8015A95C
    {
            ctx->lr = 0x80133290u;
            ctx->pc = 0x8015A95Cu;
            return;
    }

label_80133290:
    ctx->pc = 0x80133290u;
    ctx->downcount -= 1;
    // 80133290: bl      0x80156734
    {
            ctx->lr = 0x80133294u;
            ctx->pc = 0x80156734u;
            return;
    }

label_80133294:
    ctx->pc = 0x80133294u;
    ctx->downcount -= 3;
    // 80133294: li      r3, 9
    ctx->gpr[3] = (u32)(s32)(9);

label_80133298:
    ctx->pc = 0x80133298u;
    // 80133298: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_8013329C:
    ctx->pc = 0x8013329Cu;
    // 8013329C: bl      0x8015625C
    {
            ctx->lr = 0x801332A0u;
            ctx->pc = 0x8015625Cu;
            return;
    }

label_801332A0:
    ctx->pc = 0x801332A0u;
    ctx->downcount -= 3;
    // 801332A0: li      r3, 13
    ctx->gpr[3] = (u32)(s32)(13);

label_801332A4:
    ctx->pc = 0x801332A4u;
    // 801332A4: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801332A8:
    ctx->pc = 0x801332A8u;
    // 801332A8: bl      0x8015625C
    {
            ctx->lr = 0x801332ACu;
            ctx->pc = 0x8015625Cu;
            return;
    }

label_801332AC:
    ctx->pc = 0x801332ACu;
    ctx->downcount -= 6;
    // 801332AC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801332B0:
    ctx->pc = 0x801332B0u;
    // 801332B0: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_801332B4:
    ctx->pc = 0x801332B4u;
    // 801332B4: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801332B8:
    ctx->pc = 0x801332B8u;
    // 801332B8: li      r6, 3
    ctx->gpr[6] = (u32)(s32)(3);

label_801332BC:
    ctx->pc = 0x801332BCu;
    // 801332BC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801332C0:
    ctx->pc = 0x801332C0u;
    // 801332C0: bl      0x80156780
    {
            ctx->lr = 0x801332C4u;
            ctx->pc = 0x80156780u;
            return;
    }

label_801332C4:
    ctx->pc = 0x801332C4u;
    ctx->downcount -= 6;
    // 801332C4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801332C8:
    ctx->pc = 0x801332C8u;
    // 801332C8: li      r4, 13
    ctx->gpr[4] = (u32)(s32)(13);

label_801332CC:
    ctx->pc = 0x801332CCu;
    // 801332CC: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801332D0:
    ctx->pc = 0x801332D0u;
    // 801332D0: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_801332D4:
    ctx->pc = 0x801332D4u;
    // 801332D4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801332D8:
    ctx->pc = 0x801332D8u;
    // 801332D8: bl      0x80156780
    {
            ctx->lr = 0x801332DCu;
            ctx->pc = 0x80156780u;
            return;
    }

label_801332DC:
    ctx->pc = 0x801332DCu;
    ctx->downcount -= 7;
    // 801332DC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801332E0:
    ctx->pc = 0x801332E0u;
    // 801332E0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801332E4:
    ctx->pc = 0x801332E4u;
    // 801332E4: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801332E8:
    ctx->pc = 0x801332E8u;
    // 801332E8: li      r6, 60
    ctx->gpr[6] = (u32)(s32)(60);

label_801332EC:
    ctx->pc = 0x801332ECu;
    // 801332EC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801332F0:
    ctx->pc = 0x801332F0u;
    // 801332F0: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_801332F4:
    ctx->pc = 0x801332F4u;
    // 801332F4: bl      0x80156C14
    {
            ctx->lr = 0x801332F8u;
            ctx->pc = 0x80156C14u;
            return;
    }

label_801332F8:
    ctx->pc = 0x801332F8u;
    ctx->downcount -= 9;
    // 801332F8: stb     r25, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write8(ctx, ea, (u8)ctx->gpr[25]);
    }

label_801332FC:
    ctx->pc = 0x801332FCu;
    // 801332FC: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_80133300:
    ctx->pc = 0x80133300u;
    // 80133300: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80133304:
    ctx->pc = 0x80133304u;
    // 80133304: stb     r24, 13(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(13);
        mem_write8(ctx, ea, (u8)ctx->gpr[24]);
    }

label_80133308:
    ctx->pc = 0x80133308u;
    // 80133308: stb     r23, 14(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(14);
        mem_write8(ctx, ea, (u8)ctx->gpr[23]);
    }

label_8013330C:
    ctx->pc = 0x8013330Cu;
    // 8013330C: stb     r22, 15(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(15);
        mem_write8(ctx, ea, (u8)ctx->gpr[22]);
    }

label_80133310:
    ctx->pc = 0x80133310u;
    // 80133310: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133314:
    ctx->pc = 0x80133314u;
    // 80133314: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133318:
    ctx->pc = 0x80133318u;
    // 80133318: bl      0x80159D50
    {
            ctx->lr = 0x8013331Cu;
            ctx->pc = 0x80159D50u;
            return;
    }

label_8013331C:
    ctx->pc = 0x8013331Cu;
    ctx->downcount -= 2;
    // 8013331C: addi    r3, r1, 196
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(196);

label_80133320:
    ctx->pc = 0x80133320u;
    // 80133320: bl      0x801436EC
    {
            ctx->lr = 0x80133324u;
            ctx->pc = 0x801436ECu;
            return;
    }

label_80133324:
    ctx->pc = 0x80133324u;
    ctx->downcount -= 4;
    // 80133324: addi    r3, r1, 196
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(196);

label_80133328:
    ctx->pc = 0x80133328u;
    // 80133328: addi    r4, r1, 148
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(148);

label_8013332C:
    ctx->pc = 0x8013332Cu;
    // 8013332C: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80133330:
    ctx->pc = 0x80133330u;
    // 80133330: bl      0x8014374C
    {
            ctx->lr = 0x80133334u;
            ctx->pc = 0x8014374Cu;
            return;
    }

label_80133334:
    ctx->pc = 0x80133334u;
    ctx->downcount -= 3;
    // 80133334: addi    r3, r1, 196
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(196);

label_80133338:
    ctx->pc = 0x80133338u;
    // 80133338: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8013333C:
    ctx->pc = 0x8013333Cu;
    // 8013333C: bl      0x8015AEBC
    {
            ctx->lr = 0x80133340u;
            ctx->pc = 0x8015AEBCu;
            return;
    }

label_80133340:
    ctx->pc = 0x80133340u;
    ctx->downcount -= 2;
    // 80133340: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80133344:
    ctx->pc = 0x80133344u;
    // 80133344: bl      0x8015AF38
    {
            ctx->lr = 0x80133348u;
            ctx->pc = 0x8015AF38u;
            return;
    }

label_80133348:
    ctx->pc = 0x80133348u;
    ctx->downcount -= 1;
    // 80133348: bl      0x8015905C
    {
            ctx->lr = 0x8013334Cu;
            ctx->pc = 0x8015905Cu;
            return;
    }

label_8013334C:
    ctx->pc = 0x8013334Cu;
    ctx->downcount -= 3;
    // 8013334C: or   r4, r31, r31
    {
        ctx->gpr[4] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80133350:
    ctx->pc = 0x80133350u;
    // 80133350: addi    r3, r1, 500
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(500);

label_80133354:
    ctx->pc = 0x80133354u;
    // 80133354: bl      0x8000A8D0
    {
            ctx->lr = 0x80133358u;
            ctx->pc = 0x8000A8D0u;
            return;
    }

label_80133358:
    ctx->pc = 0x80133358u;
    ctx->downcount -= 8;
    // 80133358: or   r24, r26, r26
    {
        ctx->gpr[24] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8013335C:
    ctx->pc = 0x8013335Cu;
    // 8013335C: or   r28, r31, r31
    {
        ctx->gpr[28] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80133360:
    ctx->pc = 0x80133360u;
    // 80133360: addi    r29, r1, 500
    ctx->gpr[29] = ctx->gpr[1] + (u32)(s32)(500);

label_80133364:
    ctx->pc = 0x80133364u;
    // 80133364: addi    r26, r1, 244
    ctx->gpr[26] = ctx->gpr[1] + (u32)(s32)(244);

label_80133368:
    ctx->pc = 0x80133368u;
    // 80133368: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_8013336C:
    ctx->pc = 0x8013336Cu;
    // 8013336C: li      r22, 0
    ctx->gpr[22] = (u32)(s32)(0);

label_80133370:
    ctx->pc = 0x80133370u;
    // 80133370: addi    r27, r2, -10480
    ctx->gpr[27] = ctx->gpr[2] + (u32)(s32)(-10480);

label_80133374:
    ctx->pc = 0x80133374u;
    // 80133374: b       0x8013354C
    {
            goto label_8013354C;
    }

label_80133378:
    ctx->pc = 0x80133378u;
    ctx->downcount -= 9;
    // 80133378: lbz     r3, 0(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8013337C:
    ctx->pc = 0x8013337Cu;
    // 8013337C: lbz     r0, 1(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80133380:
    // 80133380: rlwimi r0, r3, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80133384:
    ctx->pc = 0x80133384u;
    // 80133384: lbz     r5, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80133388:
    ctx->pc = 0x80133388u;
    // 80133388: lbz     r4, 1(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8013338C:
    // 8013338C: cmplwi  r0, 0x8197
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x8197u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80133390:
    // 80133390: rlwimi r4, r5, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[5], 8u);
        ctx->gpr[4] = (ctx->gpr[4] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80133394:
    // 80133394: rlwinm r20, r4, 0, 16, 31
    {
        ctx->gpr[20] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000FFFFu;
    }

label_80133398:
    // 80133398: bc    4, 2, 0x801333AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801333AC;
        }
    }

label_8013339C:
    ctx->pc = 0x8013339Cu;
    ctx->downcount -= 4;
    // 8013339C: lbz     r0, 1(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801333A0:
    // 801333A0: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_801333A4:
    // 801333A4: add   r24, r24, r0
    {
        u32 a = ctx->gpr[24];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[24] = res;
    }

label_801333A8:
    // 801333A8: b       0x80133540
    {
            goto label_80133540;
    }

label_801333AC:
    ctx->downcount -= 3;
    // 801333AC: or   r3, r20, r20
    {
        ctx->gpr[3] = ctx->gpr[20] | ctx->gpr[20];
    }

label_801333B0:
    // 801333B0: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801333B4:
    // 801333B4: bl      0x8000AB44
    {
            ctx->lr = 0x801333B8u;
            ctx->pc = 0x8000AB44u;
            return;
    }

label_801333B8:
    ctx->downcount -= 6;
    // 801333B8: rlwinm r0, r3, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_801333BC:
    // 801333BC: or   r3, r20, r20
    {
        ctx->gpr[3] = ctx->gpr[20] | ctx->gpr[20];
    }

label_801333C0:
    // 801333C0: subf   r0, r0, r25
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[25];
        u32 res = a + b + 1u;
        ctx->gpr[0] = res;
    }

label_801333C4:
    // 801333C4: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801333C8:
    // 801333C8: add   r23, r30, r0
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[23] = res;
    }

label_801333CC:
    // 801333CC: bl      0x8000AB04
    {
            ctx->lr = 0x801333D0u;
            ctx->pc = 0x8000AB04u;
            return;
    }

label_801333D0:
    ctx->downcount -= 7;
    // 801333D0: rlwinm r0, r3, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_801333D4:
    // 801333D4: addi    r3, r1, 244
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(244);

label_801333D8:
    // 801333D8: add   r25, r0, r25
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[25];
        u32 res = a + b;
        ctx->gpr[25] = res;
    }

label_801333DC:
    // 801333DC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801333E0:
    // 801333E0: li      r5, 256
    ctx->gpr[5] = (u32)(s32)(256);

label_801333E4:
    // 801333E4: addi    r25, r25, 2
    ctx->gpr[25] = ctx->gpr[25] + (u32)(s32)(2);

label_801333E8:
    // 801333E8: bl      0x80005434
    {
            ctx->lr = 0x801333ECu;
            ctx->pc = 0x80005434u;
            return;
    }

label_801333EC:
    ctx->downcount -= 4;
    // 801333EC: or   r4, r20, r20
    {
        ctx->gpr[4] = ctx->gpr[20] | ctx->gpr[20];
    }

label_801333F0:
    // 801333F0: or   r5, r21, r21
    {
        ctx->gpr[5] = ctx->gpr[21] | ctx->gpr[21];
    }

label_801333F4:
    // 801333F4: addi    r3, r1, 244
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(244);

label_801333F8:
    // 801333F8: bl      0x80009B54
    {
            ctx->lr = 0x801333FCu;
            ctx->pc = 0x80009B54u;
            return;
    }

label_801333FC:
    ctx->pc = 0x801333FCu;
    ctx->downcount -= 12;
    // 801333FC: lwz     r5, -21388(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21388);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80133400:
    // 80133400: lis     r3, -32692
    ctx->gpr[3] = ((u32)(s32)(-32692) << 16);

label_80133404:
    // 80133404: addi    r0, r3, 26592
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(26592);

label_80133408:
    // 80133408: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8013340C:
    // 8013340C: rlwinm r3, r5, 8, 0, 23
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 8u) & 0xFFFFFF00u;
    }

label_80133410:
    // 80133410: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_80133414:
    // 80133414: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80133418:
    // 80133418: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8013341C:
    // 8013341C: li      r7, 16
    ctx->gpr[7] = (u32)(s32)(16);

label_80133420:
    // 80133420: li      r8, 16
    ctx->gpr[8] = (u32)(s32)(16);

label_80133424:
    // 80133424: li      r9, 16
    ctx->gpr[9] = (u32)(s32)(16);

label_80133428:
    // 80133428: bl      0x80128504
    {
            ctx->lr = 0x8013342Cu;
            ctx->pc = 0x80128504u;
            return;
    }

label_8013342C:
    ctx->pc = 0x8013342Cu;
    ctx->downcount -= 7;
    // 8013342C: lwz     r5, -21388(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21388);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80133430:
    // 80133430: lis     r3, -32692
    ctx->gpr[3] = ((u32)(s32)(-32692) << 16);

label_80133434:
    // 80133434: addi    r0, r3, 26592
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(26592);

label_80133438:
    // 80133438: li      r4, 256
    ctx->gpr[4] = (u32)(s32)(256);

label_8013343C:
    // 8013343C: rlwinm r3, r5, 8, 0, 23
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[5], 8u) & 0xFFFFFF00u;
    }

label_80133440:
    // 80133440: add   r3, r0, r3
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80133444:
    // 80133444: bl      0x8013EF40
    {
            ctx->lr = 0x80133448u;
            ctx->pc = 0x8013EF40u;
            return;
    }

label_80133448:
    ctx->pc = 0x80133448u;
    ctx->downcount -= 13;
    // 80133448: lwz     r4, -21388(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21388);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8013344C:
    // 8013344C: lis     r3, -32692
    ctx->gpr[3] = ((u32)(s32)(-32692) << 16);

label_80133450:
    // 80133450: addi    r0, r3, 26592
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(26592);

label_80133454:
    // 80133454: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_80133458:
    // 80133458: rlwinm r4, r4, 8, 0, 23
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 8u) & 0xFFFFFF00u;
    }

label_8013345C:
    // 8013345C: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80133460:
    // 80133460: add   r4, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80133464:
    // 80133464: li      r6, 16
    ctx->gpr[6] = (u32)(s32)(16);

label_80133468:
    // 80133468: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8013346C:
    // 8013346C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80133470:
    // 80133470: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80133474:
    // 80133474: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80133478:
    // 80133478: bl      0x801587BC
    {
            ctx->lr = 0x8013347Cu;
            ctx->pc = 0x801587BCu;
            return;
    }

label_8013347C:
    ctx->pc = 0x8013347Cu;
    ctx->downcount -= 10;
    // 8013347C: lfs     f1, -10472(r2)
    if (!ppc_fp_available_inline(ctx, 0x8013347Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80133480:
    // 80133480: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_80133484:
    // 80133484: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133488:
    // 80133488: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8013348C:
    ctx->pc = 0x8013348Cu;
    // 8013348C: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x8013348Cu)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_80133490:
    // 80133490: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80133494:
    ctx->pc = 0x80133494u;
    // 80133494: fmr    f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80133494u)) return;
    ctx->fpr[3] = ctx->fpr[1];

label_80133498:
    // 80133498: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8013349C:
    // 8013349C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_801334A0:
    // 801334A0: bl      0x80158A78
    {
            ctx->lr = 0x801334A4u;
            ctx->pc = 0x80158A78u;
            return;
    }

label_801334A4:
    ctx->downcount -= 3;
    // 801334A4: addi    r3, r1, 52
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(52);

label_801334A8:
    // 801334A8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801334AC:
    // 801334AC: bl      0x80158DBC
    {
            ctx->lr = 0x801334B0u;
            ctx->pc = 0x80158DBCu;
            return;
    }

label_801334B0:
    ctx->downcount -= 4;
    // 801334B0: li      r3, 128
    ctx->gpr[3] = (u32)(s32)(128);

label_801334B4:
    // 801334B4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801334B8:
    // 801334B8: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801334BC:
    // 801334BC: bl      0x801574A0
    {
            ctx->lr = 0x801334C0u;
            ctx->pc = 0x801574A0u;
            return;
    }

label_801334C0:
    ctx->downcount -= 31;
    // 801334C0: lis     r5, -13311
    ctx->gpr[5] = ((u32)(s32)(-13311) << 16);

label_801334C4:
    // 801334C4: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801334C8:
    ctx->pc = 0x801334C8u;
    // 801334C8: sth     r23, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[23]);
    }

label_801334CC:
    // 801334CC: addi    r3, r23, 16
    ctx->gpr[3] = ctx->gpr[23] + (u32)(s32)(16);

label_801334D0:
    ctx->pc = 0x801334D0u;
    // 801334D0: lfs     f1, -10472(r2)
    if (!ppc_fp_available_inline(ctx, 0x801334D0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801334D4:
    // 801334D4: addi    r0, r24, 16
    ctx->gpr[0] = ctx->gpr[24] + (u32)(s32)(16);

label_801334D8:
    ctx->pc = 0x801334D8u;
    // 801334D8: sth     r24, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[24]);
    }

label_801334DC:
    ctx->pc = 0x801334DCu;
    // 801334DC: lfs     f0, -10468(r2)
    if (!ppc_fp_available_inline(ctx, 0x801334DCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10468);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801334E0:
    ctx->pc = 0x801334E0u;
    // 801334E0: sth     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_801334E4:
    ctx->pc = 0x801334E4u;
    // 801334E4: stfs     f1, -32768(r5)
    if (!ppc_fp_available_inline(ctx, 0x801334E4u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801334E8:
    ctx->pc = 0x801334E8u;
    // 801334E8: stfs     f1, -32768(r5)
    if (!ppc_fp_available_inline(ctx, 0x801334E8u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801334EC:
    ctx->pc = 0x801334ECu;
    // 801334EC: sth     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_801334F0:
    ctx->pc = 0x801334F0u;
    // 801334F0: sth     r24, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[24]);
    }

label_801334F4:
    ctx->pc = 0x801334F4u;
    // 801334F4: sth     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_801334F8:
    ctx->pc = 0x801334F8u;
    // 801334F8: stfs     f0, -32768(r5)
    if (!ppc_fp_available_inline(ctx, 0x801334F8u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801334FC:
    ctx->pc = 0x801334FCu;
    // 801334FC: stfs     f1, -32768(r5)
    if (!ppc_fp_available_inline(ctx, 0x801334FCu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133500:
    ctx->pc = 0x80133500u;
    // 80133500: sth     r3, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_80133504:
    ctx->pc = 0x80133504u;
    // 80133504: sth     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80133508:
    ctx->pc = 0x80133508u;
    // 80133508: sth     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_8013350C:
    ctx->pc = 0x8013350Cu;
    // 8013350C: stfs     f0, -32768(r5)
    if (!ppc_fp_available_inline(ctx, 0x8013350Cu)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133510:
    ctx->pc = 0x80133510u;
    // 80133510: stfs     f0, -32768(r5)
    if (!ppc_fp_available_inline(ctx, 0x80133510u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133514:
    ctx->pc = 0x80133514u;
    // 80133514: sth     r23, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[23]);
    }

label_80133518:
    ctx->pc = 0x80133518u;
    // 80133518: sth     r0, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8013351C:
    ctx->pc = 0x8013351Cu;
    // 8013351C: sth     r4, -32768(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_80133520:
    ctx->pc = 0x80133520u;
    // 80133520: stfs     f1, -32768(r5)
    if (!ppc_fp_available_inline(ctx, 0x80133520u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133524:
    ctx->pc = 0x80133524u;
    // 80133524: stfs     f0, -32768(r5)
    if (!ppc_fp_available_inline(ctx, 0x80133524u)) return;
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133528:
    ctx->pc = 0x80133528u;
    // 80133528: lwz     r3, -21388(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21388);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013352C:
    // 8013352C: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80133530:
    // 80133530: cmplwi  r0, 0x0040
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0040u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80133534:
    ctx->pc = 0x80133534u;
    // 80133534: stw     r0, -21388(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21388);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133538:
    // 80133538: bc    12, 0, 0x80133540
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133540;
        }
    }

label_8013353C:
    ctx->pc = 0x8013353Cu;
    ctx->downcount -= 1;
    // 8013353C: stw     r4, -21388(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21388);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80133540:
    ctx->downcount -= 3;
    // 80133540: addi    r29, r29, 2
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(2);

label_80133544:
    // 80133544: addi    r28, r28, 2
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(2);

label_80133548:
    // 80133548: addi    r22, r22, 1
    ctx->gpr[22] = ctx->gpr[22] + (u32)(s32)(1);

label_8013354C:
    ctx->downcount -= 2;
    // 8013354C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80133550:
    // 80133550: bl      0x80168ABC
    {
            ctx->lr = 0x80133554u;
            ctx->pc = 0x80168ABCu;
            return;
    }

label_80133554:
    ctx->downcount -= 3;
    // 80133554: rlwinm r0, r3, 31, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 31u) & 0x7FFFFFFFu;
    }

label_80133558:
    // 80133558: cmplw   r22, r0
    {
        u32 val_a = (u32)(ctx->gpr[22]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8013355C:
    // 8013355C: bc    12, 0, 0x80133378
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80133378u;
                return;
            }
            goto label_80133378;
        }
    }

label_80133560:
    ctx->pc = 0x80133560u;
    ctx->downcount -= 2;
    // 80133560: li      r3, -1
    ctx->gpr[3] = (u32)(s32)(-1);

label_80133564:
    ctx->pc = 0x80133564u;
    // 80133564: bl      0x80175778
    {
            ctx->lr = 0x80133568u;
            ctx->pc = 0x80175778u;
            return;
    }

label_80133568:
    ctx->pc = 0x80133568u;
    ctx->downcount -= 16;
    // 80133568: lmw     r20, 1536(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1536);
        for (u32 r = 20; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8013356C:
    ctx->pc = 0x8013356Cu;
    // 8013356C: lwz     r0, 1588(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1588);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133570:
    ctx->pc = 0x80133570u;
    // 80133570: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80133574:
    ctx->pc = 0x80133574u;
    // 80133574: addi    r1, r1, 1584
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(1584);

label_80133578:
    ctx->pc = 0x80133578u;
    // 80133578: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_8013357C:
    ctx->pc = 0x8013357Cu;
    ctx->downcount -= 10;
    // 8013357C: stwu     r1, -176(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-176);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80133580:
    ctx->pc = 0x80133580u;
    // 80133580: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80133584:
    ctx->pc = 0x80133584u;
    // 80133584: stw     r0, 180(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(180);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133588:
    ctx->pc = 0x80133588u;
    // 80133588: stw     r31, 172(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(172);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8013358C:
    ctx->pc = 0x8013358Cu;
    // 8013358C: stw     r30, 168(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(168);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80133590:
    ctx->pc = 0x80133590u;
    // 80133590: stw     r29, 164(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(164);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80133594:
    ctx->pc = 0x80133594u;
    // 80133594: stw     r28, 160(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(160);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80133598:
    ctx->pc = 0x80133598u;
    // 80133598: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8013359C:
    ctx->pc = 0x8013359Cu;
    // 8013359C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801335A0:
    ctx->pc = 0x801335A0u;
    // 801335A0: bl      0x8015A9D4
    {
            ctx->lr = 0x801335A4u;
            ctx->pc = 0x8015A9D4u;
            return;
    }

label_801335A4:
    ctx->pc = 0x801335A4u;
    ctx->downcount -= 2;
    // 801335A4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801335A8:
    ctx->pc = 0x801335A8u;
    // 801335A8: bl      0x8015A8DC
    {
            ctx->lr = 0x801335ACu;
            ctx->pc = 0x8015A8DCu;
            return;
    }

label_801335AC:
    ctx->pc = 0x801335ACu;
    ctx->downcount -= 2;
    // 801335AC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801335B0:
    ctx->pc = 0x801335B0u;
    // 801335B0: bl      0x8015A91C
    {
            ctx->lr = 0x801335B4u;
            ctx->pc = 0x8015A91Cu;
            return;
    }

label_801335B4:
    ctx->pc = 0x801335B4u;
    ctx->downcount -= 5;
    // 801335B4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801335B8:
    ctx->pc = 0x801335B8u;
    // 801335B8: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_801335BC:
    ctx->pc = 0x801335BCu;
    // 801335BC: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_801335C0:
    ctx->pc = 0x801335C0u;
    // 801335C0: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_801335C4:
    ctx->pc = 0x801335C4u;
    // 801335C4: bl      0x8015A7D8
    {
            ctx->lr = 0x801335C8u;
            ctx->pc = 0x8015A7D8u;
            return;
    }

label_801335C8:
    ctx->pc = 0x801335C8u;
    ctx->downcount -= 2;
    // 801335C8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801335CC:
    ctx->pc = 0x801335CCu;
    // 801335CC: bl      0x8015A32C
    {
            ctx->lr = 0x801335D0u;
            ctx->pc = 0x8015A32Cu;
            return;
    }

label_801335D0:
    ctx->pc = 0x801335D0u;
    ctx->downcount -= 2;
    // 801335D0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801335D4:
    ctx->pc = 0x801335D4u;
    // 801335D4: bl      0x80156EE4
    {
            ctx->lr = 0x801335D8u;
            ctx->pc = 0x80156EE4u;
            return;
    }

label_801335D8:
    ctx->pc = 0x801335D8u;
    ctx->downcount -= 5;
    // 801335D8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801335DC:
    ctx->pc = 0x801335DCu;
    // 801335DC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801335E0:
    ctx->pc = 0x801335E0u;
    // 801335E0: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801335E4:
    ctx->pc = 0x801335E4u;
    // 801335E4: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_801335E8:
    ctx->pc = 0x801335E8u;
    // 801335E8: bl      0x8015A150
    {
            ctx->lr = 0x801335ECu;
            ctx->pc = 0x8015A150u;
            return;
    }

label_801335EC:
    ctx->pc = 0x801335ECu;
    ctx->downcount -= 7;
    // 801335EC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801335F0:
    ctx->pc = 0x801335F0u;
    // 801335F0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801335F4:
    ctx->pc = 0x801335F4u;
    // 801335F4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801335F8:
    ctx->pc = 0x801335F8u;
    // 801335F8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801335FC:
    ctx->pc = 0x801335FCu;
    // 801335FC: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80133600:
    ctx->pc = 0x80133600u;
    // 80133600: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80133604:
    ctx->pc = 0x80133604u;
    // 80133604: bl      0x80159BD0
    {
            ctx->lr = 0x80133608u;
            ctx->pc = 0x80159BD0u;
            return;
    }

label_80133608:
    ctx->pc = 0x80133608u;
    ctx->downcount -= 7;
    // 80133608: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8013360C:
    ctx->pc = 0x8013360Cu;
    // 8013360C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133610:
    ctx->pc = 0x80133610u;
    // 80133610: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80133614:
    ctx->pc = 0x80133614u;
    // 80133614: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80133618:
    ctx->pc = 0x80133618u;
    // 80133618: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_8013361C:
    ctx->pc = 0x8013361Cu;
    // 8013361C: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80133620:
    ctx->pc = 0x80133620u;
    // 80133620: bl      0x80159C90
    {
            ctx->lr = 0x80133624u;
            ctx->pc = 0x80159C90u;
            return;
    }

label_80133624:
    ctx->pc = 0x80133624u;
    ctx->downcount -= 6;
    // 80133624: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80133628:
    ctx->pc = 0x80133628u;
    // 80133628: li      r4, 15
    ctx->gpr[4] = (u32)(s32)(15);

label_8013362C:
    ctx->pc = 0x8013362Cu;
    // 8013362C: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80133630:
    ctx->pc = 0x80133630u;
    // 80133630: li      r6, 8
    ctx->gpr[6] = (u32)(s32)(8);

label_80133634:
    ctx->pc = 0x80133634u;
    // 80133634: li      r7, 15
    ctx->gpr[7] = (u32)(s32)(15);

label_80133638:
    ctx->pc = 0x80133638u;
    // 80133638: bl      0x80159ACC
    {
            ctx->lr = 0x8013363Cu;
            ctx->pc = 0x80159ACCu;
            return;
    }

label_8013363C:
    ctx->pc = 0x8013363Cu;
    ctx->downcount -= 6;
    // 8013363C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80133640:
    ctx->pc = 0x80133640u;
    // 80133640: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80133644:
    ctx->pc = 0x80133644u;
    // 80133644: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80133648:
    ctx->pc = 0x80133648u;
    // 80133648: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_8013364C:
    ctx->pc = 0x8013364Cu;
    // 8013364C: li      r7, 7
    ctx->gpr[7] = (u32)(s32)(7);

label_80133650:
    ctx->pc = 0x80133650u;
    // 80133650: bl      0x80159B4C
    {
            ctx->lr = 0x80133654u;
            ctx->pc = 0x80159B4Cu;
            return;
    }

label_80133654:
    ctx->pc = 0x80133654u;
    ctx->downcount -= 2;
    // 80133654: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80133658:
    ctx->pc = 0x80133658u;
    // 80133658: bl      0x8015858C
    {
            ctx->lr = 0x8013365Cu;
            ctx->pc = 0x8015858Cu;
            return;
    }

label_8013365C:
    ctx->pc = 0x8013365Cu;
    ctx->downcount -= 4;
    // 8013365C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80133660:
    ctx->pc = 0x80133660u;
    // 80133660: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80133664:
    ctx->pc = 0x80133664u;
    // 80133664: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80133668:
    ctx->pc = 0x80133668u;
    // 80133668: bl      0x8015A95C
    {
            ctx->lr = 0x8013366Cu;
            ctx->pc = 0x8015A95Cu;
            return;
    }

label_8013366C:
    ctx->pc = 0x8013366Cu;
    ctx->downcount -= 1;
    // 8013366C: bl      0x80156734
    {
            ctx->lr = 0x80133670u;
            ctx->pc = 0x80156734u;
            return;
    }

label_80133670:
    ctx->pc = 0x80133670u;
    ctx->downcount -= 3;
    // 80133670: li      r3, 9
    ctx->gpr[3] = (u32)(s32)(9);

label_80133674:
    ctx->pc = 0x80133674u;
    // 80133674: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80133678:
    ctx->pc = 0x80133678u;
    // 80133678: bl      0x8015625C
    {
            ctx->lr = 0x8013367Cu;
            ctx->pc = 0x8015625Cu;
            return;
    }

label_8013367C:
    ctx->pc = 0x8013367Cu;
    ctx->downcount -= 3;
    // 8013367C: li      r3, 13
    ctx->gpr[3] = (u32)(s32)(13);

label_80133680:
    ctx->pc = 0x80133680u;
    // 80133680: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80133684:
    ctx->pc = 0x80133684u;
    // 80133684: bl      0x8015625C
    {
            ctx->lr = 0x80133688u;
            ctx->pc = 0x8015625Cu;
            return;
    }

label_80133688:
    ctx->pc = 0x80133688u;
    ctx->downcount -= 6;
    // 80133688: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_8013368C:
    ctx->pc = 0x8013368Cu;
    // 8013368C: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_80133690:
    ctx->pc = 0x80133690u;
    // 80133690: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80133694:
    ctx->pc = 0x80133694u;
    // 80133694: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_80133698:
    ctx->pc = 0x80133698u;
    // 80133698: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8013369C:
    ctx->pc = 0x8013369Cu;
    // 8013369C: bl      0x80156780
    {
            ctx->lr = 0x801336A0u;
            ctx->pc = 0x80156780u;
            return;
    }

label_801336A0:
    ctx->pc = 0x801336A0u;
    ctx->downcount -= 6;
    // 801336A0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801336A4:
    ctx->pc = 0x801336A4u;
    // 801336A4: li      r4, 13
    ctx->gpr[4] = (u32)(s32)(13);

label_801336A8:
    ctx->pc = 0x801336A8u;
    // 801336A8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801336AC:
    ctx->pc = 0x801336ACu;
    // 801336AC: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_801336B0:
    ctx->pc = 0x801336B0u;
    // 801336B0: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801336B4:
    ctx->pc = 0x801336B4u;
    // 801336B4: bl      0x80156780
    {
            ctx->lr = 0x801336B8u;
            ctx->pc = 0x80156780u;
            return;
    }

label_801336B8:
    ctx->pc = 0x801336B8u;
    ctx->downcount -= 7;
    // 801336B8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801336BC:
    ctx->pc = 0x801336BCu;
    // 801336BC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801336C0:
    ctx->pc = 0x801336C0u;
    // 801336C0: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801336C4:
    ctx->pc = 0x801336C4u;
    // 801336C4: li      r6, 60
    ctx->gpr[6] = (u32)(s32)(60);

label_801336C8:
    ctx->pc = 0x801336C8u;
    // 801336C8: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801336CC:
    ctx->pc = 0x801336CCu;
    // 801336CC: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_801336D0:
    ctx->pc = 0x801336D0u;
    // 801336D0: bl      0x80156C14
    {
            ctx->lr = 0x801336D4u;
            ctx->pc = 0x80156C14u;
            return;
    }

label_801336D4:
    ctx->pc = 0x801336D4u;
    ctx->downcount -= 2;
    // 801336D4: addi    r3, r1, 96
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(96);

label_801336D8:
    ctx->pc = 0x801336D8u;
    // 801336D8: bl      0x801436EC
    {
            ctx->lr = 0x801336DCu;
            ctx->pc = 0x801436ECu;
            return;
    }

label_801336DC:
    ctx->pc = 0x801336DCu;
    ctx->downcount -= 3;
    // 801336DC: addi    r3, r1, 96
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(96);

label_801336E0:
    ctx->pc = 0x801336E0u;
    // 801336E0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801336E4:
    ctx->pc = 0x801336E4u;
    // 801336E4: bl      0x8015AEBC
    {
            ctx->lr = 0x801336E8u;
            ctx->pc = 0x8015AEBCu;
            return;
    }

label_801336E8:
    ctx->pc = 0x801336E8u;
    ctx->downcount -= 2;
    // 801336E8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801336EC:
    ctx->pc = 0x801336ECu;
    // 801336EC: bl      0x8015AF38
    {
            ctx->lr = 0x801336F0u;
            ctx->pc = 0x8015AF38u;
            return;
    }

label_801336F0:
    ctx->pc = 0x801336F0u;
    ctx->downcount -= 1;
    // 801336F0: bl      0x8015905C
    {
            ctx->lr = 0x801336F4u;
            ctx->pc = 0x8015905Cu;
            return;
    }

label_801336F4:
    ctx->pc = 0x801336F4u;
    ctx->downcount -= 4;
    // 801336F4: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801336F8:
    ctx->pc = 0x801336F8u;
    // 801336F8: lhz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801336FC:
    ctx->pc = 0x801336FCu;
    // 801336FC: cmplwi  r0, 0x0000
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

label_80133700:
    ctx->pc = 0x80133700u;
    // 80133700: bc    12, 2, 0x80133BC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133BC4;
        }
    }

label_80133704:
    ctx->pc = 0x80133704u;
    ctx->downcount -= 4;
    // 80133704: rlwinm r30, r28, 0, 16, 31
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x0000FFFFu;
    }

label_80133708:
    ctx->pc = 0x80133708u;
    // 80133708: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_8013370C:
    ctx->pc = 0x8013370Cu;
    // 8013370C: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_80133710:
    ctx->pc = 0x80133710u;
    // 80133710: b       0x80133BB4
    {
            goto label_80133BB4;
    }

label_80133714:
    ctx->pc = 0x80133714u;
    ctx->downcount -= 6;
    // 80133714: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133718:
    // 80133718: add   r28, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_8013371C:
    ctx->pc = 0x8013371Cu;
    // 8013371C: lhz     r0, 20(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80133720:
    // 80133720: rlwinm r0, r0, 20, 28, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 20u) & 0x0000000Fu;
    }

label_80133724:
    // 80133724: cmpw    r0, r30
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

label_80133728:
    // 80133728: bc    4, 2, 0x80133BAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80133BAC;
        }
    }

label_8013372C:
    ctx->pc = 0x8013372Cu;
    ctx->downcount -= 3;
    // 8013372C: lhz     r0, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80133730:
    // 80133730: cmplwi  r0, 0x0079
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0079u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80133734:
    // 80133734: bc    12, 0, 0x80133904
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133904;
        }
    }

label_80133738:
    ctx->downcount -= 2;
    // 80133738: cmplwi  r0, 0x0081
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0081u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8013373C:
    // 8013373C: bc    12, 1, 0x80133904
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133904;
        }
    }

label_80133740:
    ctx->downcount -= 13;
    // 80133740: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_80133744:
    // 80133744: rlwinm r4, r0, 2, 14, 29
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0x0003FFFCu;
    }

label_80133748:
    // 80133748: addi    r0, r3, -12448
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-12448);

label_8013374C:
    // 8013374C: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_80133750:
    // 80133750: add   r4, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80133754:
    // 80133754: li      r5, 32
    ctx->gpr[5] = (u32)(s32)(32);

label_80133758:
    ctx->pc = 0x80133758u;
    // 80133758: lwz     r4, -484(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(-484);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8013375C:
    // 8013375C: li      r6, 32
    ctx->gpr[6] = (u32)(s32)(32);

label_80133760:
    // 80133760: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_80133764:
    // 80133764: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80133768:
    // 80133768: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8013376C:
    // 8013376C: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80133770:
    // 80133770: bl      0x801587BC
    {
            ctx->lr = 0x80133774u;
            ctx->pc = 0x801587BCu;
            return;
    }

label_80133774:
    ctx->pc = 0x80133774u;
    ctx->downcount -= 10;
    // 80133774: lfs     f1, -10472(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133774u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80133778:
    // 80133778: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_8013377C:
    // 8013377C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133780:
    // 80133780: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80133784:
    ctx->pc = 0x80133784u;
    // 80133784: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80133784u)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_80133788:
    // 80133788: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8013378C:
    ctx->pc = 0x8013378Cu;
    // 8013378C: fmr    f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8013378Cu)) return;
    ctx->fpr[3] = ctx->fpr[1];

label_80133790:
    // 80133790: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80133794:
    // 80133794: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80133798:
    // 80133798: bl      0x80158A78
    {
            ctx->lr = 0x8013379Cu;
            ctx->pc = 0x80158A78u;
            return;
    }

label_8013379C:
    ctx->downcount -= 3;
    // 8013379C: addi    r3, r1, 64
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(64);

label_801337A0:
    // 801337A0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801337A4:
    // 801337A4: bl      0x80158DBC
    {
            ctx->lr = 0x801337A8u;
            ctx->pc = 0x80158DBCu;
            return;
    }

label_801337A8:
    ctx->pc = 0x801337A8u;
    ctx->downcount -= 33;
    // 801337A8: lfs     f2, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x801337A8u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_801337AC:
    // 801337AC: li      r7, 184
    ctx->gpr[7] = (u32)(s32)(184);

label_801337B0:
    ctx->pc = 0x801337B0u;
    // 801337B0: lfs     f0, -10444(r2)
    if (!ppc_fp_available_inline(ctx, 0x801337B0u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10444);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801337B4:
    // 801337B4: li      r6, 56
    ctx->gpr[6] = (u32)(s32)(56);

label_801337B8:
    ctx->pc = 0x801337B8u;
    // 801337B8: lfs     f1, -10468(r2)
    if (!ppc_fp_available_inline(ctx, 0x801337B8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10468);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801337BC:
    // 801337BC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801337C0:
    ctx->pc = 0x801337C0u;
    // 801337C0: fadds   f3, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x801337C0u)) return;
    ppc_fadds(ctx, 3, 2, 0);

label_801337C4:
    ctx->pc = 0x801337C4u;
    // 801337C4: lfs     f2, -10440(r2)
    if (!ppc_fp_available_inline(ctx, 0x801337C4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10440);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_801337C8:
    ctx->pc = 0x801337C8u;
    // 801337C8: fctiwz    f0, f1
    if (!ppc_fp_available_inline(ctx, 0x801337C8u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_801337CC:
    // 801337CC: addi    r4, r1, 16
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(16);

label_801337D0:
    // 801337D0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801337D4:
    ctx->pc = 0x801337D4u;
    // 801337D4: stfs     f3, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x801337D4u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_801337D8:
    ctx->pc = 0x801337D8u;
    // 801337D8: lfs     f3, 4(r28)
    if (!ppc_fp_available_inline(ctx, 0x801337D8u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_801337DC:
    ctx->pc = 0x801337DCu;
    // 801337DC: stfd     f0, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x801337DCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_801337E0:
    ctx->pc = 0x801337E0u;
    // 801337E0: fsubs   f0, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x801337E0u)) return;
    ppc_fsubs(ctx, 0, 3, 2);

label_801337E4:
    ctx->pc = 0x801337E4u;
    // 801337E4: lwz     r0, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801337E8:
    ctx->pc = 0x801337E8u;
    // 801337E8: stfs     f0, 4(r28)
    if (!ppc_fp_available_inline(ctx, 0x801337E8u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801337EC:
    ctx->pc = 0x801337ECu;
    // 801337EC: stb     r7, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_801337F0:
    ctx->pc = 0x801337F0u;
    // 801337F0: stb     r6, 13(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(13);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_801337F4:
    ctx->pc = 0x801337F4u;
    // 801337F4: stb     r5, 14(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(14);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_801337F8:
    ctx->pc = 0x801337F8u;
    // 801337F8: stfs     f1, 24(r28)
    if (!ppc_fp_available_inline(ctx, 0x801337F8u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(24);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801337FC:
    ctx->pc = 0x801337FCu;
    // 801337FC: stb     r0, 10(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80133800:
    ctx->pc = 0x80133800u;
    // 80133800: lbz     r7, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80133804:
    ctx->pc = 0x80133804u;
    // 80133804: lbz     r6, 13(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(13);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80133808:
    ctx->pc = 0x80133808u;
    // 80133808: lbz     r5, 14(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(14);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_8013380C:
    ctx->pc = 0x8013380Cu;
    // 8013380C: lbz     r0, 15(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(15);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80133810:
    ctx->pc = 0x80133810u;
    // 80133810: stb     r7, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80133814:
    ctx->pc = 0x80133814u;
    // 80133814: stb     r6, 29(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(29);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80133818:
    ctx->pc = 0x80133818u;
    // 80133818: stb     r5, 30(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(30);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_8013381C:
    ctx->pc = 0x8013381Cu;
    // 8013381C: stb     r0, 31(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(31);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80133820:
    ctx->pc = 0x80133820u;
    // 80133820: lwz     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133824:
    ctx->pc = 0x80133824u;
    // 80133824: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133828:
    // 80133828: bl      0x80159D50
    {
            ctx->lr = 0x8013382Cu;
            ctx->pc = 0x80159D50u;
            return;
    }

label_8013382C:
    ctx->pc = 0x8013382Cu;
    ctx->downcount -= 3;
    // 8013382C: lhz     r0, 20(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80133830:
    // 80133830: rlwinm. r0, r0, 0, 31, 31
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

label_80133834:
    // 80133834: bc    12, 2, 0x80133850
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133850;
        }
    }

label_80133838:
    ctx->pc = 0x80133838u;
    ctx->downcount -= 4;
    // 80133838: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013383C:
    ctx->pc = 0x8013383Cu;
    // 8013383C: lwz     r12, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80133840:
    // 80133840: cmplwi  r12, 0x0000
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

label_80133844:
    // 80133844: bc    12, 2, 0x80133850
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133850;
        }
    }

label_80133848:
    ctx->pc = 0x80133848u;
    ctx->downcount -= 3;
    // 80133848: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8013384C:
    ctx->pc = 0x8013384Cu;
    // 8013384C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80133850u;
            ctx->pc = target;
            return;
        }
    }

label_80133850:
    ctx->downcount -= 4;
    // 80133850: li      r3, 128
    ctx->gpr[3] = (u32)(s32)(128);

label_80133854:
    // 80133854: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133858:
    // 80133858: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_8013385C:
    // 8013385C: bl      0x801574A0
    {
            ctx->lr = 0x80133860u;
            ctx->pc = 0x801574A0u;
            return;
    }

label_80133860:
    ctx->pc = 0x80133860u;
    ctx->downcount -= 34;
    // 80133860: lfs     f2, -10436(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133860u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10436);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80133864:
    // 80133864: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80133868:
    ctx->pc = 0x80133868u;
    // 80133868: lfs     f0, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80133868u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8013386C:
    ctx->pc = 0x8013386Cu;
    // 8013386C: lfs     f1, 4(r28)
    if (!ppc_fp_available_inline(ctx, 0x8013386Cu)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80133870:
    ctx->pc = 0x80133870u;
    // 80133870: fmuls   f4, f2, f0
    if (!ppc_fp_available_inline(ctx, 0x80133870u)) return;
    ppc_fmuls(ctx, 4, 2, 0);

label_80133874:
    ctx->pc = 0x80133874u;
    // 80133874: lfs     f3, -10472(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133874u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80133878:
    ctx->pc = 0x80133878u;
    // 80133878: fmuls   f5, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80133878u)) return;
    ppc_fmuls(ctx, 5, 2, 1);

label_8013387C:
    ctx->pc = 0x8013387Cu;
    // 8013387C: lfs     f0, -10432(r2)
    if (!ppc_fp_available_inline(ctx, 0x8013387Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10432);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80133880:
    ctx->pc = 0x80133880u;
    // 80133880: lfs     f1, -10468(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133880u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10468);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80133884:
    ctx->pc = 0x80133884u;
    // 80133884: stfs     f4, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133884u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_80133888:
    ctx->pc = 0x80133888u;
    // 80133888: fadds   f2, f4, f0
    if (!ppc_fp_available_inline(ctx, 0x80133888u)) return;
    ppc_fadds(ctx, 2, 4, 0);

label_8013388C:
    ctx->pc = 0x8013388Cu;
    // 8013388C: stfs     f5, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x8013388Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[5]));
    }

label_80133890:
    ctx->pc = 0x80133890u;
    // 80133890: fadds   f0, f5, f0
    if (!ppc_fp_available_inline(ctx, 0x80133890u)) return;
    ppc_fadds(ctx, 0, 5, 0);

label_80133894:
    ctx->pc = 0x80133894u;
    // 80133894: stfs     f3, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133894u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_80133898:
    ctx->pc = 0x80133898u;
    // 80133898: stfs     f3, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133898u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_8013389C:
    ctx->pc = 0x8013389Cu;
    // 8013389C: stfs     f3, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x8013389Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_801338A0:
    ctx->pc = 0x801338A0u;
    // 801338A0: stfs     f2, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338A0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_801338A4:
    ctx->pc = 0x801338A4u;
    // 801338A4: stfs     f5, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338A4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[5]));
    }

label_801338A8:
    ctx->pc = 0x801338A8u;
    // 801338A8: stfs     f3, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338A8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_801338AC:
    ctx->pc = 0x801338ACu;
    // 801338AC: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338ACu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801338B0:
    ctx->pc = 0x801338B0u;
    // 801338B0: stfs     f3, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338B0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_801338B4:
    ctx->pc = 0x801338B4u;
    // 801338B4: stfs     f2, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338B4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_801338B8:
    ctx->pc = 0x801338B8u;
    // 801338B8: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338B8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801338BC:
    ctx->pc = 0x801338BCu;
    // 801338BC: stfs     f3, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338BCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_801338C0:
    ctx->pc = 0x801338C0u;
    // 801338C0: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338C0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801338C4:
    ctx->pc = 0x801338C4u;
    // 801338C4: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338C4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801338C8:
    ctx->pc = 0x801338C8u;
    // 801338C8: stfs     f4, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338C8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_801338CC:
    ctx->pc = 0x801338CCu;
    // 801338CC: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338CCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801338D0:
    ctx->pc = 0x801338D0u;
    // 801338D0: stfs     f3, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338D0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_801338D4:
    ctx->pc = 0x801338D4u;
    // 801338D4: stfs     f3, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338D4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_801338D8:
    ctx->pc = 0x801338D8u;
    // 801338D8: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801338D8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801338DC:
    ctx->pc = 0x801338DCu;
    // 801338DC: lhz     r0, 20(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801338E0:
    // 801338E0: rlwinm. r0, r0, 0, 31, 31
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

label_801338E4:
    // 801338E4: bc    12, 2, 0x80133BAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133BAC;
        }
    }

label_801338E8:
    ctx->pc = 0x801338E8u;
    ctx->downcount -= 4;
    // 801338E8: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801338EC:
    ctx->pc = 0x801338ECu;
    // 801338EC: lwz     r12, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801338F0:
    // 801338F0: cmplwi  r12, 0x0000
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

label_801338F4:
    // 801338F4: bc    12, 2, 0x80133BAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133BAC;
        }
    }

label_801338F8:
    ctx->pc = 0x801338F8u;
    ctx->downcount -= 3;
    // 801338F8: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_801338FC:
    ctx->pc = 0x801338FCu;
    // 801338FC: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80133900u;
            ctx->pc = target;
            return;
        }
    }

label_80133900:
    ctx->downcount -= 1;
    // 80133900: b       0x80133BAC
    {
            goto label_80133BAC;
    }

label_80133904:
    ctx->downcount -= 9;
    // 80133904: addi    r3, r1, 32
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(32);

label_80133908:
    // 80133908: addi    r4, r28, 32
    ctx->gpr[4] = ctx->gpr[28] + (u32)(s32)(32);

label_8013390C:
    // 8013390C: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_80133910:
    // 80133910: li      r6, 16
    ctx->gpr[6] = (u32)(s32)(16);

label_80133914:
    // 80133914: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_80133918:
    // 80133918: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8013391C:
    // 8013391C: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80133920:
    // 80133920: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80133924:
    // 80133924: bl      0x801587BC
    {
            ctx->lr = 0x80133928u;
            ctx->pc = 0x801587BCu;
            return;
    }

label_80133928:
    ctx->pc = 0x80133928u;
    ctx->downcount -= 10;
    // 80133928: lfs     f1, -10472(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133928u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8013392C:
    // 8013392C: addi    r3, r1, 32
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(32);

label_80133930:
    // 80133930: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133934:
    // 80133934: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80133938:
    ctx->pc = 0x80133938u;
    // 80133938: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80133938u)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_8013393C:
    // 8013393C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80133940:
    ctx->pc = 0x80133940u;
    // 80133940: fmr    f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80133940u)) return;
    ctx->fpr[3] = ctx->fpr[1];

label_80133944:
    // 80133944: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80133948:
    // 80133948: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8013394C:
    // 8013394C: bl      0x80158A78
    {
            ctx->lr = 0x80133950u;
            ctx->pc = 0x80158A78u;
            return;
    }

label_80133950:
    ctx->downcount -= 3;
    // 80133950: addi    r3, r1, 32
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(32);

label_80133954:
    // 80133954: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133958:
    // 80133958: bl      0x80158DBC
    {
            ctx->lr = 0x8013395Cu;
            ctx->pc = 0x80158DBCu;
            return;
    }

label_8013395C:
    ctx->pc = 0x8013395Cu;
    ctx->downcount -= 3;
    // 8013395C: lhz     r0, 20(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80133960:
    // 80133960: rlwinm. r0, r0, 0, 30, 30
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

label_80133964:
    // 80133964: bc    12, 2, 0x80133A7C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133A7C;
        }
    }

label_80133968:
    ctx->pc = 0x80133968u;
    ctx->downcount -= 30;
    // 80133968: lbz     r0, 15(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(15);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8013396C:
    // 8013396C: lis     r3, -32639
    ctx->gpr[3] = ((u32)(s32)(-32639) << 16);

label_80133970:
    ctx->pc = 0x80133970u;
    // 80133970: lbz     r5, 13(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(13);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80133974:
    // 80133974: addi    r3, r3, -32639
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32639);

label_80133978:
    // 80133978: mulli   r0, r0, 60
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)60);

label_8013397C:
    ctx->pc = 0x8013397Cu;
    // 8013397C: lbz     r6, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80133980:
    ctx->pc = 0x80133980u;
    // 80133980: lbz     r4, 14(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(14);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80133984:
    // 80133984: rlwinm r5, r5, 31, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 31u) & 0x000000FFu;
    }

label_80133988:
    // 80133988: rlwinm r6, r6, 31, 24, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 31u) & 0x000000FFu;
    }

label_8013398C:
    ctx->pc = 0x8013398Cu;
    // 8013398C: stb     r5, 25(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(25);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80133990:
    // 80133990: mulhw   r3, r3, r0
    {
        s64 product = (s64)(s32)ctx->gpr[3] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[3] = (u32)(product >> 32);
    }

label_80133994:
    // 80133994: rlwinm r4, r4, 31, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 31u) & 0x000000FFu;
    }

label_80133998:
    ctx->pc = 0x80133998u;
    // 80133998: stb     r4, 26(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(26);
        mem_write8(ctx, ea, (u8)ctx->gpr[4]);
    }

label_8013399C:
    // 8013399C: addi    r4, r1, 12
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(12);

label_801339A0:
    ctx->pc = 0x801339A0u;
    // 801339A0: stb     r6, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_801339A4:
    // 801339A4: add   r0, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801339A8:
    // 801339A8: srawi r0, r0, 7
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

label_801339AC:
    // 801339AC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801339B0:
    // 801339B0: rlwinm r5, r0, 1, 31, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0x00000001u;
    }

label_801339B4:
    // 801339B4: add   r0, r0, r5
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_801339B8:
    ctx->pc = 0x801339B8u;
    // 801339B8: stb     r0, 27(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(27);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801339BC:
    ctx->pc = 0x801339BCu;
    // 801339BC: lwz     r0, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801339C0:
    ctx->pc = 0x801339C0u;
    // 801339C0: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801339C4:
    // 801339C4: bl      0x80159D50
    {
            ctx->lr = 0x801339C8u;
            ctx->pc = 0x80159D50u;
            return;
    }

label_801339C8:
    ctx->downcount -= 4;
    // 801339C8: li      r3, 128
    ctx->gpr[3] = (u32)(s32)(128);

label_801339CC:
    // 801339CC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801339D0:
    // 801339D0: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801339D4:
    // 801339D4: bl      0x801574A0
    {
            ctx->lr = 0x801339D8u;
            ctx->pc = 0x801574A0u;
            return;
    }

label_801339D8:
    ctx->pc = 0x801339D8u;
    ctx->downcount -= 41;
    // 801339D8: lbz     r4, 10(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(10);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801339DC:
    // 801339DC: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_801339E0:
    ctx->pc = 0x801339E0u;
    // 801339E0: stw     r0, 144(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801339E4:
    // 801339E4: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_801339E8:
    ctx->pc = 0x801339E8u;
    // 801339E8: lfs     f3, -10436(r2)
    if (!ppc_fp_available_inline(ctx, 0x801339E8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10436);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_801339EC:
    ctx->pc = 0x801339ECu;
    // 801339EC: stw     r4, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801339F0:
    ctx->pc = 0x801339F0u;
    // 801339F0: lfs     f0, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x801339F0u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801339F4:
    ctx->pc = 0x801339F4u;
    // 801339F4: lfs     f4, -10468(r2)
    if (!ppc_fp_available_inline(ctx, 0x801339F4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10468);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_801339F8:
    ctx->pc = 0x801339F8u;
    // 801339F8: lfs     f1, 4(r28)
    if (!ppc_fp_available_inline(ctx, 0x801339F8u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801339FC:
    ctx->pc = 0x801339FCu;
    // 801339FC: lfd     f2, -10424(r2)
    if (!ppc_fp_available_inline(ctx, 0x801339FCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10424);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80133A00:
    ctx->pc = 0x80133A00u;
    // 80133A00: fmsubs f5, f3, f0, f4
    if (!ppc_fp_available_inline(ctx, 0x80133A00u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[3], ctx->fpr[0], ctx->fpr[4], true, true, false, &result))
            ctx->fpr[5] = ctx->ps1[5] = result;
    }

label_80133A04:
    ctx->pc = 0x80133A04u;
    // 80133A04: lfd     f0, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x80133A04u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80133A08:
    ctx->pc = 0x80133A08u;
    // 80133A08: fmsubs f6, f3, f1, f4
    if (!ppc_fp_available_inline(ctx, 0x80133A08u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[3], ctx->fpr[1], ctx->fpr[4], true, true, false, &result))
            ctx->fpr[6] = ctx->ps1[6] = result;
    }

label_80133A0C:
    ctx->pc = 0x80133A0Cu;
    // 80133A0C: lfs     f1, 24(r28)
    if (!ppc_fp_available_inline(ctx, 0x80133A0Cu)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(24);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80133A10:
    ctx->pc = 0x80133A10u;
    // 80133A10: fsubs   f2, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80133A10u)) return;
    ppc_fsubs(ctx, 2, 0, 2);

label_80133A14:
    ctx->pc = 0x80133A14u;
    // 80133A14: lfs     f3, -10428(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133A14u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10428);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80133A18:
    ctx->pc = 0x80133A18u;
    // 80133A18: stfs     f5, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A18u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[5]));
    }

label_80133A1C:
    ctx->pc = 0x80133A1Cu;
    // 80133A1C: lfs     f0, -10472(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133A1Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80133A20:
    ctx->pc = 0x80133A20u;
    // 80133A20: fmuls   f2, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x80133A20u)) return;
    ppc_fmuls(ctx, 2, 3, 2);

label_80133A24:
    ctx->pc = 0x80133A24u;
    // 80133A24: stfs     f6, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A24u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[6]));
    }

label_80133A28:
    ctx->pc = 0x80133A28u;
    // 80133A28: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A28u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133A2C:
    ctx->pc = 0x80133A2Cu;
    // 80133A2C: fmuls   f1, f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80133A2Cu)) return;
    ppc_fmuls(ctx, 1, 2, 1);

label_80133A30:
    ctx->pc = 0x80133A30u;
    // 80133A30: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A30u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133A34:
    ctx->pc = 0x80133A34u;
    // 80133A34: fadds   f2, f5, f1
    if (!ppc_fp_available_inline(ctx, 0x80133A34u)) return;
    ppc_fadds(ctx, 2, 5, 1);

label_80133A38:
    ctx->pc = 0x80133A38u;
    // 80133A38: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A38u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133A3C:
    ctx->pc = 0x80133A3Cu;
    // 80133A3C: fadds   f1, f6, f1
    if (!ppc_fp_available_inline(ctx, 0x80133A3Cu)) return;
    ppc_fadds(ctx, 1, 6, 1);

label_80133A40:
    ctx->pc = 0x80133A40u;
    // 80133A40: stfs     f2, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A40u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_80133A44:
    ctx->pc = 0x80133A44u;
    // 80133A44: stfs     f6, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A44u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[6]));
    }

label_80133A48:
    ctx->pc = 0x80133A48u;
    // 80133A48: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A48u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133A4C:
    ctx->pc = 0x80133A4Cu;
    // 80133A4C: stfs     f4, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A4Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_80133A50:
    ctx->pc = 0x80133A50u;
    // 80133A50: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A50u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133A54:
    ctx->pc = 0x80133A54u;
    // 80133A54: stfs     f2, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A54u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_80133A58:
    ctx->pc = 0x80133A58u;
    // 80133A58: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A58u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133A5C:
    ctx->pc = 0x80133A5Cu;
    // 80133A5C: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A5Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133A60:
    ctx->pc = 0x80133A60u;
    // 80133A60: stfs     f4, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A60u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_80133A64:
    ctx->pc = 0x80133A64u;
    // 80133A64: stfs     f4, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A64u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_80133A68:
    ctx->pc = 0x80133A68u;
    // 80133A68: stfs     f5, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A68u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[5]));
    }

label_80133A6C:
    ctx->pc = 0x80133A6Cu;
    // 80133A6C: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A6Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133A70:
    ctx->pc = 0x80133A70u;
    // 80133A70: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A70u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133A74:
    ctx->pc = 0x80133A74u;
    // 80133A74: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A74u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133A78:
    ctx->pc = 0x80133A78u;
    // 80133A78: stfs     f4, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133A78u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_80133A7C:
    ctx->pc = 0x80133A7Cu;
    ctx->downcount -= 13;
    // 80133A7C: lbz     r7, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        ctx->gpr[7] = mem_read8(ctx, ea);
    }

label_80133A80:
    // 80133A80: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_80133A84:
    ctx->pc = 0x80133A84u;
    // 80133A84: lbz     r6, 13(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(13);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80133A88:
    // 80133A88: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80133A8C:
    ctx->pc = 0x80133A8Cu;
    // 80133A8C: lbz     r5, 14(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(14);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80133A90:
    ctx->pc = 0x80133A90u;
    // 80133A90: lbz     r0, 15(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(15);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80133A94:
    ctx->pc = 0x80133A94u;
    // 80133A94: stb     r7, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80133A98:
    ctx->pc = 0x80133A98u;
    // 80133A98: stb     r6, 21(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(21);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80133A9C:
    ctx->pc = 0x80133A9Cu;
    // 80133A9C: stb     r5, 22(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(22);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80133AA0:
    ctx->pc = 0x80133AA0u;
    // 80133AA0: stb     r0, 23(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(23);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80133AA4:
    ctx->pc = 0x80133AA4u;
    // 80133AA4: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133AA8:
    ctx->pc = 0x80133AA8u;
    // 80133AA8: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133AAC:
    // 80133AAC: bl      0x80159D50
    {
            ctx->lr = 0x80133AB0u;
            ctx->pc = 0x80159D50u;
            return;
    }

label_80133AB0:
    ctx->pc = 0x80133AB0u;
    ctx->downcount -= 3;
    // 80133AB0: lhz     r0, 20(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80133AB4:
    // 80133AB4: rlwinm. r0, r0, 0, 31, 31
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

label_80133AB8:
    // 80133AB8: bc    12, 2, 0x80133AD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133AD4;
        }
    }

label_80133ABC:
    ctx->pc = 0x80133ABCu;
    ctx->downcount -= 4;
    // 80133ABC: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133AC0:
    ctx->pc = 0x80133AC0u;
    // 80133AC0: lwz     r12, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80133AC4:
    // 80133AC4: cmplwi  r12, 0x0000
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

label_80133AC8:
    // 80133AC8: bc    12, 2, 0x80133AD4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133AD4;
        }
    }

label_80133ACC:
    ctx->pc = 0x80133ACCu;
    ctx->downcount -= 3;
    // 80133ACC: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80133AD0:
    ctx->pc = 0x80133AD0u;
    // 80133AD0: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80133AD4u;
            ctx->pc = target;
            return;
        }
    }

label_80133AD4:
    ctx->downcount -= 4;
    // 80133AD4: li      r3, 128
    ctx->gpr[3] = (u32)(s32)(128);

label_80133AD8:
    // 80133AD8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133ADC:
    // 80133ADC: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80133AE0:
    // 80133AE0: bl      0x801574A0
    {
            ctx->lr = 0x80133AE4u;
            ctx->pc = 0x801574A0u;
            return;
    }

label_80133AE4:
    ctx->pc = 0x80133AE4u;
    ctx->downcount -= 44;
    // 80133AE4: lbz     r4, 10(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(10);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80133AE8:
    // 80133AE8: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_80133AEC:
    ctx->pc = 0x80133AECu;
    // 80133AEC: stw     r0, 144(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133AF0:
    // 80133AF0: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80133AF4:
    ctx->pc = 0x80133AF4u;
    // 80133AF4: lfs     f3, -10436(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133AF4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10436);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80133AF8:
    ctx->pc = 0x80133AF8u;
    // 80133AF8: lfs     f0, 0(r28)
    if (!ppc_fp_available_inline(ctx, 0x80133AF8u)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80133AFC:
    ctx->pc = 0x80133AFCu;
    // 80133AFC: lfs     f2, 4(r28)
    if (!ppc_fp_available_inline(ctx, 0x80133AFCu)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80133B00:
    ctx->pc = 0x80133B00u;
    // 80133B00: stw     r4, 148(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(148);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80133B04:
    ctx->pc = 0x80133B04u;
    // 80133B04: fmuls   f4, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80133B04u)) return;
    ppc_fmuls(ctx, 4, 3, 0);

label_80133B08:
    ctx->pc = 0x80133B08u;
    // 80133B08: fmuls   f5, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x80133B08u)) return;
    ppc_fmuls(ctx, 5, 3, 2);

label_80133B0C:
    ctx->pc = 0x80133B0Cu;
    // 80133B0C: lfs     f2, 24(r28)
    if (!ppc_fp_available_inline(ctx, 0x80133B0Cu)) return;
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(24);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80133B10:
    ctx->pc = 0x80133B10u;
    // 80133B10: lfd     f1, -10424(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133B10u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10424);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80133B14:
    ctx->pc = 0x80133B14u;
    // 80133B14: lfd     f0, 144(r1)
    if (!ppc_fp_available_inline(ctx, 0x80133B14u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(144);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80133B18:
    ctx->pc = 0x80133B18u;
    // 80133B18: stfs     f4, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B18u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_80133B1C:
    ctx->pc = 0x80133B1Cu;
    // 80133B1C: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80133B1Cu)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_80133B20:
    ctx->pc = 0x80133B20u;
    // 80133B20: lfs     f3, -10428(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133B20u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10428);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80133B24:
    ctx->pc = 0x80133B24u;
    // 80133B24: lfs     f1, -10472(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133B24u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80133B28:
    ctx->pc = 0x80133B28u;
    // 80133B28: stfs     f5, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B28u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[5]));
    }

label_80133B2C:
    ctx->pc = 0x80133B2Cu;
    // 80133B2C: fmuls   f3, f3, f0
    if (!ppc_fp_available_inline(ctx, 0x80133B2Cu)) return;
    ppc_fmuls(ctx, 3, 3, 0);

label_80133B30:
    ctx->pc = 0x80133B30u;
    // 80133B30: lfs     f0, -10468(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133B30u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10468);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80133B34:
    ctx->pc = 0x80133B34u;
    // 80133B34: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B34u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133B38:
    ctx->pc = 0x80133B38u;
    // 80133B38: fmuls   f2, f3, f2
    if (!ppc_fp_available_inline(ctx, 0x80133B38u)) return;
    ppc_fmuls(ctx, 2, 3, 2);

label_80133B3C:
    ctx->pc = 0x80133B3Cu;
    // 80133B3C: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B3Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133B40:
    ctx->pc = 0x80133B40u;
    // 80133B40: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B40u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133B44:
    ctx->pc = 0x80133B44u;
    // 80133B44: fadds   f3, f4, f2
    if (!ppc_fp_available_inline(ctx, 0x80133B44u)) return;
    ppc_fadds(ctx, 3, 4, 2);

label_80133B48:
    ctx->pc = 0x80133B48u;
    // 80133B48: fadds   f2, f5, f2
    if (!ppc_fp_available_inline(ctx, 0x80133B48u)) return;
    ppc_fadds(ctx, 2, 5, 2);

label_80133B4C:
    ctx->pc = 0x80133B4Cu;
    // 80133B4C: stfs     f3, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B4Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_80133B50:
    ctx->pc = 0x80133B50u;
    // 80133B50: stfs     f5, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B50u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[5]));
    }

label_80133B54:
    ctx->pc = 0x80133B54u;
    // 80133B54: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B54u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133B58:
    ctx->pc = 0x80133B58u;
    // 80133B58: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B58u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133B5C:
    ctx->pc = 0x80133B5Cu;
    // 80133B5C: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B5Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133B60:
    ctx->pc = 0x80133B60u;
    // 80133B60: stfs     f3, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B60u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[3]));
    }

label_80133B64:
    ctx->pc = 0x80133B64u;
    // 80133B64: stfs     f2, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B64u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_80133B68:
    ctx->pc = 0x80133B68u;
    // 80133B68: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B68u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133B6C:
    ctx->pc = 0x80133B6Cu;
    // 80133B6C: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B6Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133B70:
    ctx->pc = 0x80133B70u;
    // 80133B70: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B70u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133B74:
    ctx->pc = 0x80133B74u;
    // 80133B74: stfs     f4, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B74u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[4]));
    }

label_80133B78:
    ctx->pc = 0x80133B78u;
    // 80133B78: stfs     f2, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B78u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[2]));
    }

label_80133B7C:
    ctx->pc = 0x80133B7Cu;
    // 80133B7C: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B7Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133B80:
    ctx->pc = 0x80133B80u;
    // 80133B80: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B80u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80133B84:
    ctx->pc = 0x80133B84u;
    // 80133B84: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80133B84u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80133B88:
    ctx->pc = 0x80133B88u;
    // 80133B88: lhz     r0, 20(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80133B8C:
    // 80133B8C: rlwinm. r0, r0, 0, 31, 31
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

label_80133B90:
    // 80133B90: bc    12, 2, 0x80133BAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133BAC;
        }
    }

label_80133B94:
    ctx->pc = 0x80133B94u;
    ctx->downcount -= 4;
    // 80133B94: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133B98:
    ctx->pc = 0x80133B98u;
    // 80133B98: lwz     r12, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80133B9C:
    // 80133B9C: cmplwi  r12, 0x0000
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

label_80133BA0:
    // 80133BA0: bc    12, 2, 0x80133BAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133BAC;
        }
    }

label_80133BA4:
    ctx->pc = 0x80133BA4u;
    ctx->downcount -= 3;
    // 80133BA4: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80133BA8:
    ctx->pc = 0x80133BA8u;
    // 80133BA8: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80133BACu;
            ctx->pc = target;
            return;
        }
    }

label_80133BAC:
    ctx->downcount -= 2;
    // 80133BAC: addi    r31, r31, 288
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(288);

label_80133BB0:
    // 80133BB0: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80133BB4:
    ctx->pc = 0x80133BB4u;
    ctx->downcount -= 4;
    // 80133BB4: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133BB8:
    ctx->pc = 0x80133BB8u;
    // 80133BB8: lhz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80133BBC:
    // 80133BBC: cmpw    r29, r0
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

label_80133BC0:
    // 80133BC0: bc    12, 0, 0x80133714
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80133714u;
                return;
            }
            goto label_80133714;
        }
    }

label_80133BC4:
    ctx->pc = 0x80133BC4u;
    ctx->downcount -= 2;
    // 80133BC4: li      r3, -1
    ctx->gpr[3] = (u32)(s32)(-1);

label_80133BC8:
    ctx->pc = 0x80133BC8u;
    // 80133BC8: bl      0x80175778
    {
            ctx->lr = 0x80133BCCu;
            ctx->pc = 0x80175778u;
            return;
    }

label_80133BCC:
    ctx->pc = 0x80133BCCu;
    ctx->downcount -= 9;
    // 80133BCC: lwz     r0, 180(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(180);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133BD0:
    ctx->pc = 0x80133BD0u;
    // 80133BD0: lwz     r31, 172(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(172);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80133BD4:
    ctx->pc = 0x80133BD4u;
    // 80133BD4: lwz     r30, 168(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(168);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80133BD8:
    ctx->pc = 0x80133BD8u;
    // 80133BD8: lwz     r29, 164(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(164);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80133BDC:
    ctx->pc = 0x80133BDCu;
    // 80133BDC: lwz     r28, 160(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(160);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80133BE0:
    ctx->pc = 0x80133BE0u;
    // 80133BE0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80133BE4:
    ctx->pc = 0x80133BE4u;
    // 80133BE4: addi    r1, r1, 176
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(176);

label_80133BE8:
    ctx->pc = 0x80133BE8u;
    // 80133BE8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80133BEC:
    ctx->pc = 0x80133BECu;
    ctx->downcount -= 5;
    // 80133BEC: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80133BF0:
    ctx->pc = 0x80133BF0u;
    // 80133BF0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80133BF4:
    ctx->pc = 0x80133BF4u;
    // 80133BF4: cmplwi  r4, 0x0000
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

label_80133BF8:
    ctx->pc = 0x80133BF8u;
    // 80133BF8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133BFC:
    ctx->pc = 0x80133BFCu;
    // 80133BFC: bc    4, 2, 0x80133C48
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80133C48;
        }
    }

label_80133C00:
    ctx->pc = 0x80133C00u;
    ctx->downcount -= 3;
    // 80133C00: lwz     r0, -21392(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21392);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133C04:
    ctx->pc = 0x80133C04u;
    // 80133C04: cmpwi   r0, 0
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

label_80133C08:
    ctx->pc = 0x80133C08u;
    // 80133C08: bc    12, 2, 0x80133C1C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133C1C;
        }
    }

label_80133C0C:
    ctx->pc = 0x80133C0Cu;
    ctx->downcount -= 4;
    // 80133C0C: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133C10:
    ctx->pc = 0x80133C10u;
    // 80133C10: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80133C14:
    ctx->pc = 0x80133C14u;
    // 80133C14: sth     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80133C18:
    ctx->pc = 0x80133C18u;
    // 80133C18: b       0x80133C24
    {
            goto label_80133C24;
    }

label_80133C1C:
    ctx->pc = 0x80133C1Cu;
    ctx->downcount -= 2;
    // 80133C1C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80133C20:
    ctx->pc = 0x80133C20u;
    // 80133C20: bl      0x8013357C
    {
            ctx->lr = 0x80133C24u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8013357Cu;
                return;
            }
            goto label_8013357C;
    }

label_80133C24:
    ctx->pc = 0x80133C24u;
    ctx->downcount -= 9;
    // 80133C24: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133C28:
    ctx->pc = 0x80133C28u;
    // 80133C28: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80133C2C:
    ctx->pc = 0x80133C2Cu;
    // 80133C2C: sth     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80133C30:
    ctx->pc = 0x80133C30u;
    // 80133C30: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133C34:
    ctx->pc = 0x80133C34u;
    // 80133C34: stw     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133C38:
    ctx->pc = 0x80133C38u;
    // 80133C38: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133C3C:
    ctx->pc = 0x80133C3Cu;
    // 80133C3C: stw     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133C40:
    ctx->pc = 0x80133C40u;
    // 80133C40: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133C44:
    ctx->pc = 0x80133C44u;
    // 80133C44: sth     r0, 26(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(26);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80133C48:
    ctx->pc = 0x80133C48u;
    ctx->downcount -= 5;
    // 80133C48: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133C4C:
    ctx->pc = 0x80133C4Cu;
    // 80133C4C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80133C50:
    ctx->pc = 0x80133C50u;
    // 80133C50: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80133C54:
    ctx->pc = 0x80133C54u;
    // 80133C54: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80133C58:
    ctx->pc = 0x80133C58u;
    ctx->downcount -= 5;
    // 80133C58: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80133C5C:
    ctx->pc = 0x80133C5Cu;
    // 80133C5C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80133C60:
    ctx->pc = 0x80133C60u;
    // 80133C60: cmplwi  r4, 0x0000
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

label_80133C64:
    ctx->pc = 0x80133C64u;
    // 80133C64: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133C68:
    ctx->pc = 0x80133C68u;
    // 80133C68: bc    4, 2, 0x80133C90
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80133C90;
        }
    }

label_80133C6C:
    ctx->pc = 0x80133C6Cu;
    ctx->downcount -= 3;
    // 80133C6C: lwz     r0, -21392(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21392);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133C70:
    ctx->pc = 0x80133C70u;
    // 80133C70: cmpwi   r0, 0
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

label_80133C74:
    ctx->pc = 0x80133C74u;
    // 80133C74: bc    12, 2, 0x80133C88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133C88;
        }
    }

label_80133C78:
    ctx->pc = 0x80133C78u;
    ctx->downcount -= 4;
    // 80133C78: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133C7C:
    ctx->pc = 0x80133C7Cu;
    // 80133C7C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80133C80:
    ctx->pc = 0x80133C80u;
    // 80133C80: sth     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80133C84:
    ctx->pc = 0x80133C84u;
    // 80133C84: b       0x80133C90
    {
            goto label_80133C90;
    }

label_80133C88:
    ctx->pc = 0x80133C88u;
    ctx->downcount -= 2;
    // 80133C88: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80133C8C:
    ctx->pc = 0x80133C8Cu;
    // 80133C8C: bl      0x8013357C
    {
            ctx->lr = 0x80133C90u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8013357Cu;
                return;
            }
            goto label_8013357C;
    }

label_80133C90:
    ctx->pc = 0x80133C90u;
    ctx->downcount -= 5;
    // 80133C90: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133C94:
    ctx->pc = 0x80133C94u;
    // 80133C94: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80133C98:
    ctx->pc = 0x80133C98u;
    // 80133C98: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80133C9C:
    ctx->pc = 0x80133C9Cu;
    // 80133C9C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80133CA0:
    ctx->pc = 0x80133CA0u;
    ctx->downcount -= 4;
    // 80133CA0: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133CA4:
    ctx->pc = 0x80133CA4u;
    // 80133CA4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80133CA8:
    ctx->pc = 0x80133CA8u;
    // 80133CA8: sth     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80133CAC:
    ctx->pc = 0x80133CACu;
    // 80133CAC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80133CB0:
    ctx->pc = 0x80133CB0u;
    ctx->downcount -= 3;
    // 80133CB0: lwz     r4, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80133CB4:
    ctx->pc = 0x80133CB4u;
    // 80133CB4: sth     r3, 24(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(24);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_80133CB8:
    ctx->pc = 0x80133CB8u;
    // 80133CB8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80133CBC:
    ctx->pc = 0x80133CBCu;
    ctx->downcount -= 4;
    // 80133CBC: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133CC0:
    ctx->pc = 0x80133CC0u;
    // 80133CC0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80133CC4:
    ctx->pc = 0x80133CC4u;
    // 80133CC4: sth     r0, 26(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(26);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80133CC8:
    ctx->pc = 0x80133CC8u;
    // 80133CC8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80133CCC:
    ctx->pc = 0x80133CCCu;
    ctx->downcount -= 3;
    // 80133CCC: lwz     r4, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80133CD0:
    ctx->pc = 0x80133CD0u;
    // 80133CD0: sth     r3, 26(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(26);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_80133CD4:
    ctx->pc = 0x80133CD4u;
    // 80133CD4: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80133CD8:
    ctx->pc = 0x80133CD8u;
    ctx->downcount -= 26;
    // 80133CD8: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80133CDC:
    ctx->pc = 0x80133CDCu;
    // 80133CDC: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80133CE0:
    ctx->pc = 0x80133CE0u;
    // 80133CE0: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133CE4:
    ctx->pc = 0x80133CE4u;
    // 80133CE4: stmw     r27, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80133CE8:
    ctx->pc = 0x80133CE8u;
    // 80133CE8: or   r28, r4, r4
    {
        ctx->gpr[28] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80133CEC:
    ctx->pc = 0x80133CECu;
    // 80133CEC: rlwinm r4, r5, 0, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x000000FFu;
    }

label_80133CF0:
    ctx->pc = 0x80133CF0u;
    // 80133CF0: or   r29, r5, r5
    {
        ctx->gpr[29] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80133CF4:
    ctx->pc = 0x80133CF4u;
    // 80133CF4: rlwinm r0, r28, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x000000FFu;
    }

label_80133CF8:
    ctx->pc = 0x80133CF8u;
    // 80133CF8: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80133CFC:
    ctx->pc = 0x80133CFCu;
    // 80133CFC: mullw   r31, r4, r0
    {
        s64 product = (s64)(s32)ctx->gpr[4] * (s64)(s32)ctx->gpr[0];
        ctx->gpr[31] = (u32)product;
    }

label_80133D00:
    ctx->pc = 0x80133D00u;
    // 80133D00: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_80133D04:
    ctx->pc = 0x80133D04u;
    // 80133D04: b       0x80133D38
    {
            goto label_80133D38;
    }

label_80133D08:
    ctx->pc = 0x80133D08u;
    ctx->downcount -= 5;
    // 80133D08: lbz     r3, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80133D0C:
    ctx->pc = 0x80133D0Cu;
    // 80133D0C: lbz     r0, 1(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80133D10:
    // 80133D10: rlwimi r0, r3, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80133D14:
    // 80133D14: rlwinm r3, r0, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_80133D18:
    // 80133D18: bl      0x8000AA50
    {
            ctx->lr = 0x80133D1Cu;
            ctx->pc = 0x8000AA50u;
            return;
    }

label_80133D1C:
    ctx->downcount -= 2;
    // 80133D1C: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80133D20:
    // 80133D20: bl      0x8000AB04
    {
            ctx->lr = 0x80133D24u;
            ctx->pc = 0x8000AB04u;
            return;
    }

label_80133D24:
    ctx->downcount -= 5;
    // 80133D24: add   r0, r30, r3
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80133D28:
    // 80133D28: addi    r27, r27, 2
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(2);

label_80133D2C:
    // 80133D2C: extsh r30, r0
    {
        ctx->gpr[30] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_80133D30:
    // 80133D30: add   r0, r30, r31
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80133D34:
    // 80133D34: extsh r30, r0
    {
        ctx->gpr[30] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_80133D38:
    ctx->pc = 0x80133D38u;
    ctx->downcount -= 3;
    // 80133D38: lbz     r0, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80133D3C:
    // 80133D3C: extsb. r0, r0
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

label_80133D40:
    // 80133D40: bc    4, 2, 0x80133D08
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80133D08u;
                return;
            }
            goto label_80133D08;
        }
    }

label_80133D44:
    ctx->pc = 0x80133D44u;
    ctx->downcount -= 19;
    // 80133D44: rlwinm r0, r29, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x000000FFu;
    }

label_80133D48:
    ctx->pc = 0x80133D48u;
    // 80133D48: subf   r30, r0, r30
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[30];
        u32 res = a + b + 1u;
        ctx->gpr[30] = res;
    }

label_80133D4C:
    ctx->pc = 0x80133D4Cu;
    // 80133D4C: rlwinm r3, r30, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x0000FFFFu;
    }

label_80133D50:
    ctx->pc = 0x80133D50u;
    // 80133D50: lmw     r27, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80133D54:
    ctx->pc = 0x80133D54u;
    // 80133D54: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133D58:
    ctx->pc = 0x80133D58u;
    // 80133D58: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80133D5C:
    ctx->pc = 0x80133D5Cu;
    // 80133D5C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80133D60:
    ctx->pc = 0x80133D60u;
    // 80133D60: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80133D64:
    ctx->pc = 0x80133D64u;
    ctx->downcount -= 20;
    // 80133D64: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80133D68:
    ctx->pc = 0x80133D68u;
    // 80133D68: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80133D6C:
    ctx->pc = 0x80133D6Cu;
    // 80133D6C: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133D70:
    ctx->pc = 0x80133D70u;
    // 80133D70: stmw     r24, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        for (u32 r = 24; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80133D74:
    ctx->pc = 0x80133D74u;
    // 80133D74: or.   r26, r6, r6
    {
        ctx->gpr[26] = ctx->gpr[6] | ctx->gpr[6];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[26];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80133D78:
    ctx->pc = 0x80133D78u;
    // 80133D78: or   r24, r3, r3
    {
        ctx->gpr[24] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80133D7C:
    ctx->pc = 0x80133D7Cu;
    // 80133D7C: or   r25, r4, r4
    {
        ctx->gpr[25] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80133D80:
    ctx->pc = 0x80133D80u;
    // 80133D80: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_80133D84:
    ctx->pc = 0x80133D84u;
    // 80133D84: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_80133D88:
    ctx->pc = 0x80133D88u;
    // 80133D88: bc    12, 2, 0x80133D94
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133D94;
        }
    }

label_80133D8C:
    ctx->pc = 0x80133D8Cu;
    ctx->downcount -= 2;
    // 80133D8C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80133D90:
    ctx->pc = 0x80133D90u;
    // 80133D90: stw     r0, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133D94:
    ctx->pc = 0x80133D94u;
    ctx->downcount -= 4;
    // 80133D94: or   r31, r24, r24
    {
        ctx->gpr[31] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80133D98:
    ctx->pc = 0x80133D98u;
    // 80133D98: rlwinm r30, r5, 0, 24, 31
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x000000FFu;
    }

label_80133D9C:
    ctx->pc = 0x80133D9Cu;
    // 80133D9C: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_80133DA0:
    ctx->pc = 0x80133DA0u;
    // 80133DA0: b       0x80133E64
    {
            goto label_80133E64;
    }

label_80133DA4:
    ctx->pc = 0x80133DA4u;
    ctx->downcount -= 6;
    // 80133DA4: lbz     r3, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80133DA8:
    ctx->pc = 0x80133DA8u;
    // 80133DA8: lbz     r0, 1(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80133DAC:
    // 80133DAC: rlwimi r0, r3, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80133DB0:
    // 80133DB0: rlwinm r5, r0, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_80133DB4:
    // 80133DB4: cmplwi  r5, 0x8197
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x8197u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80133DB8:
    // 80133DB8: bc    4, 2, 0x80133DE4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80133DE4;
        }
    }

label_80133DBC:
    ctx->downcount -= 2;
    // 80133DBC: cmpw    r27, r28
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(ctx->gpr[28]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80133DC0:
    // 80133DC0: bc    4, 0, 0x80133DC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80133DC8;
        }
    }

label_80133DC4:
    ctx->downcount -= 1;
    // 80133DC4: or   r27, r28, r28
    {
        ctx->gpr[27] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80133DC8:
    ctx->downcount -= 2;
    // 80133DC8: cmplwi  r26, 0x0000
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

label_80133DCC:
    // 80133DCC: bc    12, 2, 0x80133DDC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133DDC;
        }
    }

label_80133DD0:
    ctx->pc = 0x80133DD0u;
    ctx->downcount -= 3;
    // 80133DD0: lwz     r3, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80133DD4:
    // 80133DD4: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80133DD8:
    ctx->pc = 0x80133DD8u;
    // 80133DD8: stw     r0, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133DDC:
    ctx->downcount -= 2;
    // 80133DDC: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_80133DE0:
    // 80133DE0: b       0x80133E5C
    {
            goto label_80133E5C;
    }

label_80133DE4:
    ctx->downcount -= 2;
    // 80133DE4: cmplwi  r5, 0x8140
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x8140u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80133DE8:
    // 80133DE8: bc    12, 0, 0x80133E04
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133E04;
        }
    }

label_80133DEC:
    ctx->downcount -= 2;
    // 80133DEC: cmplwi  r5, 0x8394
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x8394u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80133DF0:
    // 80133DF0: bc    12, 1, 0x80133E04
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133E04;
        }
    }

label_80133DF4:
    ctx->downcount -= 4;
    // 80133DF4: addis   r3, r5, -1
    ctx->gpr[3] = ctx->gpr[5] + ((u32)(s32)(-1) << 16);

label_80133DF8:
    // 80133DF8: addi    r0, r3, 32449
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(32449);

label_80133DFC:
    // 80133DFC: rlwinm r3, r0, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_80133E00:
    // 80133E00: b       0x80133E48
    {
            goto label_80133E48;
    }

label_80133E04:
    ctx->downcount -= 6;
    // 80133E04: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_80133E08:
    // 80133E08: li      r0, 583
    ctx->gpr[0] = (u32)(s32)(583);

label_80133E0C:
    // 80133E0C: addi    r3, r3, 21472
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(21472);

label_80133E10:
    // 80133E10: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80133E14:
    ctx->pc = 0x80133E14u;
    // 80133E14: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80133E18:
    ctx->pc = 0x80133E18u;
    ctx->downcount -= 3;
    // 80133E18: lhz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80133E1C:
    // 80133E1C: cmplw   r5, r0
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

label_80133E20:
    // 80133E20: bc    12, 2, 0x80133E30
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133E30;
        }
    }

label_80133E24:
    ctx->downcount -= 3;
    // 80133E24: addi    r3, r3, 2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(2);

label_80133E28:
    // 80133E28: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_80133E2C:
    // 80133E2C: bc    16, 0, 0x80133E18
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80133E18u;
                return;
            }
            goto label_80133E18;
        }
    }

label_80133E30:
    ctx->downcount -= 2;
    // 80133E30: cmplwi  r4, 0x0247
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0247u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80133E34:
    // 80133E34: bc    12, 0, 0x80133E40
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80133E40;
        }
    }

label_80133E38:
    ctx->downcount -= 2;
    // 80133E38: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80133E3C:
    // 80133E3C: b       0x80133E48
    {
            goto label_80133E48;
    }

label_80133E40:
    ctx->downcount -= 2;
    // 80133E40: addi    r0, r4, 600
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(600);

label_80133E44:
    // 80133E44: rlwinm r3, r0, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_80133E48:
    ctx->downcount -= 2;
    // 80133E48: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80133E4C:
    // 80133E4C: bl      0x8000AB04
    {
            ctx->lr = 0x80133E50u;
            ctx->pc = 0x8000AB04u;
            return;
    }

label_80133E50:
    ctx->downcount -= 3;
    // 80133E50: rlwinm r0, r3, 0, 16, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_80133E54:
    // 80133E54: add   r28, r28, r0
    {
        u32 a = ctx->gpr[28];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_80133E58:
    // 80133E58: add   r28, r28, r30
    {
        u32 a = ctx->gpr[28];
        u32 b = ctx->gpr[30];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_80133E5C:
    ctx->downcount -= 2;
    // 80133E5C: addi    r31, r31, 2
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(2);

label_80133E60:
    // 80133E60: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80133E64:
    ctx->downcount -= 2;
    // 80133E64: or   r3, r24, r24
    {
        ctx->gpr[3] = ctx->gpr[24] | ctx->gpr[24];
    }

label_80133E68:
    // 80133E68: bl      0x80168ABC
    {
            ctx->lr = 0x80133E6Cu;
            ctx->pc = 0x80168ABCu;
            return;
    }

label_80133E6C:
    ctx->downcount -= 3;
    // 80133E6C: rlwinm r0, r3, 31, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 31u) & 0x7FFFFFFFu;
    }

label_80133E70:
    // 80133E70: cmplw   r29, r0
    {
        u32 val_a = (u32)(ctx->gpr[29]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80133E74:
    // 80133E74: bc    12, 0, 0x80133DA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80133DA4u;
                return;
            }
            goto label_80133DA4;
        }
    }

label_80133E78:
    ctx->pc = 0x80133E78u;
    ctx->downcount -= 3;
    // 80133E78: subf   r28, r30, r28
    {
        u32 a = ~ctx->gpr[30];
        u32 b = ctx->gpr[28];
        u32 res = a + b + 1u;
        ctx->gpr[28] = res;
    }

label_80133E7C:
    ctx->pc = 0x80133E7Cu;
    // 80133E7C: cmpw    r27, r28
    {
        s32 val_a = (s32)(ctx->gpr[27]);
        s32 val_b = (s32)(ctx->gpr[28]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80133E80:
    ctx->pc = 0x80133E80u;
    // 80133E80: bc    4, 0, 0x80133E88
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80133E88;
        }
    }

label_80133E84:
    ctx->pc = 0x80133E84u;
    ctx->downcount -= 1;
    // 80133E84: or   r27, r28, r28
    {
        ctx->gpr[27] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80133E88:
    ctx->pc = 0x80133E88u;
    ctx->downcount -= 17;
    // 80133E88: rlwinm r3, r27, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[27], 0u) & 0x0000FFFFu;
    }

label_80133E8C:
    ctx->pc = 0x80133E8Cu;
    // 80133E8C: lmw     r24, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        for (u32 r = 24; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80133E90:
    ctx->pc = 0x80133E90u;
    // 80133E90: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133E94:
    ctx->pc = 0x80133E94u;
    // 80133E94: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80133E98:
    ctx->pc = 0x80133E98u;
    // 80133E98: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80133E9C:
    ctx->pc = 0x80133E9Cu;
    // 80133E9C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80133EA0:
    ctx->pc = 0x80133EA0u;
    ctx->downcount -= 32;
    // 80133EA0: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80133EA4:
    ctx->pc = 0x80133EA4u;
    // 80133EA4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80133EA8:
    ctx->pc = 0x80133EA8u;
    // 80133EA8: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_80133EAC:
    ctx->pc = 0x80133EACu;
    // 80133EAC: lfd     f2, -10416(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133EACu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10416);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80133EB0:
    ctx->pc = 0x80133EB0u;
    // 80133EB0: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133EB4:
    ctx->pc = 0x80133EB4u;
    // 80133EB4: extsh r0, r4
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_80133EB8:
    ctx->pc = 0x80133EB8u;
    // 80133EB8: lis     r4, 17200
    ctx->gpr[4] = ((u32)(s32)(17200) << 16);

label_80133EBC:
    ctx->pc = 0x80133EBCu;
    // 80133EBC: xoris   r3, r3, 0x8000
    ctx->gpr[3] = ctx->gpr[3] ^ (0x8000u << 16);

label_80133EC0:
    ctx->pc = 0x80133EC0u;
    // 80133EC0: stw     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80133EC4:
    ctx->pc = 0x80133EC4u;
    // 80133EC4: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_80133EC8:
    ctx->pc = 0x80133EC8u;
    // 80133EC8: lhz     r11, 46(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(46);
        ctx->gpr[11] = mem_read16(ctx, ea);
    }

label_80133ECC:
    ctx->pc = 0x80133ECCu;
    // 80133ECC: or   r3, r5, r5
    {
        ctx->gpr[3] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80133ED0:
    ctx->pc = 0x80133ED0u;
    // 80133ED0: stw     r4, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80133ED4:
    ctx->pc = 0x80133ED4u;
    // 80133ED4: or   r5, r6, r6
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80133ED8:
    ctx->pc = 0x80133ED8u;
    // 80133ED8: fmr    f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80133ED8u)) return;
    ctx->fpr[3] = ctx->fpr[1];

label_80133EDC:
    ctx->pc = 0x80133EDCu;
    // 80133EDC: or   r6, r7, r7
    {
        ctx->gpr[6] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80133EE0:
    ctx->pc = 0x80133EE0u;
    // 80133EE0: lfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80133EE0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80133EE4:
    ctx->pc = 0x80133EE4u;
    // 80133EE4: or   r7, r8, r8
    {
        ctx->gpr[7] = ctx->gpr[8] | ctx->gpr[8];
    }

label_80133EE8:
    ctx->pc = 0x80133EE8u;
    // 80133EE8: stw     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133EEC:
    ctx->pc = 0x80133EECu;
    // 80133EEC: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80133EF0:
    ctx->pc = 0x80133EF0u;
    // 80133EF0: stw     r4, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80133EF4:
    ctx->pc = 0x80133EF4u;
    // 80133EF4: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80133EF4u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_80133EF8:
    ctx->pc = 0x80133EF8u;
    // 80133EF8: or   r8, r9, r9
    {
        ctx->gpr[8] = ctx->gpr[9] | ctx->gpr[9];
    }

label_80133EFC:
    ctx->pc = 0x80133EFCu;
    // 80133EFC: lwz     r12, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80133F00:
    ctx->pc = 0x80133F00u;
    // 80133F00: lfd     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x80133F00u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80133F04:
    ctx->pc = 0x80133F04u;
    // 80133F04: or   r9, r10, r10
    {
        ctx->gpr[9] = ctx->gpr[10] | ctx->gpr[10];
    }

label_80133F08:
    ctx->pc = 0x80133F08u;
    // 80133F08: stw     r11, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80133F0C:
    ctx->pc = 0x80133F0Cu;
    // 80133F0C: fsubs   f2, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80133F0Cu)) return;
    ppc_fsubs(ctx, 2, 0, 2);

label_80133F10:
    ctx->pc = 0x80133F10u;
    // 80133F10: or   r10, r12, r12
    {
        ctx->gpr[10] = ctx->gpr[12] | ctx->gpr[12];
    }

label_80133F14:
    ctx->pc = 0x80133F14u;
    // 80133F14: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133F18:
    ctx->pc = 0x80133F18u;
    // 80133F18: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80133F1C:
    ctx->pc = 0x80133F1Cu;
    // 80133F1C: bl      0x80134064
    {
            ctx->lr = 0x80133F20u;
            goto label_80134064;
    }

label_80133F20:
    ctx->pc = 0x80133F20u;
    ctx->downcount -= 5;
    // 80133F20: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133F24:
    ctx->pc = 0x80133F24u;
    // 80133F24: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80133F28:
    ctx->pc = 0x80133F28u;
    // 80133F28: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80133F2C:
    ctx->pc = 0x80133F2Cu;
    // 80133F2C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80133F30:
    ctx->pc = 0x80133F30u;
    ctx->downcount -= 32;
    // 80133F30: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80133F34:
    ctx->pc = 0x80133F34u;
    // 80133F34: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80133F38:
    ctx->pc = 0x80133F38u;
    // 80133F38: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_80133F3C:
    ctx->pc = 0x80133F3Cu;
    // 80133F3C: lfd     f2, -10416(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133F3Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10416);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80133F40:
    ctx->pc = 0x80133F40u;
    // 80133F40: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133F44:
    ctx->pc = 0x80133F44u;
    // 80133F44: extsh r0, r4
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_80133F48:
    ctx->pc = 0x80133F48u;
    // 80133F48: lis     r4, 17200
    ctx->gpr[4] = ((u32)(s32)(17200) << 16);

label_80133F4C:
    ctx->pc = 0x80133F4Cu;
    // 80133F4C: xoris   r3, r3, 0x8000
    ctx->gpr[3] = ctx->gpr[3] ^ (0x8000u << 16);

label_80133F50:
    ctx->pc = 0x80133F50u;
    // 80133F50: stw     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80133F54:
    ctx->pc = 0x80133F54u;
    // 80133F54: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_80133F58:
    ctx->pc = 0x80133F58u;
    // 80133F58: lhz     r11, 46(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(46);
        ctx->gpr[11] = mem_read16(ctx, ea);
    }

label_80133F5C:
    ctx->pc = 0x80133F5Cu;
    // 80133F5C: or   r3, r5, r5
    {
        ctx->gpr[3] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80133F60:
    ctx->pc = 0x80133F60u;
    // 80133F60: stw     r4, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80133F64:
    ctx->pc = 0x80133F64u;
    // 80133F64: or   r5, r6, r6
    {
        ctx->gpr[5] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80133F68:
    ctx->pc = 0x80133F68u;
    // 80133F68: fmr    f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80133F68u)) return;
    ctx->fpr[3] = ctx->fpr[1];

label_80133F6C:
    ctx->pc = 0x80133F6Cu;
    // 80133F6C: or   r6, r7, r7
    {
        ctx->gpr[6] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80133F70:
    ctx->pc = 0x80133F70u;
    // 80133F70: lfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80133F70u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80133F74:
    ctx->pc = 0x80133F74u;
    // 80133F74: or   r7, r8, r8
    {
        ctx->gpr[7] = ctx->gpr[8] | ctx->gpr[8];
    }

label_80133F78:
    ctx->pc = 0x80133F78u;
    // 80133F78: stw     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133F7C:
    ctx->pc = 0x80133F7Cu;
    // 80133F7C: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_80133F80:
    ctx->pc = 0x80133F80u;
    // 80133F80: stw     r4, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80133F84:
    ctx->pc = 0x80133F84u;
    // 80133F84: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80133F84u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_80133F88:
    ctx->pc = 0x80133F88u;
    // 80133F88: or   r8, r9, r9
    {
        ctx->gpr[8] = ctx->gpr[9] | ctx->gpr[9];
    }

label_80133F8C:
    ctx->pc = 0x80133F8Cu;
    // 80133F8C: lwz     r12, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80133F90:
    ctx->pc = 0x80133F90u;
    // 80133F90: lfd     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x80133F90u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80133F94:
    ctx->pc = 0x80133F94u;
    // 80133F94: or   r9, r10, r10
    {
        ctx->gpr[9] = ctx->gpr[10] | ctx->gpr[10];
    }

label_80133F98:
    ctx->pc = 0x80133F98u;
    // 80133F98: stw     r11, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80133F9C:
    ctx->pc = 0x80133F9Cu;
    // 80133F9C: fsubs   f2, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80133F9Cu)) return;
    ppc_fsubs(ctx, 2, 0, 2);

label_80133FA0:
    ctx->pc = 0x80133FA0u;
    // 80133FA0: or   r10, r12, r12
    {
        ctx->gpr[10] = ctx->gpr[12] | ctx->gpr[12];
    }

label_80133FA4:
    ctx->pc = 0x80133FA4u;
    // 80133FA4: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133FA8:
    ctx->pc = 0x80133FA8u;
    // 80133FA8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_80133FAC:
    ctx->pc = 0x80133FACu;
    // 80133FAC: bl      0x80134064
    {
            ctx->lr = 0x80133FB0u;
            goto label_80134064;
    }

label_80133FB0:
    ctx->pc = 0x80133FB0u;
    ctx->downcount -= 5;
    // 80133FB0: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80133FB4:
    ctx->pc = 0x80133FB4u;
    // 80133FB4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80133FB8:
    ctx->pc = 0x80133FB8u;
    // 80133FB8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80133FBC:
    ctx->pc = 0x80133FBCu;
    // 80133FBC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80133FC0:
    ctx->pc = 0x80133FC0u;
    ctx->downcount -= 35;
    // 80133FC0: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80133FC4:
    ctx->pc = 0x80133FC4u;
    // 80133FC4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80133FC8:
    ctx->pc = 0x80133FC8u;
    // 80133FC8: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_80133FCC:
    ctx->pc = 0x80133FCCu;
    // 80133FCC: lis     r11, 17200
    ctx->gpr[11] = ((u32)(s32)(17200) << 16);

label_80133FD0:
    ctx->pc = 0x80133FD0u;
    // 80133FD0: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80133FD4:
    ctx->pc = 0x80133FD4u;
    // 80133FD4: xoris   r3, r3, 0x8000
    ctx->gpr[3] = ctx->gpr[3] ^ (0x8000u << 16);

label_80133FD8:
    ctx->pc = 0x80133FD8u;
    // 80133FD8: extsh r0, r4
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_80133FDC:
    ctx->pc = 0x80133FDCu;
    // 80133FDC: lfd     f2, -10416(r2)
    if (!ppc_fp_available_inline(ctx, 0x80133FDCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10416);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80133FE0:
    ctx->pc = 0x80133FE0u;
    // 80133FE0: stw     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80133FE4:
    ctx->pc = 0x80133FE4u;
    // 80133FE4: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_80133FE8:
    ctx->pc = 0x80133FE8u;
    // 80133FE8: lhz     r4, 66(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(66);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_80133FEC:
    ctx->pc = 0x80133FECu;
    // 80133FEC: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_80133FF0:
    ctx->pc = 0x80133FF0u;
    // 80133FF0: stw     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80133FF4:
    ctx->pc = 0x80133FF4u;
    // 80133FF4: lbz     r30, 59(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(59);
        ctx->gpr[30] = mem_read8(ctx, ea);
    }

label_80133FF8:
    ctx->pc = 0x80133FF8u;
    // 80133FF8: stw     r4, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80133FFC:
    ctx->pc = 0x80133FFCu;
    // 80133FFC: rlwinm r4, r6, 0, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[6], 0u) & 0x000000FFu;
    }

label_80134000:
    ctx->pc = 0x80134000u;
    // 80134000: lwz     r31, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80134004:
    ctx->pc = 0x80134004u;
    // 80134004: or   r6, r8, r8
    {
        ctx->gpr[6] = ctx->gpr[8] | ctx->gpr[8];
    }

label_80134008:
    ctx->pc = 0x80134008u;
    // 80134008: stw     r3, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8013400C:
    ctx->pc = 0x8013400Cu;
    // 8013400C: or   r3, r5, r5
    {
        ctx->gpr[3] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80134010:
    ctx->pc = 0x80134010u;
    // 80134010: or   r5, r7, r7
    {
        ctx->gpr[5] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80134014:
    ctx->pc = 0x80134014u;
    // 80134014: or   r7, r9, r9
    {
        ctx->gpr[7] = ctx->gpr[9] | ctx->gpr[9];
    }

label_80134018:
    ctx->pc = 0x80134018u;
    // 80134018: stw     r11, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_8013401C:
    ctx->pc = 0x8013401Cu;
    // 8013401C: or   r8, r10, r10
    {
        ctx->gpr[8] = ctx->gpr[10] | ctx->gpr[10];
    }

label_80134020:
    ctx->pc = 0x80134020u;
    // 80134020: lfs     f3, -10468(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134020u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10468);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_80134024:
    ctx->pc = 0x80134024u;
    // 80134024: or   r9, r30, r30
    {
        ctx->gpr[9] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80134028:
    ctx->pc = 0x80134028u;
    // 80134028: lfd     f0, 16(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134028u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8013402C:
    ctx->pc = 0x8013402Cu;
    // 8013402C: or   r10, r31, r31
    {
        ctx->gpr[10] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80134030:
    ctx->pc = 0x80134030u;
    // 80134030: stw     r0, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134034:
    ctx->pc = 0x80134034u;
    // 80134034: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80134034u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_80134038:
    ctx->pc = 0x80134038u;
    // 80134038: stw     r11, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_8013403C:
    ctx->pc = 0x8013403Cu;
    // 8013403C: lfd     f0, 24(r1)
    if (!ppc_fp_available_inline(ctx, 0x8013403Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80134040:
    ctx->pc = 0x80134040u;
    // 80134040: stw     r12, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80134044:
    ctx->pc = 0x80134044u;
    // 80134044: fsubs   f2, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80134044u)) return;
    ppc_fsubs(ctx, 2, 0, 2);

label_80134048:
    ctx->pc = 0x80134048u;
    // 80134048: bl      0x80134064
    {
            ctx->lr = 0x8013404Cu;
            goto label_80134064;
    }

label_8013404C:
    ctx->pc = 0x8013404Cu;
    ctx->downcount -= 7;
    // 8013404C: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80134050:
    ctx->pc = 0x80134050u;
    // 80134050: lwz     r31, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80134054:
    ctx->pc = 0x80134054u;
    // 80134054: lwz     r30, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80134058:
    ctx->pc = 0x80134058u;
    // 80134058: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8013405C:
    ctx->pc = 0x8013405Cu;
    // 8013405C: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80134060:
    ctx->pc = 0x80134060u;
    // 80134060: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80134064:
    ctx->pc = 0x80134064u;
    ctx->downcount -= 50;
    // 80134064: stwu     r1, -1552(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-1552);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80134068:
    ctx->pc = 0x80134068u;
    // 80134068: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8013406C:
    ctx->pc = 0x8013406Cu;
    // 8013406C: stw     r0, 1556(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1556);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134070:
    ctx->pc = 0x80134070u;
    // 80134070: stfd     f31, 1536(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134070u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1536);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[31]));
    }

label_80134074:
    ctx->pc = 0x80134074u;
    // 80134074: psq_st   f31, 1544(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80134074u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1544);
        ppc_psq_store_inline(ctx, 31u, ea, false, 0u, false, 0x80134074u);
        if (ctx->exception) return;
    }

label_80134078:
    ctx->pc = 0x80134078u;
    // 80134078: stfd     f30, 1520(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134078u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1520);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[30]));
    }

label_8013407C:
    ctx->pc = 0x8013407Cu;
    // 8013407C: psq_st   f30, 1528(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8013407Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1528);
        ppc_psq_store_inline(ctx, 30u, ea, false, 0u, false, 0x8013407Cu);
        if (ctx->exception) return;
    }

label_80134080:
    ctx->pc = 0x80134080u;
    // 80134080: stfd     f29, 1504(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134080u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1504);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[29]));
    }

label_80134084:
    ctx->pc = 0x80134084u;
    // 80134084: psq_st   f29, 1512(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80134084u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1512);
        ppc_psq_store_inline(ctx, 29u, ea, false, 0u, false, 0x80134084u);
        if (ctx->exception) return;
    }

label_80134088:
    ctx->pc = 0x80134088u;
    // 80134088: stfd     f28, 1488(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134088u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1488);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[28]));
    }

label_8013408C:
    ctx->pc = 0x8013408Cu;
    // 8013408C: psq_st   f28, 1496(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8013408Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1496);
        ppc_psq_store_inline(ctx, 28u, ea, false, 0u, false, 0x8013408Cu);
        if (ctx->exception) return;
    }

label_80134090:
    ctx->pc = 0x80134090u;
    // 80134090: stfd     f27, 1472(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134090u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1472);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[27]));
    }

label_80134094:
    ctx->pc = 0x80134094u;
    // 80134094: psq_st   f27, 1480(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80134094u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1480);
        ppc_psq_store_inline(ctx, 27u, ea, false, 0u, false, 0x80134094u);
        if (ctx->exception) return;
    }

label_80134098:
    ctx->pc = 0x80134098u;
    // 80134098: stfd     f26, 1456(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134098u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1456);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[26]));
    }

label_8013409C:
    ctx->pc = 0x8013409Cu;
    // 8013409C: psq_st   f26, 1464(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8013409Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1464);
        ppc_psq_store_inline(ctx, 26u, ea, false, 0u, false, 0x8013409Cu);
        if (ctx->exception) return;
    }

label_801340A0:
    ctx->pc = 0x801340A0u;
    // 801340A0: stfd     f25, 1440(r1)
    if (!ppc_fp_available_inline(ctx, 0x801340A0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1440);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[25]));
    }

label_801340A4:
    ctx->pc = 0x801340A4u;
    // 801340A4: psq_st   f25, 1448(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x801340A4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1448);
        ppc_psq_store_inline(ctx, 25u, ea, false, 0u, false, 0x801340A4u);
        if (ctx->exception) return;
    }

label_801340A8:
    ctx->pc = 0x801340A8u;
    // 801340A8: stmw     r14, 1368(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1368);
        for (u32 r = 14; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801340AC:
    ctx->pc = 0x801340ACu;
    // 801340AC: lwz     r11, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801340B0:
    ctx->pc = 0x801340B0u;
    // 801340B0: lis     r12, -32735
    ctx->gpr[12] = ((u32)(s32)(-32735) << 16);

label_801340B4:
    ctx->pc = 0x801340B4u;
    // 801340B4: or.   r15, r3, r3
    {
        ctx->gpr[15] = ctx->gpr[3] | ctx->gpr[3];
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[15];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801340B8:
    ctx->pc = 0x801340B8u;
    // 801340B8: fmr    f29, f1
    if (!ppc_fp_available_inline(ctx, 0x801340B8u)) return;
    ctx->fpr[29] = ctx->fpr[1];

label_801340BC:
    ctx->pc = 0x801340BCu;
    // 801340BC: lhz     r0, 4(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801340C0:
    ctx->pc = 0x801340C0u;
    // 801340C0: fmr    f26, f2
    if (!ppc_fp_available_inline(ctx, 0x801340C0u)) return;
    ctx->fpr[26] = ctx->fpr[2];

label_801340C4:
    ctx->pc = 0x801340C4u;
    // 801340C4: fmr    f25, f3
    if (!ppc_fp_available_inline(ctx, 0x801340C4u)) return;
    ctx->fpr[25] = ctx->fpr[3];

label_801340C8:
    ctx->pc = 0x801340C8u;
    // 801340C8: lwz     r11, 0(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(0);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_801340CC:
    ctx->pc = 0x801340CCu;
    // 801340CC: mulli   r3, r0, 288
    ctx->gpr[3] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)288);

label_801340D0:
    ctx->pc = 0x801340D0u;
    // 801340D0: lwz     r14, 1564(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1564);
        ctx->gpr[14] = mem_read32(ctx, ea);
    }

label_801340D4:
    ctx->pc = 0x801340D4u;
    // 801340D4: or   r16, r4, r4
    {
        ctx->gpr[16] = ctx->gpr[4] | ctx->gpr[4];
    }

label_801340D8:
    ctx->pc = 0x801340D8u;
    // 801340D8: or   r17, r5, r5
    {
        ctx->gpr[17] = ctx->gpr[5] | ctx->gpr[5];
    }

label_801340DC:
    ctx->pc = 0x801340DCu;
    // 801340DC: or   r18, r6, r6
    {
        ctx->gpr[18] = ctx->gpr[6] | ctx->gpr[6];
    }

label_801340E0:
    ctx->pc = 0x801340E0u;
    // 801340E0: or   r19, r7, r7
    {
        ctx->gpr[19] = ctx->gpr[7] | ctx->gpr[7];
    }

label_801340E4:
    ctx->pc = 0x801340E4u;
    // 801340E4: or   r20, r8, r8
    {
        ctx->gpr[20] = ctx->gpr[8] | ctx->gpr[8];
    }

label_801340E8:
    ctx->pc = 0x801340E8u;
    // 801340E8: or   r21, r9, r9
    {
        ctx->gpr[21] = ctx->gpr[9] | ctx->gpr[9];
    }

label_801340EC:
    ctx->pc = 0x801340ECu;
    // 801340EC: or   r22, r10, r10
    {
        ctx->gpr[22] = ctx->gpr[10] | ctx->gpr[10];
    }

label_801340F0:
    ctx->pc = 0x801340F0u;
    // 801340F0: addi    r31, r12, 21424
    ctx->gpr[31] = ctx->gpr[12] + (u32)(s32)(21424);

label_801340F4:
    ctx->pc = 0x801340F4u;
    // 801340F4: add   r24, r11, r3
    {
        u32 a = ctx->gpr[11];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[24] = res;
    }

label_801340F8:
    ctx->pc = 0x801340F8u;
    // 801340F8: bc    12, 2, 0x801345DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801345DC;
        }
    }

label_801340FC:
    ctx->pc = 0x801340FCu;
    ctx->downcount -= 3;
    // 801340FC: or   r4, r15, r15
    {
        ctx->gpr[4] = ctx->gpr[15] | ctx->gpr[15];
    }

label_80134100:
    ctx->pc = 0x80134100u;
    // 80134100: addi    r3, r1, 264
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(264);

label_80134104:
    ctx->pc = 0x80134104u;
    // 80134104: bl      0x8000A8D0
    {
            ctx->lr = 0x80134108u;
            ctx->pc = 0x8000A8D0u;
            return;
    }

label_80134108:
    ctx->pc = 0x80134108u;
    ctx->downcount -= 13;
    // 80134108: lfs     f0, -10408(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134108u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10408);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8013410C:
    ctx->pc = 0x8013410Cu;
    // 8013410C: rlwinm r0, r16, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[16], 0u) & 0x000000FFu;
    }

label_80134110:
    ctx->pc = 0x80134110u;
    // 80134110: fmr    f28, f26
    if (!ppc_fp_available_inline(ctx, 0x80134110u)) return;
    ctx->fpr[28] = ctx->fpr[26];

label_80134114:
    ctx->pc = 0x80134114u;
    // 80134114: lfs     f30, -10472(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134114u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[30] = value;
        ctx->ps1[30] = value;
    }

label_80134118:
    ctx->pc = 0x80134118u;
    // 80134118: fmuls   f31, f0, f25
    if (!ppc_fp_available_inline(ctx, 0x80134118u)) return;
    ppc_fmuls(ctx, 31, 0, 25);

label_8013411C:
    ctx->pc = 0x8013411Cu;
    // 8013411C: stw     r0, 1360(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1360);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134120:
    ctx->pc = 0x80134120u;
    // 80134120: or   r29, r15, r15
    {
        ctx->gpr[29] = ctx->gpr[15] | ctx->gpr[15];
    }

label_80134124:
    ctx->pc = 0x80134124u;
    // 80134124: addi    r30, r1, 264
    ctx->gpr[30] = ctx->gpr[1] + (u32)(s32)(264);

label_80134128:
    ctx->pc = 0x80134128u;
    // 80134128: fctiwz    f0, f31
    if (!ppc_fp_available_inline(ctx, 0x80134128u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[31], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8013412C:
    ctx->pc = 0x8013412Cu;
    // 8013412C: li      r23, 0
    ctx->gpr[23] = (u32)(s32)(0);

label_80134130:
    ctx->pc = 0x80134130u;
    // 80134130: stfd     f0, 1288(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134130u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1288);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80134134:
    ctx->pc = 0x80134134u;
    // 80134134: lwz     r28, 1292(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1292);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80134138:
    ctx->pc = 0x80134138u;
    // 80134138: b       0x801345C8
    {
            goto label_801345C8;
    }

label_8013413C:
    ctx->downcount -= 2;
    // 8013413C: cmpwi   r14, 0
    {
        s32 val_a = (s32)(ctx->gpr[14]);
        s32 val_b = (s32)(0);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134140:
    // 80134140: bc    4, 2, 0x801342A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801342A4;
        }
    }

label_80134144:
    ctx->pc = 0x80134144u;
    ctx->downcount -= 6;
    // 80134144: lbz     r3, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80134148:
    ctx->pc = 0x80134148u;
    // 80134148: lbz     r0, 1(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_8013414C:
    // 8013414C: rlwimi r0, r3, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80134150:
    // 80134150: rlwinm r25, r0, 0, 16, 31
    {
        ctx->gpr[25] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_80134154:
    // 80134154: cmplwi  r25, 0xF000
    {
        u32 val_a = (u32)(ctx->gpr[25]);
        u32 val_b = (u32)(0xF000u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134158:
    // 80134158: bc    12, 0, 0x80134314
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134314;
        }
    }

label_8013415C:
    ctx->downcount -= 26;
    // 8013415C: rlwinm r3, r25, 0, 20, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[25], 0u) & 0x00000FFFu;
    }

label_80134160:
    // 80134160: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_80134164:
    // 80134164: xoris   r3, r3, 0x8000
    ctx->gpr[3] = ctx->gpr[3] ^ (0x8000u << 16);

label_80134168:
    ctx->pc = 0x80134168u;
    // 80134168: fadds   f26, f29, f30
    if (!ppc_fp_available_inline(ctx, 0x80134168u)) return;
    ppc_fadds(ctx, 26, 29, 30);

label_8013416C:
    ctx->pc = 0x8013416Cu;
    // 8013416C: stw     r3, 1292(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1292);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80134170:
    ctx->pc = 0x80134170u;
    // 80134170: fctiwz    f0, f28
    if (!ppc_fp_available_inline(ctx, 0x80134170u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[28], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80134174:
    ctx->pc = 0x80134174u;
    // 80134174: lfd     f3, -10416(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134174u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10416);
        ctx->fpr[3] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80134178:
    // 80134178: or   r6, r28, r28
    {
        ctx->gpr[6] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8013417C:
    ctx->pc = 0x8013417Cu;
    // 8013417C: stw     r0, 1288(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1288);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134180:
    ctx->pc = 0x80134180u;
    // 80134180: fctiwz    f1, f26
    if (!ppc_fp_available_inline(ctx, 0x80134180u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[26], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_80134184:
    // 80134184: li      r7, 80
    ctx->gpr[7] = (u32)(s32)(80);

label_80134188:
    ctx->pc = 0x80134188u;
    // 80134188: lfd     f2, 1288(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134188u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1288);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8013418C:
    // 8013418C: li      r8, 80
    ctx->gpr[8] = (u32)(s32)(80);

label_80134190:
    ctx->pc = 0x80134190u;
    // 80134190: stfd     f0, 1304(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134190u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1304);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80134194:
    // 80134194: li      r9, 80
    ctx->gpr[9] = (u32)(s32)(80);

label_80134198:
    ctx->pc = 0x80134198u;
    // 80134198: fsubs   f0, f2, f3
    if (!ppc_fp_available_inline(ctx, 0x80134198u)) return;
    ppc_fsubs(ctx, 0, 2, 3);

label_8013419C:
    ctx->pc = 0x8013419Cu;
    // 8013419C: stfd     f1, 1296(r1)
    if (!ppc_fp_available_inline(ctx, 0x8013419Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1296);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_801341A0:
    ctx->pc = 0x801341A0u;
    // 801341A0: lwz     r25, 1308(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1308);
        ctx->gpr[25] = mem_read32(ctx, ea);
    }

label_801341A4:
    // 801341A4: li      r10, 255
    ctx->gpr[10] = (u32)(s32)(255);

label_801341A8:
    ctx->pc = 0x801341A8u;
    // 801341A8: lwz     r3, 1300(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1300);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801341AC:
    ctx->pc = 0x801341ACu;
    // 801341AC: fmuls   f27, f0, f25
    if (!ppc_fp_available_inline(ctx, 0x801341ACu)) return;
    ppc_fmuls(ctx, 27, 0, 25);

label_801341B0:
    // 801341B0: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_801341B4:
    ctx->pc = 0x801341B4u;
    // 801341B4: fctiwz    f0, f27
    if (!ppc_fp_available_inline(ctx, 0x801341B4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[27], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_801341B8:
    ctx->pc = 0x801341B8u;
    // 801341B8: stfd     f0, 1312(r1)
    if (!ppc_fp_available_inline(ctx, 0x801341B8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1312);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_801341BC:
    ctx->pc = 0x801341BCu;
    // 801341BC: lwz     r5, 1316(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1316);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801341C0:
    // 801341C0: bl      0x80135C5C
    {
            ctx->lr = 0x801341C4u;
            goto label_80135C5C;
    }

label_801341C4:
    ctx->pc = 0x801341C4u;
    ctx->downcount -= 22;
    // 801341C4: lfs     f1, -10468(r2)
    if (!ppc_fp_available_inline(ctx, 0x801341C4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10468);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801341C8:
    // 801341C8: or   r7, r18, r18
    {
        ctx->gpr[7] = ctx->gpr[18] | ctx->gpr[18];
    }

label_801341CC:
    ctx->pc = 0x801341CCu;
    // 801341CC: lfs     f0, -10436(r2)
    if (!ppc_fp_available_inline(ctx, 0x801341CCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10436);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801341D0:
    // 801341D0: or   r8, r19, r19
    {
        ctx->gpr[8] = ctx->gpr[19] | ctx->gpr[19];
    }

label_801341D4:
    ctx->pc = 0x801341D4u;
    // 801341D4: fsubs   f2, f26, f1
    if (!ppc_fp_available_inline(ctx, 0x801341D4u)) return;
    ppc_fsubs(ctx, 2, 26, 1);

label_801341D8:
    // 801341D8: or   r9, r20, r20
    {
        ctx->gpr[9] = ctx->gpr[20] | ctx->gpr[20];
    }

label_801341DC:
    ctx->pc = 0x801341DCu;
    // 801341DC: fadds   f0, f0, f27
    if (!ppc_fp_available_inline(ctx, 0x801341DCu)) return;
    ppc_fadds(ctx, 0, 0, 27);

label_801341E0:
    // 801341E0: or   r10, r21, r21
    {
        ctx->gpr[10] = ctx->gpr[21] | ctx->gpr[21];
    }

label_801341E4:
    ctx->pc = 0x801341E4u;
    // 801341E4: fsubs   f1, f28, f1
    if (!ppc_fp_available_inline(ctx, 0x801341E4u)) return;
    ppc_fsubs(ctx, 1, 28, 1);

label_801341E8:
    // 801341E8: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_801341EC:
    ctx->pc = 0x801341ECu;
    // 801341EC: fctiwz    f2, f2
    if (!ppc_fp_available_inline(ctx, 0x801341ECu)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[2], true, &result)) ctx->fpr[2] = dolrecomp_f64_from_bits(result); }

label_801341F0:
    ctx->pc = 0x801341F0u;
    // 801341F0: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x801341F0u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_801341F4:
    ctx->pc = 0x801341F4u;
    // 801341F4: fctiwz    f1, f1
    if (!ppc_fp_available_inline(ctx, 0x801341F4u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[1], true, &result)) ctx->fpr[1] = dolrecomp_f64_from_bits(result); }

label_801341F8:
    ctx->pc = 0x801341F8u;
    // 801341F8: stfd     f2, 1320(r1)
    if (!ppc_fp_available_inline(ctx, 0x801341F8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1320);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[2]));
    }

label_801341FC:
    ctx->pc = 0x801341FCu;
    // 801341FC: stfd     f0, 1336(r1)
    if (!ppc_fp_available_inline(ctx, 0x801341FCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1336);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80134200:
    ctx->pc = 0x80134200u;
    // 80134200: lwz     r26, 1324(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1324);
        ctx->gpr[26] = mem_read32(ctx, ea);
    }

label_80134204:
    ctx->pc = 0x80134204u;
    // 80134204: stfd     f1, 1328(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134204u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1328);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[1]));
    }

label_80134208:
    ctx->pc = 0x80134208u;
    // 80134208: lwz     r27, 1340(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1340);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_8013420C:
    // 8013420C: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80134210:
    ctx->pc = 0x80134210u;
    // 80134210: lwz     r4, 1332(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1332);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80134214:
    // 80134214: or   r5, r27, r27
    {
        ctx->gpr[5] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80134218:
    // 80134218: bl      0x80135C5C
    {
            ctx->lr = 0x8013421Cu;
            goto label_80135C5C;
    }

label_8013421C:
    ctx->pc = 0x8013421Cu;
    ctx->downcount -= 12;
    // 8013421C: fadds   f0, f28, f31
    if (!ppc_fp_available_inline(ctx, 0x8013421Cu)) return;
    ppc_fadds(ctx, 0, 28, 31);

label_80134220:
    // 80134220: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80134224:
    // 80134224: or   r5, r27, r27
    {
        ctx->gpr[5] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80134228:
    // 80134228: or   r7, r18, r18
    {
        ctx->gpr[7] = ctx->gpr[18] | ctx->gpr[18];
    }

label_8013422C:
    // 8013422C: or   r8, r19, r19
    {
        ctx->gpr[8] = ctx->gpr[19] | ctx->gpr[19];
    }

label_80134230:
    // 80134230: or   r9, r20, r20
    {
        ctx->gpr[9] = ctx->gpr[20] | ctx->gpr[20];
    }

label_80134234:
    ctx->pc = 0x80134234u;
    // 80134234: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80134234u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_80134238:
    // 80134238: or   r10, r21, r21
    {
        ctx->gpr[10] = ctx->gpr[21] | ctx->gpr[21];
    }

label_8013423C:
    // 8013423C: li      r6, 1
    ctx->gpr[6] = (u32)(s32)(1);

label_80134240:
    ctx->pc = 0x80134240u;
    // 80134240: stfd     f0, 1344(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134240u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1344);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80134244:
    ctx->pc = 0x80134244u;
    // 80134244: lwz     r4, 1348(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1348);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80134248:
    // 80134248: bl      0x80135C5C
    {
            ctx->lr = 0x8013424Cu;
            goto label_80135C5C;
    }

label_8013424C:
    ctx->downcount -= 9;
    // 8013424C: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80134250:
    // 80134250: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80134254:
    // 80134254: or   r6, r28, r28
    {
        ctx->gpr[6] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80134258:
    // 80134258: or   r7, r18, r18
    {
        ctx->gpr[7] = ctx->gpr[18] | ctx->gpr[18];
    }

label_8013425C:
    // 8013425C: or   r8, r19, r19
    {
        ctx->gpr[8] = ctx->gpr[19] | ctx->gpr[19];
    }

label_80134260:
    // 80134260: or   r9, r20, r20
    {
        ctx->gpr[9] = ctx->gpr[20] | ctx->gpr[20];
    }

label_80134264:
    // 80134264: or   r10, r21, r21
    {
        ctx->gpr[10] = ctx->gpr[21] | ctx->gpr[21];
    }

label_80134268:
    // 80134268: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_8013426C:
    // 8013426C: bl      0x80135C5C
    {
            ctx->lr = 0x80134270u;
            goto label_80135C5C;
    }

label_80134270:
    ctx->pc = 0x80134270u;
    ctx->downcount -= 12;
    // 80134270: fadds   f0, f26, f27
    if (!ppc_fp_available_inline(ctx, 0x80134270u)) return;
    ppc_fadds(ctx, 0, 26, 27);

label_80134274:
    // 80134274: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80134278:
    // 80134278: or   r6, r28, r28
    {
        ctx->gpr[6] = ctx->gpr[28] | ctx->gpr[28];
    }

label_8013427C:
    // 8013427C: or   r7, r18, r18
    {
        ctx->gpr[7] = ctx->gpr[18] | ctx->gpr[18];
    }

label_80134280:
    // 80134280: or   r8, r19, r19
    {
        ctx->gpr[8] = ctx->gpr[19] | ctx->gpr[19];
    }

label_80134284:
    // 80134284: or   r9, r20, r20
    {
        ctx->gpr[9] = ctx->gpr[20] | ctx->gpr[20];
    }

label_80134288:
    ctx->pc = 0x80134288u;
    // 80134288: fctiwz    f0, f0
    if (!ppc_fp_available_inline(ctx, 0x80134288u)) return;
    { u64 result; if (ppc_fctiw(ctx, ctx->fpr[0], true, &result)) ctx->fpr[0] = dolrecomp_f64_from_bits(result); }

label_8013428C:
    // 8013428C: or   r10, r21, r21
    {
        ctx->gpr[10] = ctx->gpr[21] | ctx->gpr[21];
    }

label_80134290:
    // 80134290: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80134294:
    ctx->pc = 0x80134294u;
    // 80134294: stfd     f0, 1352(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134294u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1352);
        mem_write64(ctx, ea, dolrecomp_f64_to_bits(ctx->fpr[0]));
    }

label_80134298:
    ctx->pc = 0x80134298u;
    // 80134298: lwz     r3, 1356(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1356);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013429C:
    // 8013429C: bl      0x80135C5C
    {
            ctx->lr = 0x801342A0u;
            goto label_80135C5C;
    }

label_801342A0:
    ctx->downcount -= 1;
    // 801342A0: b       0x801345BC
    {
            goto label_801345BC;
    }

label_801342A4:
    ctx->pc = 0x801342A4u;
    ctx->downcount -= 6;
    // 801342A4: lbz     r3, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_801342A8:
    ctx->pc = 0x801342A8u;
    // 801342A8: lbz     r0, 1(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801342AC:
    // 801342AC: rlwimi r0, r3, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[3], 8u);
        ctx->gpr[0] = (ctx->gpr[0] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_801342B0:
    // 801342B0: rlwinm r5, r0, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_801342B4:
    // 801342B4: cmplwi  r5, 0x8140
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x8140u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801342B8:
    // 801342B8: bc    12, 0, 0x801342D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801342D4;
        }
    }

label_801342BC:
    ctx->downcount -= 2;
    // 801342BC: cmplwi  r5, 0x8394
    {
        u32 val_a = (u32)(ctx->gpr[5]);
        u32 val_b = (u32)(0x8394u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801342C0:
    // 801342C0: bc    12, 1, 0x801342D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801342D4;
        }
    }

label_801342C4:
    ctx->downcount -= 4;
    // 801342C4: addis   r3, r5, -1
    ctx->gpr[3] = ctx->gpr[5] + ((u32)(s32)(-1) << 16);

label_801342C8:
    // 801342C8: addi    r0, r3, 32449
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(32449);

label_801342CC:
    // 801342CC: rlwinm r25, r0, 0, 16, 31
    {
        ctx->gpr[25] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_801342D0:
    // 801342D0: b       0x80134314
    {
            goto label_80134314;
    }

label_801342D4:
    ctx->downcount -= 5;
    // 801342D4: li      r0, 583
    ctx->gpr[0] = (u32)(s32)(583);

label_801342D8:
    // 801342D8: addi    r3, r31, 48
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(48);

label_801342DC:
    // 801342DC: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801342E0:
    ctx->pc = 0x801342E0u;
    // 801342E0: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_801342E4:
    ctx->pc = 0x801342E4u;
    ctx->downcount -= 3;
    // 801342E4: lhz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801342E8:
    // 801342E8: cmplw   r5, r0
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

label_801342EC:
    // 801342EC: bc    12, 2, 0x801342FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801342FC;
        }
    }

label_801342F0:
    ctx->downcount -= 3;
    // 801342F0: addi    r3, r3, 2
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(2);

label_801342F4:
    // 801342F4: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_801342F8:
    // 801342F8: bc    16, 0, 0x801342E4
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801342E4u;
                return;
            }
            goto label_801342E4;
        }
    }

label_801342FC:
    ctx->downcount -= 2;
    // 801342FC: cmplwi  r4, 0x0247
    {
        u32 val_a = (u32)(ctx->gpr[4]);
        u32 val_b = (u32)(0x0247u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134300:
    // 80134300: bc    12, 0, 0x8013430C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013430C;
        }
    }

label_80134304:
    ctx->downcount -= 2;
    // 80134304: li      r25, 1
    ctx->gpr[25] = (u32)(s32)(1);

label_80134308:
    // 80134308: b       0x80134314
    {
            goto label_80134314;
    }

label_8013430C:
    ctx->downcount -= 2;
    // 8013430C: addi    r0, r4, 600
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(600);

label_80134310:
    // 80134310: rlwinm r25, r0, 0, 16, 31
    {
        ctx->gpr[25] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_80134314:
    ctx->pc = 0x80134314u;
    ctx->downcount -= 5;
    // 80134314: lbz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80134318:
    ctx->pc = 0x80134318u;
    // 80134318: lbz     r3, 1(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(1);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8013431C:
    // 8013431C: rlwimi r3, r0, 8, 16, 23
    {
        u32 rot = dolrecomp_rotl32(ctx->gpr[0], 8u);
        ctx->gpr[3] = (ctx->gpr[3] & ~0x0000FF00u) | (rot & 0x0000FF00u);
    }

label_80134320:
    // 80134320: cmplwi  r3, 0x8197
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x8197u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134324:
    // 80134324: bc    4, 2, 0x80134358
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134358;
        }
    }

label_80134328:
    ctx->pc = 0x80134328u;
    ctx->downcount -= 12;
    // 80134328: lwz     r0, 1360(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1360);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8013432C:
    // 8013432C: addi    r3, r2, -10488
    ctx->gpr[3] = ctx->gpr[2] + (u32)(s32)(-10488);

label_80134330:
    ctx->pc = 0x80134330u;
    // 80134330: lfd     f1, -10424(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134330u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10424);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80134334:
    ctx->pc = 0x80134334u;
    // 80134334: lbzx    r3, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_80134338:
    // 80134338: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_8013433C:
    ctx->pc = 0x8013433Cu;
    // 8013433C: stw     r0, 1352(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1352);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134340:
    ctx->pc = 0x80134340u;
    // 80134340: lfs     f30, -10472(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134340u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10472);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[30] = value;
        ctx->ps1[30] = value;
    }

label_80134344:
    ctx->pc = 0x80134344u;
    // 80134344: stw     r3, 1356(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1356);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80134348:
    ctx->pc = 0x80134348u;
    // 80134348: lfd     f0, 1352(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134348u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1352);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8013434C:
    ctx->pc = 0x8013434Cu;
    // 8013434C: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x8013434Cu)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_80134350:
    ctx->pc = 0x80134350u;
    // 80134350: fmadds f28, f0, f25, f28
    if (!ppc_fp_available_inline(ctx, 0x80134350u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[0], ctx->fpr[25], ctx->fpr[28], true, false, false, &result))
            ctx->fpr[28] = ctx->ps1[28] = result;
    }

label_80134354:
    // 80134354: b       0x801345BC
    {
            goto label_801345BC;
    }

label_80134358:
    ctx->downcount -= 2;
    // 80134358: cmplwi  r3, 0x8140
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x8140u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8013435C:
    // 8013435C: bc    12, 2, 0x80134558
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134558;
        }
    }

label_80134360:
    ctx->downcount -= 3;
    // 80134360: or   r3, r25, r25
    {
        ctx->gpr[3] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80134364:
    // 80134364: or   r4, r16, r16
    {
        ctx->gpr[4] = ctx->gpr[16] | ctx->gpr[16];
    }

label_80134368:
    // 80134368: bl      0x8000AB44
    {
            ctx->lr = 0x8013436Cu;
            ctx->pc = 0x8000AB44u;
            return;
    }

label_8013436C:
    ctx->downcount -= 25;
    // 8013436C: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_80134370:
    // 80134370: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_80134374:
    ctx->pc = 0x80134374u;
    // 80134374: stw     r0, 1352(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1352);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134378:
    ctx->pc = 0x80134378u;
    // 80134378: lfd     f1, -10424(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134378u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10424);
        ctx->fpr[1] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8013437C:
    ctx->pc = 0x8013437Cu;
    // 8013437C: stw     r3, 1356(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1356);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80134380:
    ctx->pc = 0x80134380u;
    // 80134380: lhz     r0, 1562(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1562);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80134384:
    ctx->pc = 0x80134384u;
    // 80134384: lfd     f0, 1352(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134384u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1352);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80134388:
    ctx->pc = 0x80134388u;
    // 80134388: fsubs   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x80134388u)) return;
    ppc_fsubs(ctx, 0, 0, 1);

label_8013438C:
    ctx->pc = 0x8013438Cu;
    // 8013438C: fsubs   f0, f30, f0
    if (!ppc_fp_available_inline(ctx, 0x8013438Cu)) return;
    ppc_fsubs(ctx, 0, 30, 0);

label_80134390:
    ctx->pc = 0x80134390u;
    // 80134390: fmadds f0, f25, f0, f29
    if (!ppc_fp_available_inline(ctx, 0x80134390u)) return;
    {
        f64 result;
        if (ppc_fma(ctx, ctx->fpr[25], ctx->fpr[0], ctx->fpr[29], true, false, false, &result))
            ctx->fpr[0] = ctx->ps1[0] = result;
    }

label_80134394:
    ctx->pc = 0x80134394u;
    // 80134394: stfs     f0, 0(r24)
    if (!ppc_fp_available_inline(ctx, 0x80134394u)) return;
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(0);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134398:
    ctx->pc = 0x80134398u;
    // 80134398: stfs     f28, 4(r24)
    if (!ppc_fp_available_inline(ctx, 0x80134398u)) return;
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[28]));
    }

label_8013439C:
    ctx->pc = 0x8013439Cu;
    // 8013439C: stb     r16, 10(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[16]);
    }

label_801343A0:
    ctx->pc = 0x801343A0u;
    // 801343A0: sth     r25, 8(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(8);
        mem_write16(ctx, ea, (u16)ctx->gpr[25]);
    }

label_801343A4:
    ctx->pc = 0x801343A4u;
    // 801343A4: stb     r18, 12(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(12);
        mem_write8(ctx, ea, (u8)ctx->gpr[18]);
    }

label_801343A8:
    ctx->pc = 0x801343A8u;
    // 801343A8: stb     r19, 13(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(13);
        mem_write8(ctx, ea, (u8)ctx->gpr[19]);
    }

label_801343AC:
    ctx->pc = 0x801343ACu;
    // 801343AC: stb     r20, 14(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(14);
        mem_write8(ctx, ea, (u8)ctx->gpr[20]);
    }

label_801343B0:
    ctx->pc = 0x801343B0u;
    // 801343B0: stb     r21, 15(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(15);
        mem_write8(ctx, ea, (u8)ctx->gpr[21]);
    }

label_801343B4:
    ctx->pc = 0x801343B4u;
    // 801343B4: stw     r22, 16(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[22]);
    }

label_801343B8:
    ctx->pc = 0x801343B8u;
    // 801343B8: stfs     f25, 24(r24)
    if (!ppc_fp_available_inline(ctx, 0x801343B8u)) return;
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(24);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[25]));
    }

label_801343BC:
    ctx->pc = 0x801343BCu;
    // 801343BC: sth     r0, 20(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(20);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801343C0:
    ctx->pc = 0x801343C0u;
    // 801343C0: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801343C4:
    ctx->pc = 0x801343C4u;
    // 801343C4: lhz     r3, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801343C8:
    // 801343C8: cmplwi  r3, 0x0000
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

label_801343CC:
    // 801343CC: bc    12, 2, 0x801343DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801343DC;
        }
    }

label_801343D0:
    ctx->pc = 0x801343D0u;
    ctx->downcount -= 3;
    // 801343D0: lhz     r0, 20(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801343D4:
    // 801343D4: or   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[3];
    }

label_801343D8:
    ctx->pc = 0x801343D8u;
    // 801343D8: sth     r0, 20(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(20);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801343DC:
    ctx->pc = 0x801343DCu;
    ctx->downcount -= 4;
    // 801343DC: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801343E0:
    ctx->pc = 0x801343E0u;
    // 801343E0: lhz     r0, 26(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801343E4:
    // 801343E4: cmplwi  r0, 0x0000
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

label_801343E8:
    // 801343E8: bc    12, 2, 0x80134410
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134410;
        }
    }

label_801343EC:
    ctx->pc = 0x801343ECu;
    ctx->downcount -= 9;
    // 801343EC: lhz     r0, 20(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801343F0:
    // 801343F0: rlwinm r0, r0, 0, 20, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000FFFu;
    }

label_801343F4:
    ctx->pc = 0x801343F4u;
    // 801343F4: sth     r0, 20(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(20);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801343F8:
    ctx->pc = 0x801343F8u;
    // 801343F8: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801343FC:
    ctx->pc = 0x801343FCu;
    // 801343FC: lhz     r4, 20(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_80134400:
    ctx->pc = 0x80134400u;
    // 80134400: lhz     r0, 26(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(26);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80134404:
    // 80134404: rlwinm r0, r0, 12, 16, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 12u) & 0x0000F000u;
    }

label_80134408:
    // 80134408: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_8013440C:
    ctx->pc = 0x8013440Cu;
    // 8013440C: sth     r0, 20(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(20);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80134410:
    ctx->downcount -= 6;
    // 80134410: li      r0, 9
    ctx->gpr[0] = (u32)(s32)(9);

label_80134414:
    // 80134414: addi    r5, r31, 0
    ctx->gpr[5] = ctx->gpr[31] + (u32)(s32)(0);

label_80134418:
    // 80134418: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_8013441C:
    // 8013441C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80134420:
    ctx->pc = 0x80134420u;
    // 80134420: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80134424:
    ctx->pc = 0x80134424u;
    ctx->downcount -= 6;
    // 80134424: lhz     r3, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_80134428:
    ctx->pc = 0x80134428u;
    // 80134428: lhz     r4, 8(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_8013442C:
    // 8013442C: addis   r3, r3, -1
    ctx->gpr[3] = ctx->gpr[3] + ((u32)(s32)(-1) << 16);

label_80134430:
    // 80134430: addi    r0, r3, 32449
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(32449);

label_80134434:
    // 80134434: cmplw   r4, r0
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

label_80134438:
    // 80134438: bc    4, 2, 0x80134484
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134484;
        }
    }

label_8013443C:
    ctx->pc = 0x8013443Cu;
    ctx->downcount -= 7;
    // 8013443C: lfs     f1, 4(r24)
    if (!ppc_fp_available_inline(ctx, 0x8013443Cu)) return;
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80134440:
    ctx->pc = 0x80134440u;
    // 80134440: lfs     f0, -10468(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134440u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10468);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134444:
    ctx->pc = 0x80134444u;
    // 80134444: fsubs   f0, f1, f0
    if (!ppc_fp_available_inline(ctx, 0x80134444u)) return;
    ppc_fsubs(ctx, 0, 1, 0);

label_80134448:
    ctx->pc = 0x80134448u;
    // 80134448: stfs     f0, 4(r24)
    if (!ppc_fp_available_inline(ctx, 0x80134448u)) return;
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(4);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_8013444C:
    ctx->pc = 0x8013444Cu;
    // 8013444C: lhz     r0, 20(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80134450:
    // 80134450: rlwinm. r0, r0, 0, 29, 29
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

label_80134454:
    // 80134454: bc    4, 2, 0x8013447C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8013447C;
        }
    }

label_80134458:
    ctx->downcount -= 11;
    // 80134458: mulli   r0, r6, 3
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[6] * (s64)(s32)3);

label_8013445C:
    // 8013445C: addi    r4, r31, 20
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(20);

label_80134460:
    // 80134460: add   r4, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134464:
    ctx->pc = 0x80134464u;
    // 80134464: lbz     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80134468:
    ctx->pc = 0x80134468u;
    // 80134468: lbz     r3, 1(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(1);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_8013446C:
    ctx->pc = 0x8013446Cu;
    // 8013446C: stb     r0, 12(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(12);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80134470:
    ctx->pc = 0x80134470u;
    // 80134470: lbz     r0, 2(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(2);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80134474:
    ctx->pc = 0x80134474u;
    // 80134474: stb     r3, 13(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(13);
        mem_write8(ctx, ea, (u8)ctx->gpr[3]);
    }

label_80134478:
    ctx->pc = 0x80134478u;
    // 80134478: stb     r0, 14(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(14);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8013447C:
    ctx->downcount -= 2;
    // 8013447C: li      r26, 1
    ctx->gpr[26] = (u32)(s32)(1);

label_80134480:
    // 80134480: b       0x80134490
    {
            goto label_80134490;
    }

label_80134484:
    ctx->downcount -= 3;
    // 80134484: addi    r5, r5, 2
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(2);

label_80134488:
    // 80134488: addi    r6, r6, 1
    ctx->gpr[6] = ctx->gpr[6] + (u32)(s32)(1);

label_8013448C:
    // 8013448C: bc    16, 0, 0x80134424
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80134424u;
                return;
            }
            goto label_80134424;
        }
    }

label_80134490:
    ctx->downcount -= 4;
    // 80134490: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_80134494:
    // 80134494: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80134498:
    // 80134498: li      r5, 256
    ctx->gpr[5] = (u32)(s32)(256);

label_8013449C:
    // 8013449C: bl      0x80005434
    {
            ctx->lr = 0x801344A0u;
            ctx->pc = 0x80005434u;
            return;
    }

label_801344A0:
    ctx->downcount -= 4;
    // 801344A0: or   r4, r25, r25
    {
        ctx->gpr[4] = ctx->gpr[25] | ctx->gpr[25];
    }

label_801344A4:
    // 801344A4: or   r5, r22, r22
    {
        ctx->gpr[5] = ctx->gpr[22] | ctx->gpr[22];
    }

label_801344A8:
    // 801344A8: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_801344AC:
    // 801344AC: bl      0x80009B54
    {
            ctx->lr = 0x801344B0u;
            ctx->pc = 0x80009B54u;
            return;
    }

label_801344B0:
    ctx->downcount -= 8;
    // 801344B0: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_801344B4:
    // 801344B4: addi    r3, r24, 32
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(32);

label_801344B8:
    // 801344B8: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_801344BC:
    // 801344BC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801344C0:
    // 801344C0: li      r7, 16
    ctx->gpr[7] = (u32)(s32)(16);

label_801344C4:
    // 801344C4: li      r8, 16
    ctx->gpr[8] = (u32)(s32)(16);

label_801344C8:
    // 801344C8: li      r9, 16
    ctx->gpr[9] = (u32)(s32)(16);

label_801344CC:
    // 801344CC: bl      0x80128504
    {
            ctx->lr = 0x801344D0u;
            ctx->pc = 0x80128504u;
            return;
    }

label_801344D0:
    ctx->downcount -= 3;
    // 801344D0: addi    r3, r24, 32
    ctx->gpr[3] = ctx->gpr[24] + (u32)(s32)(32);

label_801344D4:
    // 801344D4: li      r4, 256
    ctx->gpr[4] = (u32)(s32)(256);

label_801344D8:
    // 801344D8: bl      0x8013EF40
    {
            ctx->lr = 0x801344DCu;
            ctx->pc = 0x8013EF40u;
            return;
    }

label_801344DC:
    ctx->pc = 0x801344DCu;
    ctx->downcount -= 7;
    // 801344DC: lwz     r4, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801344E0:
    // 801344E0: cmpwi   r26, 0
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

label_801344E4:
    // 801344E4: addi    r24, r24, 288
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(288);

label_801344E8:
    ctx->pc = 0x801344E8u;
    // 801344E8: lhz     r3, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_801344EC:
    // 801344EC: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_801344F0:
    ctx->pc = 0x801344F0u;
    // 801344F0: sth     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801344F4:
    // 801344F4: bc    12, 2, 0x80134558
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134558;
        }
    }

label_801344F8:
    ctx->pc = 0x801344F8u;
    ctx->downcount -= 3;
    // 801344F8: lhz     r0, 20(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801344FC:
    // 801344FC: rlwinm. r0, r0, 0, 29, 29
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

label_80134500:
    // 80134500: bc    4, 2, 0x80134558
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134558;
        }
    }

label_80134504:
    ctx->downcount -= 5;
    // 80134504: li      r0, 36
    ctx->gpr[0] = (u32)(s32)(36);

label_80134508:
    // 80134508: addi    r5, r24, -4
    ctx->gpr[5] = ctx->gpr[24] + (u32)(s32)(-4);

label_8013450C:
    // 8013450C: addi    r4, r24, -292
    ctx->gpr[4] = ctx->gpr[24] + (u32)(s32)(-292);

label_80134510:
    ctx->pc = 0x80134510u;
    // 80134510: mtctr    r0
    ctx->ctr = ctx->gpr[0];

label_80134514:
    loop_80134514(ctx);
    if (ctx->pc == 0x80134528u) goto label_80134528;
    return;
label_80134518:
    ctx->pc = 0x80134518u;
    // 80134518: lwzu     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
        ctx->gpr[4] = ea;
    }

label_8013451C:
    ctx->pc = 0x8013451Cu;
    // 8013451C: stw     r3, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80134520:
    ctx->pc = 0x80134520u;
    // 80134520: stwu     r0, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
        ctx->gpr[5] = ea;
    }

label_80134524:
    // 80134524: bc    16, 0, 0x80134514
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80134514u;
                return;
            }
            goto label_80134514;
        }
    }

label_80134528:
    ctx->downcount -= 7;
    // 80134528: li      r0, 176
    ctx->gpr[0] = (u32)(s32)(176);

label_8013452C:
    // 8013452C: addi    r3, r1, 8
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(8);

label_80134530:
    ctx->pc = 0x80134530u;
    // 80134530: stb     r0, 14(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(14);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80134534:
    // 80134534: addi    r4, r24, 32
    ctx->gpr[4] = ctx->gpr[24] + (u32)(s32)(32);

label_80134538:
    ctx->pc = 0x80134538u;
    // 80134538: stb     r0, 13(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(13);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_8013453C:
    ctx->pc = 0x8013453Cu;
    // 8013453C: stb     r0, 12(r24)
    {
        u32 ea = ctx->gpr[24] + (u32)(s32)(12);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80134540:
    // 80134540: bl      0x801347C0
    {
            ctx->lr = 0x80134544u;
            goto label_801347C0;
    }

label_80134544:
    ctx->pc = 0x80134544u;
    ctx->downcount -= 5;
    // 80134544: lwz     r4, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80134548:
    // 80134548: addi    r24, r24, 288
    ctx->gpr[24] = ctx->gpr[24] + (u32)(s32)(288);

label_8013454C:
    ctx->pc = 0x8013454Cu;
    // 8013454C: lhz     r3, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_80134550:
    // 80134550: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80134554:
    ctx->pc = 0x80134554u;
    // 80134554: sth     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80134558:
    ctx->downcount -= 3;
    // 80134558: or   r3, r25, r25
    {
        ctx->gpr[3] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8013455C:
    // 8013455C: or   r4, r16, r16
    {
        ctx->gpr[4] = ctx->gpr[16] | ctx->gpr[16];
    }

label_80134560:
    // 80134560: bl      0x8000AB04
    {
            ctx->lr = 0x80134564u;
            ctx->pc = 0x8000AB04u;
            return;
    }

label_80134564:
    ctx->downcount -= 18;
    // 80134564: lis     r4, 17200
    ctx->gpr[4] = ((u32)(s32)(17200) << 16);

label_80134568:
    // 80134568: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_8013456C:
    // 8013456C: rlwinm r0, r17, 0, 24, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[17], 0u) & 0x000000FFu;
    }

label_80134570:
    ctx->pc = 0x80134570u;
    // 80134570: stw     r3, 1356(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1356);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80134574:
    ctx->pc = 0x80134574u;
    // 80134574: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134578:
    ctx->pc = 0x80134578u;
    // 80134578: stw     r4, 1352(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1352);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_8013457C:
    ctx->pc = 0x8013457Cu;
    // 8013457C: lfd     f2, -10424(r2)
    if (!ppc_fp_available_inline(ctx, 0x8013457Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10424);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80134580:
    ctx->pc = 0x80134580u;
    // 80134580: lfd     f0, 1352(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134580u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1352);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80134584:
    ctx->pc = 0x80134584u;
    // 80134584: stw     r0, 1348(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1348);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134588:
    ctx->pc = 0x80134588u;
    // 80134588: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80134588u)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_8013458C:
    ctx->pc = 0x8013458Cu;
    // 8013458C: lhz     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80134590:
    ctx->pc = 0x80134590u;
    // 80134590: stw     r4, 1344(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1344);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80134594:
    // 80134594: cmplwi  r0, 0x0400
    {
        u32 val_a = (u32)(ctx->gpr[0]);
        u32 val_b = (u32)(0x0400u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134598:
    ctx->pc = 0x80134598u;
    // 80134598: lfd     f0, 1344(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134598u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1344);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8013459C:
    ctx->pc = 0x8013459Cu;
    // 8013459C: fsubs   f0, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8013459Cu)) return;
    ppc_fsubs(ctx, 0, 0, 2);

label_801345A0:
    ctx->pc = 0x801345A0u;
    // 801345A0: fadds   f0, f0, f1
    if (!ppc_fp_available_inline(ctx, 0x801345A0u)) return;
    ppc_fadds(ctx, 0, 0, 1);

label_801345A4:
    ctx->pc = 0x801345A4u;
    // 801345A4: fadds   f30, f30, f0
    if (!ppc_fp_available_inline(ctx, 0x801345A4u)) return;
    ppc_fadds(ctx, 30, 30, 0);

label_801345A8:
    // 801345A8: bc    12, 0, 0x801345BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801345BC;
        }
    }

label_801345AC:
    ctx->downcount -= 4;
    // 801345AC: addi    r3, r31, 1324
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(1324);

label_801345B0:
    // 801345B0: addi    r5, r31, 1356
    ctx->gpr[5] = ctx->gpr[31] + (u32)(s32)(1356);

label_801345B4:
    // 801345B4: li      r4, 1047
    ctx->gpr[4] = (u32)(s32)(1047);

label_801345B8:
    // 801345B8: bl      0x8019BC6C
    {
            ctx->lr = 0x801345BCu;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_801345BC:
    ctx->downcount -= 3;
    // 801345BC: addi    r30, r30, 2
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(2);

label_801345C0:
    // 801345C0: addi    r29, r29, 2
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(2);

label_801345C4:
    // 801345C4: addi    r23, r23, 1
    ctx->gpr[23] = ctx->gpr[23] + (u32)(s32)(1);

label_801345C8:
    ctx->downcount -= 2;
    // 801345C8: or   r3, r15, r15
    {
        ctx->gpr[3] = ctx->gpr[15] | ctx->gpr[15];
    }

label_801345CC:
    // 801345CC: bl      0x80168ABC
    {
            ctx->lr = 0x801345D0u;
            ctx->pc = 0x80168ABCu;
            return;
    }

label_801345D0:
    ctx->downcount -= 3;
    // 801345D0: rlwinm r0, r3, 31, 1, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 31u) & 0x7FFFFFFFu;
    }

label_801345D4:
    // 801345D4: cmplw   r23, r0
    {
        u32 val_a = (u32)(ctx->gpr[23]);
        u32 val_b = (u32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801345D8:
    // 801345D8: bc    12, 0, 0x8013413C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8013413Cu;
                return;
            }
            goto label_8013413C;
        }
    }

label_801345DC:
    ctx->pc = 0x801345DCu;
    ctx->downcount -= 30;
    // 801345DC: psq_l   f31, 1544(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x801345DCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1544);
        ppc_psq_load_inline(ctx, 31u, ea, false, 0u, false, 0x801345DCu);
        if (ctx->exception) return;
    }

label_801345E0:
    ctx->pc = 0x801345E0u;
    // 801345E0: lfd     f31, 1536(r1)
    if (!ppc_fp_available_inline(ctx, 0x801345E0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1536);
        ctx->fpr[31] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801345E4:
    ctx->pc = 0x801345E4u;
    // 801345E4: psq_l   f30, 1528(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x801345E4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1528);
        ppc_psq_load_inline(ctx, 30u, ea, false, 0u, false, 0x801345E4u);
        if (ctx->exception) return;
    }

label_801345E8:
    ctx->pc = 0x801345E8u;
    // 801345E8: lfd     f30, 1520(r1)
    if (!ppc_fp_available_inline(ctx, 0x801345E8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1520);
        ctx->fpr[30] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801345EC:
    ctx->pc = 0x801345ECu;
    // 801345EC: psq_l   f29, 1512(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x801345ECu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1512);
        ppc_psq_load_inline(ctx, 29u, ea, false, 0u, false, 0x801345ECu);
        if (ctx->exception) return;
    }

label_801345F0:
    ctx->pc = 0x801345F0u;
    // 801345F0: lfd     f29, 1504(r1)
    if (!ppc_fp_available_inline(ctx, 0x801345F0u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1504);
        ctx->fpr[29] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801345F4:
    ctx->pc = 0x801345F4u;
    // 801345F4: psq_l   f28, 1496(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x801345F4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1496);
        ppc_psq_load_inline(ctx, 28u, ea, false, 0u, false, 0x801345F4u);
        if (ctx->exception) return;
    }

label_801345F8:
    ctx->pc = 0x801345F8u;
    // 801345F8: lfd     f28, 1488(r1)
    if (!ppc_fp_available_inline(ctx, 0x801345F8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1488);
        ctx->fpr[28] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801345FC:
    ctx->pc = 0x801345FCu;
    // 801345FC: psq_l   f27, 1480(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x801345FCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1480);
        ppc_psq_load_inline(ctx, 27u, ea, false, 0u, false, 0x801345FCu);
        if (ctx->exception) return;
    }

label_80134600:
    ctx->pc = 0x80134600u;
    // 80134600: lfd     f27, 1472(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134600u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1472);
        ctx->fpr[27] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80134604:
    ctx->pc = 0x80134604u;
    // 80134604: psq_l   f26, 1464(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x80134604u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1464);
        ppc_psq_load_inline(ctx, 26u, ea, false, 0u, false, 0x80134604u);
        if (ctx->exception) return;
    }

label_80134608:
    ctx->pc = 0x80134608u;
    // 80134608: lfd     f26, 1456(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134608u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1456);
        ctx->fpr[26] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8013460C:
    ctx->pc = 0x8013460Cu;
    // 8013460C: psq_l   f25, 1448(r1), 0, 0
    if (!ppc_fp_available_inline(ctx, 0x8013460Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1448);
        ppc_psq_load_inline(ctx, 25u, ea, false, 0u, false, 0x8013460Cu);
        if (ctx->exception) return;
    }

label_80134610:
    ctx->pc = 0x80134610u;
    // 80134610: lfd     f25, 1440(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134610u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1440);
        ctx->fpr[25] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80134614:
    ctx->pc = 0x80134614u;
    // 80134614: lmw     r14, 1368(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1368);
        for (u32 r = 14; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80134618:
    ctx->pc = 0x80134618u;
    // 80134618: lwz     r0, 1556(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(1556);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8013461C:
    ctx->pc = 0x8013461Cu;
    // 8013461C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80134620:
    ctx->pc = 0x80134620u;
    // 80134620: addi    r1, r1, 1552
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(1552);

label_80134624:
    ctx->pc = 0x80134624u;
    // 80134624: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80134628:
    ctx->pc = 0x80134628u;
    ctx->downcount -= 5;
    // 80134628: lwz     r5, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8013462C:
    ctx->pc = 0x8013462Cu;
    // 8013462C: stw     r3, 16(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80134630:
    ctx->pc = 0x80134630u;
    // 80134630: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134634:
    ctx->pc = 0x80134634u;
    // 80134634: stw     r4, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80134638:
    ctx->pc = 0x80134638u;
    // 80134638: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_8013463C:
    ctx->pc = 0x8013463Cu;
    ctx->downcount -= 8;
    // 8013463C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80134640:
    ctx->pc = 0x80134640u;
    // 80134640: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80134644:
    ctx->pc = 0x80134644u;
    // 80134644: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134648:
    ctx->pc = 0x80134648u;
    // 80134648: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8013464C:
    ctx->pc = 0x8013464Cu;
    // 8013464C: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80134650:
    ctx->pc = 0x80134650u;
    // 80134650: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80134654:
    ctx->pc = 0x80134654u;
    // 80134654: or.   r30, r3, r3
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

label_80134658:
    ctx->pc = 0x80134658u;
    // 80134658: bc    12, 0, 0x80134684
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134684;
        }
    }

label_8013465C:
    ctx->pc = 0x8013465Cu;
    ctx->downcount -= 3;
    // 8013465C: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134660:
    ctx->pc = 0x80134660u;
    // 80134660: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134664:
    ctx->pc = 0x80134664u;
    // 80134664: bl      0x8019CDA8
    {
            ctx->lr = 0x80134668u;
            ctx->pc = 0x8019CDA8u;
            return;
    }

label_80134668:
    ctx->pc = 0x80134668u;
    ctx->downcount -= 7;
    // 80134668: lwz     r6, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8013466C:
    ctx->pc = 0x8013466Cu;
    // 8013466C: lis     r3, -32749
    ctx->gpr[3] = ((u32)(s32)(-32749) << 16);

label_80134670:
    ctx->pc = 0x80134670u;
    // 80134670: addi    r4, r3, 15448
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(15448);

label_80134674:
    ctx->pc = 0x80134674u;
    // 80134674: rlwinm r5, r30, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x000000FFu;
    }

label_80134678:
    ctx->pc = 0x80134678u;
    // 80134678: lwz     r3, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013467C:
    ctx->pc = 0x8013467Cu;
    // 8013467C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80134680:
    ctx->pc = 0x80134680u;
    // 80134680: bl      0x8019CCCC
    {
            ctx->lr = 0x80134684u;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_80134684:
    ctx->pc = 0x80134684u;
    ctx->downcount -= 2;
    // 80134684: cmpwi   r31, 0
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

label_80134688:
    ctx->pc = 0x80134688u;
    // 80134688: bc    12, 0, 0x801346B4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801346B4;
        }
    }

label_8013468C:
    ctx->pc = 0x8013468Cu;
    ctx->downcount -= 3;
    // 8013468C: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134690:
    ctx->pc = 0x80134690u;
    // 80134690: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134694:
    ctx->pc = 0x80134694u;
    // 80134694: bl      0x8019CDA8
    {
            ctx->lr = 0x80134698u;
            ctx->pc = 0x8019CDA8u;
            return;
    }

label_80134698:
    ctx->pc = 0x80134698u;
    ctx->downcount -= 7;
    // 80134698: lwz     r6, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8013469C:
    ctx->pc = 0x8013469Cu;
    // 8013469C: lis     r3, -32749
    ctx->gpr[3] = ((u32)(s32)(-32749) << 16);

label_801346A0:
    ctx->pc = 0x801346A0u;
    // 801346A0: addi    r4, r3, 15340
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(15340);

label_801346A4:
    ctx->pc = 0x801346A4u;
    // 801346A4: rlwinm r5, r31, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x000000FFu;
    }

label_801346A8:
    ctx->pc = 0x801346A8u;
    // 801346A8: lwz     r3, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801346AC:
    ctx->pc = 0x801346ACu;
    // 801346AC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801346B0:
    ctx->pc = 0x801346B0u;
    // 801346B0: bl      0x8019CCCC
    {
            ctx->lr = 0x801346B4u;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_801346B4:
    ctx->pc = 0x801346B4u;
    ctx->downcount -= 7;
    // 801346B4: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801346B8:
    ctx->pc = 0x801346B8u;
    // 801346B8: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801346BC:
    ctx->pc = 0x801346BCu;
    // 801346BC: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801346C0:
    ctx->pc = 0x801346C0u;
    // 801346C0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801346C4:
    ctx->pc = 0x801346C4u;
    // 801346C4: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_801346C8:
    ctx->pc = 0x801346C8u;
    // 801346C8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_801346CC:
    ctx->pc = 0x801346CCu;
    ctx->downcount -= 15;
    // 801346CC: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801346D0:
    ctx->pc = 0x801346D0u;
    // 801346D0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801346D4:
    ctx->pc = 0x801346D4u;
    // 801346D4: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801346D8:
    ctx->pc = 0x801346D8u;
    // 801346D8: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801346DC:
    ctx->pc = 0x801346DCu;
    // 801346DC: or   r31, r6, r6
    {
        ctx->gpr[31] = ctx->gpr[6] | ctx->gpr[6];
    }

label_801346E0:
    ctx->pc = 0x801346E0u;
    // 801346E0: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801346E4:
    ctx->pc = 0x801346E4u;
    // 801346E4: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_801346E8:
    ctx->pc = 0x801346E8u;
    // 801346E8: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801346EC:
    ctx->pc = 0x801346ECu;
    // 801346EC: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801346F0:
    ctx->pc = 0x801346F0u;
    // 801346F0: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_801346F4:
    ctx->pc = 0x801346F4u;
    // 801346F4: rlwinm r4, r4, 0, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x000000FFu;
    }

label_801346F8:
    ctx->pc = 0x801346F8u;
    // 801346F8: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_801346FC:
    ctx->pc = 0x801346FCu;
    // 801346FC: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80134700:
    ctx->pc = 0x80134700u;
    // 80134700: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_80134704:
    ctx->pc = 0x80134704u;
    // 80134704: bl      0x8019C5D8
    {
            ctx->lr = 0x80134708u;
            ctx->pc = 0x8019C5D8u;
            return;
    }

label_80134708:
    ctx->pc = 0x80134708u;
    ctx->downcount -= 9;
    // 80134708: lwz     r6, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8013470C:
    ctx->pc = 0x8013470Cu;
    // 8013470C: lis     r4, -32749
    ctx->gpr[4] = ((u32)(s32)(-32749) << 16);

label_80134710:
    ctx->pc = 0x80134710u;
    // 80134710: addi    r4, r4, 15448
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(15448);

label_80134714:
    ctx->pc = 0x80134714u;
    // 80134714: rlwinm r5, r30, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x000000FFu;
    }

label_80134718:
    ctx->pc = 0x80134718u;
    // 80134718: stw     r3, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8013471C:
    ctx->pc = 0x8013471Cu;
    // 8013471C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80134720:
    ctx->pc = 0x80134720u;
    // 80134720: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134724:
    ctx->pc = 0x80134724u;
    // 80134724: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134728:
    ctx->pc = 0x80134728u;
    // 80134728: bl      0x8019CCCC
    {
            ctx->lr = 0x8013472Cu;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_8013472C:
    ctx->pc = 0x8013472Cu;
    ctx->downcount -= 4;
    // 8013472C: rlwinm r3, r28, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x0000FFFFu;
    }

label_80134730:
    ctx->pc = 0x80134730u;
    // 80134730: rlwinm r4, r29, 0, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x000000FFu;
    }

label_80134734:
    ctx->pc = 0x80134734u;
    // 80134734: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80134738:
    ctx->pc = 0x80134738u;
    // 80134738: bl      0x8019C5D8
    {
            ctx->lr = 0x8013473Cu;
            ctx->pc = 0x8019C5D8u;
            return;
    }

label_8013473C:
    ctx->pc = 0x8013473Cu;
    ctx->downcount -= 9;
    // 8013473C: lwz     r6, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80134740:
    ctx->pc = 0x80134740u;
    // 80134740: lis     r4, -32749
    ctx->gpr[4] = ((u32)(s32)(-32749) << 16);

label_80134744:
    ctx->pc = 0x80134744u;
    // 80134744: addi    r4, r4, 15340
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(15340);

label_80134748:
    ctx->pc = 0x80134748u;
    // 80134748: rlwinm r5, r31, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x000000FFu;
    }

label_8013474C:
    ctx->pc = 0x8013474Cu;
    // 8013474C: stw     r3, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80134750:
    ctx->pc = 0x80134750u;
    // 80134750: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80134754:
    ctx->pc = 0x80134754u;
    // 80134754: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134758:
    ctx->pc = 0x80134758u;
    // 80134758: lwz     r3, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013475C:
    ctx->pc = 0x8013475Cu;
    // 8013475C: bl      0x8019CCCC
    {
            ctx->lr = 0x80134760u;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_80134760:
    ctx->pc = 0x80134760u;
    ctx->downcount -= 3;
    // 80134760: lis     r3, 5
    ctx->gpr[3] = ((u32)(s32)(5) << 16);

label_80134764:
    ctx->pc = 0x80134764u;
    // 80134764: addi    r3, r3, -32768
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-32768);

label_80134768:
    ctx->pc = 0x80134768u;
    // 80134768: bl      0x801928E8
    {
            ctx->lr = 0x8013476Cu;
            ctx->pc = 0x801928E8u;
            return;
    }

label_8013476C:
    ctx->pc = 0x8013476Cu;
    ctx->downcount -= 22;
    // 8013476C: lwz     r4, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80134770:
    ctx->pc = 0x80134770u;
    // 80134770: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80134774:
    ctx->pc = 0x80134774u;
    // 80134774: stw     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80134778:
    ctx->pc = 0x80134778u;
    // 80134778: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013477C:
    ctx->pc = 0x8013477Cu;
    // 8013477C: sth     r0, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80134780:
    ctx->pc = 0x80134780u;
    // 80134780: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134784:
    ctx->pc = 0x80134784u;
    // 80134784: stw     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134788:
    ctx->pc = 0x80134788u;
    // 80134788: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013478C:
    ctx->pc = 0x8013478Cu;
    // 8013478C: stw     r0, 20(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134790:
    ctx->pc = 0x80134790u;
    // 80134790: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134794:
    ctx->pc = 0x80134794u;
    // 80134794: sth     r0, 24(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(24);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80134798:
    ctx->pc = 0x80134798u;
    // 80134798: lwz     r3, -25568(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25568);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013479C:
    ctx->pc = 0x8013479Cu;
    // 8013479C: sth     r0, 26(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(26);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801347A0:
    ctx->pc = 0x801347A0u;
    // 801347A0: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801347A4:
    ctx->pc = 0x801347A4u;
    // 801347A4: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801347A8:
    ctx->pc = 0x801347A8u;
    // 801347A8: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801347AC:
    ctx->pc = 0x801347ACu;
    // 801347AC: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_801347B0:
    ctx->pc = 0x801347B0u;
    // 801347B0: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801347B4:
    ctx->pc = 0x801347B4u;
    // 801347B4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801347B8:
    ctx->pc = 0x801347B8u;
    // 801347B8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801347BC:
    ctx->pc = 0x801347BCu;
    // 801347BC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_801347C0:
    ctx->pc = 0x801347C0u;
    ctx->downcount -= 7;
    // 801347C0: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801347C4:
    ctx->pc = 0x801347C4u;
    // 801347C4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801347C8:
    ctx->pc = 0x801347C8u;
    // 801347C8: or   r7, r3, r3
    {
        ctx->gpr[7] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801347CC:
    ctx->pc = 0x801347CCu;
    // 801347CC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801347D0:
    ctx->pc = 0x801347D0u;
    // 801347D0: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801347D4:
    ctx->pc = 0x801347D4u;
    // 801347D4: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801347D8:
    ctx->pc = 0x801347D8u;
    // 801347D8: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_801347DC:
    ctx->downcount -= 6;
    // 801347DC: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_801347E0:
    // 801347E0: li      r0, -1
    ctx->gpr[0] = (u32)(s32)(-1);

label_801347E4:
    // 801347E4: li      r6, -1
    ctx->gpr[6] = (u32)(s32)(-1);

label_801347E8:
    // 801347E8: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_801347EC:
    ctx->pc = 0x801347ECu;
    // 801347EC: mtctr    r4
    ctx->ctr = ctx->gpr[4];

label_801347F0:
    ctx->downcount -= 2;
    // 801347F0: rlwinm. r4, r8, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801347F4:
    // 801347F4: bc    12, 2, 0x80134810
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134810;
        }
    }

label_801347F8:
    ctx->downcount -= 6;
    // 801347F8: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_801347FC:
    // 801347FC: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134800:
    // 80134800: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_80134804:
    ctx->pc = 0x80134804u;
    // 80134804: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134808:
    // 80134808: rlwinm r4, r4, 0, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000000Fu;
    }

label_8013480C:
    // 8013480C: b       0x80134824
    {
            goto label_80134824;
    }

label_80134810:
    ctx->downcount -= 5;
    // 80134810: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_80134814:
    // 80134814: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134818:
    // 80134818: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_8013481C:
    ctx->pc = 0x8013481Cu;
    // 8013481C: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134820:
    // 80134820: rlwinm r4, r4, 28, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 28u) & 0x0000000Fu;
    }

label_80134824:
    ctx->downcount -= 2;
    // 80134824: cmpwi   r4, 0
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

label_80134828:
    // 80134828: bc    12, 2, 0x80134834
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134834;
        }
    }

label_8013482C:
    ctx->downcount -= 2;
    // 8013482C: or   r0, r8, r8
    {
        ctx->gpr[0] = ctx->gpr[8] | ctx->gpr[8];
    }

label_80134830:
    // 80134830: b       0x80134914
    {
            goto label_80134914;
    }

label_80134834:
    ctx->downcount -= 3;
    // 80134834: addi    r8, r8, 1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1);

label_80134838:
    // 80134838: rlwinm. r4, r8, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8013483C:
    // 8013483C: bc    12, 2, 0x80134858
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134858;
        }
    }

label_80134840:
    ctx->downcount -= 6;
    // 80134840: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_80134844:
    // 80134844: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134848:
    // 80134848: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_8013484C:
    ctx->pc = 0x8013484Cu;
    // 8013484C: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134850:
    // 80134850: rlwinm r4, r4, 0, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000000Fu;
    }

label_80134854:
    // 80134854: b       0x8013486C
    {
            goto label_8013486C;
    }

label_80134858:
    ctx->downcount -= 5;
    // 80134858: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_8013485C:
    // 8013485C: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134860:
    // 80134860: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_80134864:
    ctx->pc = 0x80134864u;
    // 80134864: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134868:
    // 80134868: rlwinm r4, r4, 28, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 28u) & 0x0000000Fu;
    }

label_8013486C:
    ctx->downcount -= 2;
    // 8013486C: cmpwi   r4, 0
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

label_80134870:
    // 80134870: bc    12, 2, 0x8013487C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013487C;
        }
    }

label_80134874:
    ctx->downcount -= 2;
    // 80134874: or   r0, r8, r8
    {
        ctx->gpr[0] = ctx->gpr[8] | ctx->gpr[8];
    }

label_80134878:
    // 80134878: b       0x80134914
    {
            goto label_80134914;
    }

label_8013487C:
    ctx->downcount -= 3;
    // 8013487C: addi    r8, r8, 1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1);

label_80134880:
    // 80134880: rlwinm. r4, r8, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80134884:
    // 80134884: bc    12, 2, 0x801348A0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801348A0;
        }
    }

label_80134888:
    ctx->downcount -= 6;
    // 80134888: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_8013488C:
    // 8013488C: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134890:
    // 80134890: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_80134894:
    ctx->pc = 0x80134894u;
    // 80134894: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134898:
    // 80134898: rlwinm r4, r4, 0, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000000Fu;
    }

label_8013489C:
    // 8013489C: b       0x801348B4
    {
            goto label_801348B4;
    }

label_801348A0:
    ctx->downcount -= 5;
    // 801348A0: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_801348A4:
    // 801348A4: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801348A8:
    // 801348A8: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_801348AC:
    ctx->pc = 0x801348ACu;
    // 801348AC: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801348B0:
    // 801348B0: rlwinm r4, r4, 28, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 28u) & 0x0000000Fu;
    }

label_801348B4:
    ctx->downcount -= 2;
    // 801348B4: cmpwi   r4, 0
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

label_801348B8:
    // 801348B8: bc    12, 2, 0x801348C4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801348C4;
        }
    }

label_801348BC:
    ctx->downcount -= 2;
    // 801348BC: or   r0, r8, r8
    {
        ctx->gpr[0] = ctx->gpr[8] | ctx->gpr[8];
    }

label_801348C0:
    // 801348C0: b       0x80134914
    {
            goto label_80134914;
    }

label_801348C4:
    ctx->downcount -= 3;
    // 801348C4: addi    r8, r8, 1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1);

label_801348C8:
    // 801348C8: rlwinm. r4, r8, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801348CC:
    // 801348CC: bc    12, 2, 0x801348E8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801348E8;
        }
    }

label_801348D0:
    ctx->downcount -= 6;
    // 801348D0: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_801348D4:
    // 801348D4: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801348D8:
    // 801348D8: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_801348DC:
    ctx->pc = 0x801348DCu;
    // 801348DC: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801348E0:
    // 801348E0: rlwinm r4, r4, 0, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000000Fu;
    }

label_801348E4:
    // 801348E4: b       0x801348FC
    {
            goto label_801348FC;
    }

label_801348E8:
    ctx->downcount -= 5;
    // 801348E8: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_801348EC:
    // 801348EC: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801348F0:
    // 801348F0: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_801348F4:
    ctx->pc = 0x801348F4u;
    // 801348F4: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801348F8:
    // 801348F8: rlwinm r4, r4, 28, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 28u) & 0x0000000Fu;
    }

label_801348FC:
    ctx->downcount -= 2;
    // 801348FC: cmpwi   r4, 0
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

label_80134900:
    // 80134900: bc    12, 2, 0x8013490C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013490C;
        }
    }

label_80134904:
    ctx->downcount -= 2;
    // 80134904: or   r0, r8, r8
    {
        ctx->gpr[0] = ctx->gpr[8] | ctx->gpr[8];
    }

label_80134908:
    // 80134908: b       0x80134914
    {
            goto label_80134914;
    }

label_8013490C:
    ctx->downcount -= 2;
    // 8013490C: addi    r8, r8, 1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(1);

label_80134910:
    // 80134910: bc    16, 0, 0x801347F0
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801347F0u;
                return;
            }
            goto label_801347F0;
        }
    }

label_80134914:
    ctx->downcount -= 4;
    // 80134914: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_80134918:
    // 80134918: li      r8, 15
    ctx->gpr[8] = (u32)(s32)(15);

label_8013491C:
    ctx->pc = 0x8013491Cu;
    // 8013491C: mtctr    r4
    ctx->ctr = ctx->gpr[4];

label_80134920:
    ctx->downcount -= 2;
    // 80134920: rlwinm. r4, r8, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80134924:
    // 80134924: bc    12, 2, 0x80134940
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134940;
        }
    }

label_80134928:
    ctx->downcount -= 6;
    // 80134928: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_8013492C:
    // 8013492C: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134930:
    // 80134930: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_80134934:
    ctx->pc = 0x80134934u;
    // 80134934: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134938:
    // 80134938: rlwinm r4, r4, 0, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000000Fu;
    }

label_8013493C:
    // 8013493C: b       0x80134954
    {
            goto label_80134954;
    }

label_80134940:
    ctx->downcount -= 5;
    // 80134940: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_80134944:
    // 80134944: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134948:
    // 80134948: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_8013494C:
    ctx->pc = 0x8013494Cu;
    // 8013494C: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134950:
    // 80134950: rlwinm r4, r4, 28, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 28u) & 0x0000000Fu;
    }

label_80134954:
    ctx->downcount -= 2;
    // 80134954: cmpwi   r4, 0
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

label_80134958:
    // 80134958: bc    12, 2, 0x80134964
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134964;
        }
    }

label_8013495C:
    ctx->downcount -= 2;
    // 8013495C: or   r6, r8, r8
    {
        ctx->gpr[6] = ctx->gpr[8] | ctx->gpr[8];
    }

label_80134960:
    // 80134960: b       0x80134A44
    {
            goto label_80134A44;
    }

label_80134964:
    ctx->downcount -= 3;
    // 80134964: addi    r8, r8, -1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(-1);

label_80134968:
    // 80134968: rlwinm. r4, r8, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8013496C:
    // 8013496C: bc    12, 2, 0x80134988
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134988;
        }
    }

label_80134970:
    ctx->downcount -= 6;
    // 80134970: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_80134974:
    // 80134974: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134978:
    // 80134978: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_8013497C:
    ctx->pc = 0x8013497Cu;
    // 8013497C: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134980:
    // 80134980: rlwinm r4, r4, 0, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000000Fu;
    }

label_80134984:
    // 80134984: b       0x8013499C
    {
            goto label_8013499C;
    }

label_80134988:
    ctx->downcount -= 5;
    // 80134988: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_8013498C:
    // 8013498C: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134990:
    // 80134990: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_80134994:
    ctx->pc = 0x80134994u;
    // 80134994: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134998:
    // 80134998: rlwinm r4, r4, 28, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 28u) & 0x0000000Fu;
    }

label_8013499C:
    ctx->downcount -= 2;
    // 8013499C: cmpwi   r4, 0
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

label_801349A0:
    // 801349A0: bc    12, 2, 0x801349AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801349AC;
        }
    }

label_801349A4:
    ctx->downcount -= 2;
    // 801349A4: or   r6, r8, r8
    {
        ctx->gpr[6] = ctx->gpr[8] | ctx->gpr[8];
    }

label_801349A8:
    // 801349A8: b       0x80134A44
    {
            goto label_80134A44;
    }

label_801349AC:
    ctx->downcount -= 3;
    // 801349AC: addi    r8, r8, -1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(-1);

label_801349B0:
    // 801349B0: rlwinm. r4, r8, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801349B4:
    // 801349B4: bc    12, 2, 0x801349D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801349D0;
        }
    }

label_801349B8:
    ctx->downcount -= 6;
    // 801349B8: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_801349BC:
    // 801349BC: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801349C0:
    // 801349C0: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_801349C4:
    ctx->pc = 0x801349C4u;
    // 801349C4: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801349C8:
    // 801349C8: rlwinm r4, r4, 0, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000000Fu;
    }

label_801349CC:
    // 801349CC: b       0x801349E4
    {
            goto label_801349E4;
    }

label_801349D0:
    ctx->downcount -= 5;
    // 801349D0: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_801349D4:
    // 801349D4: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_801349D8:
    // 801349D8: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_801349DC:
    ctx->pc = 0x801349DCu;
    // 801349DC: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801349E0:
    // 801349E0: rlwinm r4, r4, 28, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 28u) & 0x0000000Fu;
    }

label_801349E4:
    ctx->downcount -= 2;
    // 801349E4: cmpwi   r4, 0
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

label_801349E8:
    // 801349E8: bc    12, 2, 0x801349F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801349F4;
        }
    }

label_801349EC:
    ctx->downcount -= 2;
    // 801349EC: or   r6, r8, r8
    {
        ctx->gpr[6] = ctx->gpr[8] | ctx->gpr[8];
    }

label_801349F0:
    // 801349F0: b       0x80134A44
    {
            goto label_80134A44;
    }

label_801349F4:
    ctx->downcount -= 3;
    // 801349F4: addi    r8, r8, -1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(-1);

label_801349F8:
    // 801349F8: rlwinm. r4, r8, 0, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 0u) & 0x00000001u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[4];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801349FC:
    // 801349FC: bc    12, 2, 0x80134A18
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134A18;
        }
    }

label_80134A00:
    ctx->downcount -= 6;
    // 80134A00: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_80134A04:
    // 80134A04: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134A08:
    // 80134A08: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_80134A0C:
    ctx->pc = 0x80134A0Cu;
    // 80134A0C: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134A10:
    // 80134A10: rlwinm r4, r4, 0, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000000Fu;
    }

label_80134A14:
    // 80134A14: b       0x80134A2C
    {
            goto label_80134A2C;
    }

label_80134A18:
    ctx->downcount -= 5;
    // 80134A18: rlwinm r4, r8, 1, 31, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[8], 1u) & 0x00000001u;
    }

label_80134A1C:
    // 80134A1C: add   r4, r4, r8
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80134A20:
    // 80134A20: srawi r4, r4, 1
    {
        u32 sh = 1u;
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

label_80134A24:
    ctx->pc = 0x80134A24u;
    // 80134A24: lbzx    r4, r3, r4
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[4];
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134A28:
    // 80134A28: rlwinm r4, r4, 28, 28, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 28u) & 0x0000000Fu;
    }

label_80134A2C:
    ctx->downcount -= 2;
    // 80134A2C: cmpwi   r4, 0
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

label_80134A30:
    // 80134A30: bc    12, 2, 0x80134A3C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134A3C;
        }
    }

label_80134A34:
    ctx->downcount -= 2;
    // 80134A34: or   r6, r8, r8
    {
        ctx->gpr[6] = ctx->gpr[8] | ctx->gpr[8];
    }

label_80134A38:
    // 80134A38: b       0x80134A44
    {
            goto label_80134A44;
    }

label_80134A3C:
    ctx->downcount -= 2;
    // 80134A3C: addi    r8, r8, -1
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(-1);

label_80134A40:
    // 80134A40: bc    16, 0, 0x80134920
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80134920u;
                return;
            }
            goto label_80134920;
        }
    }

label_80134A44:
    ctx->downcount -= 2;
    // 80134A44: cmpwi   r0, -1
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

label_80134A48:
    // 80134A48: bc    12, 2, 0x80134AE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134AE8;
        }
    }

label_80134A4C:
    ctx->downcount -= 2;
    // 80134A4C: cmpwi   r6, -1
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(-1);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134A50:
    // 80134A50: bc    12, 2, 0x80134AE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134AE8;
        }
    }

label_80134A54:
    ctx->downcount -= 7;
    // 80134A54: addi    r8, r6, 1
    ctx->gpr[8] = ctx->gpr[6] + (u32)(s32)(1);

label_80134A58:
    // 80134A58: or   r4, r0, r0
    {
        ctx->gpr[4] = ctx->gpr[0] | ctx->gpr[0];
    }

label_80134A5C:
    // 80134A5C: subf   r8, r0, r8
    {
        u32 a = ~ctx->gpr[0];
        u32 b = ctx->gpr[8];
        u32 res = a + b + 1u;
        ctx->gpr[8] = res;
    }

label_80134A60:
    ctx->pc = 0x80134A60u;
    // 80134A60: mtctr    r8
    ctx->ctr = ctx->gpr[8];

label_80134A64:
    // 80134A64: cmpw    r0, r6
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(ctx->gpr[6]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134A68:
    // 80134A68: bc    12, 1, 0x80134AE8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134AE8;
        }
    }

label_80134A6C:
    ctx->downcount -= 2;
    // 80134A6C: rlwinm. r0, r4, 0, 31, 31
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

label_80134A70:
    // 80134A70: bc    4, 2, 0x80134AAC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134AAC;
        }
    }

label_80134A74:
    ctx->downcount -= 14;
    // 80134A74: rlwinm r0, r4, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_80134A78:
    // 80134A78: li      r6, 240
    ctx->gpr[6] = (u32)(s32)(240);

label_80134A7C:
    // 80134A7C: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80134A80:
    // 80134A80: srawi r10, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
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

label_80134A84:
    ctx->pc = 0x80134A84u;
    // 80134A84: lbzx    r0, r3, r10
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[10];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80134A88:
    // 80134A88: rlwinm r9, r0, 0, 24, 27
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000F0u;
    }

label_80134A8C:
    // 80134A8C: rlwinm r0, r0, 0, 28, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000000Fu;
    }

label_80134A90:
    // 80134A90: neg  r8, r9
    {
        u32 a = ctx->gpr[9];
        ctx->gpr[8] = (~a) + 1u;
    }

label_80134A94:
    // 80134A94: or   r8, r8, r9
    {
        ctx->gpr[8] = ctx->gpr[8] | ctx->gpr[9];
    }

label_80134A98:
    // 80134A98: srawi r8, r8, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[8];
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

label_80134A9C:
    // 80134A9C: andc   r6, r6, r8
    {
        ctx->gpr[6] = ctx->gpr[6] & ~ctx->gpr[8];
    }

label_80134AA0:
    // 80134AA0: or   r0, r0, r6
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[6];
    }

label_80134AA4:
    ctx->pc = 0x80134AA4u;
    // 80134AA4: stbx    r0, r3, r10
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[10];
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80134AA8:
    // 80134AA8: b       0x80134AE0
    {
            goto label_80134AE0;
    }

label_80134AAC:
    ctx->downcount -= 13;
    // 80134AAC: rlwinm r0, r4, 1, 31, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0x00000001u;
    }

label_80134AB0:
    // 80134AB0: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_80134AB4:
    // 80134AB4: add   r0, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[0] = res;
    }

label_80134AB8:
    // 80134AB8: srawi r10, r0, 1
    {
        u32 sh = 1u;
        u32 value = ctx->gpr[0];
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

label_80134ABC:
    ctx->pc = 0x80134ABCu;
    // 80134ABC: lbzx    r0, r3, r10
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[10];
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80134AC0:
    // 80134AC0: rlwinm r9, r0, 0, 28, 31
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000000Fu;
    }

label_80134AC4:
    // 80134AC4: rlwinm r0, r0, 0, 24, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x000000F0u;
    }

label_80134AC8:
    // 80134AC8: neg  r8, r9
    {
        u32 a = ctx->gpr[9];
        ctx->gpr[8] = (~a) + 1u;
    }

label_80134ACC:
    // 80134ACC: or   r8, r8, r9
    {
        ctx->gpr[8] = ctx->gpr[8] | ctx->gpr[9];
    }

label_80134AD0:
    // 80134AD0: srawi r8, r8, 31
    {
        u32 sh = 31u;
        u32 value = ctx->gpr[8];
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

label_80134AD4:
    // 80134AD4: andc   r6, r6, r8
    {
        ctx->gpr[6] = ctx->gpr[6] & ~ctx->gpr[8];
    }

label_80134AD8:
    // 80134AD8: or   r0, r0, r6
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[6];
    }

label_80134ADC:
    ctx->pc = 0x80134ADCu;
    // 80134ADC: stbx    r0, r3, r10
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[10];
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_80134AE0:
    ctx->downcount -= 2;
    // 80134AE0: addi    r4, r4, 1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(1);

label_80134AE4:
    // 80134AE4: bc    16, 0, 0x80134A6C
    {
        ctx->ctr--;
        bool ctr_ok = (((ctx->ctr != 0) ? 1u : 0u) ^ 0u) != 0;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80134A6Cu;
                return;
            }
            goto label_80134A6C;
        }
    }

label_80134AE8:
    ctx->downcount -= 4;
    // 80134AE8: addi    r5, r5, 1
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(1);

label_80134AEC:
    // 80134AEC: addi    r3, r3, 8
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(8);

label_80134AF0:
    // 80134AF0: cmpwi   r5, 16
    {
        s32 val_a = (s32)(ctx->gpr[5]);
        s32 val_b = (s32)(16);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134AF4:
    // 80134AF4: bc    12, 0, 0x801347DC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801347DCu;
                return;
            }
            goto label_801347DC;
        }
    }

label_80134AF8:
    ctx->pc = 0x80134AF8u;
    ctx->downcount -= 8;
    // 80134AF8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80134AFC:
    ctx->pc = 0x80134AFCu;
    // 80134AFC: or   r4, r7, r7
    {
        ctx->gpr[4] = ctx->gpr[7] | ctx->gpr[7];
    }

label_80134B00:
    ctx->pc = 0x80134B00u;
    // 80134B00: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_80134B04:
    ctx->pc = 0x80134B04u;
    // 80134B04: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80134B08:
    ctx->pc = 0x80134B08u;
    // 80134B08: li      r7, 16
    ctx->gpr[7] = (u32)(s32)(16);

label_80134B0C:
    ctx->pc = 0x80134B0Cu;
    // 80134B0C: li      r8, 16
    ctx->gpr[8] = (u32)(s32)(16);

label_80134B10:
    ctx->pc = 0x80134B10u;
    // 80134B10: li      r9, 16
    ctx->gpr[9] = (u32)(s32)(16);

label_80134B14:
    ctx->pc = 0x80134B14u;
    // 80134B14: bl      0x80128504
    {
            ctx->lr = 0x80134B18u;
            ctx->pc = 0x80128504u;
            return;
    }

label_80134B18:
    ctx->pc = 0x80134B18u;
    ctx->downcount -= 3;
    // 80134B18: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80134B1C:
    ctx->pc = 0x80134B1Cu;
    // 80134B1C: li      r4, 256
    ctx->gpr[4] = (u32)(s32)(256);

label_80134B20:
    ctx->pc = 0x80134B20u;
    // 80134B20: bl      0x8013EF40
    {
            ctx->lr = 0x80134B24u;
            ctx->pc = 0x8013EF40u;
            return;
    }

label_80134B24:
    ctx->pc = 0x80134B24u;
    ctx->downcount -= 6;
    // 80134B24: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80134B28:
    ctx->pc = 0x80134B28u;
    // 80134B28: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80134B2C:
    ctx->pc = 0x80134B2Cu;
    // 80134B2C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80134B30:
    ctx->pc = 0x80134B30u;
    // 80134B30: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80134B34:
    ctx->pc = 0x80134B34u;
    // 80134B34: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80134B38:
    ctx->pc = 0x80134B38u;
    ctx->downcount -= 5;
    // 80134B38: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80134B3C:
    ctx->pc = 0x80134B3Cu;
    // 80134B3C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80134B40:
    ctx->pc = 0x80134B40u;
    // 80134B40: cmplwi  r4, 0x0000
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

label_80134B44:
    ctx->pc = 0x80134B44u;
    // 80134B44: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134B48:
    ctx->pc = 0x80134B48u;
    // 80134B48: bc    4, 2, 0x80134B64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134B64;
        }
    }

label_80134B4C:
    ctx->pc = 0x80134B4Cu;
    ctx->downcount -= 3;
    // 80134B4C: lwz     r0, -25560(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25560);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80134B50:
    ctx->pc = 0x80134B50u;
    // 80134B50: cmpwi   r0, 0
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

label_80134B54:
    ctx->pc = 0x80134B54u;
    // 80134B54: bc    4, 2, 0x80134B64
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134B64;
        }
    }

label_80134B58:
    ctx->pc = 0x80134B58u;
    ctx->downcount -= 1;
    // 80134B58: bl      0x800DCDCC
    {
            ctx->lr = 0x80134B5Cu;
            ctx->pc = 0x800DCDCCu;
            return;
    }

label_80134B5C:
    ctx->pc = 0x80134B5Cu;
    ctx->downcount -= 2;
    // 80134B5C: li      r3, -1
    ctx->gpr[3] = (u32)(s32)(-1);

label_80134B60:
    ctx->pc = 0x80134B60u;
    // 80134B60: bl      0x80175778
    {
            ctx->lr = 0x80134B64u;
            ctx->pc = 0x80175778u;
            return;
    }

label_80134B64:
    ctx->pc = 0x80134B64u;
    ctx->downcount -= 5;
    // 80134B64: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80134B68:
    ctx->pc = 0x80134B68u;
    // 80134B68: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80134B6C:
    ctx->pc = 0x80134B6Cu;
    // 80134B6C: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80134B70:
    ctx->pc = 0x80134B70u;
    // 80134B70: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80134B74:
    ctx->pc = 0x80134B74u;
    ctx->downcount -= 5;
    // 80134B74: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80134B78:
    ctx->pc = 0x80134B78u;
    // 80134B78: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80134B7C:
    ctx->pc = 0x80134B7Cu;
    // 80134B7C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134B80:
    ctx->pc = 0x80134B80u;
    // 80134B80: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80134B84:
    ctx->pc = 0x80134B84u;
    // 80134B84: bl      0x8010F810
    {
            ctx->lr = 0x80134B88u;
            ctx->pc = 0x8010F810u;
            return;
    }

label_80134B88:
    ctx->pc = 0x80134B88u;
    ctx->downcount -= 4;
    // 80134B88: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_80134B8C:
    ctx->pc = 0x80134B8Cu;
    // 80134B8C: li      r4, 5
    ctx->gpr[4] = (u32)(s32)(5);

label_80134B90:
    ctx->pc = 0x80134B90u;
    // 80134B90: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80134B94:
    ctx->pc = 0x80134B94u;
    // 80134B94: bl      0x8019C5D8
    {
            ctx->lr = 0x80134B98u;
            ctx->pc = 0x8019C5D8u;
            return;
    }

label_80134B98:
    ctx->pc = 0x80134B98u;
    ctx->downcount -= 2;
    // 80134B98: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80134B9C:
    ctx->pc = 0x80134B9Cu;
    // 80134B9C: bl      0x80186854
    {
            ctx->lr = 0x80134BA0u;
            ctx->pc = 0x80186854u;
            return;
    }

label_80134BA0:
    ctx->pc = 0x80134BA0u;
    ctx->downcount -= 4;
    // 80134BA0: lbz     r4, -20015(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20015);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80134BA4:
    ctx->pc = 0x80134BA4u;
    // 80134BA4: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80134BA8:
    ctx->pc = 0x80134BA8u;
    // 80134BA8: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80134BAC:
    ctx->pc = 0x80134BACu;
    // 80134BAC: bl      0x8019CE64
    {
            ctx->lr = 0x80134BB0u;
            ctx->pc = 0x8019CE64u;
            return;
    }

label_80134BB0:
    ctx->pc = 0x80134BB0u;
    ctx->downcount -= 6;
    // 80134BB0: lis     r4, -32749
    ctx->gpr[4] = ((u32)(s32)(-32749) << 16);

label_80134BB4:
    ctx->pc = 0x80134BB4u;
    // 80134BB4: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80134BB8:
    ctx->pc = 0x80134BB8u;
    // 80134BB8: addi    r4, r4, 19256
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(19256);

label_80134BBC:
    ctx->pc = 0x80134BBCu;
    // 80134BBC: li      r5, 20
    ctx->gpr[5] = (u32)(s32)(20);

label_80134BC0:
    ctx->pc = 0x80134BC0u;
    // 80134BC0: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80134BC4:
    ctx->pc = 0x80134BC4u;
    // 80134BC4: bl      0x8019CCCC
    {
            ctx->lr = 0x80134BC8u;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_80134BC8:
    ctx->pc = 0x80134BC8u;
    ctx->downcount -= 6;
    // 80134BC8: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80134BCC:
    ctx->pc = 0x80134BCCu;
    // 80134BCC: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80134BD0:
    ctx->pc = 0x80134BD0u;
    // 80134BD0: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80134BD4:
    ctx->pc = 0x80134BD4u;
    // 80134BD4: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80134BD8:
    ctx->pc = 0x80134BD8u;
    // 80134BD8: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80134BDC:
    ctx->pc = 0x80134BDCu;
    ctx->downcount -= 6;
    // 80134BDC: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80134BE0:
    ctx->pc = 0x80134BE0u;
    // 80134BE0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80134BE4:
    ctx->pc = 0x80134BE4u;
    // 80134BE4: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_80134BE8:
    ctx->pc = 0x80134BE8u;
    // 80134BE8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134BEC:
    ctx->pc = 0x80134BECu;
    // 80134BEC: addi    r3, r3, -12432
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-12432);

label_80134BF0:
    ctx->pc = 0x80134BF0u;
    // 80134BF0: bl      0x8018AE60
    {
            ctx->lr = 0x80134BF4u;
            ctx->pc = 0x8018AE60u;
            return;
    }

label_80134BF4:
    ctx->pc = 0x80134BF4u;
    ctx->downcount -= 3;
    // 80134BF4: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_80134BF8:
    ctx->pc = 0x80134BF8u;
    // 80134BF8: addi    r3, r3, -12432
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(-12432);

label_80134BFC:
    ctx->pc = 0x80134BFCu;
    // 80134BFC: bl      0x8014937C
    {
            ctx->lr = 0x80134C00u;
            ctx->pc = 0x8014937Cu;
            return;
    }

label_80134C00:
    ctx->pc = 0x80134C00u;
    ctx->downcount -= 1;
    // 80134C00: bl      0x80149EAC
    {
            ctx->lr = 0x80134C04u;
            ctx->pc = 0x80149EACu;
            return;
    }

label_80134C04:
    ctx->pc = 0x80134C04u;
    ctx->downcount -= 1;
    // 80134C04: bl      0x80148EB4
    {
            ctx->lr = 0x80134C08u;
            ctx->pc = 0x80148EB4u;
            return;
    }

label_80134C08:
    ctx->pc = 0x80134C08u;
    ctx->downcount -= 1;
    // 80134C08: bl      0x80148EB4
    {
            ctx->lr = 0x80134C0Cu;
            ctx->pc = 0x80148EB4u;
            return;
    }

label_80134C0C:
    ctx->pc = 0x80134C0Cu;
    ctx->downcount -= 5;
    // 80134C0C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80134C10:
    ctx->pc = 0x80134C10u;
    // 80134C10: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80134C14:
    ctx->pc = 0x80134C14u;
    // 80134C14: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80134C18:
    ctx->pc = 0x80134C18u;
    // 80134C18: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80134C1C:
    ctx->pc = 0x80134C1Cu;
    ctx->downcount -= 6;
    // 80134C1C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80134C20:
    ctx->pc = 0x80134C20u;
    // 80134C20: cmpwi   r3, 129
    {
        s32 val_a = (s32)(ctx->gpr[3]);
        s32 val_b = (s32)(129);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134C24:
    ctx->pc = 0x80134C24u;
    // 80134C24: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80134C28:
    ctx->pc = 0x80134C28u;
    // 80134C28: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80134C2C:
    ctx->pc = 0x80134C2Cu;
    // 80134C2C: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80134C30:
    ctx->pc = 0x80134C30u;
    // 80134C30: bc    12, 0, 0x80134CEC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134CEC;
        }
    }

label_80134C34:
    ctx->pc = 0x80134C34u;
    ctx->downcount -= 16;
    // 80134C34: addi    r0, r3, -129
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-129);

label_80134C38:
    ctx->pc = 0x80134C38u;
    // 80134C38: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_80134C3C:
    ctx->pc = 0x80134C3Cu;
    // 80134C3C: mulli   r8, r0, 12
    ctx->gpr[8] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)12);

label_80134C40:
    ctx->pc = 0x80134C40u;
    // 80134C40: li      r11, -32768
    ctx->gpr[11] = (u32)(s32)(-32768);

label_80134C44:
    ctx->pc = 0x80134C44u;
    // 80134C44: addi    r0, r3, -2080
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-2080);

label_80134C48:
    ctx->pc = 0x80134C48u;
    // 80134C48: li      r31, -32767
    ctx->gpr[31] = (u32)(s32)(-32767);

label_80134C4C:
    ctx->pc = 0x80134C4Cu;
    // 80134C4C: add   r3, r0, r8
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[8];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80134C50:
    ctx->pc = 0x80134C50u;
    // 80134C50: li      r12, -32768
    ctx->gpr[12] = (u32)(s32)(-32768);

label_80134C54:
    ctx->pc = 0x80134C54u;
    // 80134C54: lwz     r10, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[10] = mem_read32(ctx, ea);
    }

label_80134C58:
    ctx->pc = 0x80134C58u;
    // 80134C58: li      r30, -32767
    ctx->gpr[30] = (u32)(s32)(-32767);

label_80134C5C:
    ctx->pc = 0x80134C5Cu;
    // 80134C5C: lwz     r9, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[9] = mem_read32(ctx, ea);
    }

label_80134C60:
    ctx->pc = 0x80134C60u;
    // 80134C60: lwz     r29, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80134C64:
    ctx->pc = 0x80134C64u;
    // 80134C64: addi    r10, r10, 4
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(4);

label_80134C68:
    ctx->pc = 0x80134C68u;
    // 80134C68: b       0x80134CC8
    {
            goto label_80134CC8;
    }

label_80134C6C:
    ctx->downcount -= 9;
    // 80134C6C: rlwinm r3, r0, 2, 22, 29
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[0], 2u) & 0x000003FCu;
    }

label_80134C70:
    // 80134C70: extsh r0, r11
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[11];
    }

label_80134C74:
    // 80134C74: add   r8, r9, r3
    {
        u32 a = ctx->gpr[9];
        u32 b = ctx->gpr[3];
        u32 res = a + b;
        ctx->gpr[8] = res;
    }

label_80134C78:
    ctx->pc = 0x80134C78u;
    // 80134C78: lha     r3, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[3] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80134C7C:
    ctx->pc = 0x80134C7Cu;
    // 80134C7C: lha     r8, 2(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(2);
        ctx->gpr[8] = (u32)(s32)(s16)mem_read16(ctx, ea);
    }

label_80134C80:
    // 80134C80: neg  r3, r3
    {
        u32 a = ctx->gpr[3];
        ctx->gpr[3] = (~a) + 1u;
    }

label_80134C84:
    // 80134C84: extsh r3, r3
    {
        ctx->gpr[3] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_80134C88:
    // 80134C88: cmpw    r3, r0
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

label_80134C8C:
    // 80134C8C: bc    4, 0, 0x80134C94
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134C94;
        }
    }

label_80134C90:
    ctx->downcount -= 1;
    // 80134C90: or   r11, r3, r3
    {
        ctx->gpr[11] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80134C94:
    ctx->downcount -= 3;
    // 80134C94: extsh r0, r31
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[31];
    }

label_80134C98:
    // 80134C98: cmpw    r3, r0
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

label_80134C9C:
    // 80134C9C: bc    4, 1, 0x80134CA4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134CA4;
        }
    }

label_80134CA0:
    ctx->downcount -= 1;
    // 80134CA0: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80134CA4:
    ctx->downcount -= 3;
    // 80134CA4: extsh r0, r12
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[12];
    }

label_80134CA8:
    // 80134CA8: cmpw    r8, r0
    {
        s32 val_a = (s32)(ctx->gpr[8]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134CAC:
    // 80134CAC: bc    4, 0, 0x80134CB4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134CB4;
        }
    }

label_80134CB0:
    ctx->downcount -= 1;
    // 80134CB0: or   r12, r8, r8
    {
        ctx->gpr[12] = ctx->gpr[8] | ctx->gpr[8];
    }

label_80134CB4:
    ctx->downcount -= 3;
    // 80134CB4: extsh r0, r30
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[30];
    }

label_80134CB8:
    // 80134CB8: cmpw    r8, r0
    {
        s32 val_a = (s32)(ctx->gpr[8]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134CBC:
    // 80134CBC: bc    4, 1, 0x80134CC4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134CC4;
        }
    }

label_80134CC0:
    ctx->downcount -= 1;
    // 80134CC0: or   r30, r8, r8
    {
        ctx->gpr[30] = ctx->gpr[8] | ctx->gpr[8];
    }

label_80134CC4:
    ctx->downcount -= 1;
    // 80134CC4: addi    r10, r10, 1
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(1);

label_80134CC8:
    ctx->downcount -= 2;
    // 80134CC8: cmpwi   r29, 4
    {
        s32 val_a = (s32)(ctx->gpr[29]);
        s32 val_b = (s32)(4);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134CCC:
    // 80134CCC: bc    4, 1, 0x80134CDC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134CDC;
        }
    }

label_80134CD0:
    ctx->pc = 0x80134CD0u;
    ctx->downcount -= 3;
    // 80134CD0: lbz     r0, 0(r10)
    {
        u32 ea = ctx->gpr[10] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_80134CD4:
    // 80134CD4: cmplwi  r0, 0x0000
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

label_80134CD8:
    // 80134CD8: bc    4, 2, 0x80134C6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80134C6Cu;
                return;
            }
            goto label_80134C6C;
        }
    }

label_80134CDC:
    ctx->pc = 0x80134CDCu;
    ctx->downcount -= 4;
    // 80134CDC: sth     r11, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[11]);
    }

label_80134CE0:
    ctx->pc = 0x80134CE0u;
    // 80134CE0: sth     r31, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[31]);
    }

label_80134CE4:
    ctx->pc = 0x80134CE4u;
    // 80134CE4: sth     r12, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[12]);
    }

label_80134CE8:
    ctx->pc = 0x80134CE8u;
    // 80134CE8: sth     r30, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[30]);
    }

label_80134CEC:
    ctx->pc = 0x80134CECu;
    ctx->downcount -= 5;
    // 80134CEC: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80134CF0:
    ctx->pc = 0x80134CF0u;
    // 80134CF0: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80134CF4:
    ctx->pc = 0x80134CF4u;
    // 80134CF4: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80134CF8:
    ctx->pc = 0x80134CF8u;
    // 80134CF8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80134CFC:
    ctx->pc = 0x80134CFCu;
    // 80134CFC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80134D00:
    ctx->pc = 0x80134D00u;
    ctx->downcount -= 8;
    // 80134D00: stwu     r1, -160(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-160);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80134D04:
    ctx->pc = 0x80134D04u;
    // 80134D04: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80134D08:
    ctx->pc = 0x80134D08u;
    // 80134D08: cmpwi   r4, 129
    {
        s32 val_a = (s32)(ctx->gpr[4]);
        s32 val_b = (s32)(129);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80134D0C:
    ctx->pc = 0x80134D0Cu;
    // 80134D0C: stw     r0, 164(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(164);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134D10:
    ctx->pc = 0x80134D10u;
    // 80134D10: stw     r31, 156(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(156);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80134D14:
    ctx->pc = 0x80134D14u;
    // 80134D14: stw     r30, 152(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(152);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80134D18:
    ctx->pc = 0x80134D18u;
    // 80134D18: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80134D1C:
    ctx->pc = 0x80134D1Cu;
    // 80134D1C: bc    12, 0, 0x80134E38
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134E38;
        }
    }

label_80134D20:
    ctx->pc = 0x80134D20u;
    ctx->downcount -= 16;
    // 80134D20: addi    r0, r4, -129
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(-129);

label_80134D24:
    ctx->pc = 0x80134D24u;
    // 80134D24: stb     r5, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write8(ctx, ea, (u8)ctx->gpr[5]);
    }

label_80134D28:
    ctx->pc = 0x80134D28u;
    // 80134D28: mulli   r4, r0, 12
    ctx->gpr[4] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)12);

label_80134D2C:
    ctx->pc = 0x80134D2Cu;
    // 80134D2C: lis     r3, -32716
    ctx->gpr[3] = ((u32)(s32)(-32716) << 16);

label_80134D30:
    ctx->pc = 0x80134D30u;
    // 80134D30: stb     r6, 13(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(13);
        mem_write8(ctx, ea, (u8)ctx->gpr[6]);
    }

label_80134D34:
    ctx->pc = 0x80134D34u;
    // 80134D34: addi    r0, r3, -2080
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-2080);

label_80134D38:
    ctx->pc = 0x80134D38u;
    // 80134D38: add   r31, r0, r4
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[4];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_80134D3C:
    ctx->pc = 0x80134D3Cu;
    // 80134D3C: stb     r7, 14(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(14);
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80134D40:
    ctx->pc = 0x80134D40u;
    // 80134D40: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_80134D44:
    ctx->pc = 0x80134D44u;
    // 80134D44: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80134D48:
    ctx->pc = 0x80134D48u;
    // 80134D48: stb     r8, 15(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(15);
        mem_write8(ctx, ea, (u8)ctx->gpr[8]);
    }

label_80134D4C:
    ctx->pc = 0x80134D4Cu;
    // 80134D4C: lwz     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80134D50:
    ctx->pc = 0x80134D50u;
    // 80134D50: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134D54:
    ctx->pc = 0x80134D54u;
    // 80134D54: bl      0x80159D50
    {
            ctx->lr = 0x80134D58u;
            ctx->pc = 0x80159D50u;
            return;
    }

label_80134D58:
    ctx->pc = 0x80134D58u;
    ctx->downcount -= 37;
    // 80134D58: lfs     f0, 0(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134D58u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134D5C:
    ctx->pc = 0x80134D5Cu;
    // 80134D5C: addi    r4, r1, 80
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(80);

label_80134D60:
    ctx->pc = 0x80134D60u;
    // 80134D60: lwz     r3, -25552(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25552);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134D64:
    ctx->pc = 0x80134D64u;
    // 80134D64: or   r5, r4, r4
    {
        ctx->gpr[5] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80134D68:
    ctx->pc = 0x80134D68u;
    // 80134D68: stfs     f0, 80(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134D68u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(80);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134D6C:
    ctx->pc = 0x80134D6Cu;
    // 80134D6C: addi    r3, r3, 12
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(12);

label_80134D70:
    ctx->pc = 0x80134D70u;
    // 80134D70: lfs     f0, 16(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134D70u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(16);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134D74:
    ctx->pc = 0x80134D74u;
    // 80134D74: stfs     f0, 84(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134D74u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(84);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134D78:
    ctx->pc = 0x80134D78u;
    // 80134D78: lfs     f0, 32(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134D78u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(32);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134D7C:
    ctx->pc = 0x80134D7Cu;
    // 80134D7C: stfs     f0, 88(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134D7Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(88);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134D80:
    ctx->pc = 0x80134D80u;
    // 80134D80: lfs     f0, 48(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134D80u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(48);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134D84:
    ctx->pc = 0x80134D84u;
    // 80134D84: stfs     f0, 92(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134D84u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(92);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134D88:
    ctx->pc = 0x80134D88u;
    // 80134D88: lfs     f0, 4(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134D88u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(4);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134D8C:
    ctx->pc = 0x80134D8Cu;
    // 80134D8C: stfs     f0, 96(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134D8Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(96);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134D90:
    ctx->pc = 0x80134D90u;
    // 80134D90: lfs     f0, 20(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134D90u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(20);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134D94:
    ctx->pc = 0x80134D94u;
    // 80134D94: stfs     f0, 100(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134D94u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(100);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134D98:
    ctx->pc = 0x80134D98u;
    // 80134D98: lfs     f0, 36(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134D98u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(36);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134D9C:
    ctx->pc = 0x80134D9Cu;
    // 80134D9C: stfs     f0, 104(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134D9Cu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(104);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134DA0:
    ctx->pc = 0x80134DA0u;
    // 80134DA0: lfs     f0, 52(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134DA0u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(52);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134DA4:
    ctx->pc = 0x80134DA4u;
    // 80134DA4: stfs     f0, 108(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134DA4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(108);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134DA8:
    ctx->pc = 0x80134DA8u;
    // 80134DA8: lfs     f0, 8(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134DA8u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134DAC:
    ctx->pc = 0x80134DACu;
    // 80134DAC: stfs     f0, 112(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134DACu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(112);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134DB0:
    ctx->pc = 0x80134DB0u;
    // 80134DB0: lfs     f0, 24(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134DB0u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(24);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134DB4:
    ctx->pc = 0x80134DB4u;
    // 80134DB4: stfs     f0, 116(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134DB4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(116);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134DB8:
    ctx->pc = 0x80134DB8u;
    // 80134DB8: lfs     f0, 40(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134DB8u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(40);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134DBC:
    ctx->pc = 0x80134DBCu;
    // 80134DBC: stfs     f0, 120(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134DBCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134DC0:
    ctx->pc = 0x80134DC0u;
    // 80134DC0: lfs     f0, 56(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134DC0u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(56);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134DC4:
    ctx->pc = 0x80134DC4u;
    // 80134DC4: stfs     f0, 124(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134DC4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(124);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134DC8:
    ctx->pc = 0x80134DC8u;
    // 80134DC8: lfs     f0, 12(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134DC8u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134DCC:
    ctx->pc = 0x80134DCCu;
    // 80134DCC: stfs     f0, 128(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134DCCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(128);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134DD0:
    ctx->pc = 0x80134DD0u;
    // 80134DD0: lfs     f0, 28(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134DD0u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(28);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134DD4:
    ctx->pc = 0x80134DD4u;
    // 80134DD4: stfs     f0, 132(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134DD4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(132);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134DD8:
    ctx->pc = 0x80134DD8u;
    // 80134DD8: lfs     f0, 44(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134DD8u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(44);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134DDC:
    ctx->pc = 0x80134DDCu;
    // 80134DDC: stfs     f0, 136(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134DDCu)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(136);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134DE0:
    ctx->pc = 0x80134DE0u;
    // 80134DE0: lfs     f0, 60(r30)
    if (!ppc_fp_available_inline(ctx, 0x80134DE0u)) return;
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(60);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80134DE4:
    ctx->pc = 0x80134DE4u;
    // 80134DE4: stfs     f0, 140(r1)
    if (!ppc_fp_available_inline(ctx, 0x80134DE4u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(140);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80134DE8:
    ctx->pc = 0x80134DE8u;
    // 80134DE8: bl      0x8014374C
    {
            ctx->lr = 0x80134DECu;
            ctx->pc = 0x8014374Cu;
            return;
    }

label_80134DEC:
    ctx->pc = 0x80134DECu;
    ctx->downcount -= 5;
    // 80134DEC: lfs     f2, -10396(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134DECu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10396);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80134DF0:
    ctx->pc = 0x80134DF0u;
    // 80134DF0: addi    r3, r1, 16
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(16);

label_80134DF4:
    ctx->pc = 0x80134DF4u;
    // 80134DF4: lfs     f1, -10400(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134DF4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10400);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80134DF8:
    ctx->pc = 0x80134DF8u;
    // 80134DF8: fmr    f3, f2
    if (!ppc_fp_available_inline(ctx, 0x80134DF8u)) return;
    ctx->fpr[3] = ctx->fpr[2];

label_80134DFC:
    ctx->pc = 0x80134DFCu;
    // 80134DFC: bl      0x80143C78
    {
            ctx->lr = 0x80134E00u;
            ctx->pc = 0x80143C78u;
            return;
    }

label_80134E00:
    ctx->pc = 0x80134E00u;
    ctx->downcount -= 4;
    // 80134E00: addi    r3, r1, 80
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(80);

label_80134E04:
    ctx->pc = 0x80134E04u;
    // 80134E04: addi    r4, r1, 16
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(16);

label_80134E08:
    ctx->pc = 0x80134E08u;
    // 80134E08: or   r5, r3, r3
    {
        ctx->gpr[5] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80134E0C:
    ctx->pc = 0x80134E0Cu;
    // 80134E0C: bl      0x8014374C
    {
            ctx->lr = 0x80134E10u;
            ctx->pc = 0x8014374Cu;
            return;
    }

label_80134E10:
    ctx->pc = 0x80134E10u;
    ctx->downcount -= 3;
    // 80134E10: addi    r3, r1, 80
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(80);

label_80134E14:
    ctx->pc = 0x80134E14u;
    // 80134E14: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80134E18:
    ctx->pc = 0x80134E18u;
    // 80134E18: bl      0x8015AEBC
    {
            ctx->lr = 0x80134E1Cu;
            ctx->pc = 0x8015AEBCu;
            return;
    }

label_80134E1C:
    ctx->pc = 0x80134E1Cu;
    ctx->downcount -= 4;
    // 80134E1C: lwz     r4, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80134E20:
    ctx->pc = 0x80134E20u;
    // 80134E20: li      r3, 9
    ctx->gpr[3] = (u32)(s32)(9);

label_80134E24:
    ctx->pc = 0x80134E24u;
    // 80134E24: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80134E28:
    ctx->pc = 0x80134E28u;
    // 80134E28: bl      0x80156B78
    {
            ctx->lr = 0x80134E2Cu;
            ctx->pc = 0x80156B78u;
            return;
    }

label_80134E2C:
    ctx->pc = 0x80134E2Cu;
    ctx->downcount -= 3;
    // 80134E2C: lwz     r3, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134E30:
    ctx->pc = 0x80134E30u;
    // 80134E30: lwz     r4, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80134E34:
    ctx->pc = 0x80134E34u;
    // 80134E34: bl      0x8015AC74
    {
            ctx->lr = 0x80134E38u;
            ctx->pc = 0x8015AC74u;
            return;
    }

label_80134E38:
    ctx->pc = 0x80134E38u;
    ctx->downcount -= 7;
    // 80134E38: lwz     r0, 164(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(164);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80134E3C:
    ctx->pc = 0x80134E3Cu;
    // 80134E3C: lwz     r31, 156(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(156);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80134E40:
    ctx->pc = 0x80134E40u;
    // 80134E40: lwz     r30, 152(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(152);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80134E44:
    ctx->pc = 0x80134E44u;
    // 80134E44: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80134E48:
    ctx->pc = 0x80134E48u;
    // 80134E48: addi    r1, r1, 160
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(160);

label_80134E4C:
    ctx->pc = 0x80134E4Cu;
    // 80134E4C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80134E50:
    ctx->pc = 0x80134E50u;
    ctx->downcount -= 6;
    // 80134E50: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80134E54:
    ctx->pc = 0x80134E54u;
    // 80134E54: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80134E58:
    ctx->pc = 0x80134E58u;
    // 80134E58: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134E5C:
    ctx->pc = 0x80134E5Cu;
    // 80134E5C: lwz     r0, -21392(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21392);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80134E60:
    ctx->pc = 0x80134E60u;
    // 80134E60: cmpwi   r0, 0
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

label_80134E64:
    ctx->pc = 0x80134E64u;
    // 80134E64: bc    4, 2, 0x80134FF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134FF0;
        }
    }

label_80134E68:
    ctx->pc = 0x80134E68u;
    ctx->downcount -= 2;
    // 80134E68: cmplwi  r4, 0x0002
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

label_80134E6C:
    ctx->pc = 0x80134E6Cu;
    // 80134E6C: bc    4, 2, 0x80134FF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80134FF0;
        }
    }

label_80134E70:
    ctx->pc = 0x80134E70u;
    ctx->downcount -= 4;
    // 80134E70: lwz     r4, -25552(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25552);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80134E74:
    ctx->pc = 0x80134E74u;
    // 80134E74: lwz     r3, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80134E78:
    ctx->pc = 0x80134E78u;
    // 80134E78: rlwinm. r0, r3, 0, 31, 31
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

label_80134E7C:
    ctx->pc = 0x80134E7Cu;
    // 80134E7C: bc    12, 2, 0x80134FF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80134FF0;
        }
    }

label_80134E80:
    ctx->pc = 0x80134E80u;
    ctx->downcount -= 3;
    // 80134E80: rlwinm r0, r3, 0, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0xFFFFFFFEu;
    }

label_80134E84:
    ctx->pc = 0x80134E84u;
    // 80134E84: stw     r0, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134E88:
    ctx->pc = 0x80134E88u;
    // 80134E88: bl      0x80156734
    {
            ctx->lr = 0x80134E8Cu;
            ctx->pc = 0x80156734u;
            return;
    }

label_80134E8C:
    ctx->pc = 0x80134E8Cu;
    ctx->downcount -= 2;
    // 80134E8C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80134E90:
    ctx->pc = 0x80134E90u;
    // 80134E90: bl      0x8015A9D4
    {
            ctx->lr = 0x80134E94u;
            ctx->pc = 0x8015A9D4u;
            return;
    }

label_80134E94:
    ctx->pc = 0x80134E94u;
    ctx->downcount -= 2;
    // 80134E94: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80134E98:
    ctx->pc = 0x80134E98u;
    // 80134E98: bl      0x8015A8DC
    {
            ctx->lr = 0x80134E9Cu;
            ctx->pc = 0x8015A8DCu;
            return;
    }

label_80134E9C:
    ctx->pc = 0x80134E9Cu;
    ctx->downcount -= 2;
    // 80134E9C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80134EA0:
    ctx->pc = 0x80134EA0u;
    // 80134EA0: bl      0x8015A91C
    {
            ctx->lr = 0x80134EA4u;
            ctx->pc = 0x8015A91Cu;
            return;
    }

label_80134EA4:
    ctx->pc = 0x80134EA4u;
    ctx->downcount -= 1;
    // 80134EA4: bl      0x80156734
    {
            ctx->lr = 0x80134EA8u;
            ctx->pc = 0x80156734u;
            return;
    }

label_80134EA8:
    ctx->pc = 0x80134EA8u;
    ctx->downcount -= 3;
    // 80134EA8: li      r3, 9
    ctx->gpr[3] = (u32)(s32)(9);

label_80134EAC:
    ctx->pc = 0x80134EACu;
    // 80134EAC: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_80134EB0:
    ctx->pc = 0x80134EB0u;
    // 80134EB0: bl      0x8015625C
    {
            ctx->lr = 0x80134EB4u;
            ctx->pc = 0x8015625Cu;
            return;
    }

label_80134EB4:
    ctx->pc = 0x80134EB4u;
    ctx->downcount -= 6;
    // 80134EB4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80134EB8:
    ctx->pc = 0x80134EB8u;
    // 80134EB8: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_80134EBC:
    ctx->pc = 0x80134EBCu;
    // 80134EBC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80134EC0:
    ctx->pc = 0x80134EC0u;
    // 80134EC0: li      r6, 3
    ctx->gpr[6] = (u32)(s32)(3);

label_80134EC4:
    ctx->pc = 0x80134EC4u;
    // 80134EC4: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80134EC8:
    ctx->pc = 0x80134EC8u;
    // 80134EC8: bl      0x80156780
    {
            ctx->lr = 0x80134ECCu;
            ctx->pc = 0x80156780u;
            return;
    }

label_80134ECC:
    ctx->pc = 0x80134ECCu;
    ctx->downcount -= 2;
    // 80134ECC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80134ED0:
    ctx->pc = 0x80134ED0u;
    // 80134ED0: bl      0x80157728
    {
            ctx->lr = 0x80134ED4u;
            ctx->pc = 0x80157728u;
            return;
    }

label_80134ED4:
    ctx->pc = 0x80134ED4u;
    ctx->downcount -= 2;
    // 80134ED4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80134ED8:
    ctx->pc = 0x80134ED8u;
    // 80134ED8: bl      0x8015858C
    {
            ctx->lr = 0x80134EDCu;
            ctx->pc = 0x8015858Cu;
            return;
    }

label_80134EDC:
    ctx->pc = 0x80134EDCu;
    ctx->downcount -= 8;
    // 80134EDC: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_80134EE0:
    ctx->pc = 0x80134EE0u;
    // 80134EE0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80134EE4:
    ctx->pc = 0x80134EE4u;
    // 80134EE4: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80134EE8:
    ctx->pc = 0x80134EE8u;
    // 80134EE8: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80134EEC:
    ctx->pc = 0x80134EECu;
    // 80134EEC: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80134EF0:
    ctx->pc = 0x80134EF0u;
    // 80134EF0: li      r8, 2
    ctx->gpr[8] = (u32)(s32)(2);

label_80134EF4:
    ctx->pc = 0x80134EF4u;
    // 80134EF4: li      r9, 2
    ctx->gpr[9] = (u32)(s32)(2);

label_80134EF8:
    ctx->pc = 0x80134EF8u;
    // 80134EF8: bl      0x801585D8
    {
            ctx->lr = 0x80134EFCu;
            ctx->pc = 0x801585D8u;
            return;
    }

label_80134EFC:
    ctx->pc = 0x80134EFCu;
    ctx->downcount -= 2;
    // 80134EFC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80134F00:
    ctx->pc = 0x80134F00u;
    // 80134F00: bl      0x80156EE4
    {
            ctx->lr = 0x80134F04u;
            ctx->pc = 0x80156EE4u;
            return;
    }

label_80134F04:
    ctx->pc = 0x80134F04u;
    ctx->downcount -= 9;
    // 80134F04: lfs     f1, -10396(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134F04u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10396);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80134F08:
    ctx->pc = 0x80134F08u;
    // 80134F08: addi    r4, r1, 8
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(8);

label_80134F0C:
    ctx->pc = 0x80134F0Cu;
    // 80134F0C: lfs     f2, -10392(r2)
    if (!ppc_fp_available_inline(ctx, 0x80134F0Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10392);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[2] = value;
        ctx->ps1[2] = value;
    }

label_80134F10:
    ctx->pc = 0x80134F10u;
    // 80134F10: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80134F14:
    ctx->pc = 0x80134F14u;
    // 80134F14: lwz     r0, -7032(r2)
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-7032);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80134F18:
    ctx->pc = 0x80134F18u;
    // 80134F18: fmr    f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80134F18u)) return;
    ctx->fpr[3] = ctx->fpr[1];

label_80134F1C:
    ctx->pc = 0x80134F1Cu;
    // 80134F1C: fmr    f4, f2
    if (!ppc_fp_available_inline(ctx, 0x80134F1Cu)) return;
    ctx->fpr[4] = ctx->fpr[2];

label_80134F20:
    ctx->pc = 0x80134F20u;
    // 80134F20: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80134F24:
    ctx->pc = 0x80134F24u;
    // 80134F24: bl      0x8015A360
    {
            ctx->lr = 0x80134F28u;
            ctx->pc = 0x8015A360u;
            return;
    }

label_80134F28:
    ctx->pc = 0x80134F28u;
    ctx->downcount -= 4;
    // 80134F28: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80134F2C:
    ctx->pc = 0x80134F2Cu;
    // 80134F2C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80134F30:
    ctx->pc = 0x80134F30u;
    // 80134F30: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80134F34:
    ctx->pc = 0x80134F34u;
    // 80134F34: bl      0x8015A6D8
    {
            ctx->lr = 0x80134F38u;
            ctx->pc = 0x8015A6D8u;
            return;
    }

label_80134F38:
    ctx->pc = 0x80134F38u;
    ctx->downcount -= 5;
    // 80134F38: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80134F3C:
    ctx->pc = 0x80134F3Cu;
    // 80134F3C: li      r4, 255
    ctx->gpr[4] = (u32)(s32)(255);

label_80134F40:
    ctx->pc = 0x80134F40u;
    // 80134F40: li      r5, 255
    ctx->gpr[5] = (u32)(s32)(255);

label_80134F44:
    ctx->pc = 0x80134F44u;
    // 80134F44: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_80134F48:
    ctx->pc = 0x80134F48u;
    // 80134F48: bl      0x8015A150
    {
            ctx->lr = 0x80134F4Cu;
            ctx->pc = 0x8015A150u;
            return;
    }

label_80134F4C:
    ctx->pc = 0x80134F4Cu;
    ctx->downcount -= 7;
    // 80134F4C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80134F50:
    ctx->pc = 0x80134F50u;
    // 80134F50: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80134F54:
    ctx->pc = 0x80134F54u;
    // 80134F54: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80134F58:
    ctx->pc = 0x80134F58u;
    // 80134F58: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80134F5C:
    ctx->pc = 0x80134F5Cu;
    // 80134F5C: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80134F60:
    ctx->pc = 0x80134F60u;
    // 80134F60: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80134F64:
    ctx->pc = 0x80134F64u;
    // 80134F64: bl      0x80159BD0
    {
            ctx->lr = 0x80134F68u;
            ctx->pc = 0x80159BD0u;
            return;
    }

label_80134F68:
    ctx->pc = 0x80134F68u;
    ctx->downcount -= 6;
    // 80134F68: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80134F6C:
    ctx->pc = 0x80134F6Cu;
    // 80134F6C: li      r4, 15
    ctx->gpr[4] = (u32)(s32)(15);

label_80134F70:
    ctx->pc = 0x80134F70u;
    // 80134F70: li      r5, 15
    ctx->gpr[5] = (u32)(s32)(15);

label_80134F74:
    ctx->pc = 0x80134F74u;
    // 80134F74: li      r6, 15
    ctx->gpr[6] = (u32)(s32)(15);

label_80134F78:
    ctx->pc = 0x80134F78u;
    // 80134F78: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_80134F7C:
    ctx->pc = 0x80134F7Cu;
    // 80134F7C: bl      0x80159ACC
    {
            ctx->lr = 0x80134F80u;
            ctx->pc = 0x80159ACCu;
            return;
    }

label_80134F80:
    ctx->pc = 0x80134F80u;
    ctx->downcount -= 6;
    // 80134F80: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80134F84:
    ctx->pc = 0x80134F84u;
    // 80134F84: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80134F88:
    ctx->pc = 0x80134F88u;
    // 80134F88: li      r5, 7
    ctx->gpr[5] = (u32)(s32)(7);

label_80134F8C:
    ctx->pc = 0x80134F8Cu;
    // 80134F8C: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_80134F90:
    ctx->pc = 0x80134F90u;
    // 80134F90: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80134F94:
    ctx->pc = 0x80134F94u;
    // 80134F94: bl      0x80159B4C
    {
            ctx->lr = 0x80134F98u;
            ctx->pc = 0x80159B4Cu;
            return;
    }

label_80134F98:
    ctx->pc = 0x80134F98u;
    ctx->downcount -= 2;
    // 80134F98: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80134F9C:
    ctx->pc = 0x80134F9Cu;
    // 80134F9C: bl      0x8015A32C
    {
            ctx->lr = 0x80134FA0u;
            ctx->pc = 0x8015A32Cu;
            return;
    }

label_80134FA0:
    ctx->pc = 0x80134FA0u;
    ctx->downcount -= 5;
    // 80134FA0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80134FA4:
    ctx->pc = 0x80134FA4u;
    // 80134FA4: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_80134FA8:
    ctx->pc = 0x80134FA8u;
    // 80134FA8: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_80134FAC:
    ctx->pc = 0x80134FACu;
    // 80134FAC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80134FB0:
    ctx->pc = 0x80134FB0u;
    // 80134FB0: bl      0x8015A7D8
    {
            ctx->lr = 0x80134FB4u;
            ctx->pc = 0x8015A7D8u;
            return;
    }

label_80134FB4:
    ctx->pc = 0x80134FB4u;
    ctx->downcount -= 4;
    // 80134FB4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80134FB8:
    ctx->pc = 0x80134FB8u;
    // 80134FB8: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_80134FBC:
    ctx->pc = 0x80134FBCu;
    // 80134FBC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80134FC0:
    ctx->pc = 0x80134FC0u;
    // 80134FC0: bl      0x8015A95C
    {
            ctx->lr = 0x80134FC4u;
            ctx->pc = 0x8015A95Cu;
            return;
    }

label_80134FC4:
    ctx->pc = 0x80134FC4u;
    ctx->downcount -= 2;
    // 80134FC4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80134FC8:
    ctx->pc = 0x80134FC8u;
    // 80134FC8: bl      0x8015AF38
    {
            ctx->lr = 0x80134FCCu;
            ctx->pc = 0x8015AF38u;
            return;
    }

label_80134FCC:
    ctx->pc = 0x80134FCCu;
    ctx->downcount -= 1;
    // 80134FCC: bl      0x8017DEFC
    {
            ctx->lr = 0x80134FD0u;
            ctx->pc = 0x8017DEFCu;
            return;
    }

label_80134FD0:
    ctx->pc = 0x80134FD0u;
    ctx->downcount -= 3;
    // 80134FD0: lwz     r4, -25552(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25552);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80134FD4:
    ctx->pc = 0x80134FD4u;
    // 80134FD4: addi    r4, r4, 12
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(12);

label_80134FD8:
    ctx->pc = 0x80134FD8u;
    // 80134FD8: bl      0x8017D8B4
    {
            ctx->lr = 0x80134FDCu;
            ctx->pc = 0x8017D8B4u;
            return;
    }

label_80134FDC:
    ctx->pc = 0x80134FDCu;
    ctx->downcount -= 3;
    // 80134FDC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80134FE0:
    ctx->pc = 0x80134FE0u;
    // 80134FE0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80134FE4:
    ctx->pc = 0x80134FE4u;
    // 80134FE4: bl      0x800FF544
    {
            ctx->lr = 0x80134FE8u;
            ctx->pc = 0x800FF544u;
            return;
    }

label_80134FE8:
    ctx->pc = 0x80134FE8u;
    ctx->downcount -= 2;
    // 80134FE8: li      r3, -1
    ctx->gpr[3] = (u32)(s32)(-1);

label_80134FEC:
    ctx->pc = 0x80134FECu;
    // 80134FEC: bl      0x80175778
    {
            ctx->lr = 0x80134FF0u;
            ctx->pc = 0x80175778u;
            return;
    }

label_80134FF0:
    ctx->pc = 0x80134FF0u;
    ctx->downcount -= 5;
    // 80134FF0: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80134FF4:
    ctx->pc = 0x80134FF4u;
    // 80134FF4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80134FF8:
    ctx->pc = 0x80134FF8u;
    // 80134FF8: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80134FFC:
    ctx->pc = 0x80134FFCu;
    // 80134FFC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80135000:
    ctx->pc = 0x80135000u;
    ctx->downcount -= 5;
    // 80135000: lwz     r3, -25552(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25552);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135004:
    ctx->pc = 0x80135004u;
    // 80135004: lwz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135008:
    ctx->pc = 0x80135008u;
    // 80135008: ori     r0, r0, 0x0001
    ctx->gpr[0] = ctx->gpr[0] | 0x0001u;

label_8013500C:
    ctx->pc = 0x8013500Cu;
    // 8013500C: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135010:
    ctx->pc = 0x80135010u;
    // 80135010: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80135014:
    ctx->pc = 0x80135014u;
    ctx->downcount -= 7;
    // 80135014: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80135018:
    ctx->pc = 0x80135018u;
    // 80135018: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8013501C:
    ctx->pc = 0x8013501Cu;
    // 8013501C: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_80135020:
    ctx->pc = 0x80135020u;
    // 80135020: li      r4, 3
    ctx->gpr[4] = (u32)(s32)(3);

label_80135024:
    ctx->pc = 0x80135024u;
    // 80135024: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135028:
    ctx->pc = 0x80135028u;
    // 80135028: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8013502C:
    ctx->pc = 0x8013502Cu;
    // 8013502C: bl      0x8019C5D8
    {
            ctx->lr = 0x80135030u;
            ctx->pc = 0x8019C5D8u;
            return;
    }

label_80135030:
    ctx->pc = 0x80135030u;
    ctx->downcount -= 7;
    // 80135030: lwz     r6, -25552(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25552);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135034:
    ctx->pc = 0x80135034u;
    // 80135034: lis     r4, -32749
    ctx->gpr[4] = ((u32)(s32)(-32749) << 16);

label_80135038:
    ctx->pc = 0x80135038u;
    // 80135038: addi    r4, r4, 20048
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(20048);

label_8013503C:
    ctx->pc = 0x8013503Cu;
    // 8013503C: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_80135040:
    ctx->pc = 0x80135040u;
    // 80135040: stw     r3, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80135044:
    ctx->pc = 0x80135044u;
    // 80135044: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80135048:
    ctx->pc = 0x80135048u;
    // 80135048: bl      0x8019CCCC
    {
            ctx->lr = 0x8013504Cu;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_8013504C:
    ctx->pc = 0x8013504Cu;
    ctx->downcount -= 1;
    // 8013504C: bl      0x80186854
    {
            ctx->lr = 0x80135050u;
            ctx->pc = 0x80186854u;
            return;
    }

label_80135050:
    ctx->pc = 0x80135050u;
    ctx->downcount -= 7;
    // 80135050: lwz     r4, -25552(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25552);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80135054:
    ctx->pc = 0x80135054u;
    // 80135054: stw     r3, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80135058:
    ctx->pc = 0x80135058u;
    // 80135058: lwz     r5, -25552(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25552);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_8013505C:
    ctx->pc = 0x8013505Cu;
    // 8013505C: lbz     r4, -20015(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20015);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_80135060:
    ctx->pc = 0x80135060u;
    // 80135060: lwz     r3, 4(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135064:
    ctx->pc = 0x80135064u;
    // 80135064: lwz     r5, 8(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80135068:
    ctx->pc = 0x80135068u;
    // 80135068: bl      0x8019CE64
    {
            ctx->lr = 0x8013506Cu;
            ctx->pc = 0x8019CE64u;
            return;
    }

label_8013506C:
    ctx->pc = 0x8013506Cu;
    ctx->downcount -= 8;
    // 8013506C: lwz     r3, -25552(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25552);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135070:
    ctx->pc = 0x80135070u;
    // 80135070: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80135074:
    ctx->pc = 0x80135074u;
    // 80135074: stw     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135078:
    ctx->pc = 0x80135078u;
    // 80135078: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8013507C:
    ctx->pc = 0x8013507Cu;
    // 8013507C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80135080:
    ctx->pc = 0x80135080u;
    // 80135080: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80135084:
    ctx->pc = 0x80135084u;
    // 80135084: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80135088:
    ctx->pc = 0x80135088u;
    ctx->downcount -= 7;
    // 80135088: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8013508C:
    ctx->pc = 0x8013508Cu;
    // 8013508C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80135090:
    ctx->pc = 0x80135090u;
    // 80135090: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135094:
    ctx->pc = 0x80135094u;
    // 80135094: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80135098:
    ctx->pc = 0x80135098u;
    // 80135098: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8013509C:
    ctx->pc = 0x8013509Cu;
    // 8013509C: or   r30, r4, r4
    {
        ctx->gpr[30] = ctx->gpr[4] | ctx->gpr[4];
    }

label_801350A0:
    ctx->pc = 0x801350A0u;
    // 801350A0: bl      0x8017DEFC
    {
            ctx->lr = 0x801350A4u;
            ctx->pc = 0x8017DEFCu;
            return;
    }

label_801350A4:
    ctx->pc = 0x801350A4u;
    ctx->downcount -= 5;
    // 801350A4: lwz     r4, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801350A8:
    ctx->pc = 0x801350A8u;
    // 801350A8: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801350AC:
    ctx->pc = 0x801350ACu;
    // 801350AC: lwz     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801350B0:
    ctx->pc = 0x801350B0u;
    // 801350B0: cmpwi   r0, 0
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

label_801350B4:
    ctx->pc = 0x801350B4u;
    // 801350B4: bc    12, 2, 0x80135114
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135114;
        }
    }

label_801350B8:
    ctx->pc = 0x801350B8u;
    ctx->downcount -= 2;
    // 801350B8: cmplwi  r30, 0x0000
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

label_801350BC:
    ctx->pc = 0x801350BCu;
    // 801350BC: bc    4, 2, 0x80135114
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80135114;
        }
    }

label_801350C0:
    ctx->pc = 0x801350C0u;
    ctx->downcount -= 1;
    // 801350C0: bl      0x801896DC
    {
            ctx->lr = 0x801350C4u;
            ctx->pc = 0x801896DCu;
            return;
    }

label_801350C4:
    ctx->pc = 0x801350C4u;
    ctx->downcount -= 7;
    // 801350C4: lwz     r6, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801350C8:
    ctx->pc = 0x801350C8u;
    // 801350C8: stw     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801350CC:
    ctx->pc = 0x801350CCu;
    // 801350CC: lbz     r3, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_801350D0:
    ctx->pc = 0x801350D0u;
    // 801350D0: lbz     r4, 5(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(5);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801350D4:
    ctx->pc = 0x801350D4u;
    // 801350D4: lbz     r5, 6(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(6);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_801350D8:
    ctx->pc = 0x801350D8u;
    // 801350D8: lbz     r6, 7(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(7);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_801350DC:
    ctx->pc = 0x801350DCu;
    // 801350DC: bl      0x801896C4
    {
            ctx->lr = 0x801350E0u;
            ctx->pc = 0x801896C4u;
            return;
    }

label_801350E0:
    ctx->pc = 0x801350E0u;
    ctx->downcount -= 5;
    // 801350E0: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_801350E4:
    ctx->pc = 0x801350E4u;
    // 801350E4: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801350E8:
    ctx->pc = 0x801350E8u;
    // 801350E8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801350EC:
    ctx->pc = 0x801350ECu;
    // 801350EC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801350F0:
    ctx->pc = 0x801350F0u;
    // 801350F0: bl      0x8017BFEC
    {
            ctx->lr = 0x801350F4u;
            ctx->pc = 0x8017BFECu;
            return;
    }

label_801350F4:
    ctx->pc = 0x801350F4u;
    ctx->downcount -= 5;
    // 801350F4: lbz     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read8(ctx, ea);
    }

label_801350F8:
    ctx->pc = 0x801350F8u;
    // 801350F8: lbz     r4, 9(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(9);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801350FC:
    ctx->pc = 0x801350FCu;
    // 801350FC: lbz     r5, 10(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(10);
        ctx->gpr[5] = mem_read8(ctx, ea);
    }

label_80135100:
    ctx->pc = 0x80135100u;
    // 80135100: lbz     r6, 11(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(11);
        ctx->gpr[6] = mem_read8(ctx, ea);
    }

label_80135104:
    ctx->pc = 0x80135104u;
    // 80135104: bl      0x801896C4
    {
            ctx->lr = 0x80135108u;
            ctx->pc = 0x801896C4u;
            return;
    }

label_80135108:
    ctx->pc = 0x80135108u;
    ctx->downcount -= 3;
    // 80135108: lwz     r3, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013510C:
    ctx->pc = 0x8013510Cu;
    // 8013510C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80135110:
    ctx->pc = 0x80135110u;
    // 80135110: stw     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135114:
    ctx->pc = 0x80135114u;
    ctx->downcount -= 7;
    // 80135114: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135118:
    ctx->pc = 0x80135118u;
    // 80135118: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_8013511C:
    ctx->pc = 0x8013511Cu;
    // 8013511C: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80135120:
    ctx->pc = 0x80135120u;
    // 80135120: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80135124:
    ctx->pc = 0x80135124u;
    // 80135124: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80135128:
    ctx->pc = 0x80135128u;
    // 80135128: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_8013512C:
    ctx->pc = 0x8013512Cu;
    ctx->downcount -= 17;
    // 8013512C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80135130:
    ctx->pc = 0x80135130u;
    // 80135130: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80135134:
    ctx->pc = 0x80135134u;
    // 80135134: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135138:
    ctx->pc = 0x80135138u;
    // 80135138: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8013513C:
    ctx->pc = 0x8013513Cu;
    // 8013513C: or   r31, r6, r6
    {
        ctx->gpr[31] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80135140:
    ctx->pc = 0x80135140u;
    // 80135140: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80135144:
    ctx->pc = 0x80135144u;
    // 80135144: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80135148:
    ctx->pc = 0x80135148u;
    // 80135148: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_8013514C:
    ctx->pc = 0x8013514Cu;
    // 8013514C: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80135150:
    ctx->pc = 0x80135150u;
    // 80135150: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80135154:
    ctx->pc = 0x80135154u;
    // 80135154: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80135158:
    ctx->pc = 0x80135158u;
    // 80135158: lwz     r7, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8013515C:
    ctx->pc = 0x8013515Cu;
    // 8013515C: addi    r3, r7, 4
    ctx->gpr[3] = ctx->gpr[7] + (u32)(s32)(4);

label_80135160:
    ctx->pc = 0x80135160u;
    // 80135160: addi    r4, r7, 5
    ctx->gpr[4] = ctx->gpr[7] + (u32)(s32)(5);

label_80135164:
    ctx->pc = 0x80135164u;
    // 80135164: addi    r5, r7, 6
    ctx->gpr[5] = ctx->gpr[7] + (u32)(s32)(6);

label_80135168:
    ctx->pc = 0x80135168u;
    // 80135168: addi    r6, r7, 7
    ctx->gpr[6] = ctx->gpr[7] + (u32)(s32)(7);

label_8013516C:
    ctx->pc = 0x8013516Cu;
    // 8013516C: bl      0x8012A0A4
    {
            ctx->lr = 0x80135170u;
            ctx->pc = 0x8012A0A4u;
            return;
    }

label_80135170:
    ctx->pc = 0x80135170u;
    ctx->downcount -= 2;
    // 80135170: cmpwi   r3, 0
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

label_80135174:
    ctx->pc = 0x80135174u;
    // 80135174: bc    12, 2, 0x80135184
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135184;
        }
    }

label_80135178:
    ctx->pc = 0x80135178u;
    ctx->downcount -= 3;
    // 80135178: lwz     r0, -22624(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-22624);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8013517C:
    ctx->pc = 0x8013517Cu;
    // 8013517C: cmpwi   r0, 0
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

label_80135180:
    ctx->pc = 0x80135180u;
    // 80135180: bc    12, 2, 0x801351A4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801351A4;
        }
    }

label_80135184:
    ctx->pc = 0x80135184u;
    ctx->downcount -= 8;
    // 80135184: lwz     r3, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135188:
    ctx->pc = 0x80135188u;
    // 80135188: stb     r28, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        mem_write8(ctx, ea, (u8)ctx->gpr[28]);
    }

label_8013518C:
    ctx->pc = 0x8013518Cu;
    // 8013518C: lwz     r3, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135190:
    ctx->pc = 0x80135190u;
    // 80135190: stb     r29, 5(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(5);
        mem_write8(ctx, ea, (u8)ctx->gpr[29]);
    }

label_80135194:
    ctx->pc = 0x80135194u;
    // 80135194: lwz     r3, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135198:
    ctx->pc = 0x80135198u;
    // 80135198: stb     r30, 6(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(6);
        mem_write8(ctx, ea, (u8)ctx->gpr[30]);
    }

label_8013519C:
    ctx->pc = 0x8013519Cu;
    // 8013519C: lwz     r3, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801351A0:
    ctx->pc = 0x801351A0u;
    // 801351A0: stb     r31, 7(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(7);
        mem_write8(ctx, ea, (u8)ctx->gpr[31]);
    }

label_801351A4:
    ctx->pc = 0x801351A4u;
    ctx->downcount -= 12;
    // 801351A4: lwz     r3, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801351A8:
    ctx->pc = 0x801351A8u;
    // 801351A8: li      r0, 1
    ctx->gpr[0] = (u32)(s32)(1);

label_801351AC:
    ctx->pc = 0x801351ACu;
    // 801351AC: stw     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801351B0:
    ctx->pc = 0x801351B0u;
    // 801351B0: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801351B4:
    ctx->pc = 0x801351B4u;
    // 801351B4: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801351B8:
    ctx->pc = 0x801351B8u;
    // 801351B8: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801351BC:
    ctx->pc = 0x801351BCu;
    // 801351BC: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_801351C0:
    ctx->pc = 0x801351C0u;
    // 801351C0: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801351C4:
    ctx->pc = 0x801351C4u;
    // 801351C4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801351C8:
    ctx->pc = 0x801351C8u;
    // 801351C8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801351CC:
    ctx->pc = 0x801351CCu;
    // 801351CC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_801351D0:
    ctx->pc = 0x801351D0u;
    ctx->downcount -= 19;
    // 801351D0: stwu     r1, -2240(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-2240);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801351D4:
    ctx->pc = 0x801351D4u;
    // 801351D4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801351D8:
    ctx->pc = 0x801351D8u;
    // 801351D8: stw     r0, 2244(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(2244);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801351DC:
    ctx->pc = 0x801351DCu;
    // 801351DC: stmw     r20, 2192(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(2192);
        for (u32 r = 20; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801351E0:
    ctx->pc = 0x801351E0u;
    // 801351E0: or   r20, r3, r3
    {
        ctx->gpr[20] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801351E4:
    ctx->pc = 0x801351E4u;
    // 801351E4: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_801351E8:
    ctx->pc = 0x801351E8u;
    // 801351E8: li      r27, 0
    ctx->gpr[27] = (u32)(s32)(0);

label_801351EC:
    ctx->pc = 0x801351ECu;
    // 801351EC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801351F0:
    ctx->pc = 0x801351F0u;
    // 801351F0: bl      0x80157728
    {
            ctx->lr = 0x801351F4u;
            ctx->pc = 0x80157728u;
            return;
    }

label_801351F4:
    ctx->pc = 0x801351F4u;
    ctx->downcount -= 2;
    // 801351F4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801351F8:
    ctx->pc = 0x801351F8u;
    // 801351F8: bl      0x8015A9D4
    {
            ctx->lr = 0x801351FCu;
            ctx->pc = 0x8015A9D4u;
            return;
    }

label_801351FC:
    ctx->pc = 0x801351FCu;
    ctx->downcount -= 2;
    // 801351FC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80135200:
    ctx->pc = 0x80135200u;
    // 80135200: bl      0x8015A8DC
    {
            ctx->lr = 0x80135204u;
            ctx->pc = 0x8015A8DCu;
            return;
    }

label_80135204:
    ctx->pc = 0x80135204u;
    ctx->downcount -= 2;
    // 80135204: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80135208:
    ctx->pc = 0x80135208u;
    // 80135208: bl      0x8015A91C
    {
            ctx->lr = 0x8013520Cu;
            ctx->pc = 0x8015A91Cu;
            return;
    }

label_8013520C:
    ctx->pc = 0x8013520Cu;
    ctx->downcount -= 5;
    // 8013520C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80135210:
    ctx->pc = 0x80135210u;
    // 80135210: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_80135214:
    ctx->pc = 0x80135214u;
    // 80135214: li      r5, 5
    ctx->gpr[5] = (u32)(s32)(5);

label_80135218:
    ctx->pc = 0x80135218u;
    // 80135218: li      r6, 7
    ctx->gpr[6] = (u32)(s32)(7);

label_8013521C:
    ctx->pc = 0x8013521Cu;
    // 8013521C: bl      0x8015A7D8
    {
            ctx->lr = 0x80135220u;
            ctx->pc = 0x8015A7D8u;
            return;
    }

label_80135220:
    ctx->pc = 0x80135220u;
    ctx->downcount -= 2;
    // 80135220: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80135224:
    ctx->pc = 0x80135224u;
    // 80135224: bl      0x8015A32C
    {
            ctx->lr = 0x80135228u;
            ctx->pc = 0x8015A32Cu;
            return;
    }

label_80135228:
    ctx->pc = 0x80135228u;
    ctx->downcount -= 2;
    // 80135228: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8013522C:
    ctx->pc = 0x8013522Cu;
    // 8013522C: bl      0x80156EE4
    {
            ctx->lr = 0x80135230u;
            ctx->pc = 0x80156EE4u;
            return;
    }

label_80135230:
    ctx->pc = 0x80135230u;
    ctx->downcount -= 5;
    // 80135230: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80135234:
    ctx->pc = 0x80135234u;
    // 80135234: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80135238:
    ctx->pc = 0x80135238u;
    // 80135238: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8013523C:
    ctx->pc = 0x8013523Cu;
    // 8013523C: li      r6, 255
    ctx->gpr[6] = (u32)(s32)(255);

label_80135240:
    ctx->pc = 0x80135240u;
    // 80135240: bl      0x8015A150
    {
            ctx->lr = 0x80135244u;
            ctx->pc = 0x8015A150u;
            return;
    }

label_80135244:
    ctx->pc = 0x80135244u;
    ctx->downcount -= 7;
    // 80135244: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80135248:
    ctx->pc = 0x80135248u;
    // 80135248: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8013524C:
    ctx->pc = 0x8013524Cu;
    // 8013524C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80135250:
    ctx->pc = 0x80135250u;
    // 80135250: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80135254:
    ctx->pc = 0x80135254u;
    // 80135254: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80135258:
    ctx->pc = 0x80135258u;
    // 80135258: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_8013525C:
    ctx->pc = 0x8013525Cu;
    // 8013525C: bl      0x80159BD0
    {
            ctx->lr = 0x80135260u;
            ctx->pc = 0x80159BD0u;
            return;
    }

label_80135260:
    ctx->pc = 0x80135260u;
    ctx->downcount -= 7;
    // 80135260: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80135264:
    ctx->pc = 0x80135264u;
    // 80135264: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80135268:
    ctx->pc = 0x80135268u;
    // 80135268: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_8013526C:
    ctx->pc = 0x8013526Cu;
    // 8013526C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80135270:
    ctx->pc = 0x80135270u;
    // 80135270: li      r7, 1
    ctx->gpr[7] = (u32)(s32)(1);

label_80135274:
    ctx->pc = 0x80135274u;
    // 80135274: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80135278:
    ctx->pc = 0x80135278u;
    // 80135278: bl      0x80159C90
    {
            ctx->lr = 0x8013527Cu;
            ctx->pc = 0x80159C90u;
            return;
    }

label_8013527C:
    ctx->pc = 0x8013527Cu;
    ctx->downcount -= 6;
    // 8013527C: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80135280:
    ctx->pc = 0x80135280u;
    // 80135280: li      r4, 15
    ctx->gpr[4] = (u32)(s32)(15);

label_80135284:
    ctx->pc = 0x80135284u;
    // 80135284: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80135288:
    ctx->pc = 0x80135288u;
    // 80135288: li      r6, 8
    ctx->gpr[6] = (u32)(s32)(8);

label_8013528C:
    ctx->pc = 0x8013528Cu;
    // 8013528C: li      r7, 15
    ctx->gpr[7] = (u32)(s32)(15);

label_80135290:
    ctx->pc = 0x80135290u;
    // 80135290: bl      0x80159ACC
    {
            ctx->lr = 0x80135294u;
            ctx->pc = 0x80159ACCu;
            return;
    }

label_80135294:
    ctx->pc = 0x80135294u;
    ctx->downcount -= 6;
    // 80135294: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80135298:
    ctx->pc = 0x80135298u;
    // 80135298: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_8013529C:
    ctx->pc = 0x8013529Cu;
    // 8013529C: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801352A0:
    ctx->pc = 0x801352A0u;
    // 801352A0: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_801352A4:
    ctx->pc = 0x801352A4u;
    // 801352A4: li      r7, 7
    ctx->gpr[7] = (u32)(s32)(7);

label_801352A8:
    ctx->pc = 0x801352A8u;
    // 801352A8: bl      0x80159B4C
    {
            ctx->lr = 0x801352ACu;
            ctx->pc = 0x80159B4Cu;
            return;
    }

label_801352AC:
    ctx->pc = 0x801352ACu;
    ctx->downcount -= 2;
    // 801352AC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801352B0:
    ctx->pc = 0x801352B0u;
    // 801352B0: bl      0x8015858C
    {
            ctx->lr = 0x801352B4u;
            ctx->pc = 0x8015858Cu;
            return;
    }

label_801352B4:
    ctx->pc = 0x801352B4u;
    ctx->downcount -= 4;
    // 801352B4: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801352B8:
    ctx->pc = 0x801352B8u;
    // 801352B8: li      r4, 7
    ctx->gpr[4] = (u32)(s32)(7);

label_801352BC:
    ctx->pc = 0x801352BCu;
    // 801352BC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801352C0:
    ctx->pc = 0x801352C0u;
    // 801352C0: bl      0x8015A95C
    {
            ctx->lr = 0x801352C4u;
            ctx->pc = 0x8015A95Cu;
            return;
    }

label_801352C4:
    ctx->pc = 0x801352C4u;
    ctx->downcount -= 1;
    // 801352C4: bl      0x80156734
    {
            ctx->lr = 0x801352C8u;
            ctx->pc = 0x80156734u;
            return;
    }

label_801352C8:
    ctx->pc = 0x801352C8u;
    ctx->downcount -= 3;
    // 801352C8: li      r3, 9
    ctx->gpr[3] = (u32)(s32)(9);

label_801352CC:
    ctx->pc = 0x801352CCu;
    // 801352CC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801352D0:
    ctx->pc = 0x801352D0u;
    // 801352D0: bl      0x8015625C
    {
            ctx->lr = 0x801352D4u;
            ctx->pc = 0x8015625Cu;
            return;
    }

label_801352D4:
    ctx->pc = 0x801352D4u;
    ctx->downcount -= 3;
    // 801352D4: li      r3, 13
    ctx->gpr[3] = (u32)(s32)(13);

label_801352D8:
    ctx->pc = 0x801352D8u;
    // 801352D8: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801352DC:
    ctx->pc = 0x801352DCu;
    // 801352DC: bl      0x8015625C
    {
            ctx->lr = 0x801352E0u;
            ctx->pc = 0x8015625Cu;
            return;
    }

label_801352E0:
    ctx->pc = 0x801352E0u;
    ctx->downcount -= 6;
    // 801352E0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801352E4:
    ctx->pc = 0x801352E4u;
    // 801352E4: li      r4, 9
    ctx->gpr[4] = (u32)(s32)(9);

label_801352E8:
    ctx->pc = 0x801352E8u;
    // 801352E8: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801352EC:
    ctx->pc = 0x801352ECu;
    // 801352EC: li      r6, 3
    ctx->gpr[6] = (u32)(s32)(3);

label_801352F0:
    ctx->pc = 0x801352F0u;
    // 801352F0: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801352F4:
    ctx->pc = 0x801352F4u;
    // 801352F4: bl      0x80156780
    {
            ctx->lr = 0x801352F8u;
            ctx->pc = 0x80156780u;
            return;
    }

label_801352F8:
    ctx->pc = 0x801352F8u;
    ctx->downcount -= 6;
    // 801352F8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801352FC:
    ctx->pc = 0x801352FCu;
    // 801352FC: li      r4, 13
    ctx->gpr[4] = (u32)(s32)(13);

label_80135300:
    ctx->pc = 0x80135300u;
    // 80135300: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_80135304:
    ctx->pc = 0x80135304u;
    // 80135304: li      r6, 4
    ctx->gpr[6] = (u32)(s32)(4);

label_80135308:
    ctx->pc = 0x80135308u;
    // 80135308: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_8013530C:
    ctx->pc = 0x8013530Cu;
    // 8013530C: bl      0x80156780
    {
            ctx->lr = 0x80135310u;
            ctx->pc = 0x80156780u;
            return;
    }

label_80135310:
    ctx->pc = 0x80135310u;
    ctx->downcount -= 2;
    // 80135310: addi    r3, r1, 80
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(80);

label_80135314:
    ctx->pc = 0x80135314u;
    // 80135314: bl      0x801436EC
    {
            ctx->lr = 0x80135318u;
            ctx->pc = 0x801436ECu;
            return;
    }

label_80135318:
    ctx->pc = 0x80135318u;
    ctx->downcount -= 3;
    // 80135318: addi    r3, r1, 80
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(80);

label_8013531C:
    ctx->pc = 0x8013531Cu;
    // 8013531C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80135320:
    ctx->pc = 0x80135320u;
    // 80135320: bl      0x8015AEBC
    {
            ctx->lr = 0x80135324u;
            ctx->pc = 0x8015AEBCu;
            return;
    }

label_80135324:
    ctx->pc = 0x80135324u;
    ctx->downcount -= 2;
    // 80135324: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80135328:
    ctx->pc = 0x80135328u;
    // 80135328: bl      0x8015AF38
    {
            ctx->lr = 0x8013532Cu;
            ctx->pc = 0x8015AF38u;
            return;
    }

label_8013532C:
    ctx->pc = 0x8013532Cu;
    ctx->downcount -= 1;
    // 8013532C: bl      0x8015905C
    {
            ctx->lr = 0x80135330u;
            ctx->pc = 0x8015905Cu;
            return;
    }

label_80135330:
    ctx->pc = 0x80135330u;
    ctx->downcount -= 6;
    // 80135330: addi    r30, r1, 128
    ctx->gpr[30] = ctx->gpr[1] + (u32)(s32)(128);

label_80135334:
    ctx->pc = 0x80135334u;
    // 80135334: lwz     r6, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135338:
    ctx->pc = 0x80135338u;
    // 80135338: or   r4, r30, r30
    {
        ctx->gpr[4] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8013533C:
    ctx->pc = 0x8013533Cu;
    // 8013533C: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80135340:
    ctx->pc = 0x80135340u;
    // 80135340: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80135344:
    ctx->pc = 0x80135344u;
    // 80135344: b       0x80135368
    {
            goto label_80135368;
    }

label_80135348:
    loop_80135348(ctx);
    if (ctx->pc == 0x80135374u) goto label_80135374;
    return;
label_8013534C:
    // 8013534C: addi    r0, r5, 40
    ctx->gpr[0] = ctx->gpr[5] + (u32)(s32)(40);

label_80135350:
    ctx->pc = 0x80135350u;
    // 80135350: stw     r7, 0(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80135354:
    // 80135354: addi    r5, r5, 56
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(56);

label_80135358:
    ctx->pc = 0x80135358u;
    // 80135358: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8013535C:
    // 8013535C: addi    r7, r7, 1
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(1);

label_80135360:
    ctx->pc = 0x80135360u;
    // 80135360: stw     r0, 4(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135364:
    // 80135364: addi    r4, r4, 8
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(8);

label_80135368:
    ctx->pc = 0x80135368u;
    ctx->downcount -= 3;
    // 80135368: lwz     r0, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8013536C:
    // 8013536C: cmpw    r7, r0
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

label_80135370:
    // 80135370: bc    12, 0, 0x80135348
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80135348u;
                return;
            }
            goto label_80135348;
        }
    }

label_80135374:
    ctx->pc = 0x80135374u;
    ctx->downcount -= 4;
    // 80135374: lwz     r4, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80135378:
    ctx->pc = 0x80135378u;
    // 80135378: or   r8, r30, r30
    {
        ctx->gpr[8] = ctx->gpr[30] | ctx->gpr[30];
    }

label_8013537C:
    ctx->pc = 0x8013537Cu;
    // 8013537C: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_80135380:
    ctx->pc = 0x80135380u;
    // 80135380: b       0x801353E4
    {
            goto label_801353E4;
    }

label_80135384:
    ctx->downcount -= 5;
    // 80135384: addi    r10, r9, 1
    ctx->gpr[10] = ctx->gpr[9] + (u32)(s32)(1);

label_80135388:
    // 80135388: addi    r7, r1, 128
    ctx->gpr[7] = ctx->gpr[1] + (u32)(s32)(128);

label_8013538C:
    // 8013538C: rlwinm r0, r10, 3, 0, 28
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[10], 3u) & 0xFFFFFFF8u;
    }

label_80135390:
    // 80135390: add   r7, r7, r0
    {
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_80135394:
    // 80135394: b       0x801353D0
    {
            goto label_801353D0;
    }

label_80135398:
    ctx->pc = 0x80135398u;
    ctx->downcount -= 4;
    // 80135398: lwz     r6, 4(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(4);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8013539C:
    ctx->pc = 0x8013539Cu;
    // 8013539C: lwz     r5, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801353A0:
    // 801353A0: cmpw    r6, r5
    {
        s32 val_a = (s32)(ctx->gpr[6]);
        s32 val_b = (s32)(ctx->gpr[5]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801353A4:
    // 801353A4: bc    4, 1, 0x801353C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801353C8;
        }
    }

label_801353A8:
    ctx->pc = 0x801353A8u;
    ctx->downcount -= 8;
    // 801353A8: lwz     r3, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801353AC:
    ctx->pc = 0x801353ACu;
    // 801353AC: lwz     r0, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801353B0:
    ctx->pc = 0x801353B0u;
    // 801353B0: stw     r3, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801353B4:
    ctx->pc = 0x801353B4u;
    // 801353B4: stw     r0, 0(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801353B8:
    ctx->pc = 0x801353B8u;
    // 801353B8: stw     r5, 4(r8)
    {
        u32 ea = ctx->gpr[8] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_801353BC:
    ctx->pc = 0x801353BCu;
    // 801353BC: stw     r3, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801353C0:
    ctx->pc = 0x801353C0u;
    // 801353C0: stw     r6, 32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801353C4:
    ctx->pc = 0x801353C4u;
    // 801353C4: stw     r6, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_801353C8:
    ctx->downcount -= 2;
    // 801353C8: addi    r7, r7, 8
    ctx->gpr[7] = ctx->gpr[7] + (u32)(s32)(8);

label_801353CC:
    // 801353CC: addi    r10, r10, 1
    ctx->gpr[10] = ctx->gpr[10] + (u32)(s32)(1);

label_801353D0:
    ctx->pc = 0x801353D0u;
    ctx->downcount -= 3;
    // 801353D0: lwz     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801353D4:
    // 801353D4: cmpw    r10, r0
    {
        s32 val_a = (s32)(ctx->gpr[10]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801353D8:
    // 801353D8: bc    12, 0, 0x80135398
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80135398u;
                return;
            }
            goto label_80135398;
        }
    }

label_801353DC:
    ctx->downcount -= 2;
    // 801353DC: addi    r8, r8, 8
    ctx->gpr[8] = ctx->gpr[8] + (u32)(s32)(8);

label_801353E0:
    // 801353E0: addi    r9, r9, 1
    ctx->gpr[9] = ctx->gpr[9] + (u32)(s32)(1);

label_801353E4:
    ctx->pc = 0x801353E4u;
    ctx->downcount -= 4;
    // 801353E4: lwz     r3, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801353E8:
    // 801353E8: addi    r0, r3, -1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(-1);

label_801353EC:
    // 801353EC: cmpw    r9, r0
    {
        s32 val_a = (s32)(ctx->gpr[9]);
        s32 val_b = (s32)(ctx->gpr[0]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801353F0:
    // 801353F0: bc    12, 0, 0x80135384
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80135384u;
                return;
            }
            goto label_80135384;
        }
    }

label_801353F4:
    ctx->pc = 0x801353F4u;
    ctx->downcount -= 3;
    // 801353F4: rlwinm r31, r20, 0, 16, 31
    {
        ctx->gpr[31] = dolrecomp_rotl32(ctx->gpr[20], 0u) & 0x0000FFFFu;
    }

label_801353F8:
    ctx->pc = 0x801353F8u;
    // 801353F8: li      r29, 0
    ctx->gpr[29] = (u32)(s32)(0);

label_801353FC:
    ctx->pc = 0x801353FCu;
    // 801353FC: b       0x80135914
    {
            goto label_80135914;
    }

label_80135400:
    ctx->pc = 0x80135400u;
    ctx->downcount -= 10;
    // 80135400: lwz     r0, 0(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135404:
    ctx->pc = 0x80135404u;
    // 80135404: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135408:
    // 80135408: mulli   r0, r0, 56
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[0] * (s64)(s32)56);

label_8013540C:
    // 8013540C: add   r26, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[26] = res;
    }

label_80135410:
    ctx->pc = 0x80135410u;
    // 80135410: lhz     r3, 44(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(44);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_80135414:
    // 80135414: rlwinm r0, r3, 20, 28, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[3], 20u) & 0x0000000Fu;
    }

label_80135418:
    // 80135418: cmpw    r0, r31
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

label_8013541C:
    // 8013541C: bc    4, 2, 0x8013590C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8013590C;
        }
    }

label_80135420:
    ctx->downcount -= 2;
    // 80135420: rlwinm. r0, r3, 0, 26, 26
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

label_80135424:
    // 80135424: bc    4, 2, 0x80135430
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80135430;
        }
    }

label_80135428:
    ctx->downcount -= 2;
    // 80135428: rlwinm. r0, r3, 0, 25, 25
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

label_8013542C:
    // 8013542C: bc    12, 2, 0x8013543C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013543C;
        }
    }

label_80135430:
    ctx->downcount -= 3;
    // 80135430: li      r21, 1
    ctx->gpr[21] = (u32)(s32)(1);

label_80135434:
    // 80135434: li      r20, 1
    ctx->gpr[20] = (u32)(s32)(1);

label_80135438:
    // 80135438: b       0x80135444
    {
            goto label_80135444;
    }

label_8013543C:
    ctx->pc = 0x8013543Cu;
    ctx->downcount -= 2;
    // 8013543C: lwz     r20, 24(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(24);
        ctx->gpr[20] = mem_read32(ctx, ea);
    }

label_80135440:
    ctx->pc = 0x80135440u;
    // 80135440: lwz     r21, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        ctx->gpr[21] = mem_read32(ctx, ea);
    }

label_80135444:
    ctx->pc = 0x80135444u;
    ctx->downcount -= 3;
    // 80135444: lwz     r4, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80135448:
    // 80135448: cmplw   r27, r4
    {
        u32 val_a = (u32)(ctx->gpr[27]);
        u32 val_b = (u32)(ctx->gpr[4]);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_8013544C:
    // 8013544C: bc    12, 2, 0x801354AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801354AC;
        }
    }

label_80135450:
    ctx->pc = 0x80135450u;
    ctx->downcount -= 3;
    // 80135450: lwz     r0, 36(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135454:
    // 80135454: cmpwi   r0, 9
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

label_80135458:
    // 80135458: bc    12, 2, 0x8013546C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013546C;
        }
    }

label_8013545C:
    ctx->downcount -= 1;
    // 8013545C: bc    4, 0, 0x801354A8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801354A8;
        }
    }

label_80135460:
    ctx->downcount -= 2;
    // 80135460: cmpwi   r0, 8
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

label_80135464:
    // 80135464: bc    4, 0, 0x8013548C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8013548C;
        }
    }

label_80135468:
    ctx->downcount -= 1;
    // 80135468: b       0x801354A8
    {
            goto label_801354A8;
    }

label_8013546C:
    ctx->downcount -= 4;
    // 8013546C: addi    r3, r1, 36
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(36);

label_80135470:
    // 80135470: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80135474:
    // 80135474: li      r6, 256
    ctx->gpr[6] = (u32)(s32)(256);

label_80135478:
    // 80135478: bl      0x80158E10
    {
            ctx->lr = 0x8013547Cu;
            ctx->pc = 0x80158E10u;
            return;
    }

label_8013547C:
    ctx->downcount -= 3;
    // 8013547C: addi    r3, r1, 36
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(36);

label_80135480:
    // 80135480: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80135484:
    // 80135484: bl      0x80158E58
    {
            ctx->lr = 0x80135488u;
            ctx->pc = 0x80158E58u;
            return;
    }

label_80135488:
    ctx->downcount -= 1;
    // 80135488: b       0x801354A8
    {
            goto label_801354A8;
    }

label_8013548C:
    ctx->downcount -= 4;
    // 8013548C: addi    r3, r1, 36
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(36);

label_80135490:
    // 80135490: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80135494:
    // 80135494: li      r6, 16
    ctx->gpr[6] = (u32)(s32)(16);

label_80135498:
    // 80135498: bl      0x80158E10
    {
            ctx->lr = 0x8013549Cu;
            ctx->pc = 0x80158E10u;
            return;
    }

label_8013549C:
    ctx->downcount -= 3;
    // 8013549C: addi    r3, r1, 36
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(36);

label_801354A0:
    // 801354A0: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801354A4:
    // 801354A4: bl      0x80158E58
    {
            ctx->lr = 0x801354A8u;
            ctx->pc = 0x80158E58u;
            return;
    }

label_801354A8:
    ctx->pc = 0x801354A8u;
    ctx->downcount -= 1;
    // 801354A8: lwz     r27, 0(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(0);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_801354AC:
    ctx->pc = 0x801354ACu;
    ctx->downcount -= 3;
    // 801354AC: lwz     r4, 4(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(4);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801354B0:
    // 801354B0: cmplw   r28, r4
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

label_801354B4:
    // 801354B4: bc    12, 2, 0x8013554C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013554C;
        }
    }

label_801354B8:
    ctx->pc = 0x801354B8u;
    ctx->downcount -= 3;
    // 801354B8: lwz     r7, 36(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(36);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_801354BC:
    // 801354BC: cmpwi   r7, 10
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(10);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801354C0:
    // 801354C0: bc    4, 0, 0x801354F8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801354F8;
        }
    }

label_801354C4:
    ctx->downcount -= 2;
    // 801354C4: cmpwi   r7, 8
    {
        s32 val_a = (s32)(ctx->gpr[7]);
        s32 val_b = (s32)(8);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801354C8:
    // 801354C8: bc    4, 0, 0x801354D0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801354D0;
        }
    }

label_801354CC:
    ctx->downcount -= 1;
    // 801354CC: b       0x801354F8
    {
            goto label_801354F8;
    }

label_801354D0:
    ctx->downcount -= 9;
    // 801354D0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801354D4:
    // 801354D4: addi    r3, r1, 48
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(48);

label_801354D8:
    ctx->pc = 0x801354D8u;
    // 801354D8: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801354DC:
    // 801354DC: rlwinm r5, r20, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[20], 0u) & 0x0000FFFFu;
    }

label_801354E0:
    // 801354E0: rlwinm r6, r21, 0, 16, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[21], 0u) & 0x0000FFFFu;
    }

label_801354E4:
    // 801354E4: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_801354E8:
    // 801354E8: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_801354EC:
    // 801354EC: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_801354F0:
    // 801354F0: bl      0x80158A30
    {
            ctx->lr = 0x801354F4u;
            ctx->pc = 0x80158A30u;
            return;
    }

label_801354F4:
    ctx->downcount -= 1;
    // 801354F4: b       0x80135514
    {
            goto label_80135514;
    }

label_801354F8:
    ctx->downcount -= 7;
    // 801354F8: addi    r3, r1, 48
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(48);

label_801354FC:
    // 801354FC: rlwinm r5, r20, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[20], 0u) & 0x0000FFFFu;
    }

label_80135500:
    // 80135500: rlwinm r6, r21, 0, 16, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[21], 0u) & 0x0000FFFFu;
    }

label_80135504:
    // 80135504: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80135508:
    // 80135508: li      r9, 0
    ctx->gpr[9] = (u32)(s32)(0);

label_8013550C:
    // 8013550C: li      r10, 0
    ctx->gpr[10] = (u32)(s32)(0);

label_80135510:
    // 80135510: bl      0x801587BC
    {
            ctx->lr = 0x80135514u;
            ctx->pc = 0x801587BCu;
            return;
    }

label_80135514:
    ctx->pc = 0x80135514u;
    ctx->downcount -= 10;
    // 80135514: lfs     f1, -10380(r2)
    if (!ppc_fp_available_inline(ctx, 0x80135514u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10380);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80135518:
    // 80135518: addi    r3, r1, 48
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(48);

label_8013551C:
    // 8013551C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80135520:
    // 80135520: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80135524:
    ctx->pc = 0x80135524u;
    // 80135524: fmr    f2, f1
    if (!ppc_fp_available_inline(ctx, 0x80135524u)) return;
    ctx->fpr[2] = ctx->fpr[1];

label_80135528:
    // 80135528: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8013552C:
    ctx->pc = 0x8013552Cu;
    // 8013552C: fmr    f3, f1
    if (!ppc_fp_available_inline(ctx, 0x8013552Cu)) return;
    ctx->fpr[3] = ctx->fpr[1];

label_80135530:
    // 80135530: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_80135534:
    // 80135534: li      r8, 0
    ctx->gpr[8] = (u32)(s32)(0);

label_80135538:
    // 80135538: bl      0x80158A78
    {
            ctx->lr = 0x8013553Cu;
            ctx->pc = 0x80158A78u;
            return;
    }

label_8013553C:
    ctx->downcount -= 3;
    // 8013553C: addi    r3, r1, 48
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(48);

label_80135540:
    // 80135540: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80135544:
    // 80135544: bl      0x80158DBC
    {
            ctx->lr = 0x80135548u;
            ctx->pc = 0x80158DBCu;
            return;
    }

label_80135548:
    ctx->pc = 0x80135548u;
    ctx->downcount -= 1;
    // 80135548: lwz     r28, 4(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(4);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8013554C:
    ctx->pc = 0x8013554Cu;
    ctx->downcount -= 3;
    // 8013554C: lhz     r3, 44(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(44);
        ctx->gpr[3] = mem_read16(ctx, ea);
    }

label_80135550:
    // 80135550: rlwinm. r0, r3, 0, 31, 31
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

label_80135554:
    // 80135554: bc    4, 2, 0x80135560
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80135560;
        }
    }

label_80135558:
    ctx->downcount -= 2;
    // 80135558: rlwinm. r0, r3, 0, 30, 30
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

label_8013555C:
    // 8013555C: bc    12, 2, 0x801355B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801355B8;
        }
    }

label_80135560:
    ctx->pc = 0x80135560u;
    ctx->downcount -= 99;
    // 80135560: lwz     r7, 16(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(16);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80135564:
    // 80135564: lis     r5, 17200
    ctx->gpr[5] = ((u32)(s32)(17200) << 16);

label_80135568:
    ctx->pc = 0x80135568u;
    // 80135568: lwz     r6, 24(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(24);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_8013556C:
    // 8013556C: addi    r3, r1, 80
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(80);

label_80135570:
    ctx->pc = 0x80135570u;
    // 80135570: lwz     r4, 20(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(20);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80135574:
    ctx->pc = 0x80135574u;
    // 80135574: lwz     r0, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135578:
    // 80135578: divw   r6, r7, r6
    {
        s32 dividend = (s32)ctx->gpr[7];
        s32 divisor = (s32)ctx->gpr[6];
        bool ov = divisor == 0 || ((u32)dividend == 0x80000000u && divisor == -1);
        ctx->gpr[6] = ov ? ((dividend < 0) ? 0xFFFFFFFFu : 0u) : (u32)(dividend / divisor);
    }

label_8013557C:
    ctx->pc = 0x8013557Cu;
    // 8013557C: stw     r5, 2176(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(2176);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80135580:
    ctx->pc = 0x80135580u;
    // 80135580: lfd     f2, -10368(r2)
    if (!ppc_fp_available_inline(ctx, 0x80135580u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10368);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80135584:
    ctx->pc = 0x80135584u;
    // 80135584: stw     r5, 2184(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(2184);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80135588:
    ctx->pc = 0x80135588u;
    // 80135588: lfs     f3, -10376(r2)
    if (!ppc_fp_available_inline(ctx, 0x80135588u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[3] = value;
        ctx->ps1[3] = value;
    }

label_8013558C:
    // 8013558C: divw   r0, r4, r0
    {
        s32 dividend = (s32)ctx->gpr[4];
        s32 divisor = (s32)ctx->gpr[0];
        bool ov = divisor == 0 || ((u32)dividend == 0x80000000u && divisor == -1);
        ctx->gpr[0] = ov ? ((dividend < 0) ? 0xFFFFFFFFu : 0u) : (u32)(dividend / divisor);
    }

label_80135590:
    // 80135590: xoris   r4, r6, 0x8000
    ctx->gpr[4] = ctx->gpr[6] ^ (0x8000u << 16);

label_80135594:
    ctx->pc = 0x80135594u;
    // 80135594: stw     r4, 2180(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(2180);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80135598:
    ctx->pc = 0x80135598u;
    // 80135598: lfd     f0, 2176(r1)
    if (!ppc_fp_available_inline(ctx, 0x80135598u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(2176);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_8013559C:
    ctx->pc = 0x8013559Cu;
    // 8013559C: fsubs   f1, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x8013559Cu)) return;
    ppc_fsubs(ctx, 1, 0, 2);

label_801355A0:
    // 801355A0: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_801355A4:
    ctx->pc = 0x801355A4u;
    // 801355A4: stw     r0, 2188(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(2188);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801355A8:
    ctx->pc = 0x801355A8u;
    // 801355A8: lfd     f0, 2184(r1)
    if (!ppc_fp_available_inline(ctx, 0x801355A8u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(2184);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_801355AC:
    ctx->pc = 0x801355ACu;
    // 801355AC: fsubs   f2, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x801355ACu)) return;
    ppc_fsubs(ctx, 2, 0, 2);

label_801355B0:
    // 801355B0: bl      0x80143C78
    {
            ctx->lr = 0x801355B4u;
            ctx->pc = 0x80143C78u;
            return;
    }

label_801355B4:
    ctx->downcount -= 1;
    // 801355B4: b       0x801355C8
    {
            goto label_801355C8;
    }

label_801355B8:
    ctx->downcount -= 2;
    // 801355B8: rlwinm. r0, r3, 0, 29, 29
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

label_801355BC:
    // 801355BC: bc    12, 2, 0x801355C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801355C8;
        }
    }

label_801355C0:
    ctx->downcount -= 2;
    // 801355C0: addi    r3, r1, 80
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(80);

label_801355C4:
    // 801355C4: bl      0x801436EC
    {
            ctx->lr = 0x801355C8u;
            ctx->pc = 0x801436ECu;
            return;
    }

label_801355C8:
    ctx->downcount -= 4;
    // 801355C8: addi    r3, r1, 80
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(80);

label_801355CC:
    // 801355CC: li      r4, 30
    ctx->gpr[4] = (u32)(s32)(30);

label_801355D0:
    // 801355D0: li      r5, 1
    ctx->gpr[5] = (u32)(s32)(1);

label_801355D4:
    // 801355D4: bl      0x8015AF74
    {
            ctx->lr = 0x801355D8u;
            ctx->pc = 0x8015AF74u;
            return;
    }

label_801355D8:
    ctx->downcount -= 7;
    // 801355D8: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801355DC:
    // 801355DC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801355E0:
    // 801355E0: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_801355E4:
    // 801355E4: li      r6, 30
    ctx->gpr[6] = (u32)(s32)(30);

label_801355E8:
    // 801355E8: li      r7, 0
    ctx->gpr[7] = (u32)(s32)(0);

label_801355EC:
    // 801355EC: li      r8, 125
    ctx->gpr[8] = (u32)(s32)(125);

label_801355F0:
    // 801355F0: bl      0x80156C14
    {
            ctx->lr = 0x801355F4u;
            ctx->pc = 0x80156C14u;
            return;
    }

label_801355F4:
    ctx->pc = 0x801355F4u;
    ctx->downcount -= 5;
    // 801355F4: lwz     r0, 32(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(32);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801355F8:
    // 801355F8: addi    r4, r1, 20
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(20);

label_801355FC:
    // 801355FC: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80135600:
    ctx->pc = 0x80135600u;
    // 80135600: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135604:
    // 80135604: bl      0x80159D50
    {
            ctx->lr = 0x80135608u;
            ctx->pc = 0x80159D50u;
            return;
    }

label_80135608:
    ctx->pc = 0x80135608u;
    ctx->downcount -= 3;
    // 80135608: lwz     r12, 48(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(48);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_8013560C:
    // 8013560C: cmplwi  r12, 0x0000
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

label_80135610:
    // 80135610: bc    12, 2, 0x80135620
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135620;
        }
    }

label_80135614:
    ctx->downcount -= 4;
    // 80135614: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80135618:
    ctx->pc = 0x80135618u;
    // 80135618: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_8013561C:
    ctx->pc = 0x8013561Cu;
    // 8013561C: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x80135620u;
            ctx->pc = target;
            return;
        }
    }

label_80135620:
    ctx->pc = 0x80135620u;
    ctx->downcount -= 3;
    // 80135620: lhz     r0, 44(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135624:
    // 80135624: rlwinm. r0, r0, 0, 26, 26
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

label_80135628:
    // 80135628: bc    12, 2, 0x801356B8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801356B8;
        }
    }

label_8013562C:
    ctx->downcount -= 4;
    // 8013562C: li      r3, 144
    ctx->gpr[3] = (u32)(s32)(144);

label_80135630:
    // 80135630: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80135634:
    // 80135634: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_80135638:
    // 80135638: bl      0x801574A0
    {
            ctx->lr = 0x8013563Cu;
            ctx->pc = 0x801574A0u;
            return;
    }

label_8013563C:
    ctx->pc = 0x8013563Cu;
    ctx->downcount -= 31;
    // 8013563C: lwz     r6, 12(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(12);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135640:
    // 80135640: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80135644:
    ctx->pc = 0x80135644u;
    // 80135644: lwz     r5, 16(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80135648:
    // 80135648: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8013564C:
    ctx->pc = 0x8013564Cu;
    // 8013564C: lwz     r4, 8(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(8);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80135650:
    // 80135650: rlwinm r9, r6, 1, 0, 30
    {
        ctx->gpr[9] = dolrecomp_rotl32(ctx->gpr[6], 1u) & 0xFFFFFFFEu;
    }

label_80135654:
    ctx->pc = 0x80135654u;
    // 80135654: lwz     r7, 20(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(20);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_80135658:
    // 80135658: rlwinm r8, r5, 1, 0, 30
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0xFFFFFFFEu;
    }

label_8013565C:
    ctx->pc = 0x8013565Cu;
    // 8013565C: lwz     r6, 24(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(24);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135660:
    // 80135660: rlwinm r4, r4, 1, 0, 30
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0xFFFFFFFEu;
    }

label_80135664:
    ctx->pc = 0x80135664u;
    // 80135664: lwz     r5, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80135668:
    // 80135668: rlwinm r7, r7, 1, 0, 30
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[7], 1u) & 0xFFFFFFFEu;
    }

label_8013566C:
    ctx->pc = 0x8013566Cu;
    // 8013566C: lfs     f1, -10380(r2)
    if (!ppc_fp_available_inline(ctx, 0x8013566Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10380);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80135670:
    // 80135670: rlwinm r6, r6, 1, 0, 30
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 1u) & 0xFFFFFFFEu;
    }

label_80135674:
    ctx->pc = 0x80135674u;
    // 80135674: sth     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_80135678:
    // 80135678: rlwinm r4, r5, 1, 0, 30
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0xFFFFFFFEu;
    }

label_8013567C:
    ctx->pc = 0x8013567Cu;
    // 8013567C: lfs     f0, -10376(r2)
    if (!ppc_fp_available_inline(ctx, 0x8013567Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80135680:
    ctx->pc = 0x80135680u;
    // 80135680: sth     r9, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[9]);
    }

label_80135684:
    ctx->pc = 0x80135684u;
    // 80135684: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135688:
    ctx->pc = 0x80135688u;
    // 80135688: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80135688u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8013568C:
    ctx->pc = 0x8013568Cu;
    // 8013568C: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x8013568Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80135690:
    ctx->pc = 0x80135690u;
    // 80135690: sth     r8, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[8]);
    }

label_80135694:
    ctx->pc = 0x80135694u;
    // 80135694: sth     r7, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[7]);
    }

label_80135698:
    ctx->pc = 0x80135698u;
    // 80135698: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8013569C:
    ctx->pc = 0x8013569Cu;
    // 8013569C: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x8013569Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801356A0:
    ctx->pc = 0x801356A0u;
    // 801356A0: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801356A0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801356A4:
    ctx->pc = 0x801356A4u;
    // 801356A4: sth     r6, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_801356A8:
    ctx->pc = 0x801356A8u;
    // 801356A8: sth     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_801356AC:
    ctx->pc = 0x801356ACu;
    // 801356AC: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801356B0:
    ctx->pc = 0x801356B0u;
    // 801356B0: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801356B0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801356B4:
    ctx->pc = 0x801356B4u;
    // 801356B4: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801356B4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801356B8:
    ctx->pc = 0x801356B8u;
    ctx->downcount -= 3;
    // 801356B8: lhz     r0, 44(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801356BC:
    // 801356BC: rlwinm. r0, r0, 0, 20, 23
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000F00u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801356C0:
    // 801356C0: bc    12, 2, 0x8013582C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013582C;
        }
    }

label_801356C4:
    ctx->pc = 0x801356C4u;
    ctx->downcount -= 27;
    // 801356C4: lwz     r0, -10384(r2)
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10384);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801356C8:
    // 801356C8: addi    r4, r1, 16
    ctx->gpr[4] = ctx->gpr[1] + (u32)(s32)(16);

label_801356CC:
    ctx->pc = 0x801356CCu;
    // 801356CC: lwz     r5, 8(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801356D0:
    // 801356D0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801356D4:
    ctx->pc = 0x801356D4u;
    // 801356D4: stw     r0, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801356D8:
    ctx->pc = 0x801356D8u;
    // 801356D8: lbz     r0, 35(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(35);
        ctx->gpr[0] = mem_read8(ctx, ea);
    }

label_801356DC:
    // 801356DC: rlwinm r5, r5, 1, 0, 30
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0xFFFFFFFEu;
    }

label_801356E0:
    ctx->pc = 0x801356E0u;
    // 801356E0: lwz     r6, 12(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(12);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_801356E4:
    // 801356E4: extsh r25, r5
    {
        ctx->gpr[25] = (u32)(s32)(s16)ctx->gpr[5];
    }

label_801356E8:
    ctx->pc = 0x801356E8u;
    // 801356E8: stb     r0, 27(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(27);
        mem_write8(ctx, ea, (u8)ctx->gpr[0]);
    }

label_801356EC:
    ctx->pc = 0x801356ECu;
    // 801356EC: lwz     r5, 16(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(16);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801356F0:
    // 801356F0: rlwinm r6, r6, 1, 0, 30
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 1u) & 0xFFFFFFFEu;
    }

label_801356F4:
    ctx->pc = 0x801356F4u;
    // 801356F4: lwz     r0, 20(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801356F8:
    // 801356F8: extsh r24, r6
    {
        ctx->gpr[24] = (u32)(s32)(s16)ctx->gpr[6];
    }

label_801356FC:
    ctx->pc = 0x801356FCu;
    // 801356FC: lwz     r6, 24(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(24);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135700:
    // 80135700: rlwinm r8, r5, 1, 0, 30
    {
        ctx->gpr[8] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0xFFFFFFFEu;
    }

label_80135704:
    ctx->pc = 0x80135704u;
    // 80135704: lwz     r5, 28(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(28);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80135708:
    // 80135708: rlwinm r7, r0, 1, 0, 30
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0xFFFFFFFEu;
    }

label_8013570C:
    ctx->pc = 0x8013570Cu;
    // 8013570C: lwz     r0, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135710:
    // 80135710: rlwinm r6, r6, 1, 0, 30
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[6], 1u) & 0xFFFFFFFEu;
    }

label_80135714:
    // 80135714: rlwinm r5, r5, 1, 0, 30
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0xFFFFFFFEu;
    }

label_80135718:
    // 80135718: extsh r23, r8
    {
        ctx->gpr[23] = (u32)(s32)(s16)ctx->gpr[8];
    }

label_8013571C:
    ctx->pc = 0x8013571Cu;
    // 8013571C: stw     r0, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135720:
    // 80135720: extsh r22, r7
    {
        ctx->gpr[22] = (u32)(s32)(s16)ctx->gpr[7];
    }

label_80135724:
    // 80135724: extsh r21, r6
    {
        ctx->gpr[21] = (u32)(s32)(s16)ctx->gpr[6];
    }

label_80135728:
    // 80135728: extsh r20, r5
    {
        ctx->gpr[20] = (u32)(s32)(s16)ctx->gpr[5];
    }

label_8013572C:
    // 8013572C: bl      0x80159D50
    {
            ctx->lr = 0x80135730u;
            ctx->pc = 0x80159D50u;
            return;
    }

label_80135730:
    ctx->pc = 0x80135730u;
    ctx->downcount -= 3;
    // 80135730: lhz     r0, 44(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135734:
    // 80135734: rlwinm. r0, r0, 0, 23, 23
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

label_80135738:
    // 80135738: bc    12, 2, 0x80135784
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135784;
        }
    }

label_8013573C:
    ctx->downcount -= 4;
    // 8013573C: li      r3, 168
    ctx->gpr[3] = (u32)(s32)(168);

label_80135740:
    // 80135740: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80135744:
    // 80135744: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80135748:
    // 80135748: bl      0x801574A0
    {
            ctx->lr = 0x8013574Cu;
            ctx->pc = 0x801574A0u;
            return;
    }

label_8013574C:
    ctx->downcount -= 14;
    // 8013574C: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_80135750:
    // 80135750: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80135754:
    ctx->pc = 0x80135754u;
    // 80135754: sth     r25, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[25]);
    }

label_80135758:
    ctx->pc = 0x80135758u;
    // 80135758: lfs     f1, -10380(r2)
    if (!ppc_fp_available_inline(ctx, 0x80135758u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10380);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_8013575C:
    ctx->pc = 0x8013575Cu;
    // 8013575C: sth     r24, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[24]);
    }

label_80135760:
    ctx->pc = 0x80135760u;
    // 80135760: lfs     f0, -10376(r2)
    if (!ppc_fp_available_inline(ctx, 0x80135760u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_80135764:
    ctx->pc = 0x80135764u;
    // 80135764: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135768:
    ctx->pc = 0x80135768u;
    // 80135768: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80135768u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8013576C:
    ctx->pc = 0x8013576Cu;
    // 8013576C: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x8013576Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80135770:
    ctx->pc = 0x80135770u;
    // 80135770: sth     r23, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[23]);
    }

label_80135774:
    ctx->pc = 0x80135774u;
    // 80135774: sth     r22, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[22]);
    }

label_80135778:
    ctx->pc = 0x80135778u;
    // 80135778: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8013577C:
    ctx->pc = 0x8013577Cu;
    // 8013577C: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x8013577Cu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80135780:
    ctx->pc = 0x80135780u;
    // 80135780: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80135780u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80135784:
    ctx->pc = 0x80135784u;
    ctx->downcount -= 3;
    // 80135784: lhz     r0, 44(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135788:
    // 80135788: rlwinm. r0, r0, 0, 22, 22
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000200u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_8013578C:
    // 8013578C: bc    12, 2, 0x801357D8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801357D8;
        }
    }

label_80135790:
    ctx->downcount -= 4;
    // 80135790: li      r3, 168
    ctx->gpr[3] = (u32)(s32)(168);

label_80135794:
    // 80135794: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80135798:
    // 80135798: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_8013579C:
    // 8013579C: bl      0x801574A0
    {
            ctx->lr = 0x801357A0u;
            ctx->pc = 0x801574A0u;
            return;
    }

label_801357A0:
    ctx->downcount -= 14;
    // 801357A0: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_801357A4:
    // 801357A4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801357A8:
    ctx->pc = 0x801357A8u;
    // 801357A8: sth     r23, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[23]);
    }

label_801357AC:
    ctx->pc = 0x801357ACu;
    // 801357AC: lfs     f1, -10380(r2)
    if (!ppc_fp_available_inline(ctx, 0x801357ACu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10380);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801357B0:
    ctx->pc = 0x801357B0u;
    // 801357B0: sth     r22, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[22]);
    }

label_801357B4:
    ctx->pc = 0x801357B4u;
    // 801357B4: lfs     f0, -10376(r2)
    if (!ppc_fp_available_inline(ctx, 0x801357B4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801357B8:
    ctx->pc = 0x801357B8u;
    // 801357B8: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801357BC:
    ctx->pc = 0x801357BCu;
    // 801357BC: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801357BCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801357C0:
    ctx->pc = 0x801357C0u;
    // 801357C0: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801357C0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801357C4:
    ctx->pc = 0x801357C4u;
    // 801357C4: sth     r21, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[21]);
    }

label_801357C8:
    ctx->pc = 0x801357C8u;
    // 801357C8: sth     r20, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[20]);
    }

label_801357CC:
    ctx->pc = 0x801357CCu;
    // 801357CC: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801357D0:
    ctx->pc = 0x801357D0u;
    // 801357D0: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801357D0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801357D4:
    ctx->pc = 0x801357D4u;
    // 801357D4: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801357D4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801357D8:
    ctx->pc = 0x801357D8u;
    ctx->downcount -= 3;
    // 801357D8: lhz     r0, 44(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801357DC:
    // 801357DC: rlwinm. r0, r0, 0, 21, 21
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000400u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_801357E0:
    // 801357E0: bc    12, 2, 0x8013582C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013582C;
        }
    }

label_801357E4:
    ctx->downcount -= 4;
    // 801357E4: li      r3, 168
    ctx->gpr[3] = (u32)(s32)(168);

label_801357E8:
    // 801357E8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801357EC:
    // 801357EC: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_801357F0:
    // 801357F0: bl      0x801574A0
    {
            ctx->lr = 0x801357F4u;
            ctx->pc = 0x801574A0u;
            return;
    }

label_801357F4:
    ctx->downcount -= 14;
    // 801357F4: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_801357F8:
    // 801357F8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801357FC:
    ctx->pc = 0x801357FCu;
    // 801357FC: sth     r21, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[21]);
    }

label_80135800:
    ctx->pc = 0x80135800u;
    // 80135800: lfs     f1, -10380(r2)
    if (!ppc_fp_available_inline(ctx, 0x80135800u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10380);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_80135804:
    ctx->pc = 0x80135804u;
    // 80135804: sth     r20, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[20]);
    }

label_80135808:
    ctx->pc = 0x80135808u;
    // 80135808: lfs     f0, -10376(r2)
    if (!ppc_fp_available_inline(ctx, 0x80135808u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_8013580C:
    ctx->pc = 0x8013580Cu;
    // 8013580C: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135810:
    ctx->pc = 0x80135810u;
    // 80135810: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80135810u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80135814:
    ctx->pc = 0x80135814u;
    // 80135814: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80135814u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_80135818:
    ctx->pc = 0x80135818u;
    // 80135818: sth     r25, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[25]);
    }

label_8013581C:
    ctx->pc = 0x8013581Cu;
    // 8013581C: sth     r24, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[24]);
    }

label_80135820:
    ctx->pc = 0x80135820u;
    // 80135820: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135824:
    ctx->pc = 0x80135824u;
    // 80135824: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80135824u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_80135828:
    ctx->pc = 0x80135828u;
    // 80135828: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x80135828u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_8013582C:
    ctx->pc = 0x8013582Cu;
    ctx->downcount -= 3;
    // 8013582C: lhz     r0, 44(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135830:
    // 80135830: rlwinm. r0, r0, 0, 27, 27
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

label_80135834:
    // 80135834: bc    12, 2, 0x801358F4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801358F4;
        }
    }

label_80135838:
    ctx->downcount -= 4;
    // 80135838: li      r3, 128
    ctx->gpr[3] = (u32)(s32)(128);

label_8013583C:
    // 8013583C: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80135840:
    // 80135840: li      r5, 4
    ctx->gpr[5] = (u32)(s32)(4);

label_80135844:
    // 80135844: bl      0x801574A0
    {
            ctx->lr = 0x80135848u;
            ctx->pc = 0x801574A0u;
            return;
    }

label_80135848:
    ctx->pc = 0x80135848u;
    ctx->downcount -= 15;
    // 80135848: lhz     r0, 44(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8013584C:
    ctx->pc = 0x8013584Cu;
    // 8013584C: lwz     r5, 8(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(8);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_80135850:
    // 80135850: rlwinm. r0, r0, 0, 28, 28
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

label_80135854:
    ctx->pc = 0x80135854u;
    // 80135854: lwz     r4, 12(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(12);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80135858:
    ctx->pc = 0x80135858u;
    // 80135858: lwz     r3, 16(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013585C:
    // 8013585C: rlwinm r5, r5, 1, 0, 30
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 1u) & 0xFFFFFFFEu;
    }

label_80135860:
    ctx->pc = 0x80135860u;
    // 80135860: lwz     r0, 20(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135864:
    // 80135864: rlwinm r4, r4, 1, 0, 30
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 1u) & 0xFFFFFFFEu;
    }

label_80135868:
    // 80135868: rlwinm r3, r3, 1, 0, 30
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 1u) & 0xFFFFFFFEu;
    }

label_8013586C:
    // 8013586C: extsh r6, r5
    {
        ctx->gpr[6] = (u32)(s32)(s16)ctx->gpr[5];
    }

label_80135870:
    // 80135870: rlwinm r0, r0, 1, 0, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 1u) & 0xFFFFFFFEu;
    }

label_80135874:
    // 80135874: extsh r7, r4
    {
        ctx->gpr[7] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_80135878:
    // 80135878: extsh r4, r3
    {
        ctx->gpr[4] = (u32)(s32)(s16)ctx->gpr[3];
    }

label_8013587C:
    // 8013587C: extsh r5, r0
    {
        ctx->gpr[5] = (u32)(s32)(s16)ctx->gpr[0];
    }

label_80135880:
    // 80135880: bc    12, 2, 0x80135888
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135888;
        }
    }

label_80135884:
    ctx->downcount -= 1;
    // 80135884: addi    r4, r4, -1
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-1);

label_80135888:
    ctx->downcount -= 27;
    // 80135888: lis     r3, -13311
    ctx->gpr[3] = ((u32)(s32)(-13311) << 16);

label_8013588C:
    // 8013588C: extsh r0, r4
    {
        ctx->gpr[0] = (u32)(s32)(s16)ctx->gpr[4];
    }

label_80135890:
    ctx->pc = 0x80135890u;
    // 80135890: sth     r6, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_80135894:
    // 80135894: add   r4, r6, r0
    {
        u32 a = ctx->gpr[6];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[4] = res;
    }

label_80135898:
    // 80135898: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_8013589C:
    ctx->pc = 0x8013589Cu;
    // 8013589C: lfs     f1, -10380(r2)
    if (!ppc_fp_available_inline(ctx, 0x8013589Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10380);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801358A0:
    ctx->pc = 0x801358A0u;
    // 801358A0: sth     r7, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[7]);
    }

label_801358A4:
    // 801358A4: add   r5, r7, r5
    {
        u32 a = ctx->gpr[7];
        u32 b = ctx->gpr[5];
        u32 res = a + b;
        ctx->gpr[5] = res;
    }

label_801358A8:
    ctx->pc = 0x801358A8u;
    // 801358A8: lfs     f0, -10376(r2)
    if (!ppc_fp_available_inline(ctx, 0x801358A8u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10376);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[0] = value;
        ctx->ps1[0] = value;
    }

label_801358AC:
    ctx->pc = 0x801358ACu;
    // 801358AC: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801358B0:
    ctx->pc = 0x801358B0u;
    // 801358B0: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801358B0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801358B4:
    ctx->pc = 0x801358B4u;
    // 801358B4: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801358B4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801358B8:
    ctx->pc = 0x801358B8u;
    // 801358B8: sth     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_801358BC:
    ctx->pc = 0x801358BCu;
    // 801358BC: sth     r7, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[7]);
    }

label_801358C0:
    ctx->pc = 0x801358C0u;
    // 801358C0: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801358C4:
    ctx->pc = 0x801358C4u;
    // 801358C4: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801358C4u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801358C8:
    ctx->pc = 0x801358C8u;
    // 801358C8: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801358C8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801358CC:
    ctx->pc = 0x801358CCu;
    // 801358CC: sth     r4, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[4]);
    }

label_801358D0:
    ctx->pc = 0x801358D0u;
    // 801358D0: sth     r5, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_801358D4:
    ctx->pc = 0x801358D4u;
    // 801358D4: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801358D8:
    ctx->pc = 0x801358D8u;
    // 801358D8: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801358D8u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801358DC:
    ctx->pc = 0x801358DCu;
    // 801358DC: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801358DCu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801358E0:
    ctx->pc = 0x801358E0u;
    // 801358E0: sth     r6, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[6]);
    }

label_801358E4:
    ctx->pc = 0x801358E4u;
    // 801358E4: sth     r5, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[5]);
    }

label_801358E8:
    ctx->pc = 0x801358E8u;
    // 801358E8: sth     r0, -32768(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801358EC:
    ctx->pc = 0x801358ECu;
    // 801358EC: stfs     f1, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801358ECu)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[1]));
    }

label_801358F0:
    ctx->pc = 0x801358F0u;
    // 801358F0: stfs     f0, -32768(r3)
    if (!ppc_fp_available_inline(ctx, 0x801358F0u)) return;
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(-32768);
        mem_write32(ctx, ea, dolrecomp_f32_to_bits(ctx->fpr[0]));
    }

label_801358F4:
    ctx->pc = 0x801358F4u;
    ctx->downcount -= 3;
    // 801358F4: lwz     r12, 52(r26)
    {
        u32 ea = ctx->gpr[26] + (u32)(s32)(52);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_801358F8:
    // 801358F8: cmplwi  r12, 0x0000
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

label_801358FC:
    // 801358FC: bc    12, 2, 0x8013590C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013590C;
        }
    }

label_80135900:
    ctx->downcount -= 4;
    // 80135900: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80135904:
    ctx->pc = 0x80135904u;
    // 80135904: mtctr    r12
    ctx->ctr = ctx->gpr[12];

label_80135908:
    ctx->pc = 0x80135908u;
    // 80135908: bctrl
    {
        u32 target = ctx->ctr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->lr = 0x8013590Cu;
            ctx->pc = target;
            return;
        }
    }

label_8013590C:
    ctx->downcount -= 2;
    // 8013590C: addi    r30, r30, 8
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(8);

label_80135910:
    // 80135910: addi    r29, r29, 1
    ctx->gpr[29] = ctx->gpr[29] + (u32)(s32)(1);

label_80135914:
    ctx->pc = 0x80135914u;
    ctx->downcount -= 4;
    // 80135914: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135918:
    ctx->pc = 0x80135918u;
    // 80135918: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8013591C:
    // 8013591C: cmpw    r29, r0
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

label_80135920:
    // 80135920: bc    12, 0, 0x80135400
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80135400u;
                return;
            }
            goto label_80135400;
        }
    }

label_80135924:
    ctx->pc = 0x80135924u;
    ctx->downcount -= 2;
    // 80135924: li      r3, -1
    ctx->gpr[3] = (u32)(s32)(-1);

label_80135928:
    ctx->pc = 0x80135928u;
    // 80135928: bl      0x80175778
    {
            ctx->lr = 0x8013592Cu;
            ctx->pc = 0x80175778u;
            return;
    }

label_8013592C:
    ctx->pc = 0x8013592Cu;
    ctx->downcount -= 16;
    // 8013592C: lmw     r20, 2192(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(2192);
        for (u32 r = 20; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80135930:
    ctx->pc = 0x80135930u;
    // 80135930: lwz     r0, 2244(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(2244);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135934:
    ctx->pc = 0x80135934u;
    // 80135934: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80135938:
    ctx->pc = 0x80135938u;
    // 80135938: addi    r1, r1, 2240
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(2240);

label_8013593C:
    ctx->pc = 0x8013593Cu;
    // 8013593C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80135940:
    ctx->pc = 0x80135940u;
    ctx->downcount -= 5;
    // 80135940: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80135944:
    ctx->pc = 0x80135944u;
    // 80135944: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80135948:
    ctx->pc = 0x80135948u;
    // 80135948: cmplwi  r4, 0x0000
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

label_8013594C:
    ctx->pc = 0x8013594Cu;
    // 8013594C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135950:
    ctx->pc = 0x80135950u;
    // 80135950: bc    4, 2, 0x8013598C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8013598C;
        }
    }

label_80135954:
    ctx->pc = 0x80135954u;
    ctx->downcount -= 3;
    // 80135954: lwz     r0, -21392(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21392);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135958:
    ctx->pc = 0x80135958u;
    // 80135958: cmpwi   r0, 0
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

label_8013595C:
    ctx->pc = 0x8013595Cu;
    // 8013595C: bc    12, 2, 0x80135970
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135970;
        }
    }

label_80135960:
    ctx->pc = 0x80135960u;
    ctx->downcount -= 4;
    // 80135960: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135964:
    ctx->pc = 0x80135964u;
    // 80135964: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80135968:
    ctx->pc = 0x80135968u;
    // 80135968: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8013596C:
    ctx->pc = 0x8013596Cu;
    // 8013596C: b       0x80135978
    {
            goto label_80135978;
    }

label_80135970:
    ctx->pc = 0x80135970u;
    ctx->downcount -= 2;
    // 80135970: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80135974:
    ctx->pc = 0x80135974u;
    // 80135974: bl      0x801351D0
    {
            ctx->lr = 0x80135978u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801351D0u;
                return;
            }
            goto label_801351D0;
    }

label_80135978:
    ctx->pc = 0x80135978u;
    ctx->downcount -= 5;
    // 80135978: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013597C:
    ctx->pc = 0x8013597Cu;
    // 8013597C: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80135980:
    ctx->pc = 0x80135980u;
    // 80135980: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135984:
    ctx->pc = 0x80135984u;
    // 80135984: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135988:
    ctx->pc = 0x80135988u;
    // 80135988: sth     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_8013598C:
    ctx->pc = 0x8013598Cu;
    ctx->downcount -= 5;
    // 8013598C: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135990:
    ctx->pc = 0x80135990u;
    // 80135990: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80135994:
    ctx->pc = 0x80135994u;
    // 80135994: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80135998:
    ctx->pc = 0x80135998u;
    // 80135998: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_8013599C:
    ctx->pc = 0x8013599Cu;
    ctx->downcount -= 5;
    // 8013599C: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801359A0:
    ctx->pc = 0x801359A0u;
    // 801359A0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801359A4:
    ctx->pc = 0x801359A4u;
    // 801359A4: cmplwi  r4, 0x0000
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

label_801359A8:
    ctx->pc = 0x801359A8u;
    // 801359A8: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801359AC:
    ctx->pc = 0x801359ACu;
    // 801359AC: bc    4, 2, 0x801359D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801359D4;
        }
    }

label_801359B0:
    ctx->pc = 0x801359B0u;
    ctx->downcount -= 3;
    // 801359B0: lwz     r0, -21392(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21392);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801359B4:
    ctx->pc = 0x801359B4u;
    // 801359B4: cmpwi   r0, 0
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

label_801359B8:
    ctx->pc = 0x801359B8u;
    // 801359B8: bc    12, 2, 0x801359CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801359CC;
        }
    }

label_801359BC:
    ctx->pc = 0x801359BCu;
    ctx->downcount -= 4;
    // 801359BC: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801359C0:
    ctx->pc = 0x801359C0u;
    // 801359C0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801359C4:
    ctx->pc = 0x801359C4u;
    // 801359C4: stw     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801359C8:
    ctx->pc = 0x801359C8u;
    // 801359C8: b       0x801359D4
    {
            goto label_801359D4;
    }

label_801359CC:
    ctx->pc = 0x801359CCu;
    ctx->downcount -= 2;
    // 801359CC: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801359D0:
    ctx->pc = 0x801359D0u;
    // 801359D0: bl      0x801351D0
    {
            ctx->lr = 0x801359D4u;
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801351D0u;
                return;
            }
            goto label_801351D0;
    }

label_801359D4:
    ctx->pc = 0x801359D4u;
    ctx->downcount -= 5;
    // 801359D4: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801359D8:
    ctx->pc = 0x801359D8u;
    // 801359D8: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801359DC:
    ctx->pc = 0x801359DCu;
    // 801359DC: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_801359E0:
    ctx->pc = 0x801359E0u;
    // 801359E0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_801359E4:
    ctx->pc = 0x801359E4u;
    ctx->downcount -= 4;
    // 801359E4: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801359E8:
    ctx->pc = 0x801359E8u;
    // 801359E8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801359EC:
    ctx->pc = 0x801359ECu;
    // 801359EC: sth     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801359F0:
    ctx->pc = 0x801359F0u;
    // 801359F0: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_801359F4:
    ctx->pc = 0x801359F4u;
    ctx->downcount -= 3;
    // 801359F4: lwz     r4, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801359F8:
    ctx->pc = 0x801359F8u;
    // 801359F8: sth     r3, 16(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[3]);
    }

label_801359FC:
    ctx->pc = 0x801359FCu;
    // 801359FC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80135A00:
    ctx->pc = 0x80135A00u;
    ctx->downcount -= 9;
    // 80135A00: lwz     r6, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135A04:
    ctx->pc = 0x80135A04u;
    // 80135A04: mulli   r0, r3, 56
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)56);

label_80135A08:
    ctx->pc = 0x80135A08u;
    // 80135A08: lwz     r3, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135A0C:
    ctx->pc = 0x80135A0Cu;
    // 80135A0C: add   r3, r3, r0
    {
        u32 a = ctx->gpr[3];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80135A10:
    ctx->pc = 0x80135A10u;
    // 80135A10: stw     r4, 48(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80135A14:
    ctx->pc = 0x80135A14u;
    // 80135A14: stw     r5, 52(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80135A18:
    ctx->pc = 0x80135A18u;
    // 80135A18: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80135A1C:
    ctx->pc = 0x80135A1Cu;
    ctx->downcount -= 45;
    // 80135A1C: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80135A20:
    ctx->pc = 0x80135A20u;
    // 80135A20: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80135A24:
    ctx->pc = 0x80135A24u;
    // 80135A24: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_80135A28:
    ctx->pc = 0x80135A28u;
    // 80135A28: addi    r11, r13, -25504
    ctx->gpr[11] = ctx->gpr[13] + (u32)(s32)(-25504);

label_80135A2C:
    ctx->pc = 0x80135A2Cu;
    // 80135A2C: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135A30:
    ctx->pc = 0x80135A30u;
    // 80135A30: stmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80135A34:
    ctx->pc = 0x80135A34u;
    // 80135A34: lbz     r27, 59(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(59);
        ctx->gpr[27] = mem_read8(ctx, ea);
    }

label_80135A38:
    ctx->pc = 0x80135A38u;
    // 80135A38: lbz     r28, 63(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(63);
        ctx->gpr[28] = mem_read8(ctx, ea);
    }

label_80135A3C:
    ctx->pc = 0x80135A3Cu;
    // 80135A3C: stb     r9, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_80135A40:
    ctx->pc = 0x80135A40u;
    // 80135A40: lhz     r29, 66(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(66);
        ctx->gpr[29] = mem_read16(ctx, ea);
    }

label_80135A44:
    ctx->pc = 0x80135A44u;
    // 80135A44: stb     r10, 9(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[10]);
    }

label_80135A48:
    ctx->pc = 0x80135A48u;
    // 80135A48: lwz     r30, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80135A4C:
    ctx->pc = 0x80135A4Cu;
    // 80135A4C: stb     r27, 10(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[27]);
    }

label_80135A50:
    ctx->pc = 0x80135A50u;
    // 80135A50: lwz     r31, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80135A54:
    ctx->pc = 0x80135A54u;
    // 80135A54: lwz     r30, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80135A58:
    ctx->pc = 0x80135A58u;
    // 80135A58: mulli   r0, r31, 56
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[31] * (s64)(s32)56);

label_80135A5C:
    ctx->pc = 0x80135A5Cu;
    // 80135A5C: stb     r28, 11(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[28]);
    }

label_80135A60:
    ctx->pc = 0x80135A60u;
    // 80135A60: add   r9, r30, r0
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_80135A64:
    ctx->pc = 0x80135A64u;
    // 80135A64: ori     r30, r29, 0x0044
    ctx->gpr[30] = ctx->gpr[29] | 0x0044u;

label_80135A68:
    ctx->pc = 0x80135A68u;
    // 80135A68: stw     r12, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80135A6C:
    ctx->pc = 0x80135A6Cu;
    // 80135A6C: rlwinm. r0, r30, 0, 24, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x000000F0u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80135A70:
    ctx->pc = 0x80135A70u;
    // 80135A70: lwz     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135A74:
    ctx->pc = 0x80135A74u;
    // 80135A74: stw     r11, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80135A78:
    ctx->pc = 0x80135A78u;
    // 80135A78: stw     r3, 8(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80135A7C:
    ctx->pc = 0x80135A7Cu;
    // 80135A7C: stw     r4, 12(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80135A80:
    ctx->pc = 0x80135A80u;
    // 80135A80: stw     r5, 16(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80135A84:
    ctx->pc = 0x80135A84u;
    // 80135A84: stw     r6, 20(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80135A88:
    ctx->pc = 0x80135A88u;
    // 80135A88: stw     r7, 24(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80135A8C:
    ctx->pc = 0x80135A8Cu;
    // 80135A8C: stw     r8, 28(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80135A90:
    ctx->pc = 0x80135A90u;
    // 80135A90: stw     r0, 32(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135A94:
    ctx->pc = 0x80135A94u;
    // 80135A94: stw     r12, 36(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80135A98:
    ctx->pc = 0x80135A98u;
    // 80135A98: stw     r12, 40(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80135A9C:
    ctx->pc = 0x80135A9Cu;
    // 80135A9C: bc    4, 2, 0x80135AA8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80135AA8;
        }
    }

label_80135AA0:
    ctx->pc = 0x80135AA0u;
    ctx->downcount -= 2;
    // 80135AA0: ori     r0, r30, 0x0010
    ctx->gpr[0] = ctx->gpr[30] | 0x0010u;

label_80135AA4:
    ctx->pc = 0x80135AA4u;
    // 80135AA4: rlwinm r30, r0, 0, 16, 31
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_80135AA8:
    ctx->pc = 0x80135AA8u;
    ctx->downcount -= 5;
    // 80135AA8: sth     r30, 44(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[30]);
    }

label_80135AAC:
    ctx->pc = 0x80135AACu;
    // 80135AAC: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135AB0:
    ctx->pc = 0x80135AB0u;
    // 80135AB0: lhz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135AB4:
    ctx->pc = 0x80135AB4u;
    // 80135AB4: cmplwi  r0, 0x0000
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

label_80135AB8:
    ctx->pc = 0x80135AB8u;
    // 80135AB8: bc    12, 2, 0x80135AE0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135AE0;
        }
    }

label_80135ABC:
    ctx->pc = 0x80135ABCu;
    ctx->downcount -= 9;
    // 80135ABC: lhz     r0, 44(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135AC0:
    ctx->pc = 0x80135AC0u;
    // 80135AC0: rlwinm r0, r0, 0, 20, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000FFFu;
    }

label_80135AC4:
    ctx->pc = 0x80135AC4u;
    // 80135AC4: sth     r0, 44(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135AC8:
    ctx->pc = 0x80135AC8u;
    // 80135AC8: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135ACC:
    ctx->pc = 0x80135ACCu;
    // 80135ACC: lhz     r4, 44(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_80135AD0:
    ctx->pc = 0x80135AD0u;
    // 80135AD0: lhz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135AD4:
    ctx->pc = 0x80135AD4u;
    // 80135AD4: rlwinm r0, r0, 12, 16, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 12u) & 0x0000F000u;
    }

label_80135AD8:
    ctx->pc = 0x80135AD8u;
    // 80135AD8: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80135ADC:
    ctx->pc = 0x80135ADCu;
    // 80135ADC: sth     r0, 44(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135AE0:
    ctx->pc = 0x80135AE0u;
    ctx->downcount -= 11;
    // 80135AE0: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80135AE4:
    ctx->pc = 0x80135AE4u;
    // 80135AE4: stw     r0, 48(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135AE8:
    ctx->pc = 0x80135AE8u;
    // 80135AE8: stw     r0, 52(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135AEC:
    ctx->pc = 0x80135AECu;
    // 80135AEC: lwz     r4, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80135AF0:
    ctx->pc = 0x80135AF0u;
    // 80135AF0: lwz     r3, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135AF4:
    ctx->pc = 0x80135AF4u;
    // 80135AF4: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80135AF8:
    ctx->pc = 0x80135AF8u;
    // 80135AF8: stw     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135AFC:
    ctx->pc = 0x80135AFCu;
    // 80135AFC: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135B00:
    ctx->pc = 0x80135B00u;
    // 80135B00: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135B04:
    ctx->pc = 0x80135B04u;
    // 80135B04: cmpwi   r0, 256
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(256);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80135B08:
    ctx->pc = 0x80135B08u;
    // 80135B08: bc    12, 0, 0x80135B24
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135B24;
        }
    }

label_80135B0C:
    ctx->pc = 0x80135B0Cu;
    ctx->downcount -= 6;
    // 80135B0C: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_80135B10:
    ctx->pc = 0x80135B10u;
    // 80135B10: lis     r5, -32735
    ctx->gpr[5] = ((u32)(s32)(-32735) << 16);

label_80135B14:
    ctx->pc = 0x80135B14u;
    // 80135B14: addi    r3, r3, 22816
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(22816);

label_80135B18:
    ctx->pc = 0x80135B18u;
    // 80135B18: li      r4, 136
    ctx->gpr[4] = (u32)(s32)(136);

label_80135B1C:
    ctx->pc = 0x80135B1Cu;
    // 80135B1C: addi    r5, r5, 22828
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(22828);

label_80135B20:
    ctx->pc = 0x80135B20u;
    // 80135B20: bl      0x8019BC6C
    {
            ctx->lr = 0x80135B24u;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_80135B24:
    ctx->pc = 0x80135B24u;
    ctx->downcount -= 17;
    // 80135B24: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80135B28:
    ctx->pc = 0x80135B28u;
    // 80135B28: lmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80135B2C:
    ctx->pc = 0x80135B2Cu;
    // 80135B2C: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135B30:
    ctx->pc = 0x80135B30u;
    // 80135B30: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80135B34:
    ctx->pc = 0x80135B34u;
    // 80135B34: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80135B38:
    ctx->pc = 0x80135B38u;
    // 80135B38: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80135B3C:
    ctx->pc = 0x80135B3Cu;
    ctx->downcount -= 45;
    // 80135B3C: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80135B40:
    ctx->pc = 0x80135B40u;
    // 80135B40: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80135B44:
    ctx->pc = 0x80135B44u;
    // 80135B44: li      r12, 0
    ctx->gpr[12] = (u32)(s32)(0);

label_80135B48:
    ctx->pc = 0x80135B48u;
    // 80135B48: addi    r11, r13, -25504
    ctx->gpr[11] = ctx->gpr[13] + (u32)(s32)(-25504);

label_80135B4C:
    ctx->pc = 0x80135B4Cu;
    // 80135B4C: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135B50:
    ctx->pc = 0x80135B50u;
    // 80135B50: stmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80135B54:
    ctx->pc = 0x80135B54u;
    // 80135B54: lbz     r27, 59(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(59);
        ctx->gpr[27] = mem_read8(ctx, ea);
    }

label_80135B58:
    ctx->pc = 0x80135B58u;
    // 80135B58: lbz     r28, 63(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(63);
        ctx->gpr[28] = mem_read8(ctx, ea);
    }

label_80135B5C:
    ctx->pc = 0x80135B5Cu;
    // 80135B5C: stb     r9, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_80135B60:
    ctx->pc = 0x80135B60u;
    // 80135B60: lhz     r29, 66(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(66);
        ctx->gpr[29] = mem_read16(ctx, ea);
    }

label_80135B64:
    ctx->pc = 0x80135B64u;
    // 80135B64: stb     r10, 9(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[10]);
    }

label_80135B68:
    ctx->pc = 0x80135B68u;
    // 80135B68: lwz     r30, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80135B6C:
    ctx->pc = 0x80135B6Cu;
    // 80135B6C: stb     r27, 10(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[27]);
    }

label_80135B70:
    ctx->pc = 0x80135B70u;
    // 80135B70: lwz     r31, 12(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80135B74:
    ctx->pc = 0x80135B74u;
    // 80135B74: lwz     r30, 8(r30)
    {
        u32 ea = ctx->gpr[30] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80135B78:
    ctx->pc = 0x80135B78u;
    // 80135B78: mulli   r0, r31, 56
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[31] * (s64)(s32)56);

label_80135B7C:
    ctx->pc = 0x80135B7Cu;
    // 80135B7C: stb     r28, 11(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[28]);
    }

label_80135B80:
    ctx->pc = 0x80135B80u;
    // 80135B80: add   r9, r30, r0
    {
        u32 a = ctx->gpr[30];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[9] = res;
    }

label_80135B84:
    ctx->pc = 0x80135B84u;
    // 80135B84: ori     r30, r29, 0x0024
    ctx->gpr[30] = ctx->gpr[29] | 0x0024u;

label_80135B88:
    ctx->pc = 0x80135B88u;
    // 80135B88: stw     r12, 0(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80135B8C:
    ctx->pc = 0x80135B8Cu;
    // 80135B8C: rlwinm. r0, r30, 0, 24, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x000000F0u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80135B90:
    ctx->pc = 0x80135B90u;
    // 80135B90: lwz     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135B94:
    ctx->pc = 0x80135B94u;
    // 80135B94: stw     r11, 4(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80135B98:
    ctx->pc = 0x80135B98u;
    // 80135B98: stw     r3, 8(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80135B9C:
    ctx->pc = 0x80135B9Cu;
    // 80135B9C: stw     r4, 12(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80135BA0:
    ctx->pc = 0x80135BA0u;
    // 80135BA0: stw     r5, 16(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80135BA4:
    ctx->pc = 0x80135BA4u;
    // 80135BA4: stw     r6, 20(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80135BA8:
    ctx->pc = 0x80135BA8u;
    // 80135BA8: stw     r7, 24(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80135BAC:
    ctx->pc = 0x80135BACu;
    // 80135BAC: stw     r8, 28(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80135BB0:
    ctx->pc = 0x80135BB0u;
    // 80135BB0: stw     r0, 32(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135BB4:
    ctx->pc = 0x80135BB4u;
    // 80135BB4: stw     r12, 36(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80135BB8:
    ctx->pc = 0x80135BB8u;
    // 80135BB8: stw     r12, 40(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80135BBC:
    ctx->pc = 0x80135BBCu;
    // 80135BBC: bc    4, 2, 0x80135BC8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80135BC8;
        }
    }

label_80135BC0:
    ctx->pc = 0x80135BC0u;
    ctx->downcount -= 2;
    // 80135BC0: ori     r0, r30, 0x0010
    ctx->gpr[0] = ctx->gpr[30] | 0x0010u;

label_80135BC4:
    ctx->pc = 0x80135BC4u;
    // 80135BC4: rlwinm r30, r0, 0, 16, 31
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_80135BC8:
    ctx->pc = 0x80135BC8u;
    ctx->downcount -= 5;
    // 80135BC8: sth     r30, 44(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[30]);
    }

label_80135BCC:
    ctx->pc = 0x80135BCCu;
    // 80135BCC: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135BD0:
    ctx->pc = 0x80135BD0u;
    // 80135BD0: lhz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135BD4:
    ctx->pc = 0x80135BD4u;
    // 80135BD4: cmplwi  r0, 0x0000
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

label_80135BD8:
    ctx->pc = 0x80135BD8u;
    // 80135BD8: bc    12, 2, 0x80135C00
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135C00;
        }
    }

label_80135BDC:
    ctx->pc = 0x80135BDCu;
    ctx->downcount -= 9;
    // 80135BDC: lhz     r0, 44(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135BE0:
    ctx->pc = 0x80135BE0u;
    // 80135BE0: rlwinm r0, r0, 0, 20, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000FFFu;
    }

label_80135BE4:
    ctx->pc = 0x80135BE4u;
    // 80135BE4: sth     r0, 44(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135BE8:
    ctx->pc = 0x80135BE8u;
    // 80135BE8: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135BEC:
    ctx->pc = 0x80135BECu;
    // 80135BEC: lhz     r4, 44(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_80135BF0:
    ctx->pc = 0x80135BF0u;
    // 80135BF0: lhz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135BF4:
    ctx->pc = 0x80135BF4u;
    // 80135BF4: rlwinm r0, r0, 12, 16, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 12u) & 0x0000F000u;
    }

label_80135BF8:
    ctx->pc = 0x80135BF8u;
    // 80135BF8: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80135BFC:
    ctx->pc = 0x80135BFCu;
    // 80135BFC: sth     r0, 44(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135C00:
    ctx->pc = 0x80135C00u;
    ctx->downcount -= 11;
    // 80135C00: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80135C04:
    ctx->pc = 0x80135C04u;
    // 80135C04: stw     r0, 48(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135C08:
    ctx->pc = 0x80135C08u;
    // 80135C08: stw     r0, 52(r9)
    {
        u32 ea = ctx->gpr[9] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135C0C:
    ctx->pc = 0x80135C0Cu;
    // 80135C0C: lwz     r4, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80135C10:
    ctx->pc = 0x80135C10u;
    // 80135C10: lwz     r3, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135C14:
    ctx->pc = 0x80135C14u;
    // 80135C14: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80135C18:
    ctx->pc = 0x80135C18u;
    // 80135C18: stw     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135C1C:
    ctx->pc = 0x80135C1Cu;
    // 80135C1C: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135C20:
    ctx->pc = 0x80135C20u;
    // 80135C20: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135C24:
    ctx->pc = 0x80135C24u;
    // 80135C24: cmpwi   r0, 256
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(256);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80135C28:
    ctx->pc = 0x80135C28u;
    // 80135C28: bc    12, 0, 0x80135C44
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135C44;
        }
    }

label_80135C2C:
    ctx->pc = 0x80135C2Cu;
    ctx->downcount -= 6;
    // 80135C2C: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_80135C30:
    ctx->pc = 0x80135C30u;
    // 80135C30: lis     r5, -32735
    ctx->gpr[5] = ((u32)(s32)(-32735) << 16);

label_80135C34:
    ctx->pc = 0x80135C34u;
    // 80135C34: addi    r3, r3, 22816
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(22816);

label_80135C38:
    ctx->pc = 0x80135C38u;
    // 80135C38: li      r4, 136
    ctx->gpr[4] = (u32)(s32)(136);

label_80135C3C:
    ctx->pc = 0x80135C3Cu;
    // 80135C3C: addi    r5, r5, 22828
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(22828);

label_80135C40:
    ctx->pc = 0x80135C40u;
    // 80135C40: bl      0x8019BC6C
    {
            ctx->lr = 0x80135C44u;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_80135C44:
    ctx->pc = 0x80135C44u;
    ctx->downcount -= 17;
    // 80135C44: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80135C48:
    ctx->pc = 0x80135C48u;
    // 80135C48: lmw     r27, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80135C4C:
    ctx->pc = 0x80135C4Cu;
    // 80135C4C: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135C50:
    ctx->pc = 0x80135C50u;
    // 80135C50: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80135C54:
    ctx->pc = 0x80135C54u;
    // 80135C54: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80135C58:
    ctx->pc = 0x80135C58u;
    // 80135C58: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80135C5C:
    ctx->pc = 0x80135C5Cu;
    ctx->downcount -= 39;
    // 80135C5C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80135C60:
    ctx->pc = 0x80135C60u;
    // 80135C60: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80135C64:
    ctx->pc = 0x80135C64u;
    // 80135C64: addi    r12, r13, -25504
    ctx->gpr[12] = ctx->gpr[13] + (u32)(s32)(-25504);

label_80135C68:
    ctx->pc = 0x80135C68u;
    // 80135C68: li      r11, 1
    ctx->gpr[11] = (u32)(s32)(1);

label_80135C6C:
    ctx->pc = 0x80135C6Cu;
    // 80135C6C: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135C70:
    ctx->pc = 0x80135C70u;
    // 80135C70: li      r0, 18
    ctx->gpr[0] = (u32)(s32)(18);

label_80135C74:
    ctx->pc = 0x80135C74u;
    // 80135C74: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80135C78:
    ctx->pc = 0x80135C78u;
    // 80135C78: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80135C7C:
    ctx->pc = 0x80135C7Cu;
    // 80135C7C: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_80135C80:
    ctx->pc = 0x80135C80u;
    // 80135C80: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80135C84:
    ctx->pc = 0x80135C84u;
    // 80135C84: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80135C88:
    ctx->pc = 0x80135C88u;
    // 80135C88: lwz     r28, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80135C8C:
    ctx->pc = 0x80135C8Cu;
    // 80135C8C: stb     r7, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write8(ctx, ea, (u8)ctx->gpr[7]);
    }

label_80135C90:
    ctx->pc = 0x80135C90u;
    // 80135C90: lwz     r31, 12(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80135C94:
    ctx->pc = 0x80135C94u;
    // 80135C94: lwz     r28, 8(r28)
    {
        u32 ea = ctx->gpr[28] + (u32)(s32)(8);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80135C98:
    ctx->pc = 0x80135C98u;
    // 80135C98: mulli   r29, r31, 56
    ctx->gpr[29] = (u32)((s64)(s32)ctx->gpr[31] * (s64)(s32)56);

label_80135C9C:
    ctx->pc = 0x80135C9Cu;
    // 80135C9C: stb     r8, 9(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(9);
        mem_write8(ctx, ea, (u8)ctx->gpr[8]);
    }

label_80135CA0:
    ctx->pc = 0x80135CA0u;
    // 80135CA0: stb     r9, 10(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(10);
        mem_write8(ctx, ea, (u8)ctx->gpr[9]);
    }

label_80135CA4:
    ctx->pc = 0x80135CA4u;
    // 80135CA4: add   r7, r28, r29
    {
        u32 a = ctx->gpr[28];
        u32 b = ctx->gpr[29];
        u32 res = a + b;
        ctx->gpr[7] = res;
    }

label_80135CA8:
    ctx->pc = 0x80135CA8u;
    // 80135CA8: stw     r30, 0(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80135CAC:
    ctx->pc = 0x80135CACu;
    // 80135CAC: stw     r12, 4(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[12]);
    }

label_80135CB0:
    ctx->pc = 0x80135CB0u;
    // 80135CB0: stw     r3, 8(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80135CB4:
    ctx->pc = 0x80135CB4u;
    // 80135CB4: stw     r4, 12(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80135CB8:
    ctx->pc = 0x80135CB8u;
    // 80135CB8: stw     r5, 16(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80135CBC:
    ctx->pc = 0x80135CBCu;
    // 80135CBC: stw     r6, 20(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80135CC0:
    ctx->pc = 0x80135CC0u;
    // 80135CC0: stw     r11, 24(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80135CC4:
    ctx->pc = 0x80135CC4u;
    // 80135CC4: stb     r10, 11(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(11);
        mem_write8(ctx, ea, (u8)ctx->gpr[10]);
    }

label_80135CC8:
    ctx->pc = 0x80135CC8u;
    // 80135CC8: stw     r11, 28(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[11]);
    }

label_80135CCC:
    ctx->pc = 0x80135CCCu;
    // 80135CCC: lwz     r3, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135CD0:
    ctx->pc = 0x80135CD0u;
    // 80135CD0: stw     r3, 32(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80135CD4:
    ctx->pc = 0x80135CD4u;
    // 80135CD4: stw     r30, 36(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80135CD8:
    ctx->pc = 0x80135CD8u;
    // 80135CD8: stw     r30, 40(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80135CDC:
    ctx->pc = 0x80135CDCu;
    // 80135CDC: sth     r0, 44(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135CE0:
    ctx->pc = 0x80135CE0u;
    // 80135CE0: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135CE4:
    ctx->pc = 0x80135CE4u;
    // 80135CE4: lhz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135CE8:
    ctx->pc = 0x80135CE8u;
    // 80135CE8: cmplwi  r0, 0x0000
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

label_80135CEC:
    ctx->pc = 0x80135CECu;
    // 80135CEC: bc    12, 2, 0x80135D14
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135D14;
        }
    }

label_80135CF0:
    ctx->pc = 0x80135CF0u;
    ctx->downcount -= 9;
    // 80135CF0: lhz     r0, 44(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135CF4:
    ctx->pc = 0x80135CF4u;
    // 80135CF4: rlwinm r0, r0, 0, 20, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000FFFu;
    }

label_80135CF8:
    ctx->pc = 0x80135CF8u;
    // 80135CF8: sth     r0, 44(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135CFC:
    ctx->pc = 0x80135CFCu;
    // 80135CFC: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135D00:
    ctx->pc = 0x80135D00u;
    // 80135D00: lhz     r4, 44(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_80135D04:
    ctx->pc = 0x80135D04u;
    // 80135D04: lhz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135D08:
    ctx->pc = 0x80135D08u;
    // 80135D08: rlwinm r0, r0, 12, 16, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 12u) & 0x0000F000u;
    }

label_80135D0C:
    ctx->pc = 0x80135D0Cu;
    // 80135D0C: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80135D10:
    ctx->pc = 0x80135D10u;
    // 80135D10: sth     r0, 44(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135D14:
    ctx->pc = 0x80135D14u;
    ctx->downcount -= 11;
    // 80135D14: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80135D18:
    ctx->pc = 0x80135D18u;
    // 80135D18: stw     r0, 48(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135D1C:
    ctx->pc = 0x80135D1Cu;
    // 80135D1C: stw     r0, 52(r7)
    {
        u32 ea = ctx->gpr[7] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135D20:
    ctx->pc = 0x80135D20u;
    // 80135D20: lwz     r4, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80135D24:
    ctx->pc = 0x80135D24u;
    // 80135D24: lwz     r3, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135D28:
    ctx->pc = 0x80135D28u;
    // 80135D28: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80135D2C:
    ctx->pc = 0x80135D2Cu;
    // 80135D2C: stw     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135D30:
    ctx->pc = 0x80135D30u;
    // 80135D30: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135D34:
    ctx->pc = 0x80135D34u;
    // 80135D34: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135D38:
    ctx->pc = 0x80135D38u;
    // 80135D38: cmpwi   r0, 256
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(256);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80135D3C:
    ctx->pc = 0x80135D3Cu;
    // 80135D3C: bc    12, 0, 0x80135D58
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135D58;
        }
    }

label_80135D40:
    ctx->pc = 0x80135D40u;
    ctx->downcount -= 6;
    // 80135D40: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_80135D44:
    ctx->pc = 0x80135D44u;
    // 80135D44: lis     r5, -32735
    ctx->gpr[5] = ((u32)(s32)(-32735) << 16);

label_80135D48:
    ctx->pc = 0x80135D48u;
    // 80135D48: addi    r3, r3, 22816
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(22816);

label_80135D4C:
    ctx->pc = 0x80135D4Cu;
    // 80135D4C: li      r4, 136
    ctx->gpr[4] = (u32)(s32)(136);

label_80135D50:
    ctx->pc = 0x80135D50u;
    // 80135D50: addi    r5, r5, 22828
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(22828);

label_80135D54:
    ctx->pc = 0x80135D54u;
    // 80135D54: bl      0x8019BC6C
    {
            ctx->lr = 0x80135D58u;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_80135D58:
    ctx->pc = 0x80135D58u;
    ctx->downcount -= 10;
    // 80135D58: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135D5C:
    ctx->pc = 0x80135D5Cu;
    // 80135D5C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80135D60:
    ctx->pc = 0x80135D60u;
    // 80135D60: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80135D64:
    ctx->pc = 0x80135D64u;
    // 80135D64: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80135D68:
    ctx->pc = 0x80135D68u;
    // 80135D68: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80135D6C:
    ctx->pc = 0x80135D6Cu;
    // 80135D6C: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80135D70:
    ctx->pc = 0x80135D70u;
    // 80135D70: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80135D74:
    ctx->pc = 0x80135D74u;
    // 80135D74: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80135D78:
    ctx->pc = 0x80135D78u;
    // 80135D78: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80135D7C:
    ctx->pc = 0x80135D7Cu;
    ctx->downcount -= 39;
    // 80135D7C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80135D80:
    ctx->pc = 0x80135D80u;
    // 80135D80: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80135D84:
    ctx->pc = 0x80135D84u;
    // 80135D84: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135D88:
    ctx->pc = 0x80135D88u;
    // 80135D88: stmw     r27, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        for (u32 r = 27; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80135D8C:
    ctx->pc = 0x80135D8Cu;
    // 80135D8C: lhz     r30, 54(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(54);
        ctx->gpr[30] = mem_read16(ctx, ea);
    }

label_80135D90:
    ctx->pc = 0x80135D90u;
    // 80135D90: lwz     r27, 40(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(40);
        ctx->gpr[27] = mem_read32(ctx, ea);
    }

label_80135D94:
    ctx->pc = 0x80135D94u;
    // 80135D94: rlwinm. r0, r30, 0, 24, 27
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x000000F0u;
        u32 cr_bits = 0;
        s32 cr_value = (s32)ctx->gpr[0];
        if (cr_value < 0)  cr_bits |= 0x8u;
        if (cr_value > 0)  cr_bits |= 0x4u;
        if (cr_value == 0) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & 0x0FFFFFFFu) | (cr_bits << 28);
    }

label_80135D98:
    ctx->pc = 0x80135D98u;
    // 80135D98: lwz     r28, 44(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(44);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_80135D9C:
    ctx->pc = 0x80135D9Cu;
    // 80135D9C: lwz     r29, 48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(48);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80135DA0:
    ctx->pc = 0x80135DA0u;
    // 80135DA0: lwz     r11, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[11] = mem_read32(ctx, ea);
    }

label_80135DA4:
    ctx->pc = 0x80135DA4u;
    // 80135DA4: lwz     r31, 12(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80135DA8:
    ctx->pc = 0x80135DA8u;
    // 80135DA8: lwz     r12, 8(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(8);
        ctx->gpr[12] = mem_read32(ctx, ea);
    }

label_80135DAC:
    ctx->pc = 0x80135DACu;
    // 80135DAC: mulli   r11, r31, 56
    ctx->gpr[11] = (u32)((s64)(s32)ctx->gpr[31] * (s64)(s32)56);

label_80135DB0:
    ctx->pc = 0x80135DB0u;
    // 80135DB0: add   r11, r12, r11
    {
        u32 a = ctx->gpr[12];
        u32 b = ctx->gpr[11];
        u32 res = a + b;
        ctx->gpr[11] = res;
    }

label_80135DB4:
    ctx->pc = 0x80135DB4u;
    // 80135DB4: stw     r3, 0(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80135DB8:
    ctx->pc = 0x80135DB8u;
    // 80135DB8: stw     r4, 4(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80135DBC:
    ctx->pc = 0x80135DBCu;
    // 80135DBC: stw     r5, 8(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[5]);
    }

label_80135DC0:
    ctx->pc = 0x80135DC0u;
    // 80135DC0: stw     r6, 12(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[6]);
    }

label_80135DC4:
    ctx->pc = 0x80135DC4u;
    // 80135DC4: stw     r7, 16(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[7]);
    }

label_80135DC8:
    ctx->pc = 0x80135DC8u;
    // 80135DC8: stw     r8, 20(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[8]);
    }

label_80135DCC:
    ctx->pc = 0x80135DCCu;
    // 80135DCC: stw     r9, 24(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[9]);
    }

label_80135DD0:
    ctx->pc = 0x80135DD0u;
    // 80135DD0: stw     r10, 28(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[10]);
    }

label_80135DD4:
    ctx->pc = 0x80135DD4u;
    // 80135DD4: lwz     r0, 0(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135DD8:
    ctx->pc = 0x80135DD8u;
    // 80135DD8: stw     r0, 32(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135DDC:
    ctx->pc = 0x80135DDCu;
    // 80135DDC: stw     r28, 36(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80135DE0:
    ctx->pc = 0x80135DE0u;
    // 80135DE0: stw     r29, 40(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(40);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80135DE4:
    ctx->pc = 0x80135DE4u;
    // 80135DE4: bc    4, 2, 0x80135DF0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80135DF0;
        }
    }

label_80135DE8:
    ctx->pc = 0x80135DE8u;
    ctx->downcount -= 2;
    // 80135DE8: ori     r0, r30, 0x0010
    ctx->gpr[0] = ctx->gpr[30] | 0x0010u;

label_80135DEC:
    ctx->pc = 0x80135DECu;
    // 80135DEC: rlwinm r30, r0, 0, 16, 31
    {
        ctx->gpr[30] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_80135DF0:
    ctx->pc = 0x80135DF0u;
    ctx->downcount -= 5;
    // 80135DF0: sth     r30, 44(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[30]);
    }

label_80135DF4:
    ctx->pc = 0x80135DF4u;
    // 80135DF4: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135DF8:
    ctx->pc = 0x80135DF8u;
    // 80135DF8: lhz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135DFC:
    ctx->pc = 0x80135DFCu;
    // 80135DFC: cmplwi  r0, 0x0000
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

label_80135E00:
    ctx->pc = 0x80135E00u;
    // 80135E00: bc    12, 2, 0x80135E28
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135E28;
        }
    }

label_80135E04:
    ctx->pc = 0x80135E04u;
    ctx->downcount -= 9;
    // 80135E04: lhz     r0, 44(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(44);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135E08:
    ctx->pc = 0x80135E08u;
    // 80135E08: rlwinm r0, r0, 0, 20, 31
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x00000FFFu;
    }

label_80135E0C:
    ctx->pc = 0x80135E0Cu;
    // 80135E0C: sth     r0, 44(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135E10:
    ctx->pc = 0x80135E10u;
    // 80135E10: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135E14:
    ctx->pc = 0x80135E14u;
    // 80135E14: lhz     r4, 44(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(44);
        ctx->gpr[4] = mem_read16(ctx, ea);
    }

label_80135E18:
    ctx->pc = 0x80135E18u;
    // 80135E18: lhz     r0, 16(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(16);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80135E1C:
    ctx->pc = 0x80135E1Cu;
    // 80135E1C: rlwinm r0, r0, 12, 16, 19
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 12u) & 0x0000F000u;
    }

label_80135E20:
    ctx->pc = 0x80135E20u;
    // 80135E20: or   r0, r4, r0
    {
        ctx->gpr[0] = ctx->gpr[4] | ctx->gpr[0];
    }

label_80135E24:
    ctx->pc = 0x80135E24u;
    // 80135E24: sth     r0, 44(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(44);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135E28:
    ctx->pc = 0x80135E28u;
    ctx->downcount -= 11;
    // 80135E28: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80135E2C:
    ctx->pc = 0x80135E2Cu;
    // 80135E2C: stw     r0, 48(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(48);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135E30:
    ctx->pc = 0x80135E30u;
    // 80135E30: stw     r0, 52(r11)
    {
        u32 ea = ctx->gpr[11] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135E34:
    ctx->pc = 0x80135E34u;
    // 80135E34: lwz     r4, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80135E38:
    ctx->pc = 0x80135E38u;
    // 80135E38: lwz     r3, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135E3C:
    ctx->pc = 0x80135E3Cu;
    // 80135E3C: addi    r0, r3, 1
    ctx->gpr[0] = ctx->gpr[3] + (u32)(s32)(1);

label_80135E40:
    ctx->pc = 0x80135E40u;
    // 80135E40: stw     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135E44:
    ctx->pc = 0x80135E44u;
    // 80135E44: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135E48:
    ctx->pc = 0x80135E48u;
    // 80135E48: lwz     r0, 12(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(12);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135E4C:
    ctx->pc = 0x80135E4Cu;
    // 80135E4C: cmpwi   r0, 256
    {
        s32 val_a = (s32)(ctx->gpr[0]);
        s32 val_b = (s32)(256);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_80135E50:
    ctx->pc = 0x80135E50u;
    // 80135E50: bc    12, 0, 0x80135E6C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135E6C;
        }
    }

label_80135E54:
    ctx->pc = 0x80135E54u;
    ctx->downcount -= 6;
    // 80135E54: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_80135E58:
    ctx->pc = 0x80135E58u;
    // 80135E58: lis     r5, -32735
    ctx->gpr[5] = ((u32)(s32)(-32735) << 16);

label_80135E5C:
    ctx->pc = 0x80135E5Cu;
    // 80135E5C: addi    r3, r3, 22816
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(22816);

label_80135E60:
    ctx->pc = 0x80135E60u;
    // 80135E60: li      r4, 136
    ctx->gpr[4] = (u32)(s32)(136);

label_80135E64:
    ctx->pc = 0x80135E64u;
    // 80135E64: addi    r5, r5, 22828
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(22828);

label_80135E68:
    ctx->pc = 0x80135E68u;
    // 80135E68: bl      0x8019BC6C
    {
            ctx->lr = 0x80135E6Cu;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_80135E6C:
    ctx->pc = 0x80135E6Cu;
    ctx->downcount -= 17;
    // 80135E6C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80135E70:
    ctx->pc = 0x80135E70u;
    // 80135E70: lmw     r27, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        for (u32 r = 27; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80135E74:
    ctx->pc = 0x80135E74u;
    // 80135E74: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135E78:
    ctx->pc = 0x80135E78u;
    // 80135E78: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80135E7C:
    ctx->pc = 0x80135E7Cu;
    // 80135E7C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80135E80:
    ctx->pc = 0x80135E80u;
    // 80135E80: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80135E84:
    ctx->pc = 0x80135E84u;
    ctx->downcount -= 8;
    // 80135E84: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80135E88:
    ctx->pc = 0x80135E88u;
    // 80135E88: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80135E8C:
    ctx->pc = 0x80135E8Cu;
    // 80135E8C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135E90:
    ctx->pc = 0x80135E90u;
    // 80135E90: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80135E94:
    ctx->pc = 0x80135E94u;
    // 80135E94: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80135E98:
    ctx->pc = 0x80135E98u;
    // 80135E98: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80135E9C:
    ctx->pc = 0x80135E9Cu;
    // 80135E9C: or.   r30, r3, r3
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

label_80135EA0:
    ctx->pc = 0x80135EA0u;
    // 80135EA0: bc    12, 0, 0x80135ECC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135ECC;
        }
    }

label_80135EA4:
    ctx->pc = 0x80135EA4u;
    ctx->downcount -= 3;
    // 80135EA4: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135EA8:
    ctx->pc = 0x80135EA8u;
    // 80135EA8: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135EAC:
    ctx->pc = 0x80135EACu;
    // 80135EAC: bl      0x8019CDA8
    {
            ctx->lr = 0x80135EB0u;
            ctx->pc = 0x8019CDA8u;
            return;
    }

label_80135EB0:
    ctx->pc = 0x80135EB0u;
    ctx->downcount -= 7;
    // 80135EB0: lwz     r6, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135EB4:
    ctx->pc = 0x80135EB4u;
    // 80135EB4: lis     r3, -32749
    ctx->gpr[3] = ((u32)(s32)(-32749) << 16);

label_80135EB8:
    ctx->pc = 0x80135EB8u;
    // 80135EB8: addi    r4, r3, 22940
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(22940);

label_80135EBC:
    ctx->pc = 0x80135EBCu;
    // 80135EBC: rlwinm r5, r30, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x000000FFu;
    }

label_80135EC0:
    ctx->pc = 0x80135EC0u;
    // 80135EC0: lwz     r3, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135EC4:
    ctx->pc = 0x80135EC4u;
    // 80135EC4: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80135EC8:
    ctx->pc = 0x80135EC8u;
    // 80135EC8: bl      0x8019CCCC
    {
            ctx->lr = 0x80135ECCu;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_80135ECC:
    ctx->pc = 0x80135ECCu;
    ctx->downcount -= 2;
    // 80135ECC: cmpwi   r31, 0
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

label_80135ED0:
    ctx->pc = 0x80135ED0u;
    // 80135ED0: bc    12, 0, 0x80135EFC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80135EFC;
        }
    }

label_80135ED4:
    ctx->pc = 0x80135ED4u;
    ctx->downcount -= 3;
    // 80135ED4: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135ED8:
    ctx->pc = 0x80135ED8u;
    // 80135ED8: lwz     r3, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135EDC:
    ctx->pc = 0x80135EDCu;
    // 80135EDC: bl      0x8019CDA8
    {
            ctx->lr = 0x80135EE0u;
            ctx->pc = 0x8019CDA8u;
            return;
    }

label_80135EE0:
    ctx->pc = 0x80135EE0u;
    ctx->downcount -= 7;
    // 80135EE0: lwz     r6, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135EE4:
    ctx->pc = 0x80135EE4u;
    // 80135EE4: lis     r3, -32749
    ctx->gpr[3] = ((u32)(s32)(-32749) << 16);

label_80135EE8:
    ctx->pc = 0x80135EE8u;
    // 80135EE8: addi    r4, r3, 22848
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(22848);

label_80135EEC:
    ctx->pc = 0x80135EECu;
    // 80135EEC: rlwinm r5, r31, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x000000FFu;
    }

label_80135EF0:
    ctx->pc = 0x80135EF0u;
    // 80135EF0: lwz     r3, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135EF4:
    ctx->pc = 0x80135EF4u;
    // 80135EF4: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80135EF8:
    ctx->pc = 0x80135EF8u;
    // 80135EF8: bl      0x8019CCCC
    {
            ctx->lr = 0x80135EFCu;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_80135EFC:
    ctx->pc = 0x80135EFCu;
    ctx->downcount -= 7;
    // 80135EFC: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80135F00:
    ctx->pc = 0x80135F00u;
    // 80135F00: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80135F04:
    ctx->pc = 0x80135F04u;
    // 80135F04: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80135F08:
    ctx->pc = 0x80135F08u;
    // 80135F08: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80135F0C:
    ctx->pc = 0x80135F0Cu;
    // 80135F0C: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80135F10:
    ctx->pc = 0x80135F10u;
    // 80135F10: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80135F14:
    ctx->pc = 0x80135F14u;
    ctx->downcount -= 15;
    // 80135F14: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80135F18:
    ctx->pc = 0x80135F18u;
    // 80135F18: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80135F1C:
    ctx->pc = 0x80135F1Cu;
    // 80135F1C: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135F20:
    ctx->pc = 0x80135F20u;
    // 80135F20: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80135F24:
    ctx->pc = 0x80135F24u;
    // 80135F24: or   r31, r6, r6
    {
        ctx->gpr[31] = ctx->gpr[6] | ctx->gpr[6];
    }

label_80135F28:
    ctx->pc = 0x80135F28u;
    // 80135F28: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80135F2C:
    ctx->pc = 0x80135F2Cu;
    // 80135F2C: or   r30, r5, r5
    {
        ctx->gpr[30] = ctx->gpr[5] | ctx->gpr[5];
    }

label_80135F30:
    ctx->pc = 0x80135F30u;
    // 80135F30: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80135F34:
    ctx->pc = 0x80135F34u;
    // 80135F34: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80135F38:
    ctx->pc = 0x80135F38u;
    // 80135F38: or   r29, r4, r4
    {
        ctx->gpr[29] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80135F3C:
    ctx->pc = 0x80135F3Cu;
    // 80135F3C: rlwinm r4, r4, 0, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x000000FFu;
    }

label_80135F40:
    ctx->pc = 0x80135F40u;
    // 80135F40: stw     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[28]);
    }

label_80135F44:
    ctx->pc = 0x80135F44u;
    // 80135F44: or   r28, r3, r3
    {
        ctx->gpr[28] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80135F48:
    ctx->pc = 0x80135F48u;
    // 80135F48: rlwinm r3, r3, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[3], 0u) & 0x0000FFFFu;
    }

label_80135F4C:
    ctx->pc = 0x80135F4Cu;
    // 80135F4C: bl      0x8019C5D8
    {
            ctx->lr = 0x80135F50u;
            ctx->pc = 0x8019C5D8u;
            return;
    }

label_80135F50:
    ctx->pc = 0x80135F50u;
    ctx->downcount -= 9;
    // 80135F50: lwz     r6, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135F54:
    ctx->pc = 0x80135F54u;
    // 80135F54: lis     r4, -32749
    ctx->gpr[4] = ((u32)(s32)(-32749) << 16);

label_80135F58:
    ctx->pc = 0x80135F58u;
    // 80135F58: addi    r4, r4, 22940
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(22940);

label_80135F5C:
    ctx->pc = 0x80135F5Cu;
    // 80135F5C: rlwinm r5, r30, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x000000FFu;
    }

label_80135F60:
    ctx->pc = 0x80135F60u;
    // 80135F60: stw     r3, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80135F64:
    ctx->pc = 0x80135F64u;
    // 80135F64: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80135F68:
    ctx->pc = 0x80135F68u;
    // 80135F68: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135F6C:
    ctx->pc = 0x80135F6Cu;
    // 80135F6C: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135F70:
    ctx->pc = 0x80135F70u;
    // 80135F70: bl      0x8019CCCC
    {
            ctx->lr = 0x80135F74u;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_80135F74:
    ctx->pc = 0x80135F74u;
    ctx->downcount -= 4;
    // 80135F74: rlwinm r3, r28, 0, 16, 31
    {
        ctx->gpr[3] = dolrecomp_rotl32(ctx->gpr[28], 0u) & 0x0000FFFFu;
    }

label_80135F78:
    ctx->pc = 0x80135F78u;
    // 80135F78: rlwinm r4, r29, 0, 24, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[29], 0u) & 0x000000FFu;
    }

label_80135F7C:
    ctx->pc = 0x80135F7Cu;
    // 80135F7C: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80135F80:
    ctx->pc = 0x80135F80u;
    // 80135F80: bl      0x8019C5D8
    {
            ctx->lr = 0x80135F84u;
            ctx->pc = 0x8019C5D8u;
            return;
    }

label_80135F84:
    ctx->pc = 0x80135F84u;
    ctx->downcount -= 9;
    // 80135F84: lwz     r6, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135F88:
    ctx->pc = 0x80135F88u;
    // 80135F88: lis     r4, -32749
    ctx->gpr[4] = ((u32)(s32)(-32749) << 16);

label_80135F8C:
    ctx->pc = 0x80135F8Cu;
    // 80135F8C: addi    r4, r4, 22848
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(22848);

label_80135F90:
    ctx->pc = 0x80135F90u;
    // 80135F90: rlwinm r5, r31, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[31], 0u) & 0x000000FFu;
    }

label_80135F94:
    ctx->pc = 0x80135F94u;
    // 80135F94: stw     r3, 4(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80135F98:
    ctx->pc = 0x80135F98u;
    // 80135F98: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80135F9C:
    ctx->pc = 0x80135F9Cu;
    // 80135F9C: lwz     r3, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135FA0:
    ctx->pc = 0x80135FA0u;
    // 80135FA0: lwz     r3, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135FA4:
    ctx->pc = 0x80135FA4u;
    // 80135FA4: bl      0x8019CCCC
    {
            ctx->lr = 0x80135FA8u;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_80135FA8:
    ctx->pc = 0x80135FA8u;
    ctx->downcount -= 2;
    // 80135FA8: li      r3, 14336
    ctx->gpr[3] = (u32)(s32)(14336);

label_80135FAC:
    ctx->pc = 0x80135FACu;
    // 80135FAC: bl      0x801928E8
    {
            ctx->lr = 0x80135FB0u;
            ctx->pc = 0x801928E8u;
            return;
    }

label_80135FB0:
    ctx->pc = 0x80135FB0u;
    ctx->downcount -= 11;
    // 80135FB0: lwz     r6, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135FB4:
    ctx->pc = 0x80135FB4u;
    // 80135FB4: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80135FB8:
    ctx->pc = 0x80135FB8u;
    // 80135FB8: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_80135FBC:
    ctx->pc = 0x80135FBCu;
    // 80135FBC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80135FC0:
    ctx->pc = 0x80135FC0u;
    // 80135FC0: stw     r3, 8(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80135FC4:
    ctx->pc = 0x80135FC4u;
    // 80135FC4: li      r3, 6
    ctx->gpr[3] = (u32)(s32)(6);

label_80135FC8:
    ctx->pc = 0x80135FC8u;
    // 80135FC8: lwz     r6, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135FCC:
    ctx->pc = 0x80135FCCu;
    // 80135FCC: stw     r0, 12(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80135FD0:
    ctx->pc = 0x80135FD0u;
    // 80135FD0: lwz     r6, -25536(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25536);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135FD4:
    ctx->pc = 0x80135FD4u;
    // 80135FD4: sth     r0, 16(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(16);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80135FD8:
    ctx->pc = 0x80135FD8u;
    // 80135FD8: bl      0x8019C5D8
    {
            ctx->lr = 0x80135FDCu;
            ctx->pc = 0x8019C5D8u;
            return;
    }

label_80135FDC:
    ctx->pc = 0x80135FDCu;
    ctx->downcount -= 9;
    // 80135FDC: lwz     r6, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[6] = mem_read32(ctx, ea);
    }

label_80135FE0:
    ctx->pc = 0x80135FE0u;
    // 80135FE0: lis     r4, -32749
    ctx->gpr[4] = ((u32)(s32)(-32749) << 16);

label_80135FE4:
    ctx->pc = 0x80135FE4u;
    // 80135FE4: addi    r4, r4, 20616
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(20616);

label_80135FE8:
    ctx->pc = 0x80135FE8u;
    // 80135FE8: li      r5, 3
    ctx->gpr[5] = (u32)(s32)(3);

label_80135FEC:
    ctx->pc = 0x80135FECu;
    // 80135FEC: stw     r3, 0(r6)
    {
        u32 ea = ctx->gpr[6] + (u32)(s32)(0);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80135FF0:
    ctx->pc = 0x80135FF0u;
    // 80135FF0: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80135FF4:
    ctx->pc = 0x80135FF4u;
    // 80135FF4: lwz     r3, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135FF8:
    ctx->pc = 0x80135FF8u;
    // 80135FF8: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80135FFC:
    ctx->pc = 0x80135FFCu;
    // 80135FFC: bl      0x8019CCCC
    {
            ctx->lr = 0x80136000u;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_80136000:
    ctx->pc = 0x80136000u;
    ctx->downcount -= 12;
    // 80136000: lwz     r3, -25500(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25500);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136004:
    ctx->pc = 0x80136004u;
    // 80136004: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80136008:
    ctx->pc = 0x80136008u;
    // 80136008: stw     r0, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8013600C:
    ctx->pc = 0x8013600Cu;
    // 8013600C: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80136010:
    ctx->pc = 0x80136010u;
    // 80136010: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80136014:
    ctx->pc = 0x80136014u;
    // 80136014: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80136018:
    ctx->pc = 0x80136018u;
    // 80136018: lwz     r28, 16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(16);
        ctx->gpr[28] = mem_read32(ctx, ea);
    }

label_8013601C:
    ctx->pc = 0x8013601Cu;
    // 8013601C: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80136020:
    ctx->pc = 0x80136020u;
    // 80136020: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80136024:
    ctx->pc = 0x80136024u;
    // 80136024: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80136028:
    ctx->pc = 0x80136028u;
    // 80136028: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_8013602C:
    ctx->pc = 0x8013602Cu;
    ctx->downcount -= 10;
    // 8013602C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80136030:
    ctx->pc = 0x80136030u;
    // 80136030: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80136034:
    ctx->pc = 0x80136034u;
    // 80136034: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80136038:
    ctx->pc = 0x80136038u;
    // 80136038: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_8013603C:
    ctx->pc = 0x8013603Cu;
    // 8013603C: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_80136040:
    ctx->pc = 0x80136040u;
    // 80136040: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_80136044:
    ctx->pc = 0x80136044u;
    // 80136044: or   r29, r3, r3
    {
        ctx->gpr[29] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80136048:
    ctx->pc = 0x80136048u;
    // 80136048: lhz     r0, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8013604C:
    ctx->pc = 0x8013604Cu;
    // 8013604C: rlwinm. r0, r0, 0, 31, 31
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

label_80136050:
    ctx->pc = 0x80136050u;
    // 80136050: bc    12, 2, 0x801360AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801360AC;
        }
    }

label_80136054:
    ctx->pc = 0x80136054u;
    ctx->downcount -= 2;
    // 80136054: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_80136058:
    ctx->pc = 0x80136058u;
    // 80136058: or   r31, r29, r29
    {
        ctx->gpr[31] = ctx->gpr[29] | ctx->gpr[29];
    }

label_8013605C:
    ctx->pc = 0x8013605Cu;
    ctx->downcount -= 3;
    // 8013605C: lwz     r3, 20(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136060:
    // 80136060: cmplwi  r3, 0x0000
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

label_80136064:
    // 80136064: bc    12, 2, 0x8013606C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013606C;
        }
    }

label_80136068:
    ctx->downcount -= 1;
    // 80136068: bl      0x8019C614
    {
            ctx->lr = 0x8013606Cu;
            ctx->pc = 0x8019C614u;
            return;
    }

label_8013606C:
    ctx->downcount -= 4;
    // 8013606C: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_80136070:
    // 80136070: addi    r31, r31, 4
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(4);

label_80136074:
    // 80136074: cmpwi   r30, 4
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

label_80136078:
    // 80136078: bc    12, 0, 0x8013605C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x8013605Cu;
                return;
            }
            goto label_8013605C;
        }
    }

label_8013607C:
    ctx->pc = 0x8013607Cu;
    ctx->downcount -= 3;
    // 8013607C: lwz     r3, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136080:
    ctx->pc = 0x80136080u;
    // 80136080: cmplwi  r3, 0x0000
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

label_80136084:
    ctx->pc = 0x80136084u;
    // 80136084: bc    12, 2, 0x8013608C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013608C;
        }
    }

label_80136088:
    ctx->pc = 0x80136088u;
    ctx->downcount -= 1;
    // 80136088: bl      0x8019C614
    {
            ctx->lr = 0x8013608Cu;
            ctx->pc = 0x8019C614u;
            return;
    }

label_8013608C:
    ctx->pc = 0x8013608Cu;
    ctx->downcount -= 3;
    // 8013608C: lwz     r3, 12(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136090:
    ctx->pc = 0x80136090u;
    // 80136090: cmplwi  r3, 0x0000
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

label_80136094:
    ctx->pc = 0x80136094u;
    // 80136094: bc    12, 2, 0x8013609C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013609C;
        }
    }

label_80136098:
    ctx->pc = 0x80136098u;
    ctx->downcount -= 1;
    // 80136098: bl      0x8019C614
    {
            ctx->lr = 0x8013609Cu;
            ctx->pc = 0x8019C614u;
            return;
    }

label_8013609C:
    ctx->pc = 0x8013609Cu;
    ctx->downcount -= 3;
    // 8013609C: lwz     r3, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801360A0:
    ctx->pc = 0x801360A0u;
    // 801360A0: cmplwi  r3, 0x0000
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

label_801360A4:
    ctx->pc = 0x801360A4u;
    // 801360A4: bc    12, 2, 0x801360AC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801360AC;
        }
    }

label_801360A8:
    ctx->pc = 0x801360A8u;
    ctx->downcount -= 1;
    // 801360A8: bl      0x80192FE0
    {
            ctx->lr = 0x801360ACu;
            ctx->pc = 0x80192FE0u;
            return;
    }

label_801360AC:
    ctx->pc = 0x801360ACu;
    ctx->downcount -= 3;
    // 801360AC: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801360B0:
    ctx->pc = 0x801360B0u;
    // 801360B0: li      r4, 36
    ctx->gpr[4] = (u32)(s32)(36);

label_801360B4:
    ctx->pc = 0x801360B4u;
    // 801360B4: bl      0x8010C87C
    {
            ctx->lr = 0x801360B8u;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_801360B8:
    ctx->pc = 0x801360B8u;
    ctx->downcount -= 11;
    // 801360B8: lhz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801360BC:
    ctx->pc = 0x801360BCu;
    // 801360BC: rlwinm r0, r0, 0, 16, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFEu;
    }

label_801360C0:
    ctx->pc = 0x801360C0u;
    // 801360C0: sth     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801360C4:
    ctx->pc = 0x801360C4u;
    // 801360C4: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801360C8:
    ctx->pc = 0x801360C8u;
    // 801360C8: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_801360CC:
    ctx->pc = 0x801360CCu;
    // 801360CC: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_801360D0:
    ctx->pc = 0x801360D0u;
    // 801360D0: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_801360D4:
    ctx->pc = 0x801360D4u;
    // 801360D4: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_801360D8:
    ctx->pc = 0x801360D8u;
    // 801360D8: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_801360DC:
    ctx->pc = 0x801360DCu;
    // 801360DC: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_801360E0:
    ctx->pc = 0x801360E0u;
    ctx->downcount -= 20;
    // 801360E0: stwu     r1, -48(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-48);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801360E4:
    ctx->pc = 0x801360E4u;
    // 801360E4: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801360E8:
    ctx->pc = 0x801360E8u;
    // 801360E8: stw     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801360EC:
    ctx->pc = 0x801360ECu;
    // 801360EC: stmw     r25, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 25; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_801360F0:
    ctx->pc = 0x801360F0u;
    // 801360F0: or   r25, r3, r3
    {
        ctx->gpr[25] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801360F4:
    ctx->pc = 0x801360F4u;
    // 801360F4: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801360F8:
    ctx->pc = 0x801360F8u;
    // 801360F8: lwz     r5, -21384(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21384);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801360FC:
    ctx->pc = 0x801360FCu;
    // 801360FC: lhz     r0, 0(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80136100:
    ctx->pc = 0x80136100u;
    // 80136100: rlwinm. r0, r0, 0, 31, 31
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

label_80136104:
    ctx->pc = 0x80136104u;
    // 80136104: bc    12, 2, 0x8013613C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013613C;
        }
    }

label_80136108:
    ctx->pc = 0x80136108u;
    ctx->downcount -= 4;
    // 80136108: lhz     r0, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8013610C:
    ctx->pc = 0x8013610Cu;
    // 8013610C: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_80136110:
    ctx->pc = 0x80136110u;
    // 80136110: rlwinm. r0, r0, 0, 31, 31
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

label_80136114:
    ctx->pc = 0x80136114u;
    // 80136114: bc    12, 2, 0x8013613C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013613C;
        }
    }

label_80136118:
    ctx->pc = 0x80136118u;
    ctx->downcount -= 4;
    // 80136118: lhz     r0, 72(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(72);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8013611C:
    ctx->pc = 0x8013611Cu;
    // 8013611C: li      r3, 2
    ctx->gpr[3] = (u32)(s32)(2);

label_80136120:
    ctx->pc = 0x80136120u;
    // 80136120: rlwinm. r0, r0, 0, 31, 31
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

label_80136124:
    ctx->pc = 0x80136124u;
    // 80136124: bc    12, 2, 0x8013613C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013613C;
        }
    }

label_80136128:
    ctx->pc = 0x80136128u;
    ctx->downcount -= 4;
    // 80136128: lhz     r0, 108(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(108);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_8013612C:
    ctx->pc = 0x8013612Cu;
    // 8013612C: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_80136130:
    ctx->pc = 0x80136130u;
    // 80136130: rlwinm. r0, r0, 0, 31, 31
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

label_80136134:
    ctx->pc = 0x80136134u;
    // 80136134: bc    12, 2, 0x8013613C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013613C;
        }
    }

label_80136138:
    ctx->pc = 0x80136138u;
    ctx->downcount -= 1;
    // 80136138: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_8013613C:
    ctx->pc = 0x8013613Cu;
    ctx->downcount -= 8;
    // 8013613C: mulli   r0, r3, 36
    ctx->gpr[0] = (u32)((s64)(s32)ctx->gpr[3] * (s64)(s32)36);

label_80136140:
    ctx->pc = 0x80136140u;
    // 80136140: addi    r30, r3, 11
    ctx->gpr[30] = ctx->gpr[3] + (u32)(s32)(11);

label_80136144:
    ctx->pc = 0x80136144u;
    // 80136144: li      r4, 36
    ctx->gpr[4] = (u32)(s32)(36);

label_80136148:
    ctx->pc = 0x80136148u;
    // 80136148: add   r31, r5, r0
    {
        u32 a = ctx->gpr[5];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[31] = res;
    }

label_8013614C:
    ctx->pc = 0x8013614Cu;
    // 8013614C: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80136150:
    ctx->pc = 0x80136150u;
    // 80136150: bl      0x8010C87C
    {
            ctx->lr = 0x80136154u;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_80136154:
    ctx->pc = 0x80136154u;
    ctx->downcount -= 5;
    // 80136154: lhz     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_80136158:
    ctx->pc = 0x80136158u;
    // 80136158: or   r3, r25, r25
    {
        ctx->gpr[3] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8013615C:
    ctx->pc = 0x8013615Cu;
    // 8013615C: ori     r0, r0, 0x0001
    ctx->gpr[0] = ctx->gpr[0] | 0x0001u;

label_80136160:
    ctx->pc = 0x80136160u;
    // 80136160: sth     r0, 0(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_80136164:
    ctx->pc = 0x80136164u;
    // 80136164: bl      0x80192B88
    {
            ctx->lr = 0x80136168u;
            ctx->pc = 0x80192B88u;
            return;
    }

label_80136168:
    ctx->pc = 0x80136168u;
    ctx->downcount -= 3;
    // 80136168: cmplwi  r3, 0x0000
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

label_8013616C:
    ctx->pc = 0x8013616Cu;
    // 8013616C: stw     r3, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80136170:
    ctx->pc = 0x80136170u;
    // 80136170: bc    4, 2, 0x80136178
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80136178;
        }
    }

label_80136174:
    ctx->pc = 0x80136174u;
    ctx->downcount -= 1;
    // 80136174: bl      0x801369A4
    {
            ctx->lr = 0x80136178u;
            ctx->pc = 0x801369A4u;
            return;
    }

label_80136178:
    ctx->pc = 0x80136178u;
    ctx->downcount -= 4;
    // 80136178: lis     r4, -32735
    ctx->gpr[4] = ((u32)(s32)(-32735) << 16);

label_8013617C:
    ctx->pc = 0x8013617Cu;
    // 8013617C: lwz     r3, 4(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136180:
    ctx->pc = 0x80136180u;
    // 80136180: addi    r4, r4, 22856
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(22856);

label_80136184:
    ctx->pc = 0x80136184u;
    // 80136184: bl      0x80192AE4
    {
            ctx->lr = 0x80136188u;
            ctx->pc = 0x80192AE4u;
            return;
    }

label_80136188:
    ctx->pc = 0x80136188u;
    ctx->downcount -= 5;
    // 80136188: stw     r3, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_8013618C:
    ctx->pc = 0x8013618Cu;
    // 8013618C: lwz     r3, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136190:
    ctx->pc = 0x80136190u;
    // 80136190: lwz     r3, 4(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(4);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136194:
    ctx->pc = 0x80136194u;
    // 80136194: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136198:
    ctx->pc = 0x80136198u;
    // 80136198: bl      0x8017E130
    {
            ctx->lr = 0x8013619Cu;
            ctx->pc = 0x8017E130u;
            return;
    }

label_8013619C:
    ctx->pc = 0x8013619Cu;
    ctx->downcount -= 6;
    // 8013619C: or   r0, r3, r3
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801361A0:
    ctx->pc = 0x801361A0u;
    // 801361A0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801361A4:
    ctx->pc = 0x801361A4u;
    // 801361A4: or   r25, r0, r0
    {
        ctx->gpr[25] = ctx->gpr[0] | ctx->gpr[0];
    }

label_801361A8:
    ctx->pc = 0x801361A8u;
    // 801361A8: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_801361AC:
    ctx->pc = 0x801361ACu;
    // 801361AC: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801361B0:
    ctx->pc = 0x801361B0u;
    // 801361B0: bl      0x8019C5D8
    {
            ctx->lr = 0x801361B4u;
            ctx->pc = 0x8019C5D8u;
            return;
    }

label_801361B4:
    ctx->pc = 0x801361B4u;
    ctx->downcount -= 5;
    // 801361B4: stw     r3, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801361B8:
    ctx->pc = 0x801361B8u;
    // 801361B8: or   r5, r25, r25
    {
        ctx->gpr[5] = ctx->gpr[25] | ctx->gpr[25];
    }

label_801361BC:
    ctx->pc = 0x801361BCu;
    // 801361BC: lwz     r3, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801361C0:
    ctx->pc = 0x801361C0u;
    // 801361C0: lbz     r4, -20013(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20013);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801361C4:
    ctx->pc = 0x801361C4u;
    // 801361C4: bl      0x8019CE64
    {
            ctx->lr = 0x801361C8u;
            ctx->pc = 0x8019CE64u;
            return;
    }

label_801361C8:
    ctx->pc = 0x801361C8u;
    ctx->downcount -= 5;
    // 801361C8: lis     r4, -32742
    ctx->gpr[4] = ((u32)(s32)(-32742) << 16);

label_801361CC:
    ctx->pc = 0x801361CCu;
    // 801361CC: lwz     r3, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801361D0:
    ctx->pc = 0x801361D0u;
    // 801361D0: addi    r4, r4, -11456
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-11456);

label_801361D4:
    ctx->pc = 0x801361D4u;
    // 801361D4: li      r5, 16
    ctx->gpr[5] = (u32)(s32)(16);

label_801361D8:
    ctx->pc = 0x801361D8u;
    // 801361D8: bl      0x8019CD60
    {
            ctx->lr = 0x801361DCu;
            ctx->pc = 0x8019CD60u;
            return;
    }

label_801361DC:
    ctx->pc = 0x801361DCu;
    ctx->downcount -= 4;
    // 801361DC: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801361E0:
    ctx->pc = 0x801361E0u;
    // 801361E0: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_801361E4:
    ctx->pc = 0x801361E4u;
    // 801361E4: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801361E8:
    ctx->pc = 0x801361E8u;
    // 801361E8: bl      0x80163014
    {
            ctx->lr = 0x801361ECu;
            ctx->pc = 0x80163014u;
            return;
    }

label_801361EC:
    ctx->pc = 0x801361ECu;
    ctx->downcount -= 17;
    // 801361EC: lwz     r5, 12(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(12);
        ctx->gpr[5] = mem_read32(ctx, ea);
    }

label_801361F0:
    ctx->pc = 0x801361F0u;
    // 801361F0: lis     r0, 17200
    ctx->gpr[0] = ((u32)(s32)(17200) << 16);

label_801361F4:
    ctx->pc = 0x801361F4u;
    // 801361F4: lfs     f1, -10360(r2)
    if (!ppc_fp_available_inline(ctx, 0x801361F4u)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10360);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[1] = value;
        ctx->ps1[1] = value;
    }

label_801361F8:
    ctx->pc = 0x801361F8u;
    // 801361F8: stw     r4, 36(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801361FC:
    ctx->pc = 0x801361FCu;
    // 801361FC: lfd     f2, -10336(r2)
    if (!ppc_fp_available_inline(ctx, 0x801361FCu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10336);
        ctx->fpr[2] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80136200:
    ctx->pc = 0x80136200u;
    // 80136200: fmr    f3, f1
    if (!ppc_fp_available_inline(ctx, 0x80136200u)) return;
    ctx->fpr[3] = ctx->fpr[1];

label_80136204:
    ctx->pc = 0x80136204u;
    // 80136204: stw     r3, 32(r5)
    {
        u32 ea = ctx->gpr[5] + (u32)(s32)(32);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80136208:
    ctx->pc = 0x80136208u;
    // 80136208: or   r3, r25, r25
    {
        ctx->gpr[3] = ctx->gpr[25] | ctx->gpr[25];
    }

label_8013620C:
    ctx->pc = 0x8013620Cu;
    // 8013620C: lfs     f4, -10356(r2)
    if (!ppc_fp_available_inline(ctx, 0x8013620Cu)) return;
    {
        u32 ea = ctx->gpr[2] + (u32)(s32)(-10356);
        f64 value = dolrecomp_f32_from_bits(mem_read32(ctx, ea));
        ctx->fpr[4] = value;
        ctx->ps1[4] = value;
    }

label_80136210:
    ctx->pc = 0x80136210u;
    // 80136210: lwz     r4, -25496(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25496);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80136214:
    ctx->pc = 0x80136214u;
    // 80136214: stw     r0, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80136218:
    ctx->pc = 0x80136218u;
    // 80136218: subfic  r0, r4, 640
    {
        u64 res = (u64)(u32)(s32)(640) + (u64)(~ctx->gpr[4]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8013621C:
    ctx->pc = 0x8013621Cu;
    // 8013621C: xoris   r0, r0, 0x8000
    ctx->gpr[0] = ctx->gpr[0] ^ (0x8000u << 16);

label_80136220:
    ctx->pc = 0x80136220u;
    // 80136220: stw     r0, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80136224:
    ctx->pc = 0x80136224u;
    // 80136224: lfd     f0, 8(r1)
    if (!ppc_fp_available_inline(ctx, 0x80136224u)) return;
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->fpr[0] = dolrecomp_f64_from_bits(mem_read64(ctx, ea));
    }

label_80136228:
    ctx->pc = 0x80136228u;
    // 80136228: fsubs   f2, f0, f2
    if (!ppc_fp_available_inline(ctx, 0x80136228u)) return;
    ppc_fsubs(ctx, 2, 0, 2);

label_8013622C:
    ctx->pc = 0x8013622Cu;
    // 8013622C: bl      0x8017DE98
    {
            ctx->lr = 0x80136230u;
            ctx->pc = 0x8017DE98u;
            return;
    }

label_80136230:
    ctx->pc = 0x80136230u;
    ctx->downcount -= 10;
    // 80136230: lwz     r4, -25684(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25684);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80136234:
    ctx->pc = 0x80136234u;
    // 80136234: or   r3, r25, r25
    {
        ctx->gpr[3] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80136238:
    ctx->pc = 0x80136238u;
    // 80136238: lwz     r7, -25688(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25688);
        ctx->gpr[7] = mem_read32(ctx, ea);
    }

label_8013623C:
    ctx->pc = 0x8013623Cu;
    // 8013623C: addi    r0, r4, 414
    ctx->gpr[0] = ctx->gpr[4] + (u32)(s32)(414);

label_80136240:
    ctx->pc = 0x80136240u;
    // 80136240: rlwinm r6, r4, 0, 16, 31
    {
        ctx->gpr[6] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000FFFFu;
    }

label_80136244:
    ctx->pc = 0x80136244u;
    // 80136244: addi    r5, r7, 556
    ctx->gpr[5] = ctx->gpr[7] + (u32)(s32)(556);

label_80136248:
    ctx->pc = 0x80136248u;
    // 80136248: rlwinm r4, r7, 0, 16, 31
    {
        ctx->gpr[4] = dolrecomp_rotl32(ctx->gpr[7], 0u) & 0x0000FFFFu;
    }

label_8013624C:
    ctx->pc = 0x8013624Cu;
    // 8013624C: rlwinm r5, r5, 0, 16, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[5], 0u) & 0x0000FFFFu;
    }

label_80136250:
    ctx->pc = 0x80136250u;
    // 80136250: rlwinm r7, r0, 0, 16, 31
    {
        ctx->gpr[7] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFFu;
    }

label_80136254:
    ctx->pc = 0x80136254u;
    // 80136254: bl      0x8017DE50
    {
            ctx->lr = 0x80136258u;
            ctx->pc = 0x8017DE50u;
            return;
    }

label_80136258:
    ctx->pc = 0x80136258u;
    ctx->downcount -= 3;
    // 80136258: li      r25, 0
    ctx->gpr[25] = (u32)(s32)(0);

label_8013625C:
    ctx->pc = 0x8013625Cu;
    // 8013625C: li      r28, 0
    ctx->gpr[28] = (u32)(s32)(0);

label_80136260:
    ctx->pc = 0x80136260u;
    // 80136260: b       0x801362A4
    {
            goto label_801362A4;
    }

label_80136264:
    ctx->pc = 0x80136264u;
    ctx->downcount -= 2;
    // 80136264: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136268:
    // 80136268: bl      0x8017BBE4
    {
            ctx->lr = 0x8013626Cu;
            ctx->pc = 0x8017BBE4u;
            return;
    }

label_8013626C:
    ctx->downcount -= 3;
    // 8013626C: cmplwi  r25, 0x0000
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

label_80136270:
    // 80136270: or   r26, r3, r3
    {
        ctx->gpr[26] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80136274:
    // 80136274: bc    4, 2, 0x80136284
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80136284;
        }
    }

label_80136278:
    ctx->downcount -= 3;
    // 80136278: or   r25, r26, r26
    {
        ctx->gpr[25] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8013627C:
    // 8013627C: or   r29, r25, r25
    {
        ctx->gpr[29] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80136280:
    // 80136280: b       0x801362A0
    {
            goto label_801362A0;
    }

label_80136284:
    ctx->downcount -= 1;
    // 80136284: bc    4, 2, 0x80136298
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80136298;
        }
    }

label_80136288:
    ctx->downcount -= 4;
    // 80136288: addi    r3, r2, -10352
    ctx->gpr[3] = ctx->gpr[2] + (u32)(s32)(-10352);

label_8013628C:
    // 8013628C: li      r4, 301
    ctx->gpr[4] = (u32)(s32)(301);

label_80136290:
    // 80136290: addi    r5, r2, -10344
    ctx->gpr[5] = ctx->gpr[2] + (u32)(s32)(-10344);

label_80136294:
    // 80136294: bl      0x8019BC6C
    {
            ctx->lr = 0x80136298u;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_80136298:
    ctx->pc = 0x80136298u;
    ctx->downcount -= 2;
    // 80136298: stw     r26, 12(r25)
    {
        u32 ea = ctx->gpr[25] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[26]);
    }

label_8013629C:
    // 8013629C: or   r25, r26, r26
    {
        ctx->gpr[25] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801362A0:
    ctx->downcount -= 1;
    // 801362A0: addi    r28, r28, 4
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(4);

label_801362A4:
    ctx->pc = 0x801362A4u;
    ctx->downcount -= 5;
    // 801362A4: lwz     r3, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801362A8:
    ctx->pc = 0x801362A8u;
    // 801362A8: lwz     r3, 8(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801362AC:
    ctx->pc = 0x801362ACu;
    // 801362AC: lwzx    r3, r3, r28
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[28];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801362B0:
    // 801362B0: cmplwi  r3, 0x0000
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

label_801362B4:
    // 801362B4: bc    4, 2, 0x80136264
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80136264u;
                return;
            }
            goto label_80136264;
        }
    }

label_801362B8:
    ctx->pc = 0x801362B8u;
    ctx->downcount -= 4;
    // 801362B8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801362BC:
    ctx->pc = 0x801362BCu;
    // 801362BC: li      r4, 1
    ctx->gpr[4] = (u32)(s32)(1);

label_801362C0:
    ctx->pc = 0x801362C0u;
    // 801362C0: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_801362C4:
    ctx->pc = 0x801362C4u;
    // 801362C4: bl      0x8019C5D8
    {
            ctx->lr = 0x801362C8u;
            ctx->pc = 0x8019C5D8u;
            return;
    }

label_801362C8:
    ctx->pc = 0x801362C8u;
    ctx->downcount -= 5;
    // 801362C8: stw     r3, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801362CC:
    ctx->pc = 0x801362CCu;
    // 801362CC: or   r5, r29, r29
    {
        ctx->gpr[5] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801362D0:
    ctx->pc = 0x801362D0u;
    // 801362D0: lwz     r3, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801362D4:
    ctx->pc = 0x801362D4u;
    // 801362D4: lbz     r4, -20014(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20014);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_801362D8:
    ctx->pc = 0x801362D8u;
    // 801362D8: bl      0x8019CE64
    {
            ctx->lr = 0x801362DCu;
            ctx->pc = 0x8019CE64u;
            return;
    }

label_801362DC:
    ctx->pc = 0x801362DCu;
    ctx->downcount -= 6;
    // 801362DC: lis     r4, -32742
    ctx->gpr[4] = ((u32)(s32)(-32742) << 16);

label_801362E0:
    ctx->pc = 0x801362E0u;
    // 801362E0: lwz     r3, 16(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(16);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_801362E4:
    ctx->pc = 0x801362E4u;
    // 801362E4: addi    r4, r4, -11568
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-11568);

label_801362E8:
    ctx->pc = 0x801362E8u;
    // 801362E8: rlwinm r5, r30, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x000000FFu;
    }

label_801362EC:
    ctx->pc = 0x801362ECu;
    // 801362EC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801362F0:
    ctx->pc = 0x801362F0u;
    // 801362F0: bl      0x8019CCCC
    {
            ctx->lr = 0x801362F4u;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_801362F4:
    ctx->pc = 0x801362F4u;
    ctx->downcount -= 5;
    // 801362F4: li      r26, 0
    ctx->gpr[26] = (u32)(s32)(0);

label_801362F8:
    ctx->pc = 0x801362F8u;
    // 801362F8: lis     r3, -32742
    ctx->gpr[3] = ((u32)(s32)(-32742) << 16);

label_801362FC:
    ctx->pc = 0x801362FCu;
    // 801362FC: or   r28, r26, r26
    {
        ctx->gpr[28] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80136300:
    ctx->pc = 0x80136300u;
    // 80136300: or   r27, r31, r31
    {
        ctx->gpr[27] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80136304:
    ctx->pc = 0x80136304u;
    // 80136304: addi    r29, r3, -11524
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(-11524);

label_80136308:
    ctx->pc = 0x80136308u;
    ctx->downcount -= 5;
    // 80136308: lwz     r3, 8(r31)
    {
        u32 ea = ctx->gpr[31] + (u32)(s32)(8);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013630C:
    ctx->pc = 0x8013630Cu;
    // 8013630C: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136310:
    ctx->pc = 0x80136310u;
    // 80136310: lwzx    r3, r3, r28
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[28];
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136314:
    // 80136314: cmplwi  r3, 0x0000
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

label_80136318:
    // 80136318: bc    12, 2, 0x80136378
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80136378;
        }
    }

label_8013631C:
    ctx->pc = 0x8013631Cu;
    ctx->downcount -= 2;
    // 8013631C: lwz     r3, 0(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(0);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136320:
    // 80136320: bl      0x8018563C
    {
            ctx->lr = 0x80136324u;
            ctx->pc = 0x8018563Cu;
            return;
    }

label_80136324:
    ctx->downcount -= 6;
    // 80136324: or   r0, r3, r3
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80136328:
    // 80136328: li      r3, 6
    ctx->gpr[3] = (u32)(s32)(6);

label_8013632C:
    // 8013632C: or   r25, r0, r0
    {
        ctx->gpr[25] = ctx->gpr[0] | ctx->gpr[0];
    }

label_80136330:
    // 80136330: li      r4, 4
    ctx->gpr[4] = (u32)(s32)(4);

label_80136334:
    // 80136334: li      r5, 0
    ctx->gpr[5] = (u32)(s32)(0);

label_80136338:
    // 80136338: bl      0x8019C5D8
    {
            ctx->lr = 0x8013633Cu;
            ctx->pc = 0x8019C5D8u;
            return;
    }

label_8013633C:
    ctx->pc = 0x8013633Cu;
    ctx->downcount -= 5;
    // 8013633C: stw     r3, 20(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_80136340:
    // 80136340: or   r5, r25, r25
    {
        ctx->gpr[5] = ctx->gpr[25] | ctx->gpr[25];
    }

label_80136344:
    ctx->pc = 0x80136344u;
    // 80136344: lwz     r3, 20(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136348:
    ctx->pc = 0x80136348u;
    // 80136348: lbz     r4, -20015(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-20015);
        ctx->gpr[4] = mem_read8(ctx, ea);
    }

label_8013634C:
    // 8013634C: bl      0x8019CE64
    {
            ctx->lr = 0x80136350u;
            ctx->pc = 0x8019CE64u;
            return;
    }

label_80136350:
    ctx->pc = 0x80136350u;
    ctx->downcount -= 5;
    // 80136350: lwz     r3, 20(r27)
    {
        u32 ea = ctx->gpr[27] + (u32)(s32)(20);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_80136354:
    // 80136354: or   r4, r29, r29
    {
        ctx->gpr[4] = ctx->gpr[29] | ctx->gpr[29];
    }

label_80136358:
    // 80136358: rlwinm r5, r30, 0, 24, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[30], 0u) & 0x000000FFu;
    }

label_8013635C:
    // 8013635C: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80136360:
    // 80136360: bl      0x8019CCCC
    {
            ctx->lr = 0x80136364u;
            ctx->pc = 0x8019CCCCu;
            return;
    }

label_80136364:
    ctx->downcount -= 5;
    // 80136364: addi    r26, r26, 1
    ctx->gpr[26] = ctx->gpr[26] + (u32)(s32)(1);

label_80136368:
    // 80136368: addi    r27, r27, 4
    ctx->gpr[27] = ctx->gpr[27] + (u32)(s32)(4);

label_8013636C:
    // 8013636C: cmpwi   r26, 4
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

label_80136370:
    // 80136370: addi    r28, r28, 4
    ctx->gpr[28] = ctx->gpr[28] + (u32)(s32)(4);

label_80136374:
    // 80136374: bc    12, 0, 0x80136308
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80136308u;
                return;
            }
            goto label_80136308;
        }
    }

label_80136378:
    ctx->pc = 0x80136378u;
    ctx->downcount -= 1;
    // 80136378: bl      0x80156734
    {
            ctx->lr = 0x8013637Cu;
            ctx->pc = 0x80156734u;
            return;
    }

label_8013637C:
    ctx->pc = 0x8013637Cu;
    ctx->downcount -= 1;
    // 8013637C: bl      0x80156C04
    {
            ctx->lr = 0x80136380u;
            ctx->pc = 0x80156C04u;
            return;
    }

label_80136380:
    ctx->pc = 0x80136380u;
    ctx->downcount -= 1;
    // 80136380: bl      0x8015905C
    {
            ctx->lr = 0x80136384u;
            ctx->pc = 0x8015905Cu;
            return;
    }

label_80136384:
    ctx->pc = 0x80136384u;
    ctx->downcount -= 17;
    // 80136384: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80136388:
    ctx->pc = 0x80136388u;
    // 80136388: lmw     r25, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        for (u32 r = 25; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_8013638C:
    ctx->pc = 0x8013638Cu;
    // 8013638C: lwz     r0, 52(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(52);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80136390:
    ctx->pc = 0x80136390u;
    // 80136390: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80136394:
    ctx->pc = 0x80136394u;
    // 80136394: addi    r1, r1, 48
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(48);

label_80136398:
    ctx->pc = 0x80136398u;
    // 80136398: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_8013639C:
    ctx->pc = 0x8013639Cu;
    ctx->downcount -= 8;
    // 8013639C: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_801363A0:
    ctx->pc = 0x801363A0u;
    // 801363A0: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_801363A4:
    ctx->pc = 0x801363A4u;
    // 801363A4: li      r3, 144
    ctx->gpr[3] = (u32)(s32)(144);

label_801363A8:
    ctx->pc = 0x801363A8u;
    // 801363A8: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801363AC:
    ctx->pc = 0x801363ACu;
    // 801363AC: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_801363B0:
    ctx->pc = 0x801363B0u;
    // 801363B0: stw     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_801363B4:
    ctx->pc = 0x801363B4u;
    // 801363B4: stw     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[29]);
    }

label_801363B8:
    ctx->pc = 0x801363B8u;
    // 801363B8: bl      0x801928E8
    {
            ctx->lr = 0x801363BCu;
            ctx->pc = 0x801928E8u;
            return;
    }

label_801363BC:
    ctx->pc = 0x801363BCu;
    ctx->downcount -= 3;
    // 801363BC: stw     r3, -21384(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21384);
        mem_write32(ctx, ea, (u32)ctx->gpr[3]);
    }

label_801363C0:
    ctx->pc = 0x801363C0u;
    // 801363C0: li      r30, 0
    ctx->gpr[30] = (u32)(s32)(0);

label_801363C4:
    ctx->pc = 0x801363C4u;
    // 801363C4: li      r31, 0
    ctx->gpr[31] = (u32)(s32)(0);

label_801363C8:
    ctx->pc = 0x801363C8u;
    ctx->downcount -= 5;
    // 801363C8: lwz     r0, -21384(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-21384);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801363CC:
    // 801363CC: li      r4, 36
    ctx->gpr[4] = (u32)(s32)(36);

label_801363D0:
    // 801363D0: add   r29, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[29] = res;
    }

label_801363D4:
    // 801363D4: or   r3, r29, r29
    {
        ctx->gpr[3] = ctx->gpr[29] | ctx->gpr[29];
    }

label_801363D8:
    // 801363D8: bl      0x8010C87C
    {
            ctx->lr = 0x801363DCu;
            ctx->pc = 0x8010C87Cu;
            return;
    }

label_801363DC:
    ctx->pc = 0x801363DCu;
    ctx->downcount -= 7;
    // 801363DC: lhz     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        ctx->gpr[0] = mem_read16(ctx, ea);
    }

label_801363E0:
    // 801363E0: addi    r30, r30, 1
    ctx->gpr[30] = ctx->gpr[30] + (u32)(s32)(1);

label_801363E4:
    // 801363E4: cmpwi   r30, 4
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

label_801363E8:
    // 801363E8: addi    r31, r31, 36
    ctx->gpr[31] = ctx->gpr[31] + (u32)(s32)(36);

label_801363EC:
    // 801363EC: rlwinm r0, r0, 0, 16, 30
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[0], 0u) & 0x0000FFFEu;
    }

label_801363F0:
    ctx->pc = 0x801363F0u;
    // 801363F0: sth     r0, 0(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(0);
        mem_write16(ctx, ea, (u16)ctx->gpr[0]);
    }

label_801363F4:
    // 801363F4: bc    12, 0, 0x801363C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801363C8u;
                return;
            }
            goto label_801363C8;
        }
    }

label_801363F8:
    ctx->pc = 0x801363F8u;
    ctx->downcount -= 8;
    // 801363F8: lwz     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801363FC:
    ctx->pc = 0x801363FCu;
    // 801363FC: lwz     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80136400:
    ctx->pc = 0x80136400u;
    // 80136400: lwz     r30, 24(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(24);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_80136404:
    ctx->pc = 0x80136404u;
    // 80136404: lwz     r29, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[29] = mem_read32(ctx, ea);
    }

label_80136408:
    ctx->pc = 0x80136408u;
    // 80136408: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8013640C:
    ctx->pc = 0x8013640Cu;
    // 8013640C: addi    r1, r1, 32
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(32);

label_80136410:
    ctx->pc = 0x80136410u;
    // 80136410: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80136414:
    ctx->pc = 0x80136414u;
    ctx->downcount -= 9;
    // 80136414: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80136418:
    ctx->pc = 0x80136418u;
    // 80136418: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8013641C:
    ctx->pc = 0x8013641Cu;
    // 8013641C: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80136420:
    ctx->pc = 0x80136420u;
    // 80136420: stw     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80136424:
    ctx->pc = 0x80136424u;
    // 80136424: or   r31, r4, r4
    {
        ctx->gpr[31] = ctx->gpr[4] | ctx->gpr[4];
    }

label_80136428:
    ctx->pc = 0x80136428u;
    // 80136428: stw     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[30]);
    }

label_8013642C:
    ctx->pc = 0x8013642Cu;
    // 8013642C: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80136430:
    ctx->pc = 0x80136430u;
    // 80136430: cmpwi   r30, 2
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

label_80136434:
    ctx->pc = 0x80136434u;
    // 80136434: bc    12, 0, 0x80136450
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80136450;
        }
    }

label_80136438:
    ctx->pc = 0x80136438u;
    ctx->downcount -= 6;
    // 80136438: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_8013643C:
    ctx->pc = 0x8013643Cu;
    // 8013643C: lis     r5, -32735
    ctx->gpr[5] = ((u32)(s32)(-32735) << 16);

label_80136440:
    ctx->pc = 0x80136440u;
    // 80136440: addi    r3, r3, 23012
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(23012);

label_80136444:
    ctx->pc = 0x80136444u;
    // 80136444: li      r4, 642
    ctx->gpr[4] = (u32)(s32)(642);

label_80136448:
    ctx->pc = 0x80136448u;
    // 80136448: addi    r5, r5, 23024
    ctx->gpr[5] = ctx->gpr[5] + (u32)(s32)(23024);

label_8013644C:
    ctx->pc = 0x8013644Cu;
    // 8013644C: bl      0x8019BC6C
    {
            ctx->lr = 0x80136450u;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_80136450:
    ctx->pc = 0x80136450u;
    ctx->downcount -= 5;
    // 80136450: rlwinm r0, r30, 2, 0, 29
    {
        ctx->gpr[0] = dolrecomp_rotl32(ctx->gpr[30], 2u) & 0xFFFFFFFCu;
    }

label_80136454:
    ctx->pc = 0x80136454u;
    // 80136454: addi    r3, r13, -25488
    ctx->gpr[3] = ctx->gpr[13] + (u32)(s32)(-25488);

label_80136458:
    ctx->pc = 0x80136458u;
    // 80136458: lwzx    r0, r3, r0
    {
        u32 ea = ctx->gpr[3] + ctx->gpr[0];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_8013645C:
    ctx->pc = 0x8013645Cu;
    // 8013645C: cmplwi  r0, 0x0000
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

label_80136460:
    ctx->pc = 0x80136460u;
    // 80136460: bc    4, 2, 0x8013646C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8013646C;
        }
    }

label_80136464:
    ctx->pc = 0x80136464u;
    ctx->downcount -= 2;
    // 80136464: li      r3, 0
    ctx->gpr[3] = (u32)(s32)(0);

label_80136468:
    ctx->pc = 0x80136468u;
    // 80136468: b       0x80136470
    {
            goto label_80136470;
    }

label_8013646C:
    ctx->pc = 0x8013646Cu;
    ctx->downcount -= 1;
    // 8013646C: add   r3, r0, r31
    {
        u32 a = ctx->gpr[0];
        u32 b = ctx->gpr[31];
        u32 res = a + b;
        ctx->gpr[3] = res;
    }

label_80136470:
    ctx->pc = 0x80136470u;
    ctx->downcount -= 7;
    // 80136470: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80136474:
    ctx->pc = 0x80136474u;
    // 80136474: lwz     r31, 12(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(12);
        ctx->gpr[31] = mem_read32(ctx, ea);
    }

label_80136478:
    ctx->pc = 0x80136478u;
    // 80136478: lwz     r30, 8(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(8);
        ctx->gpr[30] = mem_read32(ctx, ea);
    }

label_8013647C:
    ctx->pc = 0x8013647Cu;
    // 8013647C: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80136480:
    ctx->pc = 0x80136480u;
    // 80136480: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80136484:
    ctx->pc = 0x80136484u;
    // 80136484: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80136488:
    ctx->pc = 0x80136488u;
    ctx->downcount -= 19;
    // 80136488: stwu     r1, -320(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-320);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_8013648C:
    ctx->pc = 0x8013648Cu;
    // 8013648C: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80136490:
    ctx->pc = 0x80136490u;
    // 80136490: stw     r0, 324(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(324);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80136494:
    ctx->pc = 0x80136494u;
    // 80136494: stmw     r25, 292(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(292);
        for (u32 r = 25; r < 32; r++, ea += 4) mem_write32(ctx, ea, ctx->gpr[r]);
    }

label_80136498:
    ctx->pc = 0x80136498u;
    // 80136498: or   r30, r3, r3
    {
        ctx->gpr[30] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8013649C:
    ctx->pc = 0x8013649Cu;
    // 8013649C: lis     r3, -32735
    ctx->gpr[3] = ((u32)(s32)(-32735) << 16);

label_801364A0:
    ctx->pc = 0x801364A0u;
    // 801364A0: cmpwi   r30, 2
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

label_801364A4:
    ctx->pc = 0x801364A4u;
    // 801364A4: addi    r31, r3, 22872
    ctx->gpr[31] = ctx->gpr[3] + (u32)(s32)(22872);

label_801364A8:
    ctx->pc = 0x801364A8u;
    // 801364A8: bc    12, 0, 0x801364BC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801364BC;
        }
    }

label_801364AC:
    ctx->pc = 0x801364ACu;
    ctx->downcount -= 4;
    // 801364AC: addi    r3, r31, 140
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(140);

label_801364B0:
    ctx->pc = 0x801364B0u;
    // 801364B0: addi    r5, r31, 152
    ctx->gpr[5] = ctx->gpr[31] + (u32)(s32)(152);

label_801364B4:
    ctx->pc = 0x801364B4u;
    // 801364B4: li      r4, 595
    ctx->gpr[4] = (u32)(s32)(595);

label_801364B8:
    ctx->pc = 0x801364B8u;
    // 801364B8: bl      0x8019BC6C
    {
            ctx->lr = 0x801364BCu;
            ctx->pc = 0x8019BC6Cu;
            return;
    }

label_801364BC:
    ctx->pc = 0x801364BCu;
    ctx->downcount -= 5;
    // 801364BC: rlwinm r29, r30, 2, 0, 29
    {
        ctx->gpr[29] = dolrecomp_rotl32(ctx->gpr[30], 2u) & 0xFFFFFFFCu;
    }

label_801364C0:
    ctx->pc = 0x801364C0u;
    // 801364C0: addi    r25, r13, -25488
    ctx->gpr[25] = ctx->gpr[13] + (u32)(s32)(-25488);

label_801364C4:
    ctx->pc = 0x801364C4u;
    // 801364C4: lwzx    r0, r25, r29
    {
        u32 ea = ctx->gpr[25] + ctx->gpr[29];
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_801364C8:
    ctx->pc = 0x801364C8u;
    // 801364C8: cmplwi  r0, 0x0000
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

label_801364CC:
    ctx->pc = 0x801364CCu;
    // 801364CC: bc    4, 2, 0x8013670C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8013670C;
        }
    }

label_801364D0:
    ctx->pc = 0x801364D0u;
    ctx->downcount -= 5;
    // 801364D0: or   r5, r30, r30
    {
        ctx->gpr[5] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801364D4:
    ctx->pc = 0x801364D4u;
    // 801364D4: addi    r3, r1, 188
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(188);

label_801364D8:
    ctx->pc = 0x801364D8u;
    // 801364D8: addi    r4, r31, 176
    ctx->gpr[4] = ctx->gpr[31] + (u32)(s32)(176);

label_801364DC:
    ctx->pc = 0x801364DCu;
    // 801364DC: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_801364E0:
    ctx->pc = 0x801364E0u;
    // 801364E0: bl      0x801666F0
    {
            ctx->lr = 0x801364E4u;
            ctx->pc = 0x801666F0u;
            return;
    }

label_801364E4:
    ctx->pc = 0x801364E4u;
    ctx->downcount -= 2;
    // 801364E4: addi    r26, r1, 128
    ctx->gpr[26] = ctx->gpr[1] + (u32)(s32)(128);

label_801364E8:
    ctx->pc = 0x801364E8u;
    // 801364E8: bl      0x80145978
    {
            ctx->lr = 0x801364ECu;
            ctx->pc = 0x80145978u;
            return;
    }

label_801364EC:
    ctx->pc = 0x801364ECu;
    ctx->downcount -= 3;
    // 801364EC: addi    r3, r1, 188
    ctx->gpr[3] = ctx->gpr[1] + (u32)(s32)(188);

label_801364F0:
    ctx->pc = 0x801364F0u;
    // 801364F0: or   r4, r26, r26
    {
        ctx->gpr[4] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801364F4:
    ctx->pc = 0x801364F4u;
    // 801364F4: bl      0x8014543C
    {
            ctx->lr = 0x801364F8u;
            ctx->pc = 0x8014543Cu;
            return;
    }

label_801364F8:
    ctx->pc = 0x801364F8u;
    ctx->downcount -= 2;
    // 801364F8: cmpwi   r3, 0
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

label_801364FC:
    ctx->pc = 0x801364FCu;
    // 801364FC: bc    4, 2, 0x80136504
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80136504;
        }
    }

label_80136500:
    ctx->downcount -= 1;
    // 80136500: b       0x80136500
    {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80136500u;
                return;
            }
            goto label_80136500;
    }

label_80136504:
    ctx->pc = 0x80136504u;
    ctx->downcount -= 10;
    // 80136504: lwz     r4, 180(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(180);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_80136508:
    ctx->pc = 0x80136508u;
    // 80136508: rlwinm r5, r4, 0, 27, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000001Fu;
    }

label_8013650C:
    ctx->pc = 0x8013650Cu;
    // 8013650C: neg  r0, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[0] = (~a) + 1u;
    }

label_80136510:
    ctx->pc = 0x80136510u;
    // 80136510: or   r0, r0, r5
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[5];
    }

label_80136514:
    ctx->pc = 0x80136514u;
    // 80136514: srawi r3, r0, 31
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

label_80136518:
    ctx->pc = 0x80136518u;
    // 80136518: subfic  r0, r5, 32
    {
        u64 res = (u64)(u32)(s32)(32) + (u64)(~ctx->gpr[5]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_8013651C:
    ctx->pc = 0x8013651Cu;
    // 8013651C: and   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] & ctx->gpr[3];
    }

label_80136520:
    ctx->pc = 0x80136520u;
    // 80136520: add   r28, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[28] = res;
    }

label_80136524:
    ctx->pc = 0x80136524u;
    // 80136524: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80136528:
    ctx->pc = 0x80136528u;
    // 80136528: bl      0x801928E8
    {
            ctx->lr = 0x8013652Cu;
            ctx->pc = 0x801928E8u;
            return;
    }

label_8013652C:
    ctx->pc = 0x8013652Cu;
    ctx->downcount -= 7;
    // 8013652C: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80136530:
    ctx->pc = 0x80136530u;
    // 80136530: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80136534:
    ctx->pc = 0x80136534u;
    // 80136534: or   r5, r28, r28
    {
        ctx->gpr[5] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80136538:
    ctx->pc = 0x80136538u;
    // 80136538: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_8013653C:
    ctx->pc = 0x8013653Cu;
    // 8013653C: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80136540:
    ctx->pc = 0x80136540u;
    // 80136540: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_80136544:
    ctx->pc = 0x80136544u;
    // 80136544: bl      0x8014583C
    {
            ctx->lr = 0x80136548u;
            ctx->pc = 0x8014583Cu;
            return;
    }

label_80136548:
    ctx->pc = 0x80136548u;
    ctx->downcount -= 2;
    // 80136548: cmpwi   r3, 0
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

label_8013654C:
    ctx->pc = 0x8013654Cu;
    // 8013654C: bc    12, 1, 0x80136554
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80136554;
        }
    }

label_80136550:
    ctx->pc = 0x80136550u;
    ctx->downcount -= 1;
    // 80136550: bl      0x801369A4
    {
            ctx->lr = 0x80136554u;
            ctx->pc = 0x801369A4u;
            return;
    }

label_80136554:
    ctx->pc = 0x80136554u;
    ctx->downcount -= 2;
    // 80136554: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80136558:
    ctx->pc = 0x80136558u;
    // 80136558: bl      0x80145504
    {
            ctx->lr = 0x8013655Cu;
            ctx->pc = 0x80145504u;
            return;
    }

label_8013655C:
    ctx->pc = 0x8013655Cu;
    ctx->downcount -= 3;
    // 8013655C: cmpwi   r30, 1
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

label_80136560:
    ctx->pc = 0x80136560u;
    // 80136560: stwx    r27, r25, r29
    {
        u32 ea = ctx->gpr[25] + ctx->gpr[29];
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_80136564:
    ctx->pc = 0x80136564u;
    // 80136564: bc    12, 2, 0x801366FC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801366FC;
        }
    }

label_80136568:
    ctx->pc = 0x80136568u;
    ctx->downcount -= 1;
    // 80136568: bc    4, 0, 0x8013670C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_8013670C;
        }
    }

label_8013656C:
    ctx->pc = 0x8013656Cu;
    ctx->downcount -= 2;
    // 8013656C: cmpwi   r30, 0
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

label_80136570:
    ctx->pc = 0x80136570u;
    // 80136570: bc    4, 0, 0x80136578
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x80000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80136578;
        }
    }

label_80136574:
    ctx->pc = 0x80136574u;
    ctx->downcount -= 1;
    // 80136574: b       0x8013670C
    {
            goto label_8013670C;
    }

label_80136578:
    ctx->pc = 0x80136578u;
    ctx->downcount -= 6;
    // 80136578: lwz     r4, -25488(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25488);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8013657C:
    ctx->pc = 0x8013657Cu;
    // 8013657C: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_80136580:
    ctx->pc = 0x80136580u;
    // 80136580: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_80136584:
    ctx->pc = 0x80136584u;
    // 80136584: cmplwi  r4, 0x0000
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

label_80136588:
    ctx->pc = 0x80136588u;
    // 80136588: stw     r0, 13984(r3)
    {
        u32 ea = ctx->gpr[3] + (u32)(s32)(13984);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8013658C:
    ctx->pc = 0x8013658Cu;
    // 8013658C: bc    12, 2, 0x80136594
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80136594;
        }
    }

label_80136590:
    ctx->pc = 0x80136590u;
    ctx->downcount -= 1;
    // 80136590: b       0x80136598
    {
            goto label_80136598;
    }

label_80136594:
    ctx->pc = 0x80136594u;
    ctx->downcount -= 1;
    // 80136594: or   r4, r0, r0
    {
        ctx->gpr[4] = ctx->gpr[0] | ctx->gpr[0];
    }

label_80136598:
    ctx->pc = 0x80136598u;
    ctx->downcount -= 5;
    // 80136598: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_8013659C:
    ctx->pc = 0x8013659Cu;
    // 8013659C: cmplwi  r4, 0x0000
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

label_801365A0:
    ctx->pc = 0x801365A0u;
    // 801365A0: addi    r29, r3, 13984
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(13984);

label_801365A4:
    ctx->pc = 0x801365A4u;
    // 801365A4: stw     r4, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_801365A8:
    ctx->pc = 0x801365A8u;
    // 801365A8: bc    4, 2, 0x80136628
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80136628;
        }
    }

label_801365AC:
    ctx->pc = 0x801365ACu;
    ctx->downcount -= 2;
    // 801365AC: addi    r28, r1, 68
    ctx->gpr[28] = ctx->gpr[1] + (u32)(s32)(68);

label_801365B0:
    ctx->pc = 0x801365B0u;
    // 801365B0: bl      0x80145978
    {
            ctx->lr = 0x801365B4u;
            ctx->pc = 0x80145978u;
            return;
    }

label_801365B4:
    ctx->pc = 0x801365B4u;
    ctx->downcount -= 3;
    // 801365B4: addi    r3, r31, 192
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(192);

label_801365B8:
    ctx->pc = 0x801365B8u;
    // 801365B8: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_801365BC:
    ctx->pc = 0x801365BCu;
    // 801365BC: bl      0x8014543C
    {
            ctx->lr = 0x801365C0u;
            ctx->pc = 0x8014543Cu;
            return;
    }

label_801365C0:
    ctx->pc = 0x801365C0u;
    ctx->downcount -= 2;
    // 801365C0: cmpwi   r3, 0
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

label_801365C4:
    ctx->pc = 0x801365C4u;
    // 801365C4: bc    4, 2, 0x801365CC
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801365CC;
        }
    }

label_801365C8:
    ctx->downcount -= 1;
    // 801365C8: b       0x801365C8
    {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x801365C8u;
                return;
            }
            goto label_801365C8;
    }

label_801365CC:
    ctx->pc = 0x801365CCu;
    ctx->downcount -= 10;
    // 801365CC: lwz     r4, 120(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(120);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_801365D0:
    ctx->pc = 0x801365D0u;
    // 801365D0: rlwinm r5, r4, 0, 27, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000001Fu;
    }

label_801365D4:
    ctx->pc = 0x801365D4u;
    // 801365D4: neg  r0, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[0] = (~a) + 1u;
    }

label_801365D8:
    ctx->pc = 0x801365D8u;
    // 801365D8: or   r0, r0, r5
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[5];
    }

label_801365DC:
    ctx->pc = 0x801365DCu;
    // 801365DC: srawi r3, r0, 31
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

label_801365E0:
    ctx->pc = 0x801365E0u;
    // 801365E0: subfic  r0, r5, 32
    {
        u64 res = (u64)(u32)(s32)(32) + (u64)(~ctx->gpr[5]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_801365E4:
    ctx->pc = 0x801365E4u;
    // 801365E4: and   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] & ctx->gpr[3];
    }

label_801365E8:
    ctx->pc = 0x801365E8u;
    // 801365E8: add   r26, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[26] = res;
    }

label_801365EC:
    ctx->pc = 0x801365ECu;
    // 801365EC: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801365F0:
    ctx->pc = 0x801365F0u;
    // 801365F0: bl      0x801928E8
    {
            ctx->lr = 0x801365F4u;
            ctx->pc = 0x801928E8u;
            return;
    }

label_801365F4:
    ctx->pc = 0x801365F4u;
    ctx->downcount -= 7;
    // 801365F4: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801365F8:
    ctx->pc = 0x801365F8u;
    // 801365F8: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_801365FC:
    ctx->pc = 0x801365FCu;
    // 801365FC: or   r5, r26, r26
    {
        ctx->gpr[5] = ctx->gpr[26] | ctx->gpr[26];
    }

label_80136600:
    ctx->pc = 0x80136600u;
    // 80136600: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_80136604:
    ctx->pc = 0x80136604u;
    // 80136604: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_80136608:
    ctx->pc = 0x80136608u;
    // 80136608: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_8013660C:
    ctx->pc = 0x8013660Cu;
    // 8013660C: bl      0x8014583C
    {
            ctx->lr = 0x80136610u;
            ctx->pc = 0x8014583Cu;
            return;
    }

label_80136610:
    ctx->pc = 0x80136610u;
    ctx->downcount -= 2;
    // 80136610: cmpwi   r3, 0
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

label_80136614:
    ctx->pc = 0x80136614u;
    // 80136614: bc    12, 1, 0x8013661C
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_8013661C;
        }
    }

label_80136618:
    ctx->pc = 0x80136618u;
    ctx->downcount -= 1;
    // 80136618: bl      0x801369A4
    {
            ctx->lr = 0x8013661Cu;
            ctx->pc = 0x801369A4u;
            return;
    }

label_8013661C:
    ctx->pc = 0x8013661Cu;
    ctx->downcount -= 2;
    // 8013661C: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80136620:
    ctx->pc = 0x80136620u;
    // 80136620: bl      0x80145504
    {
            ctx->lr = 0x80136624u;
            ctx->pc = 0x80145504u;
            return;
    }

label_80136624:
    ctx->pc = 0x80136624u;
    ctx->downcount -= 1;
    // 80136624: stw     r27, 4(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(4);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_80136628:
    ctx->pc = 0x80136628u;
    ctx->downcount -= 3;
    // 80136628: lwz     r3, -25488(r13)
    {
        u32 ea = ctx->gpr[13] + (u32)(s32)(-25488);
        ctx->gpr[3] = mem_read32(ctx, ea);
    }

label_8013662C:
    ctx->pc = 0x8013662Cu;
    // 8013662C: cmplwi  r3, 0x0000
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

label_80136630:
    ctx->pc = 0x80136630u;
    // 80136630: bc    12, 2, 0x80136640
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_80136640;
        }
    }

label_80136634:
    ctx->pc = 0x80136634u;
    ctx->downcount -= 3;
    // 80136634: addis   r4, r3, 65
    ctx->gpr[4] = ctx->gpr[3] + ((u32)(s32)(65) << 16);

label_80136638:
    ctx->pc = 0x80136638u;
    // 80136638: addi    r4, r4, 5120
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(5120);

label_8013663C:
    ctx->pc = 0x8013663Cu;
    // 8013663C: b       0x80136644
    {
            goto label_80136644;
    }

label_80136640:
    ctx->pc = 0x80136640u;
    ctx->downcount -= 1;
    // 80136640: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_80136644:
    ctx->pc = 0x80136644u;
    ctx->downcount -= 5;
    // 80136644: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_80136648:
    ctx->pc = 0x80136648u;
    // 80136648: cmplwi  r4, 0x0000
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

label_8013664C:
    ctx->pc = 0x8013664Cu;
    // 8013664C: addi    r29, r3, 13984
    ctx->gpr[29] = ctx->gpr[3] + (u32)(s32)(13984);

label_80136650:
    ctx->pc = 0x80136650u;
    // 80136650: stw     r4, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[4]);
    }

label_80136654:
    ctx->pc = 0x80136654u;
    // 80136654: bc    4, 2, 0x801366D4
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801366D4;
        }
    }

label_80136658:
    ctx->pc = 0x80136658u;
    ctx->downcount -= 2;
    // 80136658: addi    r28, r1, 8
    ctx->gpr[28] = ctx->gpr[1] + (u32)(s32)(8);

label_8013665C:
    ctx->pc = 0x8013665Cu;
    // 8013665C: bl      0x80145978
    {
            ctx->lr = 0x80136660u;
            ctx->pc = 0x80145978u;
            return;
    }

label_80136660:
    ctx->pc = 0x80136660u;
    ctx->downcount -= 3;
    // 80136660: addi    r3, r31, 204
    ctx->gpr[3] = ctx->gpr[31] + (u32)(s32)(204);

label_80136664:
    ctx->pc = 0x80136664u;
    // 80136664: or   r4, r28, r28
    {
        ctx->gpr[4] = ctx->gpr[28] | ctx->gpr[28];
    }

label_80136668:
    ctx->pc = 0x80136668u;
    // 80136668: bl      0x8014543C
    {
            ctx->lr = 0x8013666Cu;
            ctx->pc = 0x8014543Cu;
            return;
    }

label_8013666C:
    ctx->pc = 0x8013666Cu;
    ctx->downcount -= 2;
    // 8013666C: cmpwi   r3, 0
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

label_80136670:
    ctx->pc = 0x80136670u;
    // 80136670: bc    4, 2, 0x80136678
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_80136678;
        }
    }

label_80136674:
    ctx->downcount -= 1;
    // 80136674: b       0x80136674
    {
            if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) {
                ctx->pc = 0x80136674u;
                return;
            }
            goto label_80136674;
    }

label_80136678:
    ctx->pc = 0x80136678u;
    ctx->downcount -= 10;
    // 80136678: lwz     r4, 60(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(60);
        ctx->gpr[4] = mem_read32(ctx, ea);
    }

label_8013667C:
    ctx->pc = 0x8013667Cu;
    // 8013667C: rlwinm r5, r4, 0, 27, 31
    {
        ctx->gpr[5] = dolrecomp_rotl32(ctx->gpr[4], 0u) & 0x0000001Fu;
    }

label_80136680:
    ctx->pc = 0x80136680u;
    // 80136680: neg  r0, r5
    {
        u32 a = ctx->gpr[5];
        ctx->gpr[0] = (~a) + 1u;
    }

label_80136684:
    ctx->pc = 0x80136684u;
    // 80136684: or   r0, r0, r5
    {
        ctx->gpr[0] = ctx->gpr[0] | ctx->gpr[5];
    }

label_80136688:
    ctx->pc = 0x80136688u;
    // 80136688: srawi r3, r0, 31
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

label_8013668C:
    ctx->pc = 0x8013668Cu;
    // 8013668C: subfic  r0, r5, 32
    {
        u64 res = (u64)(u32)(s32)(32) + (u64)(~ctx->gpr[5]) + 1u;
        ctx->gpr[0] = (u32)res;
        ctx->xer = (ctx->xer & ~0x20000000u) | (((u32)(res >> 32) & 1u) << 29);
    }

label_80136690:
    ctx->pc = 0x80136690u;
    // 80136690: and   r0, r0, r3
    {
        ctx->gpr[0] = ctx->gpr[0] & ctx->gpr[3];
    }

label_80136694:
    ctx->pc = 0x80136694u;
    // 80136694: add   r26, r4, r0
    {
        u32 a = ctx->gpr[4];
        u32 b = ctx->gpr[0];
        u32 res = a + b;
        ctx->gpr[26] = res;
    }

label_80136698:
    ctx->pc = 0x80136698u;
    // 80136698: or   r3, r26, r26
    {
        ctx->gpr[3] = ctx->gpr[26] | ctx->gpr[26];
    }

label_8013669C:
    ctx->pc = 0x8013669Cu;
    // 8013669C: bl      0x801928E8
    {
            ctx->lr = 0x801366A0u;
            ctx->pc = 0x801928E8u;
            return;
    }

label_801366A0:
    ctx->pc = 0x801366A0u;
    ctx->downcount -= 7;
    // 801366A0: or   r27, r3, r3
    {
        ctx->gpr[27] = ctx->gpr[3] | ctx->gpr[3];
    }

label_801366A4:
    ctx->pc = 0x801366A4u;
    // 801366A4: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_801366A8:
    ctx->pc = 0x801366A8u;
    // 801366A8: or   r5, r26, r26
    {
        ctx->gpr[5] = ctx->gpr[26] | ctx->gpr[26];
    }

label_801366AC:
    ctx->pc = 0x801366ACu;
    // 801366AC: li      r6, 0
    ctx->gpr[6] = (u32)(s32)(0);

label_801366B0:
    ctx->pc = 0x801366B0u;
    // 801366B0: or   r4, r27, r27
    {
        ctx->gpr[4] = ctx->gpr[27] | ctx->gpr[27];
    }

label_801366B4:
    ctx->pc = 0x801366B4u;
    // 801366B4: li      r7, 2
    ctx->gpr[7] = (u32)(s32)(2);

label_801366B8:
    ctx->pc = 0x801366B8u;
    // 801366B8: bl      0x8014583C
    {
            ctx->lr = 0x801366BCu;
            ctx->pc = 0x8014583Cu;
            return;
    }

label_801366BC:
    ctx->pc = 0x801366BCu;
    ctx->downcount -= 2;
    // 801366BC: cmpwi   r3, 0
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

label_801366C0:
    ctx->pc = 0x801366C0u;
    // 801366C0: bc    12, 1, 0x801366C8
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x40000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801366C8;
        }
    }

label_801366C4:
    ctx->pc = 0x801366C4u;
    ctx->downcount -= 1;
    // 801366C4: bl      0x801369A4
    {
            ctx->lr = 0x801366C8u;
            ctx->pc = 0x801369A4u;
            return;
    }

label_801366C8:
    ctx->pc = 0x801366C8u;
    ctx->downcount -= 2;
    // 801366C8: or   r3, r28, r28
    {
        ctx->gpr[3] = ctx->gpr[28] | ctx->gpr[28];
    }

label_801366CC:
    ctx->pc = 0x801366CCu;
    // 801366CC: bl      0x80145504
    {
            ctx->lr = 0x801366D0u;
            ctx->pc = 0x80145504u;
            return;
    }

label_801366D0:
    ctx->pc = 0x801366D0u;
    ctx->downcount -= 1;
    // 801366D0: stw     r27, 16(r29)
    {
        u32 ea = ctx->gpr[29] + (u32)(s32)(16);
        mem_write32(ctx, ea, (u32)ctx->gpr[27]);
    }

label_801366D4:
    ctx->pc = 0x801366D4u;
    ctx->downcount -= 7;
    // 801366D4: lis     r3, -32715
    ctx->gpr[3] = ((u32)(s32)(-32715) << 16);

label_801366D8:
    ctx->pc = 0x801366D8u;
    // 801366D8: li      r0, 0
    ctx->gpr[0] = (u32)(s32)(0);

label_801366DC:
    ctx->pc = 0x801366DCu;
    // 801366DC: addi    r4, r3, 13984
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(13984);

label_801366E0:
    ctx->pc = 0x801366E0u;
    // 801366E0: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_801366E4:
    ctx->pc = 0x801366E4u;
    // 801366E4: stw     r0, 8(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(8);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801366E8:
    ctx->pc = 0x801366E8u;
    // 801366E8: stw     r0, 12(r4)
    {
        u32 ea = ctx->gpr[4] + (u32)(s32)(12);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_801366EC:
    ctx->pc = 0x801366ECu;
    // 801366EC: bl      0x8012619C
    {
            ctx->lr = 0x801366F0u;
            ctx->pc = 0x8012619Cu;
            return;
    }

label_801366F0:
    ctx->pc = 0x801366F0u;
    ctx->downcount -= 2;
    // 801366F0: li      r3, -3
    ctx->gpr[3] = (u32)(s32)(-3);

label_801366F4:
    ctx->pc = 0x801366F4u;
    // 801366F4: bl      0x8012D490
    {
            ctx->lr = 0x801366F8u;
            ctx->pc = 0x8012D490u;
            return;
    }

label_801366F8:
    ctx->pc = 0x801366F8u;
    ctx->downcount -= 1;
    // 801366F8: b       0x8013670C
    {
            goto label_8013670C;
    }

label_801366FC:
    ctx->pc = 0x801366FCu;
    ctx->downcount -= 2;
    // 801366FC: or   r3, r30, r30
    {
        ctx->gpr[3] = ctx->gpr[30] | ctx->gpr[30];
    }

label_80136700:
    ctx->pc = 0x80136700u;
    // 80136700: bl      0x8012619C
    {
            ctx->lr = 0x80136704u;
            ctx->pc = 0x8012619Cu;
            return;
    }

label_80136704:
    ctx->pc = 0x80136704u;
    ctx->downcount -= 2;
    // 80136704: li      r3, -2
    ctx->gpr[3] = (u32)(s32)(-2);

label_80136708:
    ctx->pc = 0x80136708u;
    // 80136708: bl      0x8012D490
    {
            ctx->lr = 0x8013670Cu;
            ctx->pc = 0x8012D490u;
            return;
    }

label_8013670C:
    ctx->pc = 0x8013670Cu;
    ctx->downcount -= 16;
    // 8013670C: lmw     r25, 292(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(292);
        for (u32 r = 25; r < 32; r++, ea += 4) ctx->gpr[r] = mem_read32(ctx, ea);
    }

label_80136710:
    ctx->pc = 0x80136710u;
    // 80136710: lwz     r0, 324(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(324);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80136714:
    ctx->pc = 0x80136714u;
    // 80136714: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_80136718:
    ctx->pc = 0x80136718u;
    // 80136718: addi    r1, r1, 320
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(320);

label_8013671C:
    ctx->pc = 0x8013671Cu;
    // 8013671C: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80136720:
    ctx->pc = 0x80136720u;
    ctx->downcount -= 4;
    // 80136720: stwu     r1, -16(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-16);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80136724:
    ctx->pc = 0x80136724u;
    // 80136724: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_80136728:
    ctx->pc = 0x80136728u;
    // 80136728: stw     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_8013672C:
    ctx->pc = 0x8013672Cu;
    // 8013672C: bl      0x800CA9D4
    {
            ctx->lr = 0x80136730u;
            ctx->pc = 0x800CA9D4u;
            return;
    }

label_80136730:
    ctx->pc = 0x80136730u;
    ctx->downcount -= 1;
    // 80136730: bl      0x80136744
    {
            ctx->lr = 0x80136734u;
            goto label_80136744;
    }

label_80136734:
    ctx->pc = 0x80136734u;
    ctx->downcount -= 5;
    // 80136734: lwz     r0, 20(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(20);
        ctx->gpr[0] = mem_read32(ctx, ea);
    }

label_80136738:
    ctx->pc = 0x80136738u;
    // 80136738: mtlr    r0
    ctx->lr = ctx->gpr[0];

label_8013673C:
    ctx->pc = 0x8013673Cu;
    // 8013673C: addi    r1, r1, 16
    ctx->gpr[1] = ctx->gpr[1] + (u32)(s32)(16);

label_80136740:
    ctx->pc = 0x80136740u;
    // 80136740: blr
    {
        u32 target = ctx->lr & ~3u;
        bool ctr_ok = true;
        bool cr_ok = true;
        if (ctr_ok && cr_ok) {
            ctx->pc = target;
            goto return_dispatch_80132860;
        }
    }

label_80136744:
    ctx->pc = 0x80136744u;
    ctx->downcount -= 5;
    // 80136744: stwu     r1, -32(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(-32);
        mem_write32(ctx, ea, (u32)ctx->gpr[1]);
        ctx->gpr[1] = ea;
    }

label_80136748:
    ctx->pc = 0x80136748u;
    // 80136748: mflr    r0
    ctx->gpr[0] = ctx->lr;

label_8013674C:
    ctx->pc = 0x8013674Cu;
    // 8013674C: stw     r0, 36(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(36);
        mem_write32(ctx, ea, (u32)ctx->gpr[0]);
    }

label_80136750:
    ctx->pc = 0x80136750u;
    // 80136750: stw     r31, 28(r1)
    {
        u32 ea = ctx->gpr[1] + (u32)(s32)(28);
        mem_write32(ctx, ea, (u32)ctx->gpr[31]);
    }

label_80136754:
    ctx->pc = 0x80136754u;
    // 80136754: bl      0x8013EC24
    {
            ctx->lr = 0x80136758u;
            ctx->pc = 0x8013EC24u;
            return;
    }

label_80136758:
    ctx->pc = 0x80136758u;
    ctx->downcount -= 2;
    // 80136758: or   r31, r3, r3
    {
        ctx->gpr[31] = ctx->gpr[3] | ctx->gpr[3];
    }

label_8013675C:
    ctx->pc = 0x8013675Cu;
    // 8013675C: bl      0x8013EC1C
    {
            ctx->lr = 0x80136760u;
            ctx->pc = 0x8013EC1Cu;
            return;
    }

label_80136760:
    ctx->pc = 0x80136760u;
    ctx->downcount -= 5;
    // 80136760: or   r0, r3, r3
    {
        ctx->gpr[0] = ctx->gpr[3] | ctx->gpr[3];
    }

label_80136764:
    ctx->pc = 0x80136764u;
    // 80136764: or   r3, r31, r31
    {
        ctx->gpr[3] = ctx->gpr[31] | ctx->gpr[31];
    }

label_80136768:
    ctx->pc = 0x80136768u;
    // 80136768: or   r4, r0, r0
    {
        ctx->gpr[4] = ctx->gpr[0] | ctx->gpr[0];
    }

label_8013676C:
    ctx->pc = 0x8013676Cu;
    // 8013676C: li      r5, 2
    ctx->gpr[5] = (u32)(s32)(2);

label_80136770:
    ctx->pc = 0x80136770u;
    // 80136770: bl      0x8013E7E0
    {
            ctx->lr = 0x80136774u;
            ctx->pc = 0x8013E7E0u;
            return;
    }

label_80136774:
    ctx->pc = 0x80136774u;
    ctx->downcount -= 1;
    // 80136774: bl      0x8013EC34
    {
            ctx->lr = 0x80136778u;
            ctx->pc = 0x8013EC34u;
            return;
    }

label_80136778:
    ctx->pc = 0x80136778u;
    ctx->downcount -= 1;
    // 80136778: bl      0x8014124C
    {
            ctx->lr = 0x8013677Cu;
            ctx->pc = 0x8014124Cu;
            return;
    }

label_8013677C:
    ctx->pc = 0x8013677Cu;
    ctx->downcount -= 3;
    // 8013677C: addis   r0, r3, -32768
    ctx->gpr[0] = ctx->gpr[3] + ((u32)(s32)(-32768) << 16);

label_80136780:
    ctx->pc = 0x80136780u;
    // 80136780: cmplwi  r0, 0x0000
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

label_80136784:
    ctx->pc = 0x80136784u;
    // 80136784: bc    12, 2, 0x801367B0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801367B0;
        }
    }

label_80136788:
    ctx->pc = 0x80136788u;
    ctx->downcount -= 4;
    // 80136788: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_8013678C:
    ctx->pc = 0x8013678Cu;
    // 8013678C: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_80136790:
    ctx->pc = 0x80136790u;
    // 80136790: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80136794:
    ctx->pc = 0x80136794u;
    // 80136794: bl      0x8018A058
    {
            ctx->lr = 0x80136798u;
            ctx->pc = 0x8018A058u;
            return;
    }

label_80136798:
    ctx->pc = 0x80136798u;
    ctx->downcount -= 5;
    // 80136798: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_8013679C:
    ctx->pc = 0x8013679Cu;
    // 8013679C: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_801367A0:
    ctx->pc = 0x801367A0u;
    // 801367A0: addi    r4, r4, 9952
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(9952);

label_801367A4:
    ctx->pc = 0x801367A4u;
    // 801367A4: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_801367A8:
    ctx->pc = 0x801367A8u;
    // 801367A8: bl      0x8018A058
    {
            ctx->lr = 0x801367ACu;
            ctx->pc = 0x8018A058u;
            return;
    }

label_801367AC:
    ctx->pc = 0x801367ACu;
    ctx->downcount -= 1;
    // 801367AC: b       0x80136814
    {
            goto label_80136814;
    }

label_801367B0:
    ctx->pc = 0x801367B0u;
    ctx->downcount -= 1;
    // 801367B0: bl      0x8014A2D4
    {
            ctx->lr = 0x801367B4u;
            ctx->pc = 0x8014A2D4u;
            return;
    }

label_801367B4:
    ctx->pc = 0x801367B4u;
    ctx->downcount -= 2;
    // 801367B4: cmplwi  r3, 0x0000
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

label_801367B8:
    ctx->pc = 0x801367B8u;
    // 801367B8: bc    12, 2, 0x801367F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == true);
        if (ctr_ok && cr_ok) {
            goto label_801367F0;
        }
    }

label_801367BC:
    ctx->pc = 0x801367BCu;
    ctx->downcount -= 1;
    // 801367BC: bl      0x80141E10
    {
            ctx->lr = 0x801367C0u;
            ctx->pc = 0x80141E10u;
            return;
    }

label_801367C0:
    ctx->pc = 0x801367C0u;
    ctx->downcount -= 2;
    // 801367C0: cmplwi  r3, 0x0001
    {
        u32 val_a = (u32)(ctx->gpr[3]);
        u32 val_b = (u32)(0x0001u);
        u32 cr_bits = 0;
        if (val_a < val_b)  cr_bits |= 0x8u;
        if (val_a > val_b)  cr_bits |= 0x4u;
        if (val_a == val_b) cr_bits |= 0x2u;
        cr_bits |= (ctx->xer >> 31) & 1u;
        ctx->cr = (ctx->cr & ~(0xFu << 28)) | (cr_bits << 28);
    }

label_801367C4:
    ctx->pc = 0x801367C4u;
    // 801367C4: bc    4, 2, 0x801367F0
    {
        bool ctr_ok = true;
        bool cr_ok = (((ctx->cr & 0x20000000u) != 0) == false);
        if (ctr_ok && cr_ok) {
            goto label_801367F0;
        }
    }

label_801367C8:
    ctx->pc = 0x801367C8u;
    ctx->downcount -= 4;
    // 801367C8: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801367CC:
    ctx->pc = 0x801367CCu;
    // 801367CC: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_801367D0:
    ctx->pc = 0x801367D0u;
    // 801367D0: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_801367D4:
    ctx->pc = 0x801367D4u;
    // 801367D4: bl      0x8018A058
    {
            ctx->lr = 0x801367D8u;
            ctx->pc = 0x8018A058u;
            return;
    }

label_801367D8:
    ctx->pc = 0x801367D8u;
    ctx->downcount -= 5;
    // 801367D8: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_801367DC:
    ctx->pc = 0x801367DCu;
    // 801367DC: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_801367E0:
    ctx->pc = 0x801367E0u;
    // 801367E0: addi    r4, r4, -12432
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(-12432);

label_801367E4:
    ctx->pc = 0x801367E4u;
    // 801367E4: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_801367E8:
    ctx->pc = 0x801367E8u;
    // 801367E8: bl      0x8018A058
    {
            ctx->lr = 0x801367ECu;
            ctx->pc = 0x8018A058u;
            return;
    }

label_801367EC:
    ctx->pc = 0x801367ECu;
    ctx->downcount -= 1;
    // 801367EC: b       0x80136814
    {
            goto label_80136814;
    }

label_801367F0:
    ctx->pc = 0x801367F0u;
    ctx->downcount -= 4;
    // 801367F0: li      r3, 1
    ctx->gpr[3] = (u32)(s32)(1);

label_801367F4:
    ctx->pc = 0x801367F4u;
    // 801367F4: li      r4, 2
    ctx->gpr[4] = (u32)(s32)(2);

label_801367F8:
    ctx->pc = 0x801367F8u;
    // 801367F8: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_801367FC:
    ctx->pc = 0x801367FCu;
    // 801367FC: bl      0x8018A058
    {
            ctx->lr = 0x80136800u;
            ctx->pc = 0x8018A058u;
            return;
    }

label_80136800:
    ctx->pc = 0x80136800u;
    ctx->downcount -= 5;
    // 80136800: lis     r4, -32716
    ctx->gpr[4] = ((u32)(s32)(-32716) << 16);

label_80136804:
    ctx->pc = 0x80136804u;
    // 80136804: li      r3, 4
    ctx->gpr[3] = (u32)(s32)(4);

label_80136808:
    ctx->pc = 0x80136808u;
    // 80136808: addi    r4, r4, 9952
    ctx->gpr[4] = ctx->gpr[4] + (u32)(s32)(9952);

label_8013680C:
    ctx->pc = 0x8013680Cu;
    // 8013680C: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80136810:
    ctx->pc = 0x80136810u;
    // 80136810: bl      0x8018A058
    {
            ctx->lr = 0x80136814u;
            ctx->pc = 0x8018A058u;
            return;
    }

label_80136814:
    ctx->pc = 0x80136814u;
    ctx->downcount -= 4;
    // 80136814: li      r3, 3
    ctx->gpr[3] = (u32)(s32)(3);

label_80136818:
    ctx->pc = 0x80136818u;
    // 80136818: li      r4, 0
    ctx->gpr[4] = (u32)(s32)(0);

label_8013681C:
    ctx->pc = 0x8013681Cu;
    // 8013681C: crxor   6, 6, 6
    {
        u32 a = (ctx->cr >> (31u - 6u)) & 1u;
        u32 b = (ctx->cr >> (31u - 6u)) & 1u;
        u32 mask = 0x80000000u >> 6;
        u32 value = (a ^ b) & 1u;
        ctx->cr = (ctx->cr & ~mask) | (value ? mask : 0u);
    }

label_80136820:
    ctx->pc = 0x80136820u;
    // 80136820: bl      0x8018A058
    {
            ctx->lr = 0x80136824u;
            ctx->pc = 0x8018A058u;
            return;
    }

label_80136824:
    ctx->pc = 0x80136824u;
    ctx->downcount -= 1;
    // 80136824: bl      0x80189A28
    {
            ctx->lr = 0x80136828u;
            ctx->pc = 0x80189A28u;
            return;
    }

label_80136828:
    ctx->pc = 0x80136828u;
    ctx->downcount -= 3;
    // 80136828: lis     r3, -32749
    ctx->gpr[3] = ((u32)(s32)(-32749) << 16);

label_8013682C:
    ctx->pc = 0x8013682Cu;
    // 8013682C: addi    r3, r3, 27896
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(27896);

label_80136830:
    ctx->pc = 0x80136830u;
    // 80136830: bl      0x8018A25C
    {
            ctx->lr = 0x80136834u;
            ctx->pc = 0x8018A25Cu;
            return;
    }

label_80136834:
    ctx->pc = 0x80136834u;
    ctx->downcount -= 3;
    // 80136834: lis     r3, -32749
    ctx->gpr[3] = ((u32)(s32)(-32749) << 16);

label_80136838:
    ctx->pc = 0x80136838u;
    // 80136838: addi    r3, r3, 26984
    ctx->gpr[3] = ctx->gpr[3] + (u32)(s32)(26984);

label_8013683C:
    ctx->pc = 0x8013683Cu;
    // 8013683C: bl      0x8018A2B0
    {
            ctx->lr = 0x80136840u;
            ctx->pc = 0x8018A2B0u;
            return;
    }

label_80136840:
    ctx->pc = 0x80136840u;
    ctx->downcount -= 2;
    // 80136840: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_80136844:
    ctx->pc = 0x80136844u;
    // 80136844: bl      0x8014B3D4
    {
            ctx->lr = 0x80136848u;
            ctx->pc = 0x8014B3D4u;
            return;
    }

label_80136848:
    ctx->pc = 0x80136848u;
    ctx->downcount -= 6;
    // 80136848: lis     r3, -32691
    ctx->gpr[3] = ((u32)(s32)(-32691) << 16);

label_8013684C:
    ctx->pc = 0x8013684Cu;
    // 8013684C: lis     r5, -32716
    ctx->gpr[5] = ((u32)(s32)(-32716) << 16);

label_80136850:
    ctx->pc = 0x80136850u;
    // 80136850: addi    r4, r3, -22432
    ctx->gpr[4] = ctx->gpr[3] + (u32)(s32)(-22432);

label_80136854:
    ctx->pc = 0x80136854u;
    // 80136854: addi    r6, r5, -928
    ctx->gpr[6] = ctx->gpr[5] + (u32)(s32)(-928);

label_80136858:
    ctx->pc = 0x80136858u;
    // 80136858: li      r3, 5
    ctx->gpr[3] = (u32)(s32)(5);

label_8013685C:
    ctx->pc = 0x8013685Cu;
    // 8013685C: li      r5, 128
    ctx->gpr[5] = (u32)(s32)(128);

    ctx->pc = 0x80136860u;
    return;
return_dispatch_80132860:
    if (ctx->downcount <= -(s64)DOLRECOMP_C_LOOP_CYCLE_BUDGET) return;
    switch (ctx->pc) {
    case 0x8013289Cu: goto label_8013289C;
    case 0x801328DCu: goto label_801328DC;
    case 0x801328ECu: goto label_801328EC;
    case 0x8013293Cu: goto label_8013293C;
    case 0x8013295Cu: goto label_8013295C;
    case 0x80132970u: goto label_80132970;
    case 0x80132998u: goto label_80132998;
    case 0x801329A8u: goto label_801329A8;
    case 0x80132A38u: goto label_80132A38;
    case 0x80132A60u: goto label_80132A60;
    case 0x80132AA8u: goto label_80132AA8;
    case 0x80132AB8u: goto label_80132AB8;
    case 0x80132ADCu: goto label_80132ADC;
    case 0x80132AF0u: goto label_80132AF0;
    case 0x80132B3Cu: goto label_80132B3C;
    case 0x80132B5Cu: goto label_80132B5C;
    case 0x80132B88u: goto label_80132B88;
    case 0x80132B98u: goto label_80132B98;
    case 0x80132BBCu: goto label_80132BBC;
    case 0x80132BD8u: goto label_80132BD8;
    case 0x80132BE8u: goto label_80132BE8;
    case 0x80132BF8u: goto label_80132BF8;
    case 0x80132C58u: goto label_80132C58;
    case 0x80132CB0u: goto label_80132CB0;
    case 0x80132E18u: goto label_80132E18;
    case 0x80132EA8u: goto label_80132EA8;
    case 0x80132EB8u: goto label_80132EB8;
    case 0x80132F0Cu: goto label_80132F0C;
    case 0x80132F18u: goto label_80132F18;
    case 0x80132F24u: goto label_80132F24;
    case 0x80132F3Cu: goto label_80132F3C;
    case 0x80132F48u: goto label_80132F48;
    case 0x80132F60u: goto label_80132F60;
    case 0x80132F6Cu: goto label_80132F6C;
    case 0x80132F74u: goto label_80132F74;
    case 0x80132FACu: goto label_80132FAC;
    case 0x80132FBCu: goto label_80132FBC;
    case 0x80132FE4u: goto label_80132FE4;
    case 0x80132FE8u: goto label_80132FE8;
    case 0x80132FF0u: goto label_80132FF0;
    case 0x8013301Cu: goto label_8013301C;
    case 0x80133030u: goto label_80133030;
    case 0x80133040u: goto label_80133040;
    case 0x80133054u: goto label_80133054;
    case 0x80133074u: goto label_80133074;
    case 0x80133098u: goto label_80133098;
    case 0x801330ACu: goto label_801330AC;
    case 0x8013316Cu: goto label_8013316C;
    case 0x80133180u: goto label_80133180;
    case 0x801331A0u: goto label_801331A0;
    case 0x801331ACu: goto label_801331AC;
    case 0x801331C0u: goto label_801331C0;
    case 0x801331C8u: goto label_801331C8;
    case 0x801331D0u: goto label_801331D0;
    case 0x801331D8u: goto label_801331D8;
    case 0x801331ECu: goto label_801331EC;
    case 0x801331F4u: goto label_801331F4;
    case 0x801331FCu: goto label_801331FC;
    case 0x80133210u: goto label_80133210;
    case 0x8013322Cu: goto label_8013322C;
    case 0x80133248u: goto label_80133248;
    case 0x80133260u: goto label_80133260;
    case 0x80133278u: goto label_80133278;
    case 0x80133280u: goto label_80133280;
    case 0x80133290u: goto label_80133290;
    case 0x80133294u: goto label_80133294;
    case 0x801332A0u: goto label_801332A0;
    case 0x801332ACu: goto label_801332AC;
    case 0x801332C4u: goto label_801332C4;
    case 0x801332DCu: goto label_801332DC;
    case 0x801332F8u: goto label_801332F8;
    case 0x8013331Cu: goto label_8013331C;
    case 0x80133324u: goto label_80133324;
    case 0x80133334u: goto label_80133334;
    case 0x80133340u: goto label_80133340;
    case 0x80133348u: goto label_80133348;
    case 0x8013334Cu: goto label_8013334C;
    case 0x80133358u: goto label_80133358;
    case 0x801333B8u: goto label_801333B8;
    case 0x801333D0u: goto label_801333D0;
    case 0x801333ECu: goto label_801333EC;
    case 0x801333FCu: goto label_801333FC;
    case 0x8013342Cu: goto label_8013342C;
    case 0x80133448u: goto label_80133448;
    case 0x8013347Cu: goto label_8013347C;
    case 0x801334A4u: goto label_801334A4;
    case 0x801334B0u: goto label_801334B0;
    case 0x801334C0u: goto label_801334C0;
    case 0x80133554u: goto label_80133554;
    case 0x80133568u: goto label_80133568;
    case 0x801335A4u: goto label_801335A4;
    case 0x801335ACu: goto label_801335AC;
    case 0x801335B4u: goto label_801335B4;
    case 0x801335C8u: goto label_801335C8;
    case 0x801335D0u: goto label_801335D0;
    case 0x801335D8u: goto label_801335D8;
    case 0x801335ECu: goto label_801335EC;
    case 0x80133608u: goto label_80133608;
    case 0x80133624u: goto label_80133624;
    case 0x8013363Cu: goto label_8013363C;
    case 0x80133654u: goto label_80133654;
    case 0x8013365Cu: goto label_8013365C;
    case 0x8013366Cu: goto label_8013366C;
    case 0x80133670u: goto label_80133670;
    case 0x8013367Cu: goto label_8013367C;
    case 0x80133688u: goto label_80133688;
    case 0x801336A0u: goto label_801336A0;
    case 0x801336B8u: goto label_801336B8;
    case 0x801336D4u: goto label_801336D4;
    case 0x801336DCu: goto label_801336DC;
    case 0x801336E8u: goto label_801336E8;
    case 0x801336F0u: goto label_801336F0;
    case 0x801336F4u: goto label_801336F4;
    case 0x80133774u: goto label_80133774;
    case 0x8013379Cu: goto label_8013379C;
    case 0x801337A8u: goto label_801337A8;
    case 0x8013382Cu: goto label_8013382C;
    case 0x80133850u: goto label_80133850;
    case 0x80133860u: goto label_80133860;
    case 0x80133900u: goto label_80133900;
    case 0x80133928u: goto label_80133928;
    case 0x80133950u: goto label_80133950;
    case 0x8013395Cu: goto label_8013395C;
    case 0x801339C8u: goto label_801339C8;
    case 0x801339D8u: goto label_801339D8;
    case 0x80133AB0u: goto label_80133AB0;
    case 0x80133AD4u: goto label_80133AD4;
    case 0x80133AE4u: goto label_80133AE4;
    case 0x80133BACu: goto label_80133BAC;
    case 0x80133BCCu: goto label_80133BCC;
    case 0x80133C24u: goto label_80133C24;
    case 0x80133C90u: goto label_80133C90;
    case 0x80133D1Cu: goto label_80133D1C;
    case 0x80133D24u: goto label_80133D24;
    case 0x80133E50u: goto label_80133E50;
    case 0x80133E6Cu: goto label_80133E6C;
    case 0x80133F20u: goto label_80133F20;
    case 0x80133FB0u: goto label_80133FB0;
    case 0x8013404Cu: goto label_8013404C;
    case 0x80134108u: goto label_80134108;
    case 0x801341C4u: goto label_801341C4;
    case 0x8013421Cu: goto label_8013421C;
    case 0x8013424Cu: goto label_8013424C;
    case 0x80134270u: goto label_80134270;
    case 0x801342A0u: goto label_801342A0;
    case 0x8013436Cu: goto label_8013436C;
    case 0x801344A0u: goto label_801344A0;
    case 0x801344B0u: goto label_801344B0;
    case 0x801344D0u: goto label_801344D0;
    case 0x801344DCu: goto label_801344DC;
    case 0x80134544u: goto label_80134544;
    case 0x80134564u: goto label_80134564;
    case 0x801345BCu: goto label_801345BC;
    case 0x801345D0u: goto label_801345D0;
    case 0x80134668u: goto label_80134668;
    case 0x80134684u: goto label_80134684;
    case 0x80134698u: goto label_80134698;
    case 0x801346B4u: goto label_801346B4;
    case 0x80134708u: goto label_80134708;
    case 0x8013472Cu: goto label_8013472C;
    case 0x8013473Cu: goto label_8013473C;
    case 0x80134760u: goto label_80134760;
    case 0x8013476Cu: goto label_8013476C;
    case 0x80134B18u: goto label_80134B18;
    case 0x80134B24u: goto label_80134B24;
    case 0x80134B5Cu: goto label_80134B5C;
    case 0x80134B64u: goto label_80134B64;
    case 0x80134B88u: goto label_80134B88;
    case 0x80134B98u: goto label_80134B98;
    case 0x80134BA0u: goto label_80134BA0;
    case 0x80134BB0u: goto label_80134BB0;
    case 0x80134BC8u: goto label_80134BC8;
    case 0x80134BF4u: goto label_80134BF4;
    case 0x80134C00u: goto label_80134C00;
    case 0x80134C04u: goto label_80134C04;
    case 0x80134C08u: goto label_80134C08;
    case 0x80134C0Cu: goto label_80134C0C;
    case 0x80134D58u: goto label_80134D58;
    case 0x80134DECu: goto label_80134DEC;
    case 0x80134E00u: goto label_80134E00;
    case 0x80134E10u: goto label_80134E10;
    case 0x80134E1Cu: goto label_80134E1C;
    case 0x80134E2Cu: goto label_80134E2C;
    case 0x80134E38u: goto label_80134E38;
    case 0x80134E8Cu: goto label_80134E8C;
    case 0x80134E94u: goto label_80134E94;
    case 0x80134E9Cu: goto label_80134E9C;
    case 0x80134EA4u: goto label_80134EA4;
    case 0x80134EA8u: goto label_80134EA8;
    case 0x80134EB4u: goto label_80134EB4;
    case 0x80134ECCu: goto label_80134ECC;
    case 0x80134ED4u: goto label_80134ED4;
    case 0x80134EDCu: goto label_80134EDC;
    case 0x80134EFCu: goto label_80134EFC;
    case 0x80134F04u: goto label_80134F04;
    case 0x80134F28u: goto label_80134F28;
    case 0x80134F38u: goto label_80134F38;
    case 0x80134F4Cu: goto label_80134F4C;
    case 0x80134F68u: goto label_80134F68;
    case 0x80134F80u: goto label_80134F80;
    case 0x80134F98u: goto label_80134F98;
    case 0x80134FA0u: goto label_80134FA0;
    case 0x80134FB4u: goto label_80134FB4;
    case 0x80134FC4u: goto label_80134FC4;
    case 0x80134FCCu: goto label_80134FCC;
    case 0x80134FD0u: goto label_80134FD0;
    case 0x80134FDCu: goto label_80134FDC;
    case 0x80134FE8u: goto label_80134FE8;
    case 0x80134FF0u: goto label_80134FF0;
    case 0x80135030u: goto label_80135030;
    case 0x8013504Cu: goto label_8013504C;
    case 0x80135050u: goto label_80135050;
    case 0x8013506Cu: goto label_8013506C;
    case 0x801350A4u: goto label_801350A4;
    case 0x801350C4u: goto label_801350C4;
    case 0x801350E0u: goto label_801350E0;
    case 0x801350F4u: goto label_801350F4;
    case 0x80135108u: goto label_80135108;
    case 0x80135170u: goto label_80135170;
    case 0x801351F4u: goto label_801351F4;
    case 0x801351FCu: goto label_801351FC;
    case 0x80135204u: goto label_80135204;
    case 0x8013520Cu: goto label_8013520C;
    case 0x80135220u: goto label_80135220;
    case 0x80135228u: goto label_80135228;
    case 0x80135230u: goto label_80135230;
    case 0x80135244u: goto label_80135244;
    case 0x80135260u: goto label_80135260;
    case 0x8013527Cu: goto label_8013527C;
    case 0x80135294u: goto label_80135294;
    case 0x801352ACu: goto label_801352AC;
    case 0x801352B4u: goto label_801352B4;
    case 0x801352C4u: goto label_801352C4;
    case 0x801352C8u: goto label_801352C8;
    case 0x801352D4u: goto label_801352D4;
    case 0x801352E0u: goto label_801352E0;
    case 0x801352F8u: goto label_801352F8;
    case 0x80135310u: goto label_80135310;
    case 0x80135318u: goto label_80135318;
    case 0x80135324u: goto label_80135324;
    case 0x8013532Cu: goto label_8013532C;
    case 0x80135330u: goto label_80135330;
    case 0x8013547Cu: goto label_8013547C;
    case 0x80135488u: goto label_80135488;
    case 0x8013549Cu: goto label_8013549C;
    case 0x801354A8u: goto label_801354A8;
    case 0x801354F4u: goto label_801354F4;
    case 0x80135514u: goto label_80135514;
    case 0x8013553Cu: goto label_8013553C;
    case 0x80135548u: goto label_80135548;
    case 0x801355B4u: goto label_801355B4;
    case 0x801355C8u: goto label_801355C8;
    case 0x801355D8u: goto label_801355D8;
    case 0x801355F4u: goto label_801355F4;
    case 0x80135608u: goto label_80135608;
    case 0x80135620u: goto label_80135620;
    case 0x8013563Cu: goto label_8013563C;
    case 0x80135730u: goto label_80135730;
    case 0x8013574Cu: goto label_8013574C;
    case 0x801357A0u: goto label_801357A0;
    case 0x801357F4u: goto label_801357F4;
    case 0x80135848u: goto label_80135848;
    case 0x8013590Cu: goto label_8013590C;
    case 0x8013592Cu: goto label_8013592C;
    case 0x80135978u: goto label_80135978;
    case 0x801359D4u: goto label_801359D4;
    case 0x80135B24u: goto label_80135B24;
    case 0x80135C44u: goto label_80135C44;
    case 0x80135D58u: goto label_80135D58;
    case 0x80135E6Cu: goto label_80135E6C;
    case 0x80135EB0u: goto label_80135EB0;
    case 0x80135ECCu: goto label_80135ECC;
    case 0x80135EE0u: goto label_80135EE0;
    case 0x80135EFCu: goto label_80135EFC;
    case 0x80135F50u: goto label_80135F50;
    case 0x80135F74u: goto label_80135F74;
    case 0x80135F84u: goto label_80135F84;
    case 0x80135FA8u: goto label_80135FA8;
    case 0x80135FB0u: goto label_80135FB0;
    case 0x80135FDCu: goto label_80135FDC;
    case 0x80136000u: goto label_80136000;
    case 0x8013606Cu: goto label_8013606C;
    case 0x8013608Cu: goto label_8013608C;
    case 0x8013609Cu: goto label_8013609C;
    case 0x801360ACu: goto label_801360AC;
    case 0x801360B8u: goto label_801360B8;
    case 0x80136154u: goto label_80136154;
    case 0x80136168u: goto label_80136168;
    case 0x80136178u: goto label_80136178;
    case 0x80136188u: goto label_80136188;
    case 0x8013619Cu: goto label_8013619C;
    case 0x801361B4u: goto label_801361B4;
    case 0x801361C8u: goto label_801361C8;
    case 0x801361DCu: goto label_801361DC;
    case 0x801361ECu: goto label_801361EC;
    case 0x80136230u: goto label_80136230;
    case 0x80136258u: goto label_80136258;
    case 0x8013626Cu: goto label_8013626C;
    case 0x80136298u: goto label_80136298;
    case 0x801362C8u: goto label_801362C8;
    case 0x801362DCu: goto label_801362DC;
    case 0x801362F4u: goto label_801362F4;
    case 0x80136324u: goto label_80136324;
    case 0x8013633Cu: goto label_8013633C;
    case 0x80136350u: goto label_80136350;
    case 0x80136364u: goto label_80136364;
    case 0x8013637Cu: goto label_8013637C;
    case 0x80136380u: goto label_80136380;
    case 0x80136384u: goto label_80136384;
    case 0x801363BCu: goto label_801363BC;
    case 0x801363DCu: goto label_801363DC;
    case 0x80136450u: goto label_80136450;
    case 0x801364BCu: goto label_801364BC;
    case 0x801364E4u: goto label_801364E4;
    case 0x801364ECu: goto label_801364EC;
    case 0x801364F8u: goto label_801364F8;
    case 0x8013652Cu: goto label_8013652C;
    case 0x80136548u: goto label_80136548;
    case 0x80136554u: goto label_80136554;
    case 0x8013655Cu: goto label_8013655C;
    case 0x801365B4u: goto label_801365B4;
    case 0x801365C0u: goto label_801365C0;
    case 0x801365F4u: goto label_801365F4;
    case 0x80136610u: goto label_80136610;
    case 0x8013661Cu: goto label_8013661C;
    case 0x80136624u: goto label_80136624;
    case 0x80136660u: goto label_80136660;
    case 0x8013666Cu: goto label_8013666C;
    case 0x801366A0u: goto label_801366A0;
    case 0x801366BCu: goto label_801366BC;
    case 0x801366C8u: goto label_801366C8;
    case 0x801366D0u: goto label_801366D0;
    case 0x801366F0u: goto label_801366F0;
    case 0x801366F8u: goto label_801366F8;
    case 0x80136704u: goto label_80136704;
    case 0x8013670Cu: goto label_8013670C;
    case 0x80136730u: goto label_80136730;
    case 0x80136734u: goto label_80136734;
    case 0x80136758u: goto label_80136758;
    case 0x80136760u: goto label_80136760;
    case 0x80136774u: goto label_80136774;
    case 0x80136778u: goto label_80136778;
    case 0x8013677Cu: goto label_8013677C;
    case 0x80136798u: goto label_80136798;
    case 0x801367ACu: goto label_801367AC;
    case 0x801367B4u: goto label_801367B4;
    case 0x801367C0u: goto label_801367C0;
    case 0x801367D8u: goto label_801367D8;
    case 0x801367ECu: goto label_801367EC;
    case 0x80136800u: goto label_80136800;
    case 0x80136814u: goto label_80136814;
    case 0x80136824u: goto label_80136824;
    case 0x80136828u: goto label_80136828;
    case 0x80136834u: goto label_80136834;
    case 0x80136840u: goto label_80136840;
    case 0x80136848u: goto label_80136848;
    default: return;
    }
}

