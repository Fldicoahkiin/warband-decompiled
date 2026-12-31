// hkQTransformf::setMul(hkQTransformf const&, hkQTransformf const&)  Linux 0x138b490

/* hkQTransformf::setMul(hkQTransformf const&, hkQTransformf const&) */

void __thiscall
hkQTransformf::setMul(hkQTransformf *this,hkQTransformf *param_1,hkQTransformf *param_2)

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
  fVar10 = *(float *)(param_1 + 0xc);
  fVar9 = *(float *)(param_2 + 0x10);
  fVar4 = *(float *)(param_2 + 0x14);
  fVar5 = *(float *)(param_2 + 0x18);
  fVar6 = *(float *)(param_2 + 0x1c);
  fVar11 = fVar1 * fVar9;
  fVar12 = fVar2 * fVar4;
  fVar13 = fVar3 * fVar5;
  fVar7 = (fVar10 * fVar10 - (float)0x3f000000) * fVar9 + (fVar13 + fVar12 + fVar11) * fVar1 +
          (fVar5 * fVar2 - fVar3 * fVar4) * fVar10;
  fVar8 = (fVar10 * fVar10 - (float)0x3f000000) * fVar4 + (fVar13 + fVar12 + fVar11) * fVar2 +
          (fVar9 * fVar3 - fVar1 * fVar5) * fVar10;
  fVar9 = (fVar10 * fVar10 - (float)0x3f000000) * fVar5 + (fVar13 + fVar12 + fVar11) * fVar3 +
          (fVar4 * fVar1 - fVar2 * fVar9) * fVar10;
  fVar10 = (fVar10 * fVar10 - (float)0x3f000000) * fVar6 + (fVar13 + fVar12 + fVar11) * fVar10 +
           (fVar6 * fVar10 - fVar10 * fVar6) * fVar10;
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x1c);
  *(float *)(this + 0x10) = fVar7 + fVar7 + *(float *)(param_1 + 0x10);
  *(float *)(this + 0x14) = fVar8 + fVar8 + fVar1;
  *(float *)(this + 0x18) = fVar9 + fVar9 + fVar2;
  *(float *)(this + 0x1c) = fVar10 + fVar10 + fVar3;
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar10 = *(float *)(param_1 + 0xc);
  fVar9 = *(float *)param_2;
  fVar4 = *(float *)(param_2 + 4);
  fVar5 = *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_2 + 0xc);
  *(float *)this = (fVar5 * fVar2 - fVar3 * fVar4) + fVar10 * fVar9 + fVar6 * fVar1;
  *(float *)(this + 4) = (fVar9 * fVar3 - fVar1 * fVar5) + fVar10 * fVar4 + fVar6 * fVar2;
  *(float *)(this + 8) = (fVar4 * fVar1 - fVar2 * fVar9) + fVar10 * fVar5 + fVar6 * fVar3;
  *(float *)(this + 0xc) = fVar6 * fVar10 - (fVar5 * fVar3 + fVar4 * fVar2 + fVar9 * fVar1);
  return;
}

