// _hkAgent1nMachine_initInputAtTime  macOS 0x1008bf4e0

void FUN_1008bf4e0(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  float *pfVar3;
  
  pfVar1 = (float *)(param_2 + 8);
  FUN_100802660(*(undefined4 *)(param_1[3] + 0x60),*(long *)(*param_1 + 0x10) + 0x40,pfVar1);
  pfVar3 = (float *)(param_2 + 0x10);
  FUN_100802660(*(undefined4 *)(param_1[3] + 0x60),*(long *)(param_1[1] + 0x10) + 0x40,pfVar3);
  *param_3 = param_2;
  param_3[1] = param_2 + 4;
  param_3[4] = param_1[4];
  param_3[3] = param_1[3];
  uVar2 = *(undefined4 *)((undefined8 *)*param_1 + 1);
  *param_2 = *(undefined8 *)*param_1;
  *(undefined4 *)(param_2 + 1) = uVar2;
  param_2[3] = *param_1;
  param_2[2] = pfVar1;
  param_2[7] = param_1[1];
  param_2[6] = pfVar3;
  FUN_100804800((float *)(param_3 + 6),pfVar1,pfVar3);
  return;
}

