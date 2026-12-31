// FUN_0072a860  Windows 0x72a860

void __thiscall FUN_0072a860(int param_1,undefined4 param_2)

{
  *(char *)((*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) + -1 + *(int *)(param_1 + 0x10)) =
       (char)param_2;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0xc)) {
    FUN_0072a3f0();
  }
  *(char *)((*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) + -1 + *(int *)(param_1 + 0x10)) =
       (char)((uint)param_2 >> 8);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0xc)) {
    FUN_0072a3f0();
  }
  *(char *)((*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) + -1 + *(int *)(param_1 + 0x10)) =
       (char)((uint)param_2 >> 0x10);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0xc)) {
    FUN_0072a3f0();
  }
  return;
}

