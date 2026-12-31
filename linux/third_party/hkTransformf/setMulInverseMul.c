// hkTransformf::setMulInverseMul(hkTransformf const&, hkTransformf const&)  Linux 0x11036c0

/* hkTransformf::setMulInverseMul(hkTransformf const&, hkTransformf const&) */

void __thiscall
hkTransformf::setMulInverseMul(hkTransformf *this,hkTransformf *param_1,hkTransformf *param_2)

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
  fVar11 = *(float *)(param_1 + 0x24);
  fVar12 = *(float *)(param_1 + 0x28);
  fVar13 = *(float *)(param_1 + 0x2c);
  fVar8 = *(float *)param_2;
  fVar9 = *(float *)(param_2 + 4);
  fVar10 = *(float *)(param_2 + 8);
  *(float *)this = fVar8 * fVar1 + fVar9 * fVar2 + fVar10 * fVar3;
  *(float *)(this + 4) = fVar8 * fVar4 + fVar9 * fVar5 + fVar10 * fVar6;
  *(float *)(this + 8) = fVar8 * fVar7 + fVar9 * fVar11 + fVar10 * fVar12;
  *(float *)(this + 0xc) = fVar8 * fVar11 + fVar9 * fVar13 + fVar10 * fVar13;
  fVar8 = *(float *)(param_2 + 0x10);
  fVar9 = *(float *)(param_2 + 0x14);
  fVar10 = *(float *)(param_2 + 0x18);
  *(float *)(this + 0x10) = fVar8 * fVar1 + fVar9 * fVar2 + fVar10 * fVar3;
  *(float *)(this + 0x14) = fVar8 * fVar4 + fVar9 * fVar5 + fVar10 * fVar6;
  *(float *)(this + 0x18) = fVar8 * fVar7 + fVar9 * fVar11 + fVar10 * fVar12;
  *(float *)(this + 0x1c) = fVar8 * fVar11 + fVar9 * fVar13 + fVar10 * fVar13;
  fVar8 = *(float *)(param_2 + 0x20);
  fVar9 = *(float *)(param_2 + 0x24);
  fVar10 = *(float *)(param_2 + 0x28);
  *(float *)(this + 0x20) = fVar8 * fVar1 + fVar9 * fVar2 + fVar10 * fVar3;
  *(float *)(this + 0x24) = fVar8 * fVar4 + fVar9 * fVar5 + fVar10 * fVar6;
  *(float *)(this + 0x28) = fVar8 * fVar7 + fVar9 * fVar11 + fVar10 * fVar12;
  *(float *)(this + 0x2c) = fVar8 * fVar11 + fVar9 * fVar13 + fVar10 * fVar13;
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x24);
  fVar6 = *(float *)(param_1 + 0x28);
  fVar7 = *(float *)(param_1 + 0x2c);
  fVar11 = *(float *)(param_2 + 0x30) - *(float *)(param_1 + 0x30);
  fVar12 = *(float *)(param_2 + 0x34) - *(float *)(param_1 + 0x34);
  fVar13 = *(float *)(param_2 + 0x38) - *(float *)(param_1 + 0x38);
  *(float *)(this + 0x30) =
       fVar11 * *(float *)param_1 + *(float *)(param_1 + 4) * fVar12 +
       *(float *)(param_1 + 8) * fVar13;
  *(float *)(this + 0x34) = fVar11 * fVar1 + fVar2 * fVar12 + fVar3 * fVar13;
  *(float *)(this + 0x38) = fVar11 * fVar4 + fVar5 * fVar12 + fVar6 * fVar13;
  *(float *)(this + 0x3c) = fVar11 * fVar5 + fVar7 * fVar12 + fVar7 * fVar13;
  return;
}

