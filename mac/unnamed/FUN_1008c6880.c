// FUN_1008c6880  macOS 0x1008c6880

void FUN_1008c6880(long param_1)

{
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (-1 < *(int *)(param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x40),
               *(int *)(param_1 + 0x4c) * 2 & 0x7ffffffe);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (-1 < *(int *)(param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x30),
               *(int *)(param_1 + 0x3c) * 2 & 0x7ffffffe);
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (-1 < *(int *)(param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x20),
               *(int *)(param_1 + 0x2c) * 2 & 0x7ffffffe);
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x80000000;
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

