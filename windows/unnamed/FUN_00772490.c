// FUN_00772490  Windows 0x772490

void FUN_00772490(float *param_1,int param_2,int param_3,float *param_4,char param_5)

{
  uint uVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *unaff_EDI;
  float10 fVar9;
  float local_100 [13];
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [6];
  uint local_a8;
  float *local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float *local_8c;
  float local_88;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  uVar1 = param_2 / 3;
  local_90 = 0.0;
  local_100[7] = 0.0;
  local_100[6] = 0.0;
  local_100[5] = 0.0;
  local_100[4] = 0.0;
  local_a8 = uVar1;
  TlsGetValue(DAT_02dad240);
  local_84 = FUN_00645cf0(-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar1 * 0x10),9);
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  local_a4 = (float *)(unaff_EDI + 8);
  unaff_EDI[2] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  *local_a4 = 0.0;
  unaff_EDI[9] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  if (0 < (int)uVar1) {
    local_c0[3] = 0.0;
    pfVar5 = (float *)(local_84 + 8);
    local_100[0xb] = 0.0;
    local_100[3] = 0.0;
    local_88 = 0.0;
    pfVar8 = pfVar5;
    while( true ) {
      local_c0[0] = *param_1;
      local_c0[1] = param_1[1];
      local_c0[2] = param_1[2];
      param_1 = (float *)((int)param_1 + param_3);
      local_100[8] = *param_1;
      local_100[9] = param_1[1];
      local_100[10] = param_1[2];
      param_1 = (float *)((int)param_1 + param_3);
      local_100[0] = *param_1;
      local_100[1] = param_1[1];
      local_100[2] = param_1[2];
      local_8c = (float *)((int)param_1 + param_3);
      if (param_5 == '\0') {
        local_40 = local_c0[0] - local_100[8];
        local_3c = local_c0[1] - local_100[9];
        local_38 = local_c0[2] - local_100[10];
        local_60 = local_c0[0] - local_100[0];
        local_5c = local_c0[1] - local_100[1];
        local_58 = local_c0[2] - local_100[2];
        local_20 = local_3c * local_58 - local_38 * local_5c;
        local_1c = local_60 * local_38 - local_40 * local_58;
        local_18 = local_5c * local_40 - local_3c * local_60;
        fVar9 = (float10)FUN_00623ff0();
      }
      else {
        fVar9 = (float10)FUN_007b2450();
        local_70 = (float)fVar9;
        fVar9 = (float10)FUN_007b2450();
        local_6c = (float)fVar9;
        fVar9 = (float10)FUN_007b2450();
        local_68 = (float)fVar9;
        local_a0 = (local_c0[0] + local_70 * 0.01) - local_100[8];
        local_9c = (local_c0[1] + local_6c * 0.01) - local_100[9];
        local_98 = (local_c0[2] + local_68 * 0.01) - local_100[10];
        local_50 = local_c0[0] - local_100[0];
        local_4c = local_c0[1] - local_100[1];
        local_48 = local_c0[2] - local_100[2];
        local_30 = local_9c * local_48 - local_98 * local_4c;
        local_2c = local_50 * local_98 - local_a0 * local_48;
        local_28 = local_4c * local_a0 - local_9c * local_50;
        fVar9 = (float10)FUN_00623ff0();
      }
      fVar2 = (float)fVar9 * 0.5;
      if (fVar2 <= 0.0) {
        pfVar8[-2] = local_c0[0] + local_100[8];
        pfVar8[-1] = local_c0[1] + local_100[9];
        *pfVar8 = local_c0[2] + local_100[10];
        pfVar8[1] = local_88;
        pfVar8[-2] = local_100[0] + pfVar8[-2];
        pfVar8[-1] = local_100[1] + pfVar8[-1];
        *pfVar8 = local_100[2] + *pfVar8;
        pfVar8[1] = pfVar8[1] + 0.0;
        pfVar8[-2] = pfVar8[-2] * 0.33333334;
        pfVar8[-1] = pfVar8[-1] * 0.33333334;
        *pfVar8 = *pfVar8 * 0.33333334;
        pfVar8[1] = pfVar8[1] * 0.33333334;
        pfVar4 = local_a4;
        iVar7 = 0;
        do {
          iVar6 = iVar7 + 4;
          pfVar4[-8] = local_100[0] * *(float *)((int)local_100 + iVar7) +
                       local_100[8] * *(float *)((int)local_100 + iVar7 + 0x20) +
                       *(float *)((int)local_c0 + iVar7) * local_c0[0] + pfVar4[-8];
          pfVar4[-4] = local_100[1] * *(float *)((int)local_100 + iVar7) +
                       local_c0[1] * *(float *)((int)local_c0 + iVar7) +
                       local_100[9] * *(float *)((int)local_100 + iVar7 + 0x20) + pfVar4[-4];
          *pfVar4 = local_100[2] * *(float *)((int)local_100 + iVar7) +
                    local_c0[2] * *(float *)((int)local_c0 + iVar7) +
                    local_100[10] * *(float *)((int)local_100 + iVar7 + 0x20) + *pfVar4;
          pfVar4 = pfVar4 + 1;
          iVar7 = iVar6;
        } while (iVar6 < 0xc);
      }
      else {
        pfVar4 = pfVar8 + -2;
        local_90 = fVar2 + local_90;
        local_100[0xc] = (local_c0[0] + local_100[8] + local_100[0]) * 0.33333334;
        local_cc = (local_c0[1] + local_100[9] + local_100[1]) * 0.33333334;
        local_c8 = (local_100[10] + local_c0[2] + local_100[2]) * 0.33333334;
        local_c4 = (local_88 + 0.0) * 0.33333334;
        *pfVar4 = local_100[0xc];
        pfVar8[-1] = local_cc;
        *pfVar8 = local_c8;
        pfVar8[1] = local_c4;
        local_80 = fVar2 * *pfVar4;
        local_7c = fVar2 * pfVar8[-1];
        local_78 = *pfVar8 * fVar2;
        local_74 = fVar2 * pfVar8[1];
        local_100[4] = local_80 + local_100[4];
        local_100[5] = local_7c + local_100[5];
        local_100[6] = local_78 + local_100[6];
        local_100[7] = local_74 + local_100[7];
        pfVar3 = local_a4;
        iVar7 = 0;
        do {
          iVar6 = iVar7 + 4;
          pfVar3[-8] = (local_100[0] * *(float *)((int)local_100 + iVar7) +
                       *(float *)((int)local_100 + iVar7 + 0x20) * local_100[8] +
                       *(float *)((int)local_c0 + iVar7) * local_c0[0] + *pfVar4 * 9.0 * pfVar5[-2])
                       * fVar2 + pfVar3[-8];
          pfVar3[-4] = (local_100[1] * *(float *)((int)local_100 + iVar7) +
                       local_100[9] * *(float *)((int)local_100 + iVar7 + 0x20) +
                       local_c0[1] * *(float *)((int)local_c0 + iVar7) + *pfVar4 * 9.0 * pfVar5[-1])
                       * fVar2 + pfVar3[-4];
          *pfVar3 = (local_100[2] * *(float *)((int)local_100 + iVar7) +
                    local_100[10] * *(float *)((int)local_100 + iVar7 + 0x20) +
                    local_c0[2] * *(float *)((int)local_c0 + iVar7) + *pfVar4 * 9.0 * *pfVar5) *
                    fVar2 + *pfVar3;
          pfVar3 = pfVar3 + 1;
          iVar7 = iVar6;
          pfVar4 = pfVar4 + 1;
        } while (iVar6 < 0xc);
      }
      pfVar5 = pfVar5 + 4;
      pfVar8 = pfVar8 + 4;
      local_a8 = local_a8 - 1;
      if (local_a8 == 0) break;
      param_1 = local_8c;
    }
    local_a8 = 0;
    if (NAN(local_90) || local_90 < 0.0 == (local_90 == 0.0)) {
      local_8c = (float *)(1.0 / local_90);
      local_100[4] = (float)local_8c * local_100[4];
      local_100[5] = local_100[5] * (float)local_8c;
      local_100[6] = (float)local_8c * local_100[6];
      local_100[7] = (float)local_8c * local_100[7];
      pfVar5 = local_a4;
      iVar7 = 0;
      do {
        iVar6 = iVar7 + 1;
        pfVar5[-8] = pfVar5[-8] / 12.0 - local_100[iVar7 + 4] * local_100[4] * local_90;
        pfVar5[-4] = pfVar5[-4] / 12.0 - local_100[iVar7 + 4] * local_100[5] * local_90;
        *pfVar5 = *pfVar5 / 12.0 - local_100[iVar7 + 4] * local_100[6] * local_90;
        pfVar5 = pfVar5 + 1;
        iVar7 = iVar6;
      } while (iVar6 < 3);
      *param_4 = local_100[4];
      param_4[1] = local_100[5];
      param_4[2] = local_100[6];
      param_4[3] = local_100[7];
      goto LAB_00772c29;
    }
  }
  param_4[3] = 0.0;
  param_4[2] = 0.0;
  param_4[1] = 0.0;
  *param_4 = 0.0;
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  *local_a4 = 0.0;
  local_a4[1] = 0.0;
  local_a4[2] = 0.0;
  local_a4[3] = 0.0;
  *unaff_EDI = 0x3f800000;
  unaff_EDI[5] = 0x3f800000;
  unaff_EDI[10] = 0x3f800000;
LAB_00772c29:
  TlsGetValue(DAT_02dad240);
  FUN_00645d20(local_84);
  return;
}

