// FUN_1008d4650  macOS 0x1008d4650

void FUN_1008d4650(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dcf750;
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < *(int *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(int *)((long)param_1 + 0x4c) << 3);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  return;
}

