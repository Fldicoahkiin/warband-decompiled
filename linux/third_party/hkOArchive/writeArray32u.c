// hkOArchive::writeArray32u(unsigned int const*, int)  Linux 0x10fad70

/* hkOArchive::writeArray32u(unsigned int const*, int) */

void __thiscall hkOArchive::writeArray32u(hkOArchive *this,uint *param_1,int param_2)

{
  writeArrayGeneric(this,param_1,4,param_2);
  return;
}

