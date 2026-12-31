// FUN_100898d30  macOS 0x100898d30

void FUN_100898d30(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dcb320;
  param_1[2] = &PTR_FUN_100dcb368;
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < *(int *)((long)param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[3],*(int *)((long)param_1 + 0x24) << 2);
  }
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  return;
}

