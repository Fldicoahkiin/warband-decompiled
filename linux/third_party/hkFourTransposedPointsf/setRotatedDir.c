// hkFourTransposedPointsf::setRotatedDir(hkMatrix3f const&, hkFourTransposedPointsf const&)  Linux 0x1380e10

/* hkFourTransposedPointsf::setRotatedDir(hkMatrix3f const&, hkFourTransposedPointsf const&) */

void __thiscall
hkFourTransposedPointsf::setRotatedDir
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
  fVar12 = *(float *)(param_1 + 0x10);
  fVar13 = *(float *)(param_1 + 0x14);
  fVar14 = *(float *)(param_1 + 0x18);
  fVar15 = *(float *)(param_2 + 0x20);
  fVar16 = *(float *)(param_2 + 0x24);
  fVar17 = *(float *)(param_2 + 0x28);
  fVar18 = *(float *)(param_2 + 0x2c);
  fVar19 = *(float *)(param_1 + 0x20);
  fVar20 = *(float *)(param_1 + 0x24);
  fVar21 = *(float *)(param_1 + 0x28);
  *(float *)this = fVar1 * fVar4 + fVar12 * fVar8 + fVar19 * fVar15;
  *(float *)(this + 4) = fVar1 * fVar5 + fVar12 * fVar9 + fVar19 * fVar16;
  *(float *)(this + 8) = fVar1 * fVar6 + fVar12 * fVar10 + fVar19 * fVar17;
  *(float *)(this + 0xc) = fVar1 * fVar7 + fVar12 * fVar11 + fVar19 * fVar18;
  *(float *)(this + 0x10) = fVar2 * fVar4 + fVar13 * fVar8 + fVar20 * fVar15;
  *(float *)(this + 0x14) = fVar2 * fVar5 + fVar13 * fVar9 + fVar20 * fVar16;
  *(float *)(this + 0x18) = fVar2 * fVar6 + fVar13 * fVar10 + fVar20 * fVar17;
  *(float *)(this + 0x1c) = fVar2 * fVar7 + fVar13 * fVar11 + fVar20 * fVar18;
  *(float *)(this + 0x20) = fVar3 * fVar4 + fVar14 * fVar8 + fVar21 * fVar15;
  *(float *)(this + 0x24) = fVar3 * fVar5 + fVar14 * fVar9 + fVar21 * fVar16;
  *(float *)(this + 0x28) = fVar3 * fVar6 + fVar14 * fVar10 + fVar21 * fVar17;
  *(float *)(this + 0x2c) = fVar3 * fVar7 + fVar14 * fVar11 + fVar21 * fVar18;
  return;
}

