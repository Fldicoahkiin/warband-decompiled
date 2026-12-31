// hkTransformf::get4x4ColumnMajor(double*) const  Linux 0x1103220

/* WARNING: Removing unreachable block (ram,0x0110325e) */
/* WARNING: Removing unreachable block (ram,0x01103246) */
/* WARNING: Removing unreachable block (ram,0x0110322f) */
/* hkTransformf::get4x4ColumnMajor(double*) const */

void __thiscall hkTransformf::get4x4ColumnMajor(hkTransformf *this,double *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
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
  
  fVar12 = *(float *)this;
  fVar13 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 0x30);
  fVar4 = *(float *)(this + 0x34);
  fVar5 = *(float *)(this + 0x38);
  fVar10 = *(float *)(this + 0x10);
  fVar11 = *(float *)(this + 0x14);
  fVar9 = *(float *)(this + 0x18);
  fVar7 = *(float *)(this + 0x20);
  fVar8 = *(float *)(this + 0x24);
  fVar6 = *(float *)(this + 0x28);
  param_1[2] = (double)*(float *)(this + 8);
  param_1[3] = 0.0;
  param_1[6] = (double)fVar9;
  param_1[7] = 0.0;
  auVar2._8_4_ = SUB84((double)fVar13,0);
  auVar2._0_8_ = (double)fVar12;
  auVar2._12_4_ = (int)((ulong)(double)fVar13 >> 0x20);
  *(undefined1 (*) [16])param_1 = auVar2;
  param_1[10] = (double)fVar6;
  param_1[0xb] = 0.0;
  param_1[4] = (double)fVar10;
  param_1[5] = (double)fVar11;
  param_1[8] = (double)fVar7;
  param_1[9] = (double)fVar8;
  param_1[0xc] = (double)fVar3;
  param_1[0xd] = (double)fVar4;
  auVar1._8_4_ = 0;
  auVar1._0_8_ = (double)fVar5;
  auVar1._12_4_ = 0x3ff00000;
  *(undefined1 (*) [16])(param_1 + 0xe) = auVar1;
  return;
}

