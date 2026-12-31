// hkQuaternionf::set(hkRotationf const&)  macOS 0x1008171d0

void FUN_1008171d0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_18 [6];
  
  fVar7 = param_2[10];
  fVar9 = *param_2 + param_2[5] + fVar7;
  if (0.0 < fVar9) {
    fVar8 = SQRT(fVar9 + 1.0);
    fVar10 = 0.5 / fVar8;
    fVar7 = param_2[8];
    fVar9 = param_2[2];
    fVar1 = param_2[1];
    fVar2 = param_2[4];
    *param_1 = (param_2[6] - param_2[9]) * fVar10;
    param_1[1] = (fVar7 - fVar9) * fVar10;
    param_1[2] = (fVar1 - fVar2) * fVar10;
    param_1[3] = fVar8 * 0.5;
    return;
  }
  uVar3 = (ulong)(*param_2 < param_2[5]);
  uVar4 = 2;
  if (fVar7 < param_2[uVar3 * 5] || fVar7 == param_2[uVar3 * 5]) {
    uVar4 = uVar3;
  }
  lVar6 = (long)*(int *)(&DAT_100b46fd0 + uVar4 * 4);
  lVar5 = (long)*(int *)(&DAT_100b46fd0 + lVar6 * 4);
  fVar7 = SQRT((param_2[uVar4 * 5] - (param_2[lVar6 * 5] + param_2[lVar5 * 5])) + 1.0);
  fVar9 = 0.5 / fVar7;
  local_18[uVar4] = fVar7 * 0.5;
  local_18[3] = (param_2[lVar6 * 4 + lVar5] - param_2[lVar5 * 4 + lVar6]) * fVar9;
  local_18[lVar6] = (param_2[uVar4 * 4 + lVar6] + param_2[lVar6 * 4 + uVar4]) * fVar9;
  local_18[lVar5] = (param_2[uVar4 * 4 + lVar5] + param_2[lVar5 * 4 + uVar4]) * fVar9;
  *(ulong *)param_1 = CONCAT44(local_18[1],local_18[0]);
  *(ulong *)(param_1 + 2) = CONCAT44(local_18[3],local_18[2]);
  return;
}

