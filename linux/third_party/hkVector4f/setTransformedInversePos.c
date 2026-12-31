// hkVector4f::setTransformedInversePos(hkTransformf const&, hkVector4f const&)  Linux 0x11075d0

/* hkVector4f::setTransformedInversePos(hkTransformf const&, hkVector4f const&) */

void __thiscall
hkVector4f::setTransformedInversePos(hkVector4f *this,hkTransformf *param_1,hkVector4f *param_2)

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
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_1 + 0x28);
  fVar7 = *(float *)(param_1 + 0x2c);
  fVar8 = *(float *)param_2 - *(float *)(param_1 + 0x30);
  fVar9 = *(float *)(param_2 + 4) - *(float *)(param_1 + 0x34);
  fVar10 = *(float *)(param_2 + 8) - *(float *)(param_1 + 0x38);
  *(float *)this =
       fVar8 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar9 +
       *(float *)(param_1 + 8) * fVar10;
  *(float *)(this + 4) = fVar8 * fVar1 + fVar2 * fVar9 + fVar3 * fVar10;
  *(float *)(this + 8) = fVar8 * fVar4 + fVar5 * fVar9 + fVar6 * fVar10;
  *(float *)(this + 0xc) = fVar8 * fVar5 + fVar7 * fVar9 + fVar7 * fVar10;
  return;
}

