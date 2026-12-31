// hkOArchive::writeFloat32(float)  Linux 0x10fae00

/* hkOArchive::writeFloat32(float) */

undefined4 __thiscall hkOArchive::writeFloat32(hkOArchive *this,float param_1)

{
  undefined4 uVar1;
  float local_c [3];
  
  local_c[0] = param_1;
  uVar1 = writeArrayGeneric(this,local_c,4,1);
  return uVar1;
}

