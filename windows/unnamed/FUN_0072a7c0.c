// FUN_0072a7c0  Windows 0x72a7c0

void __thiscall FUN_0072a7c0(int param_1,undefined1 param_2,undefined4 param_3)

{
  *(char *)((*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) + -1 + *(int *)(param_1 + 0x10)) =
       (char)param_3;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0xc)) {
    FUN_0072a3f0();
  }
  *(char *)((*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) + -1 + *(int *)(param_1 + 0x10)) =
       (char)((uint)param_3 >> 8);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0xc)) {
    FUN_0072a3f0();
  }
  *(char *)((*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) + -1 + *(int *)(param_1 + 0x10)) =
       (char)((uint)param_3 >> 0x10);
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

