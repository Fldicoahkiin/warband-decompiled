// hkBinaryPackfileReader::BinaryPackfileData::freeSection(void*)  Linux 0x11c5380

/* hkBinaryPackfileReader::BinaryPackfileData::freeSection(void*) */

void __thiscall
hkBinaryPackfileReader::BinaryPackfileData::freeSection(BinaryPackfileData *this,void *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined8 *in_FS_OFFSET;
  
  iVar2 = *(int *)(this + 0x60);
  if (iVar2 < 1) {
    return;
  }
  plVar1 = *(long **)(this + 0x58);
  iVar3 = 0;
  plVar4 = plVar1;
  if ((void *)*plVar1 == param_1) {
    iVar3 = 0;
  }
  else {
    do {
      plVar4 = plVar4 + 1;
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar2) {
        return;
      }
    } while ((void *)*plVar4 != param_1);
  }
  iVar2 = iVar2 + -1;
  *(int *)(this + 0x60) = iVar2;
  if (iVar3 != iVar2) {
    *plVar4 = plVar1[iVar2];
  }
  hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_1);
  return;
}

