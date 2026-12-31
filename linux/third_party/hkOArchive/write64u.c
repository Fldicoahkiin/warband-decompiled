// hkOArchive::write64u(unsigned long)  Linux 0x10fae70

/* hkOArchive::write64u(unsigned long) */

void __thiscall hkOArchive::write64u(hkOArchive *this,ulong param_1)

{
  ulong local_10 [2];
  
  local_10[0] = param_1;
  writeArrayGeneric(this,local_10,8,1);
  return;
}

