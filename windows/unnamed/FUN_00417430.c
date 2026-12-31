// FUN_00417430  Windows 0x417430

void __thiscall FUN_00417430(int param_1,int param_2)

{
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x120000))) {
    param_1 = param_2 * 0x120 + param_1;
    FUN_00452fb0(param_1);
    FUN_00452fb0(param_1 + 0x90);
  }
  return;
}

