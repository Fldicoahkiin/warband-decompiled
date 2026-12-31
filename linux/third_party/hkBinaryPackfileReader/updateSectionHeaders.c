// hkBinaryPackfileReader::updateSectionHeaders()  Linux 0x11c5e30

/* hkBinaryPackfileReader::updateSectionHeaders() */

void __thiscall hkBinaryPackfileReader::updateSectionHeaders(hkBinaryPackfileReader *this)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(*(long *)(this + 0x30) + 0x14)) {
    do {
      iVar3 = iVar2 + 1;
      lVar1 = SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),iVar2);
      *(undefined4 *)(lVar1 + 0x2c) = *(undefined4 *)(lVar1 + 0x28);
      *(undefined4 *)(lVar1 + 0x24) = *(undefined4 *)(lVar1 + 0x28);
      iVar2 = iVar3;
    } while (iVar3 < *(int *)(*(long *)(this + 0x30) + 0x14));
  }
  return;
}

