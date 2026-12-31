// FUN_100815c30  macOS 0x100815c30

int FUN_100815c30(long param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20);
  lVar3 = (long)*(int *)(param_1 + 0x20) + *(long *)(param_1 + 0x18);
  iVar4 = param_3;
  if (iVar5 < param_3) {
    do {
      FUN_10080c4b0(lVar3,param_2,iVar5);
      iVar2 = *(int *)(param_1 + 0x20) + iVar5;
      *(int *)(param_1 + 0x20) = iVar2;
      iVar6 = 0;
      if (*(long *)(param_1 + 0x10) != 0) {
        do {
          if (iVar2 <= iVar6) {
            *(undefined4 *)(param_1 + 0x20) = 0;
            break;
          }
          iVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                            (*(long **)(param_1 + 0x10),(long)iVar6 + *(long *)(param_1 + 0x18));
          iVar6 = iVar6 + iVar1;
        } while (iVar1 != 0);
      }
      iVar4 = iVar4 - iVar5;
      if (iVar6 != iVar2) {
        return param_3 - iVar4;
      }
      param_2 = param_2 + iVar5;
      iVar5 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20);
      lVar3 = (long)*(int *)(param_1 + 0x20) + *(long *)(param_1 + 0x18);
    } while (iVar5 < iVar4);
  }
  FUN_10080c4b0(lVar3,param_2,iVar4);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar4;
  return param_3;
}

