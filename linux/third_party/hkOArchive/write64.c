// hkOArchive::write64(long)  Linux 0x10faea0

/* hkOArchive::write64(long) */

void __thiscall hkOArchive::write64(hkOArchive *this,long param_1)

{
  long local_10 [2];
  
  local_10[0] = param_1;
  writeArrayGeneric(this,local_10,8,1);
  return;
}

