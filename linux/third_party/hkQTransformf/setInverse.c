// hkQTransformf::setInverse(hkQTransformf const&)  Linux 0x138b400

/* hkQTransformf::setInverse(hkQTransformf const&) */

void __thiscall hkQTransformf::setInverse(hkQTransformf *this,hkQTransformf *param_1)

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
  
  fVar6 = *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_1 + 0xc);
  fVar11 = -*(float *)param_1;
  fVar12 = -fVar6;
  fVar13 = -*(float *)(param_1 + 8);
  *(float *)this = -*(float *)param_1;
  *(float *)(this + 4) = -fVar6;
  *(float *)(this + 8) = fVar13;
  *(float *)(this + 0xc) = fVar7;
  fVar6 = *(float *)(param_1 + 0x10);
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x1c);
  fVar8 = fVar11 * fVar6;
  fVar9 = fVar12 * fVar1;
  fVar10 = fVar13 * fVar2;
  fVar4 = (fVar7 * fVar7 - (float)0x3f000000) * fVar6 + (fVar10 + fVar9 + fVar8) * fVar11 +
          (fVar2 * fVar12 - fVar13 * fVar1) * fVar7;
  fVar5 = (fVar7 * fVar7 - (float)0x3f000000) * fVar1 + (fVar10 + fVar9 + fVar8) * fVar12 +
          (fVar6 * fVar13 - fVar11 * fVar2) * fVar7;
  fVar6 = (fVar7 * fVar7 - (float)0x3f000000) * fVar2 + (fVar10 + fVar9 + fVar8) * fVar13 +
          (fVar1 * fVar11 - fVar12 * fVar6) * fVar7;
  fVar7 = (fVar7 * fVar7 - (float)0x3f000000) * fVar3 + (fVar10 + fVar9 + fVar8) * fVar7 +
          (fVar3 * fVar7 - fVar7 * fVar3) * fVar7;
  *(float *)(this + 0x10) = -(fVar4 + fVar4);
  *(float *)(this + 0x14) = -(fVar5 + fVar5);
  *(float *)(this + 0x18) = -(fVar6 + fVar6);
  *(float *)(this + 0x1c) = -(fVar7 + fVar7);
  return;
}

