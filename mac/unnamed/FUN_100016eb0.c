// FUN_100016eb0  macOS 0x100016eb0

void FUN_100016eb0(long param_1)

{
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (-1 < *(int *)(param_1 + 0x74)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x68),
               *(int *)(param_1 + 0x74) * 2 & 0x7ffffffe);
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0x80000000;
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (-1 < *(int *)(param_1 + 100)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x58),*(int *)(param_1 + 100) << 2);
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 100) = 0x80000000;
  return;
}

