// FUN_10077a390  macOS 0x10077a390

void FUN_10077a390(float param_1,long *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float *pfVar5;
  float fVar6;
  undefined4 local_38 [2];
  float local_30 [2];
  
  local_30[0] = param_1 * (float)((undefined4 *)param_2[10])[2];
  local_38[0] = *(undefined4 *)param_2[10];
  fVar1 = *(float *)(param_2 + 4);
  FUN_100802690(*param_2 + 0x40,local_38,local_30,param_3);
  FUN_100802690(param_2[1] + 0x40,local_38,local_30,param_3 + 0x10);
  pfVar5 = param_3 + 0x20;
  FUN_100804800(pfVar5,param_3,param_3 + 0x10);
  FUN_1007faa50(param_3 + 0x30,pfVar5,param_2 + 6);
  FUN_1007faba0(param_3 + 0x34,pfVar5,param_2 + 8);
  param_3[0x33] = -fVar1;
  uVar4 = *(undefined8 *)(*param_2 + 0x88);
  *(undefined8 *)(param_3 + 0x44) = *(undefined8 *)(*param_2 + 0x80);
  *(undefined8 *)(param_3 + 0x46) = uVar4;
  fVar1 = *(float *)(param_2 + 0xe);
  fVar2 = *(float *)((long)param_2 + 0x74);
  fVar3 = *(float *)(param_2 + 0xf);
  fVar6 = fVar3 * param_3[10] + fVar2 * param_3[9] + fVar1 * param_3[8];
  param_3[0x3c] = param_3[2] * fVar3 + param_3[1] * fVar2 + *param_3 * fVar1;
  param_3[0x3d] = param_3[6] * fVar3 + param_3[5] * fVar2 + param_3[4] * fVar1;
  param_3[0x3e] = fVar6;
  param_3[0x3f] = fVar6;
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)((long)param_2 + 0x84);
  fVar3 = *(float *)(param_2 + 0x11);
  fVar6 = param_3[10] * fVar3 + param_3[9] * fVar2 + param_3[8] * fVar1;
  param_3[0x40] = param_3[2] * fVar3 + param_3[1] * fVar2 + *param_3 * fVar1;
  param_3[0x41] = param_3[6] * fVar3 + param_3[5] * fVar2 + param_3[4] * fVar1;
  param_3[0x42] = fVar6;
  param_3[0x43] = fVar6;
  FUN_1007faba0(param_3 + 0x48,pfVar5,param_2[1] + 0x80);
  FUN_1007fab20(param_3 + 0x38,param_3,param_2 + 0xc);
  return;
}

