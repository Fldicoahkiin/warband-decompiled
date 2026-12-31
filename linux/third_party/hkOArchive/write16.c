// hkOArchive::write16(short)  Linux 0x10faf60

/* hkOArchive::write16(short) */

void __thiscall hkOArchive::write16(hkOArchive *this,short param_1)

{
  short local_c [6];
  
  local_c[0] = param_1;
  writeArrayGeneric(this,local_c,2,1);
  return;
}

