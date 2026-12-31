// hkBufferedStreamReader::read(void*, int)  Linux 0x11093a0

/* hkBufferedStreamReader::read(void*, int) */

int __thiscall hkBufferedStreamReader::read(hkBufferedStreamReader *this,void *param_1,int param_2)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_44;
  
  lVar5 = 0;
  iVar6 = 0;
  lVar4 = (long)*(int *)(this + 0x28);
  iVar7 = *(int *)(this + 0x2c) - *(int *)(this + 0x28);
  local_44 = param_2;
  if (iVar7 < param_2) {
    do {
      lVar5 = (long)iVar6;
      iVar6 = iVar6 + iVar7;
      hkString::memCpy((void *)(lVar5 + (long)param_1),(void *)(lVar4 + *(long *)(this + 0x20)),
                       iVar7);
      plVar1 = *(long **)(this + 0x10);
      *(undefined4 *)(this + 0x28) = 0;
      *(undefined4 *)(this + 0x2c) = 0;
      iVar8 = *(int *)(this + 0x30);
      local_44 = local_44 - iVar7;
      lVar5 = *(long *)(this + 0x20);
      cVar2 = (**(code **)(*plVar1 + 0x28))(plVar1);
      if (cVar2 == '\0') {
        return iVar6;
      }
      if (iVar8 == 0) {
        return iVar6;
      }
      iVar7 = 0;
      do {
        iVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,iVar7 + lVar5,iVar8);
        if (iVar3 < 1) {
          if (iVar7 == 0) {
            return iVar6;
          }
          break;
        }
        iVar7 = iVar7 + iVar3;
        iVar8 = iVar8 - iVar3;
      } while (iVar8 != 0);
      *(int *)(this + 0x2c) = iVar7;
      lVar4 = (long)*(int *)(this + 0x28);
    } while (iVar7 < local_44);
    lVar5 = (long)iVar6;
  }
  hkString::memCpy((void *)((long)param_1 + lVar5),(void *)(lVar4 + *(long *)(this + 0x20)),local_44
                  );
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + local_44;
  return iVar6 + local_44;
}

