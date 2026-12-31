// FUN_006a4ea0  Windows 0x6a4ea0

void __thiscall FUN_006a4ea0(int param_1,int param_2)

{
  if (*(int **)(param_1 + 0x1ac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1ac) + 0x10))();
    FUN_00644830();
  }
  *(int *)(param_1 + 0x1ac) = param_2;
  if (param_2 != 0) {
    FUN_00644790();
  }
  return;
}

