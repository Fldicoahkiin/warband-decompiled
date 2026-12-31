// hkOArchive::writeArrayFloat32(float const*, int)  Linux 0x10fad40

/* hkOArchive::writeArrayFloat32(float const*, int) */

void __thiscall hkOArchive::writeArrayFloat32(hkOArchive *this,float *param_1,int param_2)

{
  writeArrayGeneric(this,param_1,4,param_2);
  return;
}

