// FUN_0072a9a0  Windows 0x72a9a0

void __thiscall FUN_0072a9a0(int param_1,int param_2)

{
  if (0 < param_2) {
    do {
      *(undefined1 *)
       ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) + -1 + *(int *)(param_1 + 8)) = 0xcd;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 0xc)) {
        FUN_0072a3f0();
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

