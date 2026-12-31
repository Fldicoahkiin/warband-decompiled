// FUN_10086cdd0  macOS 0x10086cdd0

undefined8 FUN_10086cdd0(long param_1,undefined4 *param_2)

{
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x18);
  param_2[4] = *(undefined4 *)(param_1 + 0x20);
  param_2[5] = 4;
  param_2[1] = 1;
  *param_2 = 0xb;
  return 0;
}

