// hkBufferedStreamReader::peek(void*, int)  macOS 0x1008116d0

int FUN_1008116d0(long param_1,undefined8 param_2,int param_3)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = *(int *)(param_1 + 0x30);
  iVar7 = -1;
  if (param_3 <= iVar5 + -0x200) {
    iVar4 = *(int *)(param_1 + 0x28);
    iVar6 = *(int *)(param_1 + 0x2c);
    if (iVar6 < iVar4 + param_3) {
      iVar7 = iVar6 - iVar4;
      iVar8 = 0x200 - iVar7 % 0x200;
      if ((iVar8 != iVar4) && (iVar6 != iVar4)) {
        FUN_10080f170((long)iVar8 + *(long *)(param_1 + 0x20),
                      (long)iVar4 + *(long *)(param_1 + 0x20),iVar7);
        iVar5 = *(int *)(param_1 + 0x30);
      }
      *(int *)(param_1 + 0x28) = iVar8;
      iVar7 = iVar7 + iVar8;
      *(int *)(param_1 + 0x2c) = iVar7;
      plVar1 = *(long **)(param_1 + 0x10);
      lVar2 = *(long *)(param_1 + 0x20);
      cVar3 = (**(code **)(*plVar1 + 0x28))(plVar1);
      iVar6 = 0;
      if ((cVar3 != '\0') && (iVar5 = iVar5 - iVar7, iVar5 != 0)) {
        iVar6 = 0;
        do {
          iVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,(long)iVar6 + iVar7 + lVar2,iVar5);
          if (iVar4 < 1) break;
          iVar6 = iVar6 + iVar4;
          iVar5 = iVar5 - iVar4;
        } while (iVar5 != 0);
      }
      iVar6 = iVar6 + *(int *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x2c) = iVar6;
      iVar4 = *(int *)(param_1 + 0x28);
    }
    iVar7 = iVar6 - iVar4;
    if (param_3 < iVar6 - iVar4) {
      iVar7 = param_3;
    }
    FUN_10080efd0(param_2,(long)iVar4 + *(long *)(param_1 + 0x20),iVar7);
  }
  return iVar7;
}

