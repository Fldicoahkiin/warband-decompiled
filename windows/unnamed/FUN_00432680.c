// FUN_00432680  Windows 0x432680

void __thiscall FUN_00432680(int param_1,char param_2)

{
  if (*(char *)(param_1 + 6) != param_2) {
    *(char *)(param_1 + 6) = param_2;
    (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x89,param_2);
  }
  return;
}

