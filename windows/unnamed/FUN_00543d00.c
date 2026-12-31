// FUN_00543d00  Windows 0x543d00

void __thiscall FUN_00543d00(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + *param_2 * 4) + 0xe8))();
  if (iVar1 == 8) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + *param_2 * 4) + 0x2c8) = *param_3;
    return;
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + *param_2 * 4) + 0x2c8) = *param_3;
  return;
}

