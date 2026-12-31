// hkVector4f::setTransformedPos(hkQsTransformf const&, hkVector4f const&)  Linux 0x1107630

/* hkVector4f::setTransformedPos(hkQsTransformf const&, hkVector4f const&) */

void __thiscall
hkVector4f::setTransformedPos(hkVector4f *this,hkQsTransformf *param_1,hkVector4f *param_2)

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
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar6 = *(float *)(param_1 + 0x1c);
  fVar10 = *(float *)param_2 * *(float *)(param_1 + 0x20);
  fVar11 = *(float *)(param_2 + 4) * *(float *)(param_1 + 0x24);
  fVar12 = *(float *)(param_2 + 8) * *(float *)(param_1 + 0x28);
  fVar13 = *(float *)(param_2 + 0xc) * *(float *)(param_1 + 0x2c);
  fVar7 = fVar1 * fVar10;
  fVar8 = fVar2 * fVar11;
  fVar9 = fVar3 * fVar12;
  fVar4 = (fVar6 * fVar6 - (float)0x3f000000) * fVar10 + (fVar9 + fVar8 + fVar7) * fVar1 +
          (fVar12 * fVar2 - fVar3 * fVar11) * fVar6;
  fVar5 = (fVar6 * fVar6 - (float)0x3f000000) * fVar11 + (fVar9 + fVar8 + fVar7) * fVar2 +
          (fVar10 * fVar3 - fVar1 * fVar12) * fVar6;
  fVar10 = (fVar6 * fVar6 - (float)0x3f000000) * fVar12 + (fVar9 + fVar8 + fVar7) * fVar3 +
           (fVar11 * fVar1 - fVar2 * fVar10) * fVar6;
  fVar6 = (fVar6 * fVar6 - (float)0x3f000000) * fVar13 + (fVar9 + fVar8 + fVar7) * fVar6 +
          (fVar13 * fVar6 - fVar6 * fVar13) * fVar6;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  *(float *)this = fVar4 + fVar4 + *(float *)param_1;
  *(float *)(this + 4) = fVar5 + fVar5 + fVar1;
  *(float *)(this + 8) = fVar10 + fVar10 + fVar2;
  *(float *)(this + 0xc) = fVar6 + fVar6 + fVar3;
  return;
}

