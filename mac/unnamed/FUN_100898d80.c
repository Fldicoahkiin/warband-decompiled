// FUN_100898d80  macOS 0x100898d80

void FUN_100898d80(undefined8 *param_1)

{
  param_1[-2] = &PTR_FUN_100dcb320;
  *param_1 = &PTR_FUN_100dcb368;
  *(undefined4 *)(param_1 + 2) = 0;
  if (-1 < *(int *)((long)param_1 + 0x14)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[1],*(int *)((long)param_1 + 0x14) << 2);
  }
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 0x80000000;
  return;
}

