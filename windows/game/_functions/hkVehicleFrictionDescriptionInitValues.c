// _hkVehicleFrictionDescriptionInitValues  Windows 0x7aec30

void FUN_007aec30(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  int local_5c;
  float *local_54;
  float local_4c [4];
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  param_2[1] = param_1[0x24];
  param_2[0x17] = param_1[0x27];
  pfVar6 = param_1 + 0x27;
  param_2[0x30] = param_1[0x28];
  pfVar4 = param_1 + 2;
  param_2[0x18] = 1.0 / *pfVar6;
  param_2[0x31] = 1.0 / param_1[0x28];
  param_2[0x14] = param_1[0x25] * param_2[0x18];
  param_2[0x2d] = param_1[0x26] * param_2[0x31];
  param_2[0x15] = 1.0 / param_2[0x14];
  param_2[0x2e] = 1.0 / param_2[0x2d];
  fVar2 = param_1[0x12] * *pfVar4 + param_1[0x10] * *param_1 + param_1[0x11] * param_1[1];
  fVar3 = param_1[0x12] * param_1[6] + param_1[0x10] * param_1[4] + param_1[0x11] * param_1[5];
  fVar1 = ABS(fVar2 - fVar3);
  *param_2 = fVar1;
  fVar1 = 1.0 / fVar1;
  param_2[0x19] = 1.0 - param_1[0x29];
  param_2[0x1a] = ABS(fVar1 * -fVar3) * param_1[0x29];
  iVar5 = 0;
  param_2[0x32] = 1.0 - param_1[0x29];
  param_2[0x33] = ABS(fVar1 * fVar2) * param_1[0x29];
  do {
    fVar1 = -*pfVar6;
    local_4c[3] = (pfVar4[-2] - param_1[8]) + fVar1 * param_1[0x14];
    local_3c = param_1[0x15] * fVar1 + (pfVar4[-1] - param_1[9]);
    local_38 = fVar1 * param_1[0x16] + (*pfVar4 - param_1[10]);
    local_30 = local_3c * param_1[0xe] - local_38 * param_1[0xd];
    local_2c = param_1[0xc] * local_38 - local_4c[3] * param_1[0xe];
    local_28 = param_1[0xd] * local_4c[3] - local_3c * param_1[0xc];
    local_20 = local_30 * param_1[0x18] + local_2c * param_1[0x1c] + local_28 * param_1[0x20];
    local_1c = param_1[0x21] * local_28 + local_30 * param_1[0x19] + param_1[0x1d] * local_2c;
    iVar5 = iVar5 + 1;
    pfVar4 = pfVar4 + 4;
    pfVar6 = pfVar6 + 1;
    local_18 = param_1[0x22] * local_28 + local_30 * param_1[0x1a] + param_1[0x1e] * local_2c;
    local_4c[iVar5] = local_1c * local_2c + local_20 * local_30 + local_18 * local_28 + param_2[1];
  } while (iVar5 < 2);
  iVar5 = 0;
  pfVar4 = param_2 + 0x16;
  local_54 = param_2 + 0x11;
  do {
    fVar1 = local_4c[iVar5 + 1] * pfVar4[-2];
    *pfVar4 = fVar1;
    pfVar4[-3] = fVar1 * 0.0625;
    fVar7 = (float10)FUN_006271c0();
    pfVar4[-4] = (float)fVar7;
    local_5c = 0xf;
    local_4c[0] = 1.0 / fVar1;
    pfVar6 = pfVar4 + -0x14;
    do {
      fVar7 = (float10)FUN_006271c0();
      local_5c = local_5c + -1;
      *pfVar6 = 1.0 - (float)fVar7;
      pfVar6 = pfVar6 + 1;
    } while (local_5c != 0);
    *local_54 = 1.0;
    iVar5 = iVar5 + 1;
    local_54 = local_54 + 0x19;
    pfVar4 = pfVar4 + 0x19;
  } while (iVar5 < 2);
  return;
}

