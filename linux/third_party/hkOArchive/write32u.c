// hkOArchive::write32u(unsigned int)  Linux 0x10faed0

/* hkOArchive::write32u(unsigned int) */

void __thiscall hkOArchive::write32u(hkOArchive *this,uint param_1)

{
  uint local_c [3];
  
  local_c[0] = param_1;
  writeArrayGeneric(this,local_c,4,1);
  return;
}

