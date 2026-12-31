// hkMatrix4d::set4x4RowMajor(double const*)  Linux 0x1391ff0

/* hkMatrix4d::set4x4RowMajor(double const*) */

void __thiscall hkMatrix4d::set4x4RowMajor(hkMatrix4d *this,double *param_1)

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
  
  dVar1 = param_1[1];
  dVar2 = param_1[4];
  dVar3 = param_1[5];
  dVar4 = param_1[10];
  dVar5 = param_1[0xb];
  dVar6 = param_1[0xe];
  dVar7 = param_1[0xf];
  dVar8 = param_1[8];
  dVar9 = param_1[9];
  dVar10 = param_1[0xc];
  dVar11 = param_1[0xd];
  dVar12 = param_1[2];
  dVar13 = param_1[3];
  dVar14 = param_1[6];
  dVar15 = param_1[7];
  *(double *)this = *param_1;
  *(double *)(this + 8) = dVar2;
  *(double *)(this + 0x10) = dVar8;
  *(double *)(this + 0x18) = dVar10;
  *(double *)(this + 0x20) = dVar1;
  *(double *)(this + 0x28) = dVar3;
  *(double *)(this + 0x30) = dVar9;
  *(double *)(this + 0x38) = dVar11;
  *(double *)(this + 0x40) = dVar12;
  *(double *)(this + 0x48) = dVar14;
  *(double *)(this + 0x50) = dVar4;
  *(double *)(this + 0x58) = dVar6;
  *(double *)(this + 0x60) = dVar13;
  *(double *)(this + 0x68) = dVar15;
  *(double *)(this + 0x70) = dVar5;
  *(double *)(this + 0x78) = dVar7;
  return;
}

