// FUN_006bcda0  Windows 0x6bcda0

void __thiscall FUN_006bcda0(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00644830();
  }
  *(int *)(param_1 + 0x18) = param_2;
  return;
}

