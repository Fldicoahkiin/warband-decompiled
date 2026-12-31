// FUN_10097e3e6  macOS 0x10097e3e6

void FUN_10097e3e6(undefined8 param_1,float *param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_38;
  undefined4 local_30;
  ulong local_28;
  float local_20;
  
  local_38 = 0;
  local_30 = 0;
  FUN_10090ccf8(param_1,&local_38,&local_28,param_3);
  if (-0.1 < local_20) {
    local_20 = -0.1;
  }
  fVar4 = (float)(local_28 >> 0x20);
  fVar2 = -(float)local_28;
  *(ulong *)(param_2 + 8) = local_28 ^ 0x8000000080000000;
  *(ulong *)(param_2 + 10) = CONCAT44(0x80000000,-local_20);
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 1.0;
  fVar1 = local_20 * -0.0 + fVar4;
  *(ulong *)param_2 = CONCAT44(fVar2 - local_20 * -0.0,fVar1);
  *(ulong *)(param_2 + 2) = CONCAT44(fVar4,fVar4 * -0.0 - (float)local_28 * -0.0);
  fVar3 = (float)*(undefined8 *)(param_2 + 1);
  fVar5 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
  fVar6 = SQRT(fVar5 * fVar5 + fVar1 * fVar1 + fVar3 * fVar3);
  if (fVar6 <= 1e-10) {
    *param_2 = 0.0;
    fVar3 = 1.0;
    fVar5 = 0.0;
    fVar1 = 0.0;
  }
  else {
    fVar6 = 1.0 / fVar6;
    fVar1 = fVar1 * fVar6;
    *param_2 = fVar1;
    fVar3 = fVar3 * fVar6;
    fVar5 = fVar5 * fVar6;
  }
  param_2[1] = fVar3;
  param_2[2] = fVar5;
  fVar7 = (float)*(undefined8 *)(param_2 + 9);
  fVar8 = (float)((ulong)*(undefined8 *)(param_2 + 9) >> 0x20);
  fVar6 = fVar5 * fVar7 - fVar8 * fVar3;
  *(ulong *)(param_2 + 4) = CONCAT44(fVar1 * fVar8 - fVar2 * fVar5,fVar6);
  *(ulong *)(param_2 + 6) = CONCAT44(fVar4,fVar2 * fVar3 - fVar7 * fVar1) ^ 0x8000000000000000;
  fVar1 = (float)*(undefined8 *)(param_2 + 5);
  fVar2 = (float)((ulong)*(undefined8 *)(param_2 + 5) >> 0x20);
  fVar3 = SQRT(fVar2 * fVar2 + fVar6 * fVar6 + fVar1 * fVar1);
  if (fVar3 <= 1e-10) {
    param_2[4] = 0.0;
    param_2[5] = 1.0;
    fVar2 = 0.0;
  }
  else {
    fVar3 = 1.0 / fVar3;
    param_2[4] = fVar6 * fVar3;
    param_2[5] = fVar1 * fVar3;
    fVar2 = fVar2 * fVar3;
  }
  param_2[6] = fVar2;
  return;
}

