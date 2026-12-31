// hkBufferedStreamReader::skip(int)  Linux 0x1109280

/* hkBufferedStreamReader::skip(int) */

int __thiscall hkBufferedStreamReader::skip(hkBufferedStreamReader *this,int param_1)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar6 = *(int *)(this + 0x28);
  iVar5 = *(int *)(this + 0x2c) - iVar6;
  if (iVar5 < param_1) {
    *(undefined4 *)(this + 0x28) = 0;
    iVar6 = param_1 - iVar5;
    *(undefined4 *)(this + 0x2c) = 0;
    iVar7 = iVar6 + 0x1ff;
    if (-1 < iVar6) {
      iVar7 = iVar6;
    }
    iVar7 = iVar7 >> 9;
    iVar4 = (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),iVar7);
    if (iVar4 < iVar7) {
      return iVar4 + iVar5;
    }
    lVar1 = *(long *)(this + 0x20);
    param_1 = iVar6 - iVar7;
    iVar7 = iVar7 + iVar5;
    plVar2 = *(long **)(this + 0x10);
    iVar5 = 0;
    iVar6 = *(int *)(this + 0x30);
    cVar3 = (**(code **)(*plVar2 + 0x28))(plVar2);
    if (cVar3 != '\0') {
      while ((iVar6 != 0 &&
             (iVar4 = (**(code **)(*plVar2 + 0x30))(plVar2,iVar5 + lVar1,iVar6), 0 < iVar4))) {
        iVar5 = iVar5 + iVar4;
        iVar6 = iVar6 - iVar4;
      }
    }
    *(int *)(this + 0x2c) = iVar5;
    iVar6 = *(int *)(this + 0x28);
  }
  if (param_1 < iVar5) {
    iVar5 = param_1;
  }
  *(int *)(this + 0x28) = iVar6 + iVar5;
  return iVar7 + iVar5;
}

