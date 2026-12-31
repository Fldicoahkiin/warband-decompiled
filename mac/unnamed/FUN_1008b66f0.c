// FUN_1008b66f0  macOS 0x1008b66f0

void FUN_1008b66f0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dcd3e0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  if (-1 < *(int *)((long)param_1 + 0x9c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x12],*(int *)((long)param_1 + 0x9c) * 2 & 0x7ffffffe);
  }
  param_1[0x12] = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0x80000000;
  FUN_1008b4c40(param_1);
  return;
}

