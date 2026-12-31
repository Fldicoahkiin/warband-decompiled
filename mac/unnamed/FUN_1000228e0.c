// FUN_1000228e0  macOS 0x1000228e0

void FUN_1000228e0(undefined8 *param_1)

{
  *param_1 = PTR_vtable_100c10338 + 0x10;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(uint *)((long)param_1 + 0x2c) & 0x3fffffff);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  FUN_100816c10(param_1 + 2);
  return;
}

