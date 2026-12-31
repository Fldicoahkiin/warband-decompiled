// FUN_100827880  macOS 0x100827880

void FUN_100827880(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dc09e0;
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(int *)((long)param_1 + 0x3c) << 3);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  FUN_100818460(param_1);
  return;
}

