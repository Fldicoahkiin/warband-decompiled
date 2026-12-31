// FUN_1008114b0  macOS 0x1008114b0

int FUN_1008114b0(long param_1,long param_2,int param_3)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar7 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
  lVar5 = (long)*(int *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
  iVar8 = 0;
  lVar6 = param_2;
  if (iVar7 < param_3) {
    iVar8 = 0;
    do {
      FUN_10080c4b0(lVar6,lVar5,iVar7);
      iVar8 = iVar8 + iVar7;
      *(undefined8 *)(param_1 + 0x28) = 0;
      plVar1 = *(long **)(param_1 + 0x10);
      lVar6 = *(long *)(param_1 + 0x20);
      iVar9 = *(int *)(param_1 + 0x30);
      cVar2 = (**(code **)(*plVar1 + 0x28))(plVar1);
      if (cVar2 == '\0') {
        return iVar8;
      }
      if (iVar9 == 0) {
        return iVar8;
      }
      iVar4 = 0;
      do {
        iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,iVar4 + lVar6,iVar9);
        if (iVar3 < 1) break;
        iVar4 = iVar4 + iVar3;
        iVar9 = iVar9 - iVar3;
      } while (iVar9 != 0);
      if (iVar4 == 0) {
        return iVar8;
      }
      param_3 = param_3 - iVar7;
      *(int *)(param_1 + 0x2c) = iVar4;
      lVar6 = iVar8 + param_2;
      lVar5 = (long)*(int *)(param_1 + 0x28) + *(long *)(param_1 + 0x20);
      iVar7 = iVar4;
    } while (iVar4 < param_3);
  }
  FUN_10080c4b0(lVar6,lVar5,param_3);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + param_3;
  return iVar8 + param_3;
}

