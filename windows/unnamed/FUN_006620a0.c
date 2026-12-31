// FUN_006620a0  Windows 0x6620a0

void __thiscall FUN_006620a0(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00644830();
  }
  *(int *)(param_1 + 0x1c) = param_2;
  return;
}

