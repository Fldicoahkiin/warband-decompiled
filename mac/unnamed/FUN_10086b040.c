// FUN_10086b040  macOS 0x10086b040

undefined8 FUN_10086b040(long param_1,undefined4 *param_2)

{
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x10);
  param_2[4] = *(undefined4 *)(param_1 + 0x18);
  param_2[5] = 4;
  *param_2 = 0xb;
  param_2[1] = 1;
  return 0;
}

