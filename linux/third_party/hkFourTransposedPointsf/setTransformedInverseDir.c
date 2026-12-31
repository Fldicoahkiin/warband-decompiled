// hkFourTransposedPointsf::setTransformedInverseDir(hkMatrix3f const&, hkFourTransposedPointsf const&)  Linux 0x1380d30

/* hkFourTransposedPointsf::setTransformedInverseDir(hkMatrix3f const&, hkFourTransposedPointsf
   const&) */

void __thiscall
hkFourTransposedPointsf::setTransformedInverseDir
          (hkFourTransposedPointsf *this,hkMatrix3f *param_1,hkFourTransposedPointsf *param_2)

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
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)param_2;
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_2 + 8);
  fVar7 = *(float *)(param_2 + 0xc);
  fVar8 = *(float *)(param_2 + 0x10);
  fVar9 = *(float *)(param_2 + 0x14);
  fVar10 = *(float *)(param_2 + 0x18);
  fVar11 = *(float *)(param_2 + 0x1c);
  fVar12 = *(float *)(param_2 + 0x20);
  fVar13 = *(float *)(param_2 + 0x24);
  fVar14 = *(float *)(param_2 + 0x28);
  fVar15 = *(float *)(param_2 + 0x2c);
  fVar16 = *(float *)(param_1 + 0x10);
  fVar17 = *(float *)(param_1 + 0x14);
  fVar18 = *(float *)(param_1 + 0x18);
  fVar19 = *(float *)(param_1 + 0x20);
  fVar20 = *(float *)(param_1 + 0x24);
  fVar21 = *(float *)(param_1 + 0x28);
  *(float *)this = fVar1 * fVar4 + fVar2 * fVar8 + fVar3 * fVar12;
  *(float *)(this + 4) = fVar1 * fVar5 + fVar2 * fVar9 + fVar3 * fVar13;
  *(float *)(this + 8) = fVar1 * fVar6 + fVar2 * fVar10 + fVar3 * fVar14;
  *(float *)(this + 0xc) = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar15;
  *(float *)(this + 0x10) = fVar16 * fVar4 + fVar17 * fVar8 + fVar18 * fVar12;
  *(float *)(this + 0x14) = fVar16 * fVar5 + fVar17 * fVar9 + fVar18 * fVar13;
  *(float *)(this + 0x18) = fVar16 * fVar6 + fVar17 * fVar10 + fVar18 * fVar14;
  *(float *)(this + 0x1c) = fVar16 * fVar7 + fVar17 * fVar11 + fVar18 * fVar15;
  *(float *)(this + 0x20) = fVar19 * fVar4 + fVar20 * fVar8 + fVar21 * fVar12;
  *(float *)(this + 0x24) = fVar19 * fVar5 + fVar20 * fVar9 + fVar21 * fVar13;
  *(float *)(this + 0x28) = fVar19 * fVar6 + fVar20 * fVar10 + fVar21 * fVar14;
  *(float *)(this + 0x2c) = fVar19 * fVar7 + fVar20 * fVar11 + fVar21 * fVar15;
  return;
}

