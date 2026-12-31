// FUN_005470c0  Windows 0x5470c0

void __thiscall FUN_005470c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if (iVar1 == 8) {
    FUN_00546e00(param_3);
    iVar1 = (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2a8)
                                   + 0x2a8) + 0xe8))();
    if (iVar1 == 8) {
      FUN_00464940();
    }
  }
  return;
}

