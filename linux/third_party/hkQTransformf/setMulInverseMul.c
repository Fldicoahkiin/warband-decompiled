// hkQTransformf::setMulInverseMul(hkQTransformf const&, hkQTransformf const&)  Linux 0x138bfa0

/* hkQTransformf::setMulInverseMul(hkQTransformf const&, hkQTransformf const&) */

void __thiscall
hkQTransformf::setMulInverseMul(hkQTransformf *this,hkQTransformf *param_1,hkQTransformf *param_2)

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
  
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar10 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_2 + 0xc);
  fVar1 = *(float *)(param_1 + 0xc);
  fVar7 = -*(float *)param_1;
  fVar8 = -*(float *)(param_1 + 4);
  fVar9 = -*(float *)(param_1 + 8);
  *(float *)this = (fVar10 * fVar8 - fVar3 * fVar9) + fVar1 * fVar2 + fVar4 * fVar7;
  *(float *)(this + 4) = (fVar2 * fVar9 - fVar10 * fVar7) + fVar1 * fVar3 + fVar4 * fVar8;
  *(float *)(this + 8) = (fVar3 * fVar7 - fVar2 * fVar8) + fVar1 * fVar10 + fVar4 * fVar9;
  *(float *)(this + 0xc) = fVar4 * fVar1 - (fVar10 * fVar9 + fVar3 * fVar8 + fVar2 * fVar7);
  fVar10 = *(float *)(param_2 + 0x10) - *(float *)(param_1 + 0x10);
  fVar11 = *(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x14);
  fVar12 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
  fVar13 = *(float *)(param_2 + 0x1c) - *(float *)(param_1 + 0x1c);
  fVar4 = fVar7 * fVar10;
  fVar5 = fVar8 * fVar11;
  fVar6 = fVar9 * fVar12;
  fVar2 = (fVar1 * fVar1 - (float)0x3f000000) * fVar10 + (fVar6 + fVar5 + fVar4) * fVar7 +
          (fVar12 * fVar8 - fVar11 * fVar9) * fVar1;
  fVar3 = (fVar1 * fVar1 - (float)0x3f000000) * fVar11 + (fVar6 + fVar5 + fVar4) * fVar8 +
          (fVar10 * fVar9 - fVar12 * fVar7) * fVar1;
  fVar10 = (fVar1 * fVar1 - (float)0x3f000000) * fVar12 + (fVar6 + fVar5 + fVar4) * fVar9 +
           (fVar11 * fVar7 - fVar10 * fVar8) * fVar1;
  fVar4 = (fVar1 * fVar1 - (float)0x3f000000) * fVar13 + (fVar6 + fVar5 + fVar4) * fVar1 +
          (fVar13 * fVar1 - fVar13 * fVar1) * fVar1;
  *(float *)(this + 0x10) = fVar2 + fVar2;
  *(float *)(this + 0x14) = fVar3 + fVar3;
  *(float *)(this + 0x18) = fVar10 + fVar10;
  *(float *)(this + 0x1c) = fVar4 + fVar4;
  return;
}

