// hkRotationf::renormalize()  macOS 0x1008063e0

void FUN_1008063e0(float *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_18 [6];
  
  fVar8 = param_1[10];
  fVar5 = *param_1 + param_1[5] + fVar8;
  if (fVar5 <= 0.0) {
    uVar1 = (ulong)(*param_1 < param_1[5]);
    uVar3 = 2;
    if (fVar8 < param_1[uVar1 * 5] || fVar8 == param_1[uVar1 * 5]) {
      uVar3 = uVar1;
    }
    lVar2 = (long)*(int *)(&DAT_100b46bb0 + uVar3 * 4);
    lVar4 = (long)*(int *)(&DAT_100b46bb0 + lVar2 * 4);
    fVar8 = SQRT((param_1[uVar3 * 5] - (param_1[lVar2 * 5] + param_1[lVar4 * 5])) + 1.0);
    fVar5 = 0.5 / fVar8;
    local_18[uVar3] = fVar8 * 0.5;
    local_18[3] = (param_1[lVar2 * 4 + lVar4] - param_1[lVar4 * 4 + lVar2]) * fVar5;
    local_18[lVar2] = (param_1[uVar3 * 4 + lVar2] + param_1[lVar2 * 4 + uVar3]) * fVar5;
    local_18[lVar4] = (param_1[uVar3 * 4 + lVar4] + param_1[lVar4 * 4 + uVar3]) * fVar5;
  }
  else {
    local_18[3] = SQRT(fVar5 + 1.0);
    fVar8 = 0.5 / local_18[3];
    local_18[0] = (param_1[6] - param_1[9]) * fVar8;
    local_18[1] = (param_1[8] - param_1[2]) * fVar8;
    local_18[2] = (param_1[1] - param_1[4]) * fVar8;
    local_18[3] = local_18[3] * 0.5;
  }
  fVar8 = local_18[3] * local_18[3] +
          local_18[2] * local_18[2] + local_18[1] * local_18[1] + local_18[0] * local_18[0];
  fVar5 = fVar8 * 0.5;
  fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
  fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar5 * fVar8;
  fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar5 * fVar8;
  fVar9 = fVar8 * 1.5 - fVar8 * fVar8 * fVar5 * fVar8;
  fVar5 = fVar9 * local_18[0];
  fVar6 = fVar9 * local_18[1];
  fVar7 = fVar9 * local_18[2];
  fVar9 = fVar9 * local_18[3];
  fVar8 = fVar6 + fVar6;
  fVar11 = fVar7 + fVar7;
  fVar12 = fVar5 * (fVar5 + fVar5);
  fVar10 = (fVar5 + fVar5) * fVar9;
  *param_1 = 1.0 - (fVar6 * fVar8 + fVar7 * fVar11);
  param_1[1] = fVar5 * fVar8 + fVar11 * fVar9;
  param_1[2] = fVar5 * fVar11 - fVar8 * fVar9;
  param_1[3] = 0.0;
  param_1[4] = fVar5 * fVar8 - fVar11 * fVar9;
  param_1[5] = 1.0 - (fVar7 * fVar11 + fVar12);
  param_1[6] = fVar6 * fVar11 + fVar10;
  param_1[7] = 0.0;
  param_1[8] = fVar8 * fVar9 + fVar5 * fVar11;
  param_1[9] = fVar6 * fVar11 - fVar10;
  param_1[10] = 1.0 - (fVar6 * fVar8 + fVar12);
  param_1[0xb] = 0.0;
  return;
}

