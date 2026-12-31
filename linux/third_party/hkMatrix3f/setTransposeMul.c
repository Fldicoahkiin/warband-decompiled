// hkMatrix3f::setTransposeMul(hkMatrix3f const&, hkMatrix3f const&)  Linux 0x1110180

/* hkMatrix3f::setTransposeMul(hkMatrix3f const&, hkMatrix3f const&) */

void __thiscall
hkMatrix3f::setTransposeMul(hkMatrix3f *this,hkMatrix3f *param_1,hkMatrix3f *param_2)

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
  float fVar22;
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)param_2;
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_2 + 8);
  fVar7 = *(float *)(param_2 + 0xc);
  fVar8 = *(float *)(param_1 + 0x10);
  fVar9 = *(float *)(param_1 + 0x14);
  fVar10 = *(float *)(param_1 + 0x18);
  fVar11 = *(float *)(param_1 + 0x20);
  fVar12 = *(float *)(param_1 + 0x24);
  fVar13 = *(float *)(param_1 + 0x28);
  fVar14 = *(float *)(param_1 + 0x2c);
  fVar15 = *(float *)(param_2 + 0x10);
  fVar16 = *(float *)(param_2 + 0x14);
  fVar17 = *(float *)(param_2 + 0x18);
  fVar18 = *(float *)(param_2 + 0x1c);
  fVar19 = *(float *)(param_2 + 0x20);
  fVar20 = *(float *)(param_2 + 0x24);
  fVar21 = *(float *)(param_2 + 0x28);
  fVar22 = *(float *)(param_2 + 0x2c);
  *(float *)this = fVar2 * fVar5 + fVar1 * fVar4 + fVar3 * fVar6;
  *(float *)(this + 4) = fVar9 * fVar5 + fVar8 * fVar4 + fVar10 * fVar6;
  *(float *)(this + 8) = fVar5 * fVar12 + fVar4 * fVar11 + fVar6 * fVar13;
  *(float *)(this + 0xc) = fVar7 * fVar14 + fVar5 * fVar12 + fVar7 * fVar14;
  *(float *)(this + 0x10) = fVar2 * fVar16 + fVar1 * fVar15 + fVar3 * fVar17;
  *(float *)(this + 0x14) = fVar9 * fVar16 + fVar8 * fVar15 + fVar10 * fVar17;
  *(float *)(this + 0x18) = fVar16 * fVar12 + fVar15 * fVar11 + fVar17 * fVar13;
  *(float *)(this + 0x1c) = fVar18 * fVar14 + fVar16 * fVar12 + fVar18 * fVar14;
  *(float *)(this + 0x20) = fVar2 * fVar20 + fVar1 * fVar19 + fVar3 * fVar21;
  *(float *)(this + 0x24) = fVar9 * fVar20 + fVar8 * fVar19 + fVar10 * fVar21;
  *(float *)(this + 0x28) = fVar12 * fVar20 + fVar11 * fVar19 + fVar13 * fVar21;
  *(float *)(this + 0x2c) = fVar14 * fVar22 + fVar12 * fVar20 + fVar14 * fVar22;
  return;
}

