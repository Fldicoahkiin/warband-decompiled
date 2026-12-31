// FUN_1007e98c0  macOS 0x1007e98c0

void FUN_1007e98c0(long param_1,undefined8 *param_2)

{
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(param_2 + 5) = *(undefined4 *)(param_1 + 0xd8);
  return;
}

