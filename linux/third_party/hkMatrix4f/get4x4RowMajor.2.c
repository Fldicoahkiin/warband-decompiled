// hkMatrix4f::get4x4RowMajor(double*) const  Linux 0x1388cd0

/* hkMatrix4f::get4x4RowMajor(double*) const */

void __thiscall hkMatrix4f::get4x4RowMajor(hkMatrix4f *this,double *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  fVar9 = *(float *)(this + 4);
  fVar10 = *(float *)(this + 8);
  fVar11 = *(float *)(this + 0xc);
  fVar12 = *(float *)(this + 0x20);
  fVar13 = *(float *)(this + 0x24);
  fVar14 = *(float *)(this + 0x28);
  fVar15 = *(float *)(this + 0x2c);
  fVar16 = *(float *)(this + 0x30);
  fVar17 = *(float *)(this + 0x34);
  fVar18 = *(float *)(this + 0x38);
  fVar19 = *(float *)(this + 0x3c);
  fVar20 = *(float *)(this + 0x14);
  fVar21 = *(float *)(this + 0x18);
  fVar22 = *(float *)(this + 0x1c);
  auVar8._8_4_ = SUB84((double)*(float *)(this + 0x10),0);
  auVar8._0_8_ = (double)*(float *)this;
  auVar8._12_4_ = (int)((ulong)(double)*(float *)(this + 0x10) >> 0x20);
  *(undefined1 (*) [16])param_1 = auVar8;
  auVar6._8_4_ = SUB84((double)fVar16,0);
  auVar6._0_8_ = (double)fVar12;
  auVar6._12_4_ = (int)((ulong)(double)fVar16 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 2) = auVar6;
  auVar7._8_4_ = SUB84((double)fVar20,0);
  auVar7._0_8_ = (double)fVar9;
  auVar7._12_4_ = (int)((ulong)(double)fVar20 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 4) = auVar7;
  auVar4._8_4_ = SUB84((double)fVar17,0);
  auVar4._0_8_ = (double)fVar13;
  auVar4._12_4_ = (int)((ulong)(double)fVar17 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 6) = auVar4;
  auVar5._8_4_ = SUB84((double)fVar21,0);
  auVar5._0_8_ = (double)fVar10;
  auVar5._12_4_ = (int)((ulong)(double)fVar21 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 8) = auVar5;
  auVar2._8_4_ = SUB84((double)fVar18,0);
  auVar2._0_8_ = (double)fVar14;
  auVar2._12_4_ = (int)((ulong)(double)fVar18 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 10) = auVar2;
  auVar3._8_4_ = SUB84((double)fVar22,0);
  auVar3._0_8_ = (double)fVar11;
  auVar3._12_4_ = (int)((ulong)(double)fVar22 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0xc) = auVar3;
  auVar1._8_4_ = SUB84((double)fVar19,0);
  auVar1._0_8_ = (double)fVar15;
  auVar1._12_4_ = (int)((ulong)(double)fVar19 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0xe) = auVar1;
  return;
}

