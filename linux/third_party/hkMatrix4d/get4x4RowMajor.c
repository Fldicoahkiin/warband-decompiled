// hkMatrix4d::get4x4RowMajor(float*) const  Linux 0x1391e20

/* hkMatrix4d::get4x4RowMajor(float*) const */

void __thiscall hkMatrix4d::get4x4RowMajor(hkMatrix4d *this,float *param_1)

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
  
  dVar1 = *(double *)this;
  dVar2 = *(double *)(this + 8);
  dVar3 = *(double *)(this + 0x20);
  dVar4 = *(double *)(this + 0x28);
  dVar5 = *(double *)(this + 0x50);
  dVar6 = *(double *)(this + 0x58);
  dVar7 = *(double *)(this + 0x70);
  dVar8 = *(double *)(this + 0x78);
  dVar9 = *(double *)(this + 0x40);
  dVar10 = *(double *)(this + 0x48);
  dVar11 = *(double *)(this + 0x60);
  dVar12 = *(double *)(this + 0x68);
  dVar13 = *(double *)(this + 0x18);
  dVar14 = *(double *)(this + 0x30);
  dVar15 = *(double *)(this + 0x38);
  param_1[8] = (float)*(double *)(this + 0x10);
  param_1[9] = (float)dVar14;
  param_1[10] = (float)dVar5;
  param_1[0xb] = (float)dVar7;
  *param_1 = (float)dVar1;
  param_1[1] = (float)dVar3;
  param_1[2] = (float)dVar9;
  param_1[3] = (float)dVar11;
  param_1[4] = (float)dVar2;
  param_1[5] = (float)dVar4;
  param_1[6] = (float)dVar10;
  param_1[7] = (float)dVar12;
  param_1[0xc] = (float)dVar13;
  param_1[0xd] = (float)dVar15;
  param_1[0xe] = (float)dVar6;
  param_1[0xf] = (float)dVar8;
  return;
}

