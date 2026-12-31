// FUN_1007e0e90  macOS 0x1007e0e90

void FUN_1007e0e90(long param_1)

{
  if (*(int *)(param_1 + 0xd0) == 0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    if (-1 < *(int *)(param_1 + 0xd4)) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,*(undefined8 *)(param_1 + 200),*(int *)(param_1 + 0xd4) << 3);
    }
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0x80000000;
  }
  if (*(int *)(param_1 + 0xe0) == 0) {
    *(undefined4 *)(param_1 + 0xe0) = 0;
    if (-1 < *(int *)(param_1 + 0xe4)) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,*(undefined8 *)(param_1 + 0xd8),*(int *)(param_1 + 0xe4) << 3);
    }
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0x80000000;
  }
  return;
}

