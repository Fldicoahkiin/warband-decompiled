// FUN_10002b020  macOS 0x10002b020

void FUN_10002b020(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100c16de0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0xac)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x14],*(uint *)((long)param_1 + 0xac) & 0x3fffffff);
  }
  param_1[0x14] = 0;
  *(undefined4 *)((long)param_1 + 0xac) = 0x80000000;
  *(undefined4 *)(param_1 + 0x13) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x9c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x12],(*(uint *)((long)param_1 + 0x9c) & 0x3fffffff) * 0x28);
  }
  param_1[0x12] = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0x80000000;
  return;
}

