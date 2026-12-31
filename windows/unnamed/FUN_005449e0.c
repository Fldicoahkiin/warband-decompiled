// FUN_005449e0  Windows 0x5449e0

void __thiscall FUN_005449e0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if (iVar1 != 5) {
    iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
    if (iVar1 == 0xc) {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x110))(param_3);
      return;
    }
    iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
    if (iVar1 != 0xe) {
      return;
    }
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x100))(param_3);
  return;
}

