// FUN_00772db0  Windows 0x772db0

undefined4 FUN_00772db0(float *param_1,float *param_2,undefined4 *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  float10 fVar12;
  float local_f0;
  float fStack_ec;
  undefined4 local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float *local_98;
  uint local_94;
  uint local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  local_f0 = *param_1;
  fStack_ec = param_1[1];
  local_e8 = 0x10;
  pfVar7 = (float *)FUN_00772c50(&local_b0,&local_f0,0x3727c5ac);
  local_e0 = *pfVar7;
  local_dc = pfVar7[1];
  local_d8 = pfVar7[2];
  local_d4 = pfVar7[3];
  TlsGetValue(DAT_02dad240);
  pfVar7 = (float *)FUN_00645ab0(0x80,0x18);
  uVar11 = 0x80000000;
  local_98 = (float *)0x0;
  local_94 = 0;
  local_90 = 0x80000000;
  if ((int)param_1[1] < 1) {
LAB_00772f31:
    if ((int)uVar11 < 0) goto LAB_00772f61;
    TlsGetValue(DAT_02dad240);
  }
  else {
    local_f0 = 0.0;
    local_c4 = param_1[1];
    do {
      pfVar10 = (float *)((int)local_f0 + (int)*param_1);
      local_b0 = *(float *)((int)local_f0 + (int)*param_1) - local_e0;
      local_ac = pfVar10[1] - local_dc;
      local_a8 = pfVar10[2] - local_d8;
      local_c8 = local_a8 * local_a8 + local_ac * local_ac + local_b0 * local_b0;
      fVar12 = (float10)FUN_00623ff0();
      local_c8 = ABS((float)fVar12 - local_d4);
      if (local_c8 < param_4) {
        if (local_94 == (uVar11 & 0x3fffffff)) {
          FUN_00645410(&local_98,0x10);
        }
        pfVar8 = local_98 + local_94 * 4;
        local_94 = local_94 + 1;
        *pfVar8 = *pfVar10;
        pfVar8[1] = pfVar10[1];
        pfVar8[2] = pfVar10[2];
        pfVar8[3] = pfVar10[3];
        uVar11 = local_90;
      }
      local_f0 = (float)((int)local_f0 + 0x10);
      local_c4 = (float)((int)local_c4 + -1);
    } while (local_c4 != 0.0);
    local_c4 = 0.0;
    if (local_94 != 8) goto LAB_00772f31;
    pfVar10 = pfVar7 + 2;
    *pfVar7 = *local_98;
    pfVar7[1] = local_98[1];
    *pfVar10 = local_98[2];
    pfVar7[3] = local_98[3];
    pfVar7[4] = local_98[4];
    pfVar7[5] = local_98[5];
    pfVar7[6] = local_98[6];
    pfVar7[7] = local_98[7];
    pfVar7[8] = local_98[8];
    pfVar7[9] = local_98[9];
    pfVar7[10] = local_98[10];
    pfVar7[0xb] = local_98[0xb];
    pfVar7[0xc] = local_98[0xc];
    pfVar7[0xd] = local_98[0xd];
    pfVar7[0xe] = local_98[0xe];
    pfVar7[0xf] = local_98[0xf];
    pfVar7[0x10] = local_98[0x10];
    pfVar7[0x11] = local_98[0x11];
    pfVar7[0x12] = local_98[0x12];
    pfVar7[0x13] = local_98[0x13];
    pfVar7[0x14] = local_98[0x14];
    pfVar7[0x15] = local_98[0x15];
    pfVar7[0x16] = local_98[0x16];
    pfVar7[0x17] = local_98[0x17];
    pfVar7[0x18] = local_98[0x18];
    pfVar7[0x19] = local_98[0x19];
    pfVar7[0x1a] = local_98[0x1a];
    pfVar7[0x1b] = local_98[0x1b];
    pfVar7[0x1c] = local_98[0x1c];
    pfVar7[0x1d] = local_98[0x1d];
    pfVar7[0x1e] = local_98[0x1e];
    pfVar7[0x1f] = local_98[0x1f];
    fVar1 = *pfVar7 - pfVar7[4];
    fVar2 = pfVar7[1] - pfVar7[5];
    fVar3 = pfVar7[2] - pfVar7[6];
    local_a4 = pfVar7[3] - pfVar7[7];
    local_c0 = *pfVar7 - pfVar7[8];
    local_bc = pfVar7[1] - pfVar7[9];
    pfVar8 = pfVar7 + 0xe;
    iVar9 = 5;
    fVar4 = pfVar7[2] - pfVar7[10];
    local_b4 = pfVar7[3] - pfVar7[0xb];
    local_b8 = fVar4;
    local_b0 = fVar1;
    local_ac = fVar2;
    local_a8 = fVar3;
    do {
      local_e0 = *pfVar7 - pfVar8[-2];
      local_dc = pfVar7[1] - pfVar8[-1];
      local_d8 = pfVar7[2] - *pfVar8;
      local_d4 = pfVar7[3] - pfVar8[1];
      fVar5 = local_dc * local_dc + local_e0 * local_e0 + local_d8 * local_d8;
      local_c4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
      if (local_c4 <= fVar5) {
        fStack_ec = (float)((ulonglong)(double)fVar4 >> 0x20);
        if (fVar5 < fVar4 * fVar4 + local_bc * local_bc + local_c0 * local_c0) {
          fVar4 = local_d8;
          local_c0 = local_e0;
          local_bc = local_dc;
          local_b8 = local_d8;
          local_b4 = local_d4;
        }
      }
      else {
        fStack_ec = (float)((ulonglong)(double)fVar4 >> 0x20);
        if (local_c4 < fVar4 * fVar4 + local_bc * local_bc + local_c0 * local_c0) {
          local_b4 = local_a4;
          fVar4 = fVar3;
          local_c0 = fVar1;
          local_bc = fVar2;
          local_b8 = fVar3;
        }
        fVar3 = local_d8;
        fVar2 = local_dc;
        fVar1 = local_e0;
        local_b0 = local_e0;
        local_ac = local_dc;
        local_a8 = local_d8;
        local_a4 = local_d4;
      }
      pfVar8 = pfVar8 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    local_f0 = fVar4 * fVar3 + local_c0 * fVar1 + local_bc * fVar2;
    if (1e-05 < local_f0) {
LAB_00773328:
      uVar11 = local_90;
      if (-1 < (int)local_90) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_98,uVar11 << 4,0x18);
      }
      goto LAB_00772f61;
    }
    local_e0 = fVar4 * fVar2 - local_bc * fVar3;
    local_dc = fVar3 * local_c0 - fVar4 * fVar1;
    local_d8 = local_bc * fVar1 - fVar2 * local_c0;
    local_f0 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
    if (local_f0 == 0.0) {
      local_f0 = 0.0;
    }
    else {
      fVar12 = (float10)FUN_00623ff0();
      local_f0 = 1.0 / (float)fVar12;
      fVar3 = local_a8;
      fVar2 = local_ac;
      fVar1 = local_b0;
      fVar4 = local_b8;
    }
    local_b0 = local_f0 * fVar1;
    local_ac = local_f0 * fVar2;
    local_a8 = local_f0 * fVar3;
    local_a4 = local_a4 * local_f0;
    local_f0 = local_bc * local_bc + local_c0 * local_c0 + fVar4 * fVar4;
    if (local_f0 == 0.0) {
      local_f0 = 0.0;
    }
    else {
      fVar12 = (float10)FUN_00623ff0();
      local_f0 = 1.0 / (float)fVar12;
      fVar4 = local_b8;
    }
    fVar1 = 0.0;
    local_c0 = local_f0 * local_c0;
    local_bc = local_bc * local_f0;
    local_b8 = local_f0 * fVar4;
    local_b4 = local_b4 * local_f0;
    local_f0 = local_d8 * local_d8 + local_e0 * local_e0 + local_dc * local_dc;
    if (local_f0 != 0.0) {
      fVar12 = (float10)FUN_00623ff0();
      fVar1 = 1.0 / (float)fVar12;
    }
    local_e0 = fVar1 * local_e0;
    local_dc = local_dc * fVar1;
    local_d8 = local_d8 * fVar1;
    local_d4 = fVar1 * 0.0;
    local_80 = local_b0;
    local_7c = local_ac;
    local_78 = local_a8;
    local_74 = local_a4;
    local_70 = local_c0;
    local_6c = local_bc;
    local_68 = local_b8;
    local_64 = local_b4;
    local_60 = local_e0;
    local_5c = local_dc;
    local_58 = local_d8;
    local_54 = local_d4;
    local_f0 = fVar1;
    FUN_0064e6d0(0x3c23d70a);
    local_f0 = 1.12104e-44;
    pfVar8 = pfVar7;
    do {
      FUN_00646270(&local_80,pfVar8);
      pfVar8 = pfVar8 + 4;
      local_f0 = (float)((int)local_f0 + -1);
    } while (local_f0 != 0.0);
    local_88 = *pfVar7;
    pfVar8 = pfVar7 + 6;
    iVar9 = 7;
    local_84 = *pfVar7;
    local_c8 = pfVar7[1];
    local_8c = pfVar7[1];
    local_f0 = *pfVar10;
    local_c4 = *pfVar10;
    do {
      if (local_88 <= pfVar8[-2]) {
        if (local_84 < pfVar8[-2]) {
          local_84 = pfVar8[-2];
        }
      }
      else {
        local_88 = pfVar8[-2];
      }
      if (local_c8 <= pfVar8[-1]) {
        if (local_8c < pfVar8[-1]) {
          local_8c = pfVar8[-1];
        }
      }
      else {
        local_c8 = pfVar8[-1];
      }
      if (local_f0 <= *pfVar8) {
        if (local_c4 < *pfVar8) {
          local_c4 = *pfVar8;
        }
      }
      else {
        local_f0 = *pfVar8;
      }
      pfVar8 = pfVar8 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    iVar9 = 0;
    while ((((cVar6 = FUN_00770160(0x3a83126f), cVar6 != '\0' ||
             (cVar6 = FUN_00770160(0x3a83126f), cVar6 != '\0')) &&
            ((cVar6 = FUN_00770160(0x3a83126f), cVar6 != '\0' ||
             (cVar6 = FUN_00770160(0x3a83126f), cVar6 != '\0')))) &&
           ((cVar6 = FUN_00770160(0x3a83126f), cVar6 != '\0' ||
            (cVar6 = FUN_00770160(0x3a83126f), cVar6 != '\0'))))) {
      iVar9 = iVar9 + 1;
      if (7 < iVar9) {
        *param_2 = local_84 - local_88;
        param_2[1] = local_8c - local_c8;
        param_2[2] = local_c4 - local_f0;
        *param_2 = *param_2 * 0.5;
        param_2[1] = param_2[1] * 0.5;
        param_2[2] = param_2[2] * 0.5;
        param_2[3] = param_2[3] * 0.5;
        local_e0 = (local_84 + local_88) * 0.5 * -1.0;
        local_dc = (local_8c + local_c8) * 0.5 * -1.0;
        local_d8 = (local_c4 + local_f0) * 0.5 * -1.0;
        local_d4 = -0.0;
        local_50 = local_80;
        local_4c = local_7c;
        local_48 = local_78;
        local_44 = local_74;
        local_40 = local_70;
        local_3c = local_6c;
        local_38 = local_68;
        local_34 = local_64;
        local_30 = local_60;
        local_2c = local_5c;
        local_28 = local_58;
        local_24 = local_54;
        local_14 = 0x80000000;
        local_20 = local_e0;
        local_1c = local_dc;
        local_18 = local_d8;
        FUN_00644ed0(&local_50);
        cVar6 = FUN_00770890(param_4);
        if (((cVar6 != '\0') && (cVar6 = FUN_00770890(param_4), cVar6 != '\0')) &&
           (cVar6 = FUN_00770890(param_4), cVar6 != '\0')) {
          FUN_00646270(param_3,param_2);
          param_2[3] = 0.0;
          *param_2 = ABS(*param_2);
          param_2[1] = ABS(param_2[1]);
          param_2[2] = ABS(param_2[2]);
          local_f0 = ABS(param_2[3]);
          param_2[3] = local_f0;
          local_7c = 0.0;
          local_78 = 0.0;
          local_74 = 0.0;
          local_70 = 0.0;
          local_68 = 0.0;
          local_64 = 0.0;
          local_60 = 0.0;
          local_5c = 0.0;
          local_54 = 0.0;
          local_80 = 1.0;
          local_6c = 1.0;
          local_58 = 1.0;
          *param_3 = 0x3f800000;
          param_3[1] = 0;
          param_3[2] = 0;
          param_3[3] = 0;
          param_3[4] = 0;
          param_3[5] = 0x3f800000;
          param_3[6] = 0;
          param_3[7] = 0;
          param_3[8] = 0;
          param_3[9] = 0;
          param_3[10] = 0x3f800000;
          param_3[0xb] = 0;
        }
        FUN_00644ed0(param_3);
        local_c4 = 0.0;
        if (0 < (int)param_1[1]) {
          local_c8 = (float)((int)&local_e0 - (int)param_2);
          local_f0 = 0.0;
          do {
            FUN_00646150(&local_50,(int)*param_1 + (int)local_f0);
            iVar9 = 0;
            pfVar10 = param_2;
            do {
              local_8c = ABS(*(float *)((int)local_c8 + (int)pfVar10));
              if (*pfVar10 * 1.001 < local_8c) goto LAB_00773328;
              iVar9 = iVar9 + 1;
              pfVar10 = pfVar10 + 1;
            } while (iVar9 < 3);
            local_f0 = (float)((int)local_f0 + 0x10);
            local_c4 = (float)((int)local_c4 + 1);
          } while ((int)local_c4 < (int)param_1[1]);
        }
        uVar11 = local_90;
        if (-1 < (int)local_90) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(local_98,uVar11 << 4,0x18);
        }
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(pfVar7,0x80,0x18);
        return 1;
      }
    }
    uVar11 = local_90;
    if ((int)local_90 < 0) goto LAB_00772f61;
    TlsGetValue(DAT_02dad240);
  }
  FUN_00645b20(local_98,uVar11 << 4,0x18);
LAB_00772f61:
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(pfVar7,0x80,0x18);
  return 0;
}

