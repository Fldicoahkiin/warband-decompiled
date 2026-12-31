// FUN_10073b570  macOS 0x10073b570

void FUN_10073b570(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100db2770;
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[3],*(uint *)((long)param_1 + 0x24) & 0x3fffffff);
  }
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  FUN_100816c10(param_1 + 2);
  return;
}

