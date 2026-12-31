// hkOArchive::writeArrayFloat32(double const*, int)  Linux 0x10fae30

/* hkOArchive::writeArrayFloat32(double const*, int) */

void __thiscall hkOArchive::writeArrayFloat32(hkOArchive *this,double *param_1,int param_2)

{
  double *pdVar1;
  double dVar2;
  
  if (0 < param_2) {
    pdVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    do {
      dVar2 = *param_1;
      param_1 = param_1 + 1;
      writeFloat32(this,(float)dVar2);
    } while (param_1 != pdVar1);
  }
  return;
}

