// hkMatrix3f::setMulInverse(hkMatrix3f const&, hkRotationf const&)  Linux 0x110ffe0

/* hkMatrix3f::setMulInverse(hkMatrix3f const&, hkRotationf const&) */

void __thiscall hkMatrix3f::setMulInverse(hkMatrix3f *this,hkMatrix3f *param_1,hkRotationf *param_2)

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
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  fVar4 = *(float *)(param_2 + 0x10);
  fVar5 = *(float *)(param_2 + 0x14);
  fVar6 = *(float *)(param_2 + 0x18);
  fVar7 = *(float *)(param_2 + 0x20);
  fVar8 = *(float *)(param_2 + 0x24);
  fVar9 = *(float *)(param_2 + 0x28);
  fVar10 = *(float *)param_1;
  fVar11 = *(float *)(param_1 + 4);
  fVar12 = *(float *)(param_1 + 8);
  fVar13 = *(float *)(param_1 + 0xc);
  fVar14 = *(float *)(param_1 + 0x10);
  fVar15 = *(float *)(param_1 + 0x14);
  fVar16 = *(float *)(param_1 + 0x18);
  fVar17 = *(float *)(param_1 + 0x1c);
  fVar18 = *(float *)(param_1 + 0x20);
  fVar19 = *(float *)(param_1 + 0x24);
  fVar20 = *(float *)(param_1 + 0x28);
  fVar21 = *(float *)(param_1 + 0x2c);
  *(float *)(this + 0x20) = fVar3 * fVar10 + fVar6 * fVar14 + fVar9 * fVar18;
  *(float *)(this + 0x24) = fVar3 * fVar11 + fVar6 * fVar15 + fVar9 * fVar19;
  *(float *)(this + 0x28) = fVar3 * fVar12 + fVar6 * fVar16 + fVar9 * fVar20;
  *(float *)(this + 0x2c) = fVar3 * fVar13 + fVar6 * fVar17 + fVar9 * fVar21;
  *(float *)(this + 0x10) = fVar2 * fVar10 + fVar5 * fVar14 + fVar8 * fVar18;
  *(float *)(this + 0x14) = fVar2 * fVar11 + fVar5 * fVar15 + fVar8 * fVar19;
  *(float *)(this + 0x18) = fVar2 * fVar12 + fVar5 * fVar16 + fVar8 * fVar20;
  *(float *)(this + 0x1c) = fVar2 * fVar13 + fVar5 * fVar17 + fVar8 * fVar21;
  *(float *)this = fVar1 * fVar10 + fVar4 * fVar14 + fVar7 * fVar18;
  *(float *)(this + 4) = fVar1 * fVar11 + fVar4 * fVar15 + fVar7 * fVar19;
  *(float *)(this + 8) = fVar1 * fVar12 + fVar4 * fVar16 + fVar7 * fVar20;
  *(float *)(this + 0xc) = fVar1 * fVar13 + fVar4 * fVar17 + fVar7 * fVar21;
  return;
}

