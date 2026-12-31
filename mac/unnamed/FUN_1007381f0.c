// FUN_1007381f0  macOS 0x1007381f0

void FUN_1007381f0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*param_1,*(int *)((long)param_1 + 0xc) * 2 & 0x7ffffffe);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

