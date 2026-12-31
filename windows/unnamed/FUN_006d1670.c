// FUN_006d1670  Windows 0x6d1670

void __thiscall FUN_006d1670(int *param_1,int param_2)

{
  if (*(int *)(param_2 + 8) != 0) {
    (**(code **)(*param_1 + 8))(param_2);
    (**(code **)(*param_1 + 4))(param_2);
  }
  return;
}

