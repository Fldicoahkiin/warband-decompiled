// FUN_1008c6980  macOS 0x1008c6980

void FUN_1008c6980(long param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (-1 < *(int *)(param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x10),
               *(int *)(param_1 + 0x1c) * 2 & 0x7ffffffe);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x80000000;
  return;
}

