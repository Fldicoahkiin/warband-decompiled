// hkMatrix4d::set4x4ColumnMajor(float const*)  Linux 0x13920d0

/* hkMatrix4d::set4x4ColumnMajor(float const*) */

void __thiscall hkMatrix4d::set4x4ColumnMajor(hkMatrix4d *this,float *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar7 = param_1[3];
  *(double *)this = (double)*param_1;
  *(double *)(this + 8) = (double)fVar5;
  auVar1._8_4_ = SUB84((double)fVar7,0);
  auVar1._0_8_ = (double)fVar6;
  auVar1._12_4_ = (int)((ulong)(double)fVar7 >> 0x20);
  *(undefined1 (*) [16])(this + 0x10) = auVar1;
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[7];
  *(double *)(this + 0x20) = (double)param_1[4];
  *(double *)(this + 0x28) = (double)fVar5;
  auVar2._8_4_ = SUB84((double)fVar7,0);
  auVar2._0_8_ = (double)fVar6;
  auVar2._12_4_ = (int)((ulong)(double)fVar7 >> 0x20);
  *(undefined1 (*) [16])(this + 0x30) = auVar2;
  fVar5 = param_1[9];
  fVar6 = param_1[10];
  fVar7 = param_1[0xb];
  *(double *)(this + 0x40) = (double)param_1[8];
  *(double *)(this + 0x48) = (double)fVar5;
  auVar3._8_4_ = SUB84((double)fVar7,0);
  auVar3._0_8_ = (double)fVar6;
  auVar3._12_4_ = (int)((ulong)(double)fVar7 >> 0x20);
  *(undefined1 (*) [16])(this + 0x50) = auVar3;
  fVar5 = param_1[0xd];
  fVar6 = param_1[0xe];
  fVar7 = param_1[0xf];
  *(double *)(this + 0x60) = (double)param_1[0xc];
  *(double *)(this + 0x68) = (double)fVar5;
  auVar4._8_4_ = SUB84((double)fVar7,0);
  auVar4._0_8_ = (double)fVar6;
  auVar4._12_4_ = (int)((ulong)(double)fVar7 >> 0x20);
  *(undefined1 (*) [16])(this + 0x70) = auVar4;
  return;
}

