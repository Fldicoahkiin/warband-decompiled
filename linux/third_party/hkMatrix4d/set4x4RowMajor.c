// hkMatrix4d::set4x4RowMajor(float const*)  Linux 0x1391f50

/* hkMatrix4d::set4x4RowMajor(float const*) */

void __thiscall hkMatrix4d::set4x4RowMajor(hkMatrix4d *this,float *param_1)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  fVar9 = param_1[8];
  fVar10 = param_1[9];
  fVar11 = param_1[10];
  fVar12 = param_1[0xb];
  fVar13 = param_1[0xc];
  fVar14 = param_1[0xd];
  fVar15 = param_1[0xe];
  fVar16 = param_1[0xf];
  *(double *)this = (double)*param_1;
  *(double *)(this + 8) = (double)fVar5;
  *(double *)(this + 0x20) = (double)fVar2;
  *(double *)(this + 0x28) = (double)fVar6;
  *(double *)(this + 0x10) = (double)fVar9;
  *(double *)(this + 0x18) = (double)fVar13;
  *(double *)(this + 0x30) = (double)fVar10;
  *(double *)(this + 0x38) = (double)fVar14;
  auVar1._8_4_ = SUB84((double)fVar7,0);
  auVar1._0_8_ = (double)fVar3;
  auVar1._12_4_ = (int)((ulong)(double)fVar7 >> 0x20);
  *(undefined1 (*) [16])(this + 0x40) = auVar1;
  *(double *)(this + 0x50) = (double)fVar11;
  *(double *)(this + 0x58) = (double)fVar15;
  *(double *)(this + 0x60) = (double)fVar4;
  *(double *)(this + 0x68) = (double)fVar8;
  *(double *)(this + 0x70) = (double)fVar12;
  *(double *)(this + 0x78) = (double)fVar16;
  return;
}

