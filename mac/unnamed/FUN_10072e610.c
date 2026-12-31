// FUN_10072e610  macOS 0x10072e610

void FUN_10072e610(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100db1110;
  *(undefined4 *)(param_1 + 6) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x34)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[5],(*(uint *)((long)param_1 + 0x34) & 0x3fffffff) * 0xc);
  }
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0x80000000;
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(uint *)((long)param_1 + 0x1c) & 0x3fffffff);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  return;
}

