// hkBinaryPackfileReader::getSectionIndex(char const*) const  Linux 0x11c66d0

/* hkBinaryPackfileReader::getSectionIndex(char const*) const */

int __thiscall hkBinaryPackfileReader::getSectionIndex(hkBinaryPackfileReader *this,char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(*(long *)(this + 0x30) + 0x14)) {
    do {
      pcVar2 = (char *)SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),iVar3);
      iVar1 = hkString::strCmp(pcVar2,param_1);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(*(long *)(this + 0x30) + 0x14));
  }
  return -1;
}

