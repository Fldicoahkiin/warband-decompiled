// FUN_1009280c6  macOS 0x1009280c6

void FUN_1009280c6(long param_1)

{
  *(undefined8 *)(param_1 + 100) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  FUN_1009ff0ea(param_1 + 0x48,0xc1);
  ___bzero(param_1 + 0x70,0x3800);
  *(undefined4 *)(param_1 + 0x3870) = 0x3f800000;
  return;
}

