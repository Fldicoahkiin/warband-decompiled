// FUN_0041ced0  Windows 0x41ced0

void __thiscall FUN_0041ced0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2e8 + param_2 * 4);
  if (iVar1 != *(int *)(param_1 + 0x324)) {
    (**(code **)(**(int **)(iVar1 + 0x10) + 0x14))(*(int **)(iVar1 + 0x10));
    *(int *)(param_1 + 0x324) = iVar1;
  }
  return;
}

