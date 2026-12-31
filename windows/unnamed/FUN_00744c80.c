// FUN_00744c80  Windows 0x744c80

int __thiscall FUN_00744c80(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + iVar4 * 4);
      iVar5 = 0;
      if (0 < *(int *)(iVar1 + 0xc)) {
        do {
          iVar2 = *(int *)(*(int *)(iVar1 + 8) + iVar5 * 4);
          iVar3 = *(int *)(iVar2 + 0x74);
          if ((iVar3 != 0) && (iVar3 = FUN_00650190(iVar3,param_2), iVar3 == 0)) {
            return iVar2;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar1 + 0xc));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x10));
  }
  return 0;
}

