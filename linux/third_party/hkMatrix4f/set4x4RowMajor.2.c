// hkMatrix4f::set4x4RowMajor(double const*)  Linux 0x1388da0

/* hkMatrix4f::set4x4RowMajor(double const*) */

void __thiscall hkMatrix4f::set4x4RowMajor(hkMatrix4f *this,double *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  dVar1 = param_1[2];
  dVar2 = param_1[3];
  dVar3 = param_1[1];
  dVar4 = param_1[4];
  dVar5 = param_1[5];
  dVar6 = param_1[8];
  dVar7 = param_1[9];
  dVar8 = param_1[6];
  dVar9 = param_1[7];
  dVar10 = param_1[10];
  dVar11 = param_1[0xb];
  dVar12 = param_1[0xe];
  dVar13 = param_1[0xf];
  dVar14 = param_1[0xc];
  dVar15 = param_1[0xd];
  *(float *)this = (float)*param_1;
  *(float *)(this + 4) = (float)dVar4;
  *(float *)(this + 8) = (float)dVar6;
  *(float *)(this + 0xc) = (float)dVar14;
  *(float *)(this + 0x10) = (float)dVar3;
  *(float *)(this + 0x14) = (float)dVar5;
  *(float *)(this + 0x18) = (float)dVar7;
  *(float *)(this + 0x1c) = (float)dVar15;
  *(float *)(this + 0x20) = (float)dVar1;
  *(float *)(this + 0x24) = (float)dVar8;
  *(float *)(this + 0x28) = (float)dVar10;
  *(float *)(this + 0x2c) = (float)dVar12;
  *(float *)(this + 0x30) = (float)dVar2;
  *(float *)(this + 0x34) = (float)dVar9;
  *(float *)(this + 0x38) = (float)dVar11;
  *(float *)(this + 0x3c) = (float)dVar13;
  return;
}

