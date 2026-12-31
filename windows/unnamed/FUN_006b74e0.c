// FUN_006b74e0  Windows 0x6b74e0

void __thiscall FUN_006b74e0(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_00644830();
  }
  *(int *)(param_1 + 0xb0) = param_2;
  return;
}

