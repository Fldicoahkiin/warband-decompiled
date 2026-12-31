// hkOArchive::writeArray16u(unsigned short const*, int)  Linux 0x10fad90

/* hkOArchive::writeArray16u(unsigned short const*, int) */

void __thiscall hkOArchive::writeArray16u(hkOArchive *this,ushort *param_1,int param_2)

{
  writeArrayGeneric(this,param_1,2,param_2);
  return;
}

