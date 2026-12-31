// hkBinaryPackfileReader::getSectionHeader(int) const  Linux 0x11c6750

/* hkBinaryPackfileReader::getSectionHeader(int) const */

void __thiscall hkBinaryPackfileReader::getSectionHeader(hkBinaryPackfileReader *this,int param_1)

{
  SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),param_1);
  return;
}

