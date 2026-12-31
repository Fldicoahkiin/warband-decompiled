// FUN_100900be8  macOS 0x100900be8

void FUN_100900be8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,float *param_4,
                  long param_5,long param_6,uint param_7,int param_8)

{
  float fVar1;
  float fVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  undefined8 local_18;
  ulong local_10;
  
  fVar1 = *param_4;
  local_18 = CONCAT44((float)((ulong)*param_2 >> 0x20) + fVar1 * (float)((ulong)*param_3 >> 0x20),
                      (float)*param_2 + fVar1 * (float)*param_3);
  local_10 = (ulong)(uint)(*(float *)(param_3 + 1) * fVar1 + *(float *)(param_2 + 1));
  uVar3 = (ulong)param_7;
  fVar2 = *(float *)((long)&local_18 + uVar3 * 4);
  fVar4 = *(float *)(param_5 + uVar3 * 4);
  if (fVar4 <= fVar2) {
    fVar4 = *(float *)(param_6 + uVar3 * 4);
    if (fVar2 <= fVar4) {
      return;
    }
    fVar5 = *(float *)((long)param_3 + uVar3 * 4);
    if ((param_8 < 0) && (0.0 < fVar5)) goto LAB_100900c6e;
    if (param_8 < 1) {
      return;
    }
  }
  else {
    fVar5 = *(float *)((long)param_3 + uVar3 * 4);
    if ((0 < param_8) && (0.0 < fVar5)) goto LAB_100900c6e;
    if (-1 < param_8) {
      return;
    }
  }
  if (0.0 <= fVar5) {
    return;
  }
LAB_100900c6e:
  *param_4 = fVar1 + (fVar4 - fVar2) / fVar5;
  return;
}

