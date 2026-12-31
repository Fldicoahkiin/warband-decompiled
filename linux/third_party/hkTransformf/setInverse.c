// hkTransformf::setInverse(hkTransformf const&)  Linux 0x1103390

/* hkTransformf::setInverse(hkTransformf const&) */

void __thiscall hkTransformf::setInverse(hkTransformf *this,hkTransformf *param_1)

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
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0x10);
  fVar5 = *(float *)(param_1 + 0x14);
  fVar6 = *(float *)(param_1 + 0x18);
  fVar7 = *(float *)(param_1 + 0x20);
  fVar8 = *(float *)(param_1 + 0x24);
  fVar9 = *(float *)(param_1 + 0x28);
  fVar10 = *(float *)(param_1 + 0x2c);
  *(float *)(this + 0x20) = fVar3;
  *(float *)(this + 0x24) = fVar6;
  *(float *)(this + 0x28) = fVar9;
  *(float *)(this + 0x2c) = fVar10;
  *(float *)this = fVar1;
  *(float *)(this + 4) = fVar4;
  *(float *)(this + 8) = fVar7;
  *(float *)(this + 0xc) = fVar8;
  *(float *)(this + 0x10) = fVar2;
  *(float *)(this + 0x14) = fVar5;
  *(float *)(this + 0x18) = fVar8;
  *(float *)(this + 0x1c) = fVar10;
  fVar11 = -*(float *)(param_1 + 0x30);
  fVar12 = -*(float *)(param_1 + 0x34);
  fVar13 = -*(float *)(param_1 + 0x38);
  *(float *)(this + 0x30) = fVar11 * fVar1 + fVar12 * fVar2 + fVar13 * fVar3;
  *(float *)(this + 0x34) = fVar11 * fVar4 + fVar12 * fVar5 + fVar13 * fVar6;
  *(float *)(this + 0x38) = fVar11 * fVar7 + fVar12 * fVar8 + fVar13 * fVar9;
  *(float *)(this + 0x3c) = fVar11 * fVar8 + fVar12 * fVar10 + fVar13 * fVar10;
  return;
}

