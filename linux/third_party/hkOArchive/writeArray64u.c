// hkOArchive::writeArray64u(unsigned long const*, int)  Linux 0x10fad50

/* hkOArchive::writeArray64u(unsigned long const*, int) */

void __thiscall hkOArchive::writeArray64u(hkOArchive *this,ulong *param_1,int param_2)

{
  writeArrayGeneric(this,param_1,8,param_2);
  return;
}

