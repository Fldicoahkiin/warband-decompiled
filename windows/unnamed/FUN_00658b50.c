// FUN_00658b50  Windows 0x658b50

int __thiscall FUN_00658b50(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    if ((param_3 == 0) || (*(int *)(param_1 + 0x24) <= iVar2)) break;
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
  } while (*(int *)(*(int *)(param_1 + 0x20) + iVar1) != param_3);
  if (iVar2 < *(int *)(param_1 + 0x24)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x20) + iVar2 * 4);
      if ((param_2 == 0) || (iVar3 = FUN_00650150(param_2,*(undefined4 *)(iVar1 + 0xc)), iVar3 == 0)
         ) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x24));
  }
  return 0;
}

