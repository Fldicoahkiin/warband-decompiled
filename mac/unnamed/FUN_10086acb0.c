// FUN_10086acb0  macOS 0x10086acb0

undefined8 FUN_10086acb0(long param_1,undefined4 *param_2)

{
  *param_2 = 4;
  param_2[4] = *(undefined4 *)(param_1 + 0x18);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = 1;
  param_2[5] = 1;
  return 0;
}

