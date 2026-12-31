// hkMatrix4f::get4x4RowMajor(float*) const  Linux 0x1388c80

/* hkMatrix4f::get4x4RowMajor(float*) const */

void __thiscall hkMatrix4f::get4x4RowMajor(hkMatrix4f *this,float *param_1)

{
  float fVar1;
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
  
  fVar1 = *(float *)(this + 4);
  fVar2 = *(float *)(this + 8);
  fVar3 = *(float *)(this + 0xc);
  fVar4 = *(float *)(this + 0x20);
  fVar5 = *(float *)(this + 0x24);
  fVar6 = *(float *)(this + 0x28);
  fVar7 = *(float *)(this + 0x2c);
  fVar8 = *(float *)(this + 0x10);
  fVar9 = *(float *)(this + 0x14);
  fVar10 = *(float *)(this + 0x18);
  fVar11 = *(float *)(this + 0x1c);
  fVar12 = *(float *)(this + 0x30);
  fVar13 = *(float *)(this + 0x34);
  fVar14 = *(float *)(this + 0x38);
  fVar15 = *(float *)(this + 0x3c);
  *param_1 = *(float *)this;
  param_1[1] = fVar8;
  param_1[2] = fVar4;
  param_1[3] = fVar12;
  param_1[4] = fVar1;
  param_1[5] = fVar9;
  param_1[6] = fVar5;
  param_1[7] = fVar13;
  param_1[8] = fVar2;
  param_1[9] = fVar10;
  param_1[10] = fVar6;
  param_1[0xb] = fVar14;
  param_1[0xc] = fVar3;
  param_1[0xd] = fVar11;
  param_1[0xe] = fVar7;
  param_1[0xf] = fVar15;
  return;
}

