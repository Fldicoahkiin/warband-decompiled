// FUN_006bda80  Windows 0x6bda80

void __thiscall FUN_006bda80(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00644790();
  }
  if (*(int *)(param_1 + 0x118) != 0) {
    FUN_00644830();
  }
  *(int *)(param_1 + 0x118) = param_2;
  return;
}

