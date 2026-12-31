// hkOArchive::writeArray64(long const*, int)  Linux 0x10fad60

/* hkOArchive::writeArray64(long const*, int) */

void __thiscall hkOArchive::writeArray64(hkOArchive *this,long *param_1,int param_2)

{
  writeArrayGeneric(this,param_1,8,param_2);
  return;
}

