// FUN_004337b0  Windows 0x4337b0

void __thiscall FUN_004337b0(int param_1,char param_2)

{
  if (*(char *)(param_1 + 5) != param_2) {
    *(char *)(param_1 + 5) = param_2;
    (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x1c,param_2);
  }
  return;
}

