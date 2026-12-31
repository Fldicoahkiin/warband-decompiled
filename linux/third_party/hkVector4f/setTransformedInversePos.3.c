// hkVector4f::setTransformedInversePos(hkQTransformf const&, hkVector4f const&)  Linux 0x11077d0

/* hkVector4f::setTransformedInversePos(hkQTransformf const&, hkVector4f const&) */

void __thiscall
hkVector4f::setTransformedInversePos(hkVector4f *this,hkQTransformf *param_1,hkVector4f *param_2)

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
  
  fVar5 = *(float *)param_1;
  fVar6 = *(float *)(param_1 + 4);
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar10 = *(float *)param_2 - *(float *)(param_1 + 0x10);
  fVar11 = *(float *)(param_2 + 4) - *(float *)(param_1 + 0x14);
  fVar12 = *(float *)(param_2 + 8) - *(float *)(param_1 + 0x18);
  fVar13 = *(float *)(param_2 + 0xc) - *(float *)(param_1 + 0x1c);
  fVar7 = fVar5 * fVar10;
  fVar8 = fVar6 * fVar11;
  fVar9 = fVar1 * fVar12;
  fVar3 = (fVar2 * fVar2 - (float)0x3f000000) * fVar10 + (fVar9 + fVar8 + fVar7) * fVar5 +
          (fVar1 * fVar11 - fVar12 * fVar6) * fVar2;
  fVar4 = (fVar2 * fVar2 - (float)0x3f000000) * fVar11 + (fVar9 + fVar8 + fVar7) * fVar6 +
          (fVar5 * fVar12 - fVar10 * fVar1) * fVar2;
  fVar5 = (fVar2 * fVar2 - (float)0x3f000000) * fVar12 + (fVar9 + fVar8 + fVar7) * fVar1 +
          (fVar6 * fVar10 - fVar11 * fVar5) * fVar2;
  fVar6 = (fVar2 * fVar2 - (float)0x3f000000) * fVar13 + (fVar9 + fVar8 + fVar7) * fVar2 +
          (fVar2 * fVar13 - fVar13 * fVar2) * fVar2;
  *(float *)this = fVar3 + fVar3;
  *(float *)(this + 4) = fVar4 + fVar4;
  *(float *)(this + 8) = fVar5 + fVar5;
  *(float *)(this + 0xc) = fVar6 + fVar6;
  return;
}

