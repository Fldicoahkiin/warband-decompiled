// FUN_1007eb390  macOS 0x1007eb390

void FUN_1007eb390(long param_1)

{
  if (*(int *)(param_1 + 0x1a8) == 0) {
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    if (-1 < *(int *)(param_1 + 0x1ac)) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x1a0),*(int *)(param_1 + 0x1ac) << 4);
    }
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x1ac) = 0x80000000;
  }
  thunk_FUN_1007e0e90(param_1);
  return;
}

