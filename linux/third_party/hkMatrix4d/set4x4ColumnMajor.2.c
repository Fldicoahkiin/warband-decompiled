// hkMatrix4d::set4x4ColumnMajor(double const*)  Linux 0x1392180

/* hkMatrix4d::set4x4ColumnMajor(double const*) */

void __thiscall hkMatrix4d::set4x4ColumnMajor(hkMatrix4d *this,double *param_1)

{
  double dVar1;
  
  dVar1 = param_1[1];
  *(double *)this = *param_1;
  *(double *)(this + 8) = dVar1;
  dVar1 = param_1[3];
  *(double *)(this + 0x10) = param_1[2];
  *(double *)(this + 0x18) = dVar1;
  dVar1 = param_1[5];
  *(double *)(this + 0x20) = param_1[4];
  *(double *)(this + 0x28) = dVar1;
  dVar1 = param_1[7];
  *(double *)(this + 0x30) = param_1[6];
  *(double *)(this + 0x38) = dVar1;
  dVar1 = param_1[9];
  *(double *)(this + 0x40) = param_1[8];
  *(double *)(this + 0x48) = dVar1;
  dVar1 = param_1[0xb];
  *(double *)(this + 0x50) = param_1[10];
  *(double *)(this + 0x58) = dVar1;
  dVar1 = param_1[0xd];
  *(double *)(this + 0x60) = param_1[0xc];
  *(double *)(this + 0x68) = dVar1;
  dVar1 = param_1[0xf];
  *(double *)(this + 0x70) = param_1[0xe];
  *(double *)(this + 0x78) = dVar1;
  return;
}

