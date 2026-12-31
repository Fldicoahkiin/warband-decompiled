// hkPseudoRandomGenerator::getRandomPointInTriangle(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f&)  Linux 0x1124330

/* hkPseudoRandomGenerator::getRandomPointInTriangle(hkVector4f const&, hkVector4f const&,
   hkVector4f const&, hkVector4f&) */

void __thiscall
hkPseudoRandomGenerator::getRandomPointInTriangle
          (hkPseudoRandomGenerator *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3
          ,hkVector4f *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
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
  
  fVar12 = (float)getRandReal01(this);
  fVar13 = (float)getRandReal01(this);
  uVar8 = -(uint)((float)0x3f800000 < fVar12 + fVar13);
  uVar9 = -(uint)((float)0x3f800000 < fVar12 + fVar13);
  uVar10 = -(uint)((float)0x3f800000 < fVar12 + fVar13);
  uVar11 = -(uint)((float)0x3f800000 < fVar12 + fVar13);
  fVar18 = (float)((uint)((float)0x3f800000 - fVar12) & uVar8 | ~uVar8 & (uint)fVar12);
  fVar19 = (float)((uint)((float)0x3f800000 - fVar12) & uVar9 | ~uVar9 & (uint)fVar12);
  fVar20 = (float)((uint)((float)0x3f800000 - fVar12) & uVar10 | ~uVar10 & (uint)fVar12);
  fVar21 = (float)((uint)((float)0x3f800000 - fVar12) & uVar11 | ~uVar11 & (uint)fVar12);
  fVar12 = *(float *)(param_2 + 4);
  fVar1 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_2 + 0xc);
  fVar14 = (float)((uint)((float)0x3f800000 - fVar13) & uVar8 | ~uVar8 & (uint)fVar13);
  fVar15 = (float)((uint)((float)0x3f800000 - fVar13) & uVar9 | ~uVar9 & (uint)fVar13);
  fVar16 = (float)((uint)((float)0x3f800000 - fVar13) & uVar10 | ~uVar10 & (uint)fVar13);
  fVar17 = (float)((uint)((float)0x3f800000 - fVar13) & uVar11 | ~uVar11 & (uint)fVar13);
  fVar13 = *(float *)(param_3 + 4);
  fVar3 = *(float *)(param_3 + 8);
  fVar4 = *(float *)(param_3 + 0xc);
  fVar5 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 8);
  fVar7 = *(float *)(param_1 + 0xc);
  *(float *)param_4 =
       (((float)0x3f800000 - fVar18) - fVar14) * *(float *)param_1 + fVar18 * *(float *)param_2 +
       fVar14 * *(float *)param_3;
  *(float *)(param_4 + 4) =
       (((float)0x3f800000 - fVar19) - fVar15) * fVar5 + fVar19 * fVar12 + fVar15 * fVar13;
  *(float *)(param_4 + 8) =
       (((float)0x3f800000 - fVar20) - fVar16) * fVar6 + fVar20 * fVar1 + fVar16 * fVar3;
  *(float *)(param_4 + 0xc) =
       (((float)0x3f800000 - fVar21) - fVar17) * fVar7 + fVar21 * fVar2 + fVar17 * fVar4;
  return;
}

