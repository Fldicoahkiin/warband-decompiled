// FUN_006a4e60  Windows 0x6a4e60

void __thiscall FUN_006a4e60(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_00644830();
  }
  *(int *)(param_1 + 0x50) = param_2;
  return;
}

