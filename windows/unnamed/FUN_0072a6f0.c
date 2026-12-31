// FUN_0072a6f0  Windows 0x72a6f0

void __thiscall FUN_0072a6f0(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)((*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) + -1 + *(int *)(param_1 + 0x10))
       = param_3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0xc)) {
    FUN_0072a3f0();
  }
  *(undefined1 *)((*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) + -1 + *(int *)(param_1 + 0x10))
       = param_2;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0xc)) {
    FUN_0072a3f0();
  }
  return;
}

