// FUN_1007b2340  macOS 0x1007b2340

void FUN_1007b2340(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0xd0);
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  *(undefined4 *)param_2 = uVar1;
  *(undefined4 *)((long)param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 5) = uVar1;
  return;
}

