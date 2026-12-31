// FUN_10001d3e0  macOS 0x10001d3e0

void FUN_10001d3e0(undefined8 *param_1)

{
  *param_1 = PTR_vtable_100c10370 + 0x10;
  *(undefined4 *)(param_1 + 0x16) = 0;
  if (-1 < *(int *)((long)param_1 + 0xb4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x15],*(int *)((long)param_1 + 0xb4) << 2);
  }
  param_1[0x15] = 0;
  *(undefined4 *)((long)param_1 + 0xb4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (-1 < *(int *)((long)param_1 + 0xa4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x13],*(int *)((long)param_1 + 0xa4) << 2);
  }
  param_1[0x13] = 0;
  *(undefined4 *)((long)param_1 + 0xa4) = 0x80000000;
  FUN_10001d700(param_1 + 2);
  return;
}

