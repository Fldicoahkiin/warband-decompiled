// FUN_10001a4b0  macOS 0x10001a4b0

void FUN_10001a4b0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100c13860;
  *(undefined4 *)(param_1 + 2) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x14)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[1],(*(uint *)((long)param_1 + 0x14) & 0x3fffffff) * 0x70);
  }
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0x80000000;
  return;
}

