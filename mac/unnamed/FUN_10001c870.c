// FUN_10001c870  macOS 0x10001c870

void FUN_10001c870(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 9) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x4c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[8],*(uint *)((long)param_1 + 0x4c) & 0x3fffffff);
  }
  param_1[8] = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0x80000000;
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(int *)((long)param_1 + 0x3c) * 2 & 0x7ffffffe);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 2);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 2);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*param_1,*(int *)((long)param_1 + 0xc) << 2);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

