// FUN_100768280  macOS 0x100768280

void FUN_100768280(long param_1,float *param_2,float *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float local_18 [6];
  
  fVar6 = param_2[10];
  fVar5 = *param_2 + param_2[5] + fVar6;
  if (fVar5 <= 0.0) {
    uVar1 = (ulong)(*param_2 < param_2[5]);
    uVar2 = 2;
    if (fVar6 < param_2[uVar1 * 5] || fVar6 == param_2[uVar1 * 5]) {
      uVar2 = uVar1;
    }
    lVar4 = (long)*(int *)(&DAT_100b44394 + uVar2 * 4);
    lVar3 = (long)*(int *)(&DAT_100b44394 + lVar4 * 4);
    fVar6 = SQRT((param_2[uVar2 * 5] - (param_2[lVar4 * 5] + param_2[lVar3 * 5])) + 1.0);
    fVar5 = 0.5 / fVar6;
    local_18[uVar2] = fVar6 * 0.5;
    local_18[3] = (param_2[lVar4 * 4 + lVar3] - param_2[lVar3 * 4 + lVar4]) * fVar5;
    local_18[lVar4] = (param_2[uVar2 * 4 + lVar4] + param_2[lVar4 * 4 + uVar2]) * fVar5;
    local_18[lVar3] = (param_2[uVar2 * 4 + lVar3] + param_2[lVar3 * 4 + uVar2]) * fVar5;
  }
  else {
    local_18[3] = SQRT(fVar5 + 1.0);
    fVar6 = 0.5 / local_18[3];
    local_18[0] = (param_2[6] - param_2[9]) * fVar6;
    local_18[1] = (param_2[8] - param_2[2]) * fVar6;
    local_18[2] = (param_2[1] - param_2[4]) * fVar6;
    local_18[3] = local_18[3] * 0.5;
  }
  fVar6 = local_18[3] * local_18[3] +
          local_18[2] * local_18[2] + local_18[1] * local_18[1] + local_18[0] * local_18[0];
  fVar5 = fVar6 * 0.5;
  fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar5 * fVar6;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar5 * fVar6;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar5 * fVar6;
  *(float *)(param_1 + 0x40) = fVar6 * local_18[0];
  *(float *)(param_1 + 0x44) = fVar6 * local_18[1];
  *(float *)(param_1 + 0x48) = fVar6 * local_18[2];
  *(float *)(param_1 + 0x4c) = fVar6 * local_18[3];
  fVar6 = param_3[10];
  fVar5 = *param_3 + param_3[5] + fVar6;
  if (fVar5 <= 0.0) {
    uVar1 = (ulong)(*param_3 < param_3[5]);
    uVar2 = 2;
    if (fVar6 < param_3[uVar1 * 5] || fVar6 == param_3[uVar1 * 5]) {
      uVar2 = uVar1;
    }
    lVar4 = (long)*(int *)(&DAT_100b44394 + uVar2 * 4);
    lVar3 = (long)*(int *)(&DAT_100b44394 + lVar4 * 4);
    fVar6 = SQRT((param_3[uVar2 * 5] - (param_3[lVar4 * 5] + param_3[lVar3 * 5])) + 1.0);
    fVar5 = 0.5 / fVar6;
    local_18[uVar2] = fVar6 * 0.5;
    local_18[3] = (param_3[lVar4 * 4 + lVar3] - param_3[lVar3 * 4 + lVar4]) * fVar5;
    local_18[lVar4] = (param_3[uVar2 * 4 + lVar4] + param_3[lVar4 * 4 + uVar2]) * fVar5;
    local_18[lVar3] = (param_3[uVar2 * 4 + lVar3] + param_3[lVar3 * 4 + uVar2]) * fVar5;
  }
  else {
    local_18[3] = SQRT(fVar5 + 1.0);
    fVar6 = 0.5 / local_18[3];
    local_18[0] = (param_3[6] - param_3[9]) * fVar6;
    local_18[1] = (param_3[8] - param_3[2]) * fVar6;
    local_18[2] = (param_3[1] - param_3[4]) * fVar6;
    local_18[3] = local_18[3] * 0.5;
  }
  fVar6 = local_18[3] * local_18[3] +
          local_18[2] * local_18[2] + local_18[1] * local_18[1] + local_18[0] * local_18[0];
  fVar5 = fVar6 * 0.5;
  fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar5 * fVar6;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar5 * fVar6;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar5 * fVar6;
  *(float *)(param_1 + 0x50) = fVar6 * local_18[0];
  *(float *)(param_1 + 0x54) = fVar6 * local_18[1];
  *(float *)(param_1 + 0x58) = fVar6 * local_18[2];
  *(float *)(param_1 + 0x5c) = fVar6 * local_18[3];
  return;
}

