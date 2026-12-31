// hkBinaryPackfileReader::SectionHeaderArray::operator[](int) const  Linux 0x11c66c0

/* hkBinaryPackfileReader::SectionHeaderArray::operator[](int) const */

long __thiscall
hkBinaryPackfileReader::SectionHeaderArray::operator[](SectionHeaderArray *this,int param_1)

{
  return (long)(param_1 * *(int *)(this + 8)) + *(long *)this;
}

