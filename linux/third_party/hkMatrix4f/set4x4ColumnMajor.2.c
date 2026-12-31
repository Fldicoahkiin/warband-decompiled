// hkMatrix4f::set4x4ColumnMajor(double const*)  Linux 0x1388eb0

/* hkMatrix4f::set4x4ColumnMajor(double const*) */

void __thiscall hkMatrix4f::set4x4ColumnMajor(hkMatrix4f *this,double *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = param_1[2];
  dVar2 = param_1[3];
  dVar3 = param_1[1];
  *(float *)this = (float)*param_1;
  *(float *)(this + 4) = (float)dVar3;
  *(float *)(this + 8) = (float)dVar1;
  *(float *)(this + 0xc) = (float)dVar2;
  dVar1 = param_1[6];
  dVar2 = param_1[7];
  dVar3 = param_1[5];
  *(float *)(this + 0x10) = (float)param_1[4];
  *(float *)(this + 0x14) = (float)dVar3;
  *(float *)(this + 0x18) = (float)dVar1;
  *(float *)(this + 0x1c) = (float)dVar2;
  dVar1 = param_1[10];
  dVar2 = param_1[0xb];
  dVar3 = param_1[9];
  *(float *)(this + 0x20) = (float)param_1[8];
  *(float *)(this + 0x24) = (float)dVar3;
  *(float *)(this + 0x28) = (float)dVar1;
  *(float *)(this + 0x2c) = (float)dVar2;
  dVar1 = param_1[0xd];
  dVar2 = param_1[0xe];
  dVar3 = param_1[0xf];
  *(float *)(this + 0x30) = (float)param_1[0xc];
  *(float *)(this + 0x34) = (float)dVar1;
  *(float *)(this + 0x38) = (float)dVar2;
  *(float *)(this + 0x3c) = (float)dVar3;
  return;
}

