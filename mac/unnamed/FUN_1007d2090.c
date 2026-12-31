// FUN_1007d2090  macOS 0x1007d2090

void FUN_1007d2090(long param_1)

{
  if (*(int *)(param_1 + 0x118) == 0) {
    *(undefined4 *)(param_1 + 0x118) = 0;
    if (-1 < *(int *)(param_1 + 0x11c)) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x110),*(int *)(param_1 + 0x11c) << 3);
    }
    *(undefined8 *)(param_1 + 0x110) = 0;
    *(undefined4 *)(param_1 + 0x11c) = 0x80000000;
  }
  FUN_1007e0e90(param_1);
  return;
}

