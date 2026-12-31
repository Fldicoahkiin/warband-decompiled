// hkOArchive::writeDouble64(double)  Linux 0x10fadd0

/* hkOArchive::writeDouble64(double) */

void __thiscall hkOArchive::writeDouble64(hkOArchive *this,double param_1)

{
  double local_10 [2];
  
  local_10[0] = param_1;
  writeArrayGeneric(this,local_10,8,1);
  return;
}

