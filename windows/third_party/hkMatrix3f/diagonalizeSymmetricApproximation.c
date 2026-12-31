// hkMatrix3f::diagonalizeSymmetricApproximation(hkRotationf&, hkVector4f&, int) const  Windows 0x737970

void FUN_00737970(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float local_9c;
  float local_90;
  uint local_8c;
  float local_80 [13];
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
  double local_18;
  
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  local_90 = 7.00649e-45;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  param_2[10] = 0.0;
  param_2[0xb] = 0.0;
  *param_2 = 1.0;
  param_2[5] = 1.0;
  param_2[10] = 1.0;
  do {
    fVar4 = 1.0;
    local_9c = *(float *)(param_1 + 4) * *(float *)(param_1 + 4);
    iVar7 = 1;
    fVar2 = *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
    if (local_9c < fVar2) {
      iVar7 = 2;
      local_9c = fVar2;
    }
    fVar2 = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18);
    bVar3 = fVar2 <= local_9c;
    if (!bVar3) {
      iVar7 = 2;
      local_9c = fVar2;
    }
    local_8c = (uint)!bVar3;
    uVar6 = (uint)!bVar3;
    if (local_9c < 1.4210855e-14) break;
    iVar1 = uVar6 + iVar7 * 4;
    fVar2 = *(float *)(iVar1 * 4 + param_1);
    fVar2 = (*(float *)(iVar7 * 0x14 + param_1) - *(float *)(uVar6 * 0x14 + param_1)) /
            (fVar2 + fVar2);
    if (fVar2 <= 0.0) {
      fVar4 = -1.0;
    }
    local_18 = (double)fVar4;
    fVar8 = (float10)FUN_00623ff0();
    fVar4 = (float)local_18;
    fVar9 = (float10)FUN_00623ff0();
    fVar5 = 1.0 / (float)fVar9;
    fVar4 = fVar5 * (fVar4 / ((float)fVar8 + ABS(fVar2)));
    local_80[1] = 0.0;
    local_80[2] = 0.0;
    local_80[3] = 0.0;
    local_80[4] = 0.0;
    local_80[6] = 0.0;
    local_80[7] = 0.0;
    local_80[8] = 0.0;
    local_80[9] = 0.0;
    local_80[0xb] = 0.0;
    local_80[0] = 1.0;
    local_80[5] = 1.0;
    local_80[10] = 1.0;
    local_80[uVar6 * 5] = fVar5;
    local_80[iVar7 * 5] = fVar5;
    local_80[iVar1] = -fVar4;
    local_80[iVar7 + local_8c * 4] = fVar4;
    FUN_0064eff0(local_80,param_1);
    local_80[iVar1] = fVar4;
    local_80[iVar7 + local_8c * 4] = -fVar4;
    FUN_0064eff0(local_80 + 0xc,local_80);
    FUN_0064eff0(param_2,local_80);
    *param_2 = local_80[0xc];
    local_90 = (float)((int)local_90 + -1);
    param_2[1] = local_4c;
    param_2[2] = local_48;
    param_2[3] = local_44;
    param_2[4] = local_40;
    param_2[5] = local_3c;
    param_2[6] = local_38;
    param_2[7] = local_34;
    param_2[8] = local_30;
    param_2[9] = local_2c;
    param_2[10] = local_28;
    param_2[0xb] = local_24;
  } while (0 < (int)local_90);
  if (param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1] == 0.0) {
    local_90 = 0.0;
  }
  else {
    fVar8 = (float10)FUN_00623ff0();
    local_90 = 1.0 / (float)fVar8;
  }
  *param_2 = local_90 * *param_2;
  param_2[1] = param_2[1] * local_90;
  param_2[2] = param_2[2] * local_90;
  param_2[3] = local_90 * param_2[3];
  param_2[4] = param_2[2] * param_2[9] - param_2[1] * param_2[10];
  param_2[5] = param_2[10] * *param_2 - param_2[2] * param_2[8];
  param_2[6] = param_2[1] * param_2[8] - *param_2 * param_2[9];
  param_2[7] = 0.0;
  if (param_2[6] * param_2[6] + param_2[4] * param_2[4] + param_2[5] * param_2[5] == 0.0) {
    local_90 = 0.0;
  }
  else {
    fVar8 = (float10)FUN_00623ff0();
    local_90 = 1.0 / (float)fVar8;
  }
  fVar4 = 0.0;
  param_2[4] = local_90 * param_2[4];
  param_2[5] = param_2[5] * local_90;
  param_2[6] = param_2[6] * local_90;
  param_2[7] = local_90 * param_2[7];
  param_2[8] = param_2[6] * param_2[1] - param_2[2] * param_2[5];
  param_2[9] = param_2[2] * param_2[4] - param_2[6] * *param_2;
  param_2[10] = param_2[5] * *param_2 - param_2[1] * param_2[4];
  param_2[0xb] = 0.0;
  if (param_2[10] * param_2[10] + param_2[8] * param_2[8] + param_2[9] * param_2[9] != 0.0) {
    fVar8 = (float10)FUN_00623ff0();
    fVar4 = 1.0 / (float)fVar8;
  }
  param_2[8] = fVar4 * param_2[8];
  param_2[9] = fVar4 * param_2[9];
  param_2[10] = fVar4 * param_2[10];
  param_2[0xb] = fVar4 * param_2[0xb];
  return;
}

