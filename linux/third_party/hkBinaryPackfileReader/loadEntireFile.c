// hkBinaryPackfileReader::loadEntireFile(hkStreamReader*)  Linux 0x11c8640

/* hkBinaryPackfileReader::loadEntireFile(hkStreamReader*) */

bool __thiscall
hkBinaryPackfileReader::loadEntireFile(hkBinaryPackfileReader *this,hkStreamReader *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = loadFileHeader(this,param_1,(hkPackfileHeader *)0x0);
  if ((((iVar2 == 0) &&
       (lVar1 = *(long *)(this + 0x30),
       *(char *)(lVar1 + 0x10) == hkStructureLayout::HostLayoutRules)) &&
      (*(char *)(lVar1 + 0x11) == DAT_020af571)) &&
     (((*(char *)(lVar1 + 0x12) == DAT_020af572 && (*(char *)(lVar1 + 0x13) == DAT_020af573)) &&
      (iVar2 = loadSectionHeadersNoSeek(this,param_1,(hkPackfileSectionHeader *)0x0), iVar2 == 0))))
  {
    iVar2 = 0;
    if (0 < *(int *)(*(long *)(this + 0x30) + 0x14)) {
      do {
        iVar3 = loadSectionNoSeek(this,param_1,iVar2,(void *)0x0);
        if (iVar3 == 1) goto LAB_011c8677;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(*(long *)(this + 0x30) + 0x14));
    }
    iVar2 = fixupGlobalReferences(this);
    bVar4 = iVar2 == 1;
  }
  else {
LAB_011c8677:
    bVar4 = true;
  }
  return bVar4;
}

