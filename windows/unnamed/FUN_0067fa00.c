// FUN_0067fa00  Windows 0x67fa00

int __thiscall FUN_0067fa00(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = param_2;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x44) + iVar4 * 4);
      (**(code **)(*piVar1 + 0x30))(iVar3);
      iVar2 = (**(code **)(*piVar1 + 0x2c))();
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + iVar2 * 0x10;
    } while (iVar4 < *(int *)(param_1 + 0x48));
  }
  return param_2;
}

