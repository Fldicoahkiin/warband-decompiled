// hkOArchive::write32(int)  Linux 0x10faf00

/* hkOArchive::write32(int) */

void __thiscall hkOArchive::write32(hkOArchive *this,int param_1)

{
  int local_c [3];
  
  local_c[0] = param_1;
  writeArrayGeneric(this,local_c,4,1);
  return;
}

