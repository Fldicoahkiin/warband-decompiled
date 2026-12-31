// FUN_1008c0110  macOS 0x1008c0110

void FUN_1008c0110(long param_1)

{
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (-1 < *(int *)(param_1 + 0x7c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x70),*(int *)(param_1 + 0x7c) << 4);
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0x80000000;
  return;
}

