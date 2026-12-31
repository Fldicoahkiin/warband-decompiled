// hkMatrix3f::setMulInverseMul(hkRotationf const&, hkMatrix3f const&)  Linux 0x11100d0

/* hkMatrix3f::setMulInverseMul(hkRotationf const&, hkMatrix3f const&) */

void __thiscall
hkMatrix3f::setMulInverseMul(hkMatrix3f *this,hkRotationf *param_1,hkMatrix3f *param_2)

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
  fVar11 = *(float *)param_2;
  fVar12 = *(float *)(param_2 + 4);
  fVar13 = *(float *)(param_2 + 8);
  *(float *)this = fVar11 * fVar1 + fVar12 * fVar2 + fVar13 * fVar3;
  *(float *)(this + 4) = fVar11 * fVar4 + fVar12 * fVar5 + fVar13 * fVar6;
  *(float *)(this + 8) = fVar11 * fVar7 + fVar12 * fVar8 + fVar13 * fVar9;
  *(float *)(this + 0xc) = fVar11 * fVar8 + fVar12 * fVar10 + fVar13 * fVar10;
  fVar11 = *(float *)(param_2 + 0x10);
  fVar12 = *(float *)(param_2 + 0x14);
  fVar13 = *(float *)(param_2 + 0x18);
  *(float *)(this + 0x10) = fVar11 * fVar1 + fVar12 * fVar2 + fVar13 * fVar3;
  *(float *)(this + 0x14) = fVar11 * fVar4 + fVar12 * fVar5 + fVar13 * fVar6;
  *(float *)(this + 0x18) = fVar11 * fVar7 + fVar12 * fVar8 + fVar13 * fVar9;
  *(float *)(this + 0x1c) = fVar11 * fVar8 + fVar12 * fVar10 + fVar13 * fVar10;
  fVar11 = *(float *)(param_2 + 0x20);
  fVar12 = *(float *)(param_2 + 0x24);
  fVar13 = *(float *)(param_2 + 0x28);
  *(float *)(this + 0x20) = fVar11 * fVar1 + fVar12 * fVar2 + fVar13 * fVar3;
  *(float *)(this + 0x24) = fVar11 * fVar4 + fVar12 * fVar5 + fVar13 * fVar6;
  *(float *)(this + 0x28) = fVar11 * fVar7 + fVar12 * fVar8 + fVar13 * fVar9;
  *(float *)(this + 0x2c) = fVar11 * fVar8 + fVar12 * fVar10 + fVar13 * fVar10;
  return;
}

