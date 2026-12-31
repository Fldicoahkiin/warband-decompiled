// FUN_100879790  macOS 0x100879790

void FUN_100879790(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dcb080;
  param_1[3] = &PTR_FUN_100dcb168;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (-1 < *(int *)((long)param_1 + 100)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xb],*(int *)((long)param_1 + 100) * 2 & 0x7ffffffe);
  }
  param_1[0xb] = 0;
  *(undefined4 *)((long)param_1 + 100) = 0x80000000;
  *(undefined4 *)(param_1 + 10) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x54)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[9],(*(uint *)((long)param_1 + 0x54) & 0x3fffffff) * 0x50);
  }
  param_1[9] = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0x80000000;
  return;
}

