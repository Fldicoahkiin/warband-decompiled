// hkOArchive::write16u(unsigned short)  Linux 0x10faf30

/* hkOArchive::write16u(unsigned short) */

void __thiscall hkOArchive::write16u(hkOArchive *this,ushort param_1)

{
  ushort local_c [6];
  
  local_c[0] = param_1;
  writeArrayGeneric(this,local_c,2,1);
  return;
}

