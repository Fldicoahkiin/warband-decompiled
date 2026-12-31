// hkQTransformf::setMulMulInverse(hkQTransformf const&, hkQTransformf const&)  Linux 0x138cb00

/* hkQTransformf::setMulMulInverse(hkQTransformf const&, hkQTransformf const&) */

void __thiscall
hkQTransformf::setMulMulInverse(hkQTransformf *this,hkQTransformf *param_1,hkQTransformf *param_2)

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
  float fVar16;
  
  fVar11 = *(float *)param_1;
  fVar12 = *(float *)(param_1 + 4);
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar3 = *(float *)(param_2 + 0xc);
  fVar7 = -*(float *)param_2;
  fVar8 = -*(float *)(param_2 + 4);
  fVar10 = -*(float *)(param_2 + 8);
  fVar4 = (fVar10 * fVar12 - fVar1 * fVar8) + fVar2 * fVar7 + fVar3 * fVar11;
  fVar5 = (fVar7 * fVar1 - fVar11 * fVar10) + fVar2 * fVar8 + fVar3 * fVar12;
  fVar6 = (fVar8 * fVar11 - fVar12 * fVar7) + fVar2 * fVar10 + fVar3 * fVar1;
  fVar16 = fVar3 * fVar2 - (fVar10 * fVar1 + -*(float *)(param_2 + 4) * fVar12 + fVar7 * fVar11);
  *(float *)this = fVar4;
  *(float *)(this + 4) = fVar5;
  *(float *)(this + 8) = fVar6;
  *(float *)(this + 0xc) = fVar16;
  fVar11 = *(float *)(param_2 + 0x10);
  fVar12 = *(float *)(param_2 + 0x14);
  fVar1 = *(float *)(param_2 + 0x18);
  fVar2 = *(float *)(param_2 + 0x1c);
  fVar13 = fVar4 * fVar11;
  fVar14 = fVar5 * fVar12;
  fVar15 = fVar6 * fVar1;
  fVar3 = *(float *)(param_1 + 0x14);
  fVar7 = *(float *)(param_1 + 0x18);
  fVar8 = *(float *)(param_1 + 0x1c);
  fVar10 = (fVar16 * fVar16 - (float)0x3f000000) * fVar11 + (fVar15 + fVar14 + fVar13) * fVar4 +
           (fVar1 * fVar5 - fVar6 * fVar12) * fVar16;
  fVar9 = (fVar16 * fVar16 - (float)0x3f000000) * fVar12 + (fVar15 + fVar14 + fVar13) * fVar5 +
          (fVar11 * fVar6 - fVar4 * fVar1) * fVar16;
  fVar11 = (fVar16 * fVar16 - (float)0x3f000000) * fVar1 + (fVar15 + fVar14 + fVar13) * fVar6 +
           (fVar12 * fVar4 - fVar5 * fVar11) * fVar16;
  fVar12 = (fVar16 * fVar16 - (float)0x3f000000) * fVar2 + (fVar15 + fVar14 + fVar13) * fVar16 +
           (fVar2 * fVar16 - fVar16 * fVar2) * fVar16;
  *(float *)(this + 0x10) = *(float *)(param_1 + 0x10) - (fVar10 + fVar10);
  *(float *)(this + 0x14) = fVar3 - (fVar9 + fVar9);
  *(float *)(this + 0x18) = fVar7 - (fVar11 + fVar11);
  *(float *)(this + 0x1c) = fVar8 - (fVar12 + fVar12);
  return;
}

