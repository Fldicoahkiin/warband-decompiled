// FUN_1008115c0  macOS 0x1008115c0

int FUN_1008115c0(long param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = *(int *)(param_1 + 0x28);
  iVar8 = *(int *)(param_1 + 0x2c) - iVar7;
  iVar4 = 0;
  iVar6 = iVar8;
  if (iVar8 < param_2) {
    param_2 = param_2 - iVar8;
    *(undefined8 *)(param_1 + 0x28) = 0;
    iVar7 = (int)(((uint)(param_2 >> 0x1f) >> 0x17) + param_2) >> 9;
    iVar4 = (**(code **)(**(long **)(param_1 + 0x10) + 0x38))(*(long **)(param_1 + 0x10),iVar7);
    if (iVar4 < iVar7) goto LAB_100811692;
    plVar1 = *(long **)(param_1 + 0x10);
    lVar2 = *(long *)(param_1 + 0x20);
    iVar4 = *(int *)(param_1 + 0x30);
    cVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
    iVar6 = 0;
    if ((cVar3 != '\0') && (iVar4 != 0)) {
      iVar6 = 0;
      do {
        iVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,iVar6 + lVar2,iVar4);
        if (iVar5 < 1) break;
        iVar6 = iVar6 + iVar5;
        iVar4 = iVar4 - iVar5;
      } while (iVar4 != 0);
    }
    param_2 = param_2 - iVar7;
    iVar4 = iVar8 + iVar7;
    *(int *)(param_1 + 0x2c) = iVar6;
    iVar7 = *(int *)(param_1 + 0x28);
  }
  iVar8 = iVar6;
  if (param_2 <= iVar6) {
    iVar8 = param_2;
  }
  *(int *)(param_1 + 0x28) = iVar7 + iVar8;
LAB_100811692:
  return iVar8 + iVar4;
}

