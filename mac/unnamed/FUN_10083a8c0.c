// FUN_10083a8c0  macOS 0x10083a8c0

void FUN_10083a8c0(long param_1,undefined8 *param_2)

{
  param_2[2] = param_1 + 0x20;
  *(undefined4 *)(param_2 + 3) = 0x20;
  *param_2 = 0x19000000000;
  param_2[1] = 0x800000008;
  return;
}

