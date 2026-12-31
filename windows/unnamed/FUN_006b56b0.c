// FUN_006b56b0  Windows 0x6b56b0

void __thiscall FUN_006b56b0(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_00644830();
  }
  *(int *)(param_1 + 0xac) = param_2;
  return;
}

