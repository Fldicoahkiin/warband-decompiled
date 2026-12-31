// FUN_10001bcb0  macOS 0x10001bcb0

void FUN_10001bcb0(undefined8 *param_1)

{
  *param_1 = PTR_vtable_100c10340 + 0x10;
  *(undefined4 *)(param_1 + 8) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x44)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[7],*(uint *)((long)param_1 + 0x44) & 0x3fffffff);
  }
  param_1[7] = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0x80000000;
  FUN_100816c10(param_1 + 6);
  FUN_100816c10(param_1 + 5);
  FUN_100816c10(param_1 + 4);
  FUN_100816c10(param_1 + 2);
  return;
}

