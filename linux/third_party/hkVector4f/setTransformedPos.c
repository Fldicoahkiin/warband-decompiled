// hkVector4f::setTransformedPos(hkTransformf const&, hkVector4f const&)  Linux 0x11075a0

/* hkVector4f::setTransformedPos(hkTransformf const&, hkVector4f const&) */

void __thiscall
hkVector4f::setTransformedPos(hkVector4f *this,hkTransformf *param_1,hkVector4f *param_2)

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
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_1 + 4);
  fVar5 = *(float *)(param_1 + 8);
  fVar6 = *(float *)(param_1 + 0xc);
  fVar7 = *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x18);
  fVar9 = *(float *)(param_1 + 0x1c);
  fVar10 = *(float *)(param_1 + 0x24);
  fVar11 = *(float *)(param_1 + 0x28);
  fVar12 = *(float *)(param_1 + 0x2c);
  fVar13 = *(float *)(param_1 + 0x34);
  fVar14 = *(float *)(param_1 + 0x38);
  fVar15 = *(float *)(param_1 + 0x3c);
  *(float *)this =
       fVar1 * *(float *)param_1 + fVar2 * *(float *)(param_1 + 0x10) +
       fVar3 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
  *(float *)(this + 4) = fVar1 * fVar4 + fVar2 * fVar7 + fVar3 * fVar10 + fVar13;
  *(float *)(this + 8) = fVar1 * fVar5 + fVar2 * fVar8 + fVar3 * fVar11 + fVar14;
  *(float *)(this + 0xc) = fVar1 * fVar6 + fVar2 * fVar9 + fVar3 * fVar12 + fVar15;
  return;
}

