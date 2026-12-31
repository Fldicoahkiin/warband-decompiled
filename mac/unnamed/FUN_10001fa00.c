// FUN_10001fa00  macOS 0x10001fa00

void FUN_10001fa00(undefined8 *param_1)

{
  *param_1 = PTR_vtable_100c10290 + 0x10;
  FUN_100816c10(param_1 + 6);
  param_1[2] = PTR_vtable_100c10560 + 0x10;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(uint *)((long)param_1 + 0x2c) & 0x3fffffff);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  return;
}

