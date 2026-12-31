// FUN_10001dd80  macOS 0x10001dd80

void FUN_10001dd80(undefined8 *param_1)

{
  *param_1 = PTR_vtable_100c10348 + 0x10;
  FUN_100816c10(param_1 + 5);
  FUN_100816c10(param_1 + 4);
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(uint *)((long)param_1 + 0x1c) & 0x3fffffff);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  return;
}

