// hkBinaryPackfileReader::SectionHeaderArray::operator[](int)  Linux 0x11c5e20

/* hkBinaryPackfileReader::SectionHeaderArray::operator[](int) */

long __thiscall
hkBinaryPackfileReader::SectionHeaderArray::operator[](SectionHeaderArray *this,int param_1)

{
  return (long)(param_1 * *(int *)(this + 8)) + *(long *)this;
}

