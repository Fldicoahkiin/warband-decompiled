// hkMatrix4f::get4x4ColumnMajor(double*) const  Linux 0x1388e50

/* hkMatrix4f::get4x4ColumnMajor(double*) const */

void __thiscall hkMatrix4f::get4x4ColumnMajor(hkMatrix4f *this,double *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = *(float *)(this + 4);
  fVar6 = *(float *)(this + 8);
  fVar7 = *(float *)(this + 0xc);
  *param_1 = (double)*(float *)this;
  param_1[1] = (double)fVar5;
  auVar1._8_4_ = SUB84((double)fVar7,0);
  auVar1._0_8_ = (double)fVar6;
  auVar1._12_4_ = (int)((ulong)(double)fVar7 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 2) = auVar1;
  fVar5 = *(float *)(this + 0x14);
  fVar6 = *(float *)(this + 0x18);
  fVar7 = *(float *)(this + 0x1c);
  param_1[4] = (double)*(float *)(this + 0x10);
  param_1[5] = (double)fVar5;
  auVar2._8_4_ = SUB84((double)fVar7,0);
  auVar2._0_8_ = (double)fVar6;
  auVar2._12_4_ = (int)((ulong)(double)fVar7 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 6) = auVar2;
  fVar5 = *(float *)(this + 0x24);
  fVar6 = *(float *)(this + 0x28);
  fVar7 = *(float *)(this + 0x2c);
  param_1[8] = (double)*(float *)(this + 0x20);
  param_1[9] = (double)fVar5;
  auVar3._8_4_ = SUB84((double)fVar7,0);
  auVar3._0_8_ = (double)fVar6;
  auVar3._12_4_ = (int)((ulong)(double)fVar7 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 10) = auVar3;
  fVar5 = *(float *)(this + 0x34);
  fVar6 = *(float *)(this + 0x38);
  fVar7 = *(float *)(this + 0x3c);
  param_1[0xc] = (double)*(float *)(this + 0x30);
  param_1[0xd] = (double)fVar5;
  auVar4._8_4_ = SUB84((double)fVar7,0);
  auVar4._0_8_ = (double)fVar6;
  auVar4._12_4_ = (int)((ulong)(double)fVar7 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0xe) = auVar4;
  return;
}

