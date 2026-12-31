// hkBinaryPackfileReader::loadSection(hkSeekableStreamReader*, int, void*)  Linux 0x11c6630

/* hkBinaryPackfileReader::loadSection(hkSeekableStreamReader*, int, void*) */

undefined4 __thiscall
hkBinaryPackfileReader::loadSection
          (hkBinaryPackfileReader *this,hkSeekableStreamReader *param_1,int param_2,void *param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  
  pcVar1 = *(code **)(*(long *)param_1 + 0x50);
  lVar4 = SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),param_2);
  iVar2 = (*pcVar1)(param_1,*(int *)(lVar4 + 0x14) + *(int *)(this + 0xd8),0);
  uVar3 = 1;
  if (iVar2 == 0) {
    uVar3 = loadSectionNoSeek(this,(hkStreamReader *)param_1,param_2,param_3);
  }
  return uVar3;
}

