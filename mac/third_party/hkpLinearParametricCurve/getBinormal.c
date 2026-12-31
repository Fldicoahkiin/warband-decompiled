// hkpLinearParametricCurve::getBinormal(float, hkVector4f&) const  macOS 0x10083c220

void FUN_10083c220(long *param_1,float *param_2)

{
  ulong uVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_28;
  float local_24;
  float local_20;
  
  (**(code **)(*param_1 + 0x38))(param_1,&local_28);
  if (0.98 <= local_20 * 0.0 + local_24 * 1.0 + local_28 * 0.0) {
    local_28 = ABS(local_28);
    local_24 = ABS(local_24);
    fVar5 = local_24;
    if (local_28 <= local_24) {
      fVar5 = local_28;
    }
    uVar1 = (ulong)(local_24 < local_28) ^ 1;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    param_2[0] = 0.0;
    param_2[1] = 0.0;
    uVar2 = 2;
    if (ABS(local_20) < fVar5) {
      uVar2 = (ulong)(local_24 < local_28);
    }
    param_2[uVar1] = *(float *)(uVar2 * 4 | (ulong)&local_28);
    param_2[uVar2] = -*(float *)(uVar1 << 2 | (ulong)&local_28);
    fVar5 = *param_2;
    fVar4 = param_2[1];
    fVar3 = param_2[2];
  }
  else {
    fVar5 = local_24 * *(float *)(param_1 + 5) - local_20 * *(float *)((long)param_1 + 0x24);
    fVar4 = local_20 * *(float *)(param_1 + 4) - *(float *)(param_1 + 5) * local_28;
    fVar3 = local_28 * *(float *)((long)param_1 + 0x24) - local_24 * *(float *)(param_1 + 4);
    *param_2 = fVar5;
    param_2[1] = fVar4;
    param_2[2] = fVar3;
    param_2[3] = 0.0;
  }
  fVar5 = fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar4 = 0.0;
  if (0.0 < fVar5) {
    fVar4 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar4 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar4 * fVar5;
    fVar4 = fVar5 * 1.5 - fVar5 * fVar5 * fVar4 * fVar5;
  }
  *param_2 = fVar4 * *param_2;
  param_2[1] = fVar4 * param_2[1];
  param_2[2] = fVar4 * param_2[2];
  param_2[3] = fVar4 * param_2[3];
  return;
}

