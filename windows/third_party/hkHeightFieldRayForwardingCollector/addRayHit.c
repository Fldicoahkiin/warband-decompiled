// hkHeightFieldRayForwardingCollector::addRayHit(hkpCdBody const&, hkpShapeRayCastCollectorOutput const&)  Windows 0x68b930

void __thiscall FUN_0068b930(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  
  fVar1 = param_3[4];
  local_20 = *(undefined4 *)(param_1 + 0x40);
  local_1c = param_2;
  pfVar5 = *(float **)(param_2 + 8);
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  local_30 = fVar3 * pfVar5[4] + fVar2 * *pfVar5 + fVar4 * pfVar5[8];
  local_2c = pfVar5[9] * fVar4 + pfVar5[1] * fVar2 + pfVar5[5] * fVar3;
  local_28 = fVar4 * pfVar5[10] + pfVar5[6] * fVar3 + pfVar5[2] * fVar2;
  fVar2 = -*(float *)(param_1 + 0x20);
  local_40 = fVar1 * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x10) + fVar2 * local_30;
  local_3c = local_2c * fVar2 + *(float *)(param_1 + 0x34) * fVar1 + *(float *)(param_1 + 0x14);
  local_38 = local_28 * fVar2 + *(float *)(param_1 + 0x38) * fVar1 + *(float *)(param_1 + 0x18);
  local_34 = fVar2 * 0.0 + fVar1 * *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x1c);
  local_24 = param_3[4];
  (**(code **)(**(int **)(param_1 + 0x44) + 4))(&local_40);
  fVar1 = *(float *)(*(int *)(param_1 + 0x44) + 4);
  if (fVar1 < *(float *)(param_1 + 4)) {
    *(float *)(param_1 + 4) = fVar1;
    return;
  }
  *(float *)(param_1 + 4) = *(float *)(param_1 + 4);
  return;
}

