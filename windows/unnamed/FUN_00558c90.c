// FUN_00558c90  Windows 0x558c90

int __thiscall FUN_00558c90(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_005587a0(param_2,param_3);
  if (*(int *)(param_1 + 0x30) < 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xf0))
              (*(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4));
    return iVar1;
  }
  (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760) +
              0xf0))(*(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4));
  return iVar1;
}

