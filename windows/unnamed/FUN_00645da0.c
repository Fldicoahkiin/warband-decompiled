// FUN_00645da0  Windows 0x645da0

void FUN_00645da0(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + -0x10) = 0xdeadbeef;
    FUN_00645b20(param_1 - *(int *)(param_1 + -4),*(int *)(param_1 + -0xc) + 0x10,
                 *(undefined4 *)(param_1 + -8));
  }
  return;
}

