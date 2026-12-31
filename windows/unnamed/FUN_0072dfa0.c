// FUN_0072dfa0  Windows 0x72dfa0

void __thiscall FUN_0072dfa0(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    if (*(char *)(param_2 + 1) != '\0') {
      *param_2 = *(undefined4 *)(param_1 + 0x18);
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      *(undefined4 **)(param_1 + 0x18) = param_2;
      return;
    }
    *param_2 = *(undefined4 *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined4 **)(param_1 + 0x10) = param_2;
  }
  return;
}

