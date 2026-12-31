// hkBinaryPackfileReader::SectionHeaderArray::init(void*, int)  Linux 0x11c5e00

/* hkBinaryPackfileReader::SectionHeaderArray::init(void*, int) */

void __thiscall
hkBinaryPackfileReader::SectionHeaderArray::init(SectionHeaderArray *this,void *param_1,int param_2)

{
  *(void **)this = param_1;
  *(int *)(this + 8) = param_2;
  return;
}

