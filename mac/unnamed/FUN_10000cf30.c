// FUN_10000cf30  macOS 0x10000cf30

void FUN_10000cf30(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*param_1,(*(uint *)((long)param_1 + 0xc) & 0x3fffffff) * 0x30);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

