// FUN_006531a0  Windows 0x6531a0

int __thiscall FUN_006531a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))(iVar2 + param_2,param_3 - iVar2);
      iVar2 = iVar2 + iVar1;
      if (iVar1 == 0) {
        return iVar2;
      }
    } while (iVar2 < param_3);
  }
  return param_3;
}

