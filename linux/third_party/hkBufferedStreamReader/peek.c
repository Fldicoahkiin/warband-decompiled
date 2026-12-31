// hkBufferedStreamReader::peek(void*, int)  Linux 0x1109130

/* hkBufferedStreamReader::peek(void*, int) */

int __thiscall hkBufferedStreamReader::peek(hkBufferedStreamReader *this,void *param_1,int param_2)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  
  iVar5 = *(int *)(this + 0x30);
  if (param_2 < iVar5 + -0x1ff) {
    iVar4 = *(int *)(this + 0x28);
    lVar7 = (long)iVar4;
    iVar6 = *(int *)(this + 0x2c);
    if (iVar6 < iVar4 + param_2) {
      iVar6 = iVar6 - iVar4;
      uVar3 = (uint)(iVar6 >> 0x1f) >> 0x17;
      iVar8 = (uVar3 - (iVar6 + uVar3 & 0x1ff)) + 0x200;
      if ((iVar4 != iVar8) && (iVar6 != 0)) {
        hkMemUtil::memMove((void *)((long)iVar8 + *(long *)(this + 0x20)),
                           (void *)(lVar7 + *(long *)(this + 0x20)),iVar6);
        iVar5 = *(int *)(this + 0x30);
      }
      lVar7 = *(long *)(this + 0x20);
      *(int *)(this + 0x28) = iVar8;
      iVar8 = iVar8 + iVar6;
      plVar1 = *(long **)(this + 0x10);
      *(int *)(this + 0x2c) = iVar8;
      iVar6 = 0;
      cVar2 = (**(code **)(*plVar1 + 0x28))(plVar1);
      if ((cVar2 != '\0') && (iVar5 = iVar5 - iVar8, iVar5 != 0)) {
        do {
          iVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,(long)iVar6 + lVar7 + iVar8,iVar5);
          if (iVar4 < 1) break;
          iVar6 = iVar6 + iVar4;
          iVar5 = iVar5 - iVar4;
        } while (iVar5 != 0);
      }
      iVar6 = iVar6 + *(int *)(this + 0x2c);
      lVar7 = (long)*(int *)(this + 0x28);
      *(int *)(this + 0x2c) = iVar6;
    }
    iVar6 = iVar6 - (int)lVar7;
    if (iVar6 <= param_2) {
      param_2 = iVar6;
    }
    hkMemUtil::memCpy(param_1,(void *)(lVar7 + *(long *)(this + 0x20)),param_2);
  }
  else {
    param_2 = -1;
  }
  return param_2;
}

