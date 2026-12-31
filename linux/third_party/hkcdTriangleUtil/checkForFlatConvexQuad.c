// hkcdTriangleUtil::checkForFlatConvexQuad(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, float)  Linux 0x13981c0

/* hkcdTriangleUtil::checkForFlatConvexQuad(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&, float) */

bool hkcdTriangleUtil::checkForFlatConvexQuad
               (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,hkVector4f *param_4,
               float param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar6;
  float fVar8;
  undefined1 auVar4 [16];
  float fVar7;
  float fVar9;
  undefined1 auVar5 [16];
  float fVar10;
  float fVar13;
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar26;
  float fVar27;
  undefined1 in_XMM8 [16];
  undefined1 auVar25 [16];
  
  fVar3 = *(float *)param_3;
  fVar7 = *(float *)(param_3 + 4);
  fVar9 = *(float *)(param_3 + 8);
  fVar24 = *(float *)param_1;
  fVar26 = *(float *)(param_1 + 4);
  fVar27 = *(float *)(param_1 + 8);
  fVar18 = *(float *)param_2 - fVar24;
  fVar19 = *(float *)(param_2 + 4) - fVar26;
  fVar20 = *(float *)(param_2 + 8) - fVar27;
  fVar2 = (fVar7 - fVar26) * fVar18 - (fVar3 - fVar24) * fVar19;
  fVar6 = (fVar9 - fVar27) * fVar19 - (fVar7 - fVar26) * fVar20;
  fVar8 = (fVar3 - fVar24) * fVar20 - (fVar9 - fVar27) * fVar18;
  fVar10 = fVar6 * fVar6;
  fVar13 = fVar8 * fVar8;
  fVar14 = fVar2 * fVar2;
  fVar15 = fVar14 + fVar13 + fVar10;
  fVar16 = fVar14 + fVar13 + fVar10;
  fVar17 = fVar14 + fVar13 + fVar10;
  auVar25._4_4_ = fVar16;
  auVar25._0_4_ = fVar15;
  auVar25._8_4_ = fVar17;
  auVar25._12_4_ = fVar14 + fVar13 + fVar10;
  auVar25 = rsqrtps(in_XMM8,auVar25);
  fVar10 = auVar25._0_4_;
  fVar13 = auVar25._4_4_;
  fVar14 = auVar25._8_4_;
  bVar1 = false;
  fVar6 = (float)(~-(uint)(fVar15 <= 0.0) &
                 (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar10 * fVar10))
                 ) * fVar6;
  fVar8 = (float)(~-(uint)(fVar16 <= 0.0) &
                 (uint)(fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar13 * fVar13))
                 ) * fVar8;
  fVar2 = (float)(~-(uint)(fVar17 <= 0.0) &
                 (uint)(fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar14 * fVar14))
                 ) * fVar2;
  fVar24 = fVar24 - *(float *)param_4;
  fVar26 = fVar26 - *(float *)(param_4 + 4);
  fVar27 = fVar27 - *(float *)(param_4 + 8);
  if (ABS(fVar27 * fVar2 + fVar26 * fVar8 + fVar24 * fVar6) <= param_5) {
    fVar21 = fVar3 - *(float *)param_2;
    fVar22 = fVar7 - *(float *)(param_2 + 4);
    fVar23 = fVar9 - *(float *)(param_2 + 8);
    fVar10 = fVar6 * fVar19 - fVar18 * fVar8;
    fVar13 = fVar8 * fVar20 - fVar19 * fVar2;
    fVar14 = fVar2 * fVar18 - fVar20 * fVar6;
    fVar15 = fVar13 * fVar13;
    fVar16 = fVar14 * fVar14;
    fVar17 = fVar10 * fVar10;
    fVar18 = fVar22 * fVar6 - fVar21 * fVar8;
    fVar19 = fVar23 * fVar8 - fVar22 * fVar2;
    fVar20 = fVar21 * fVar2 - fVar23 * fVar6;
    auVar11._0_4_ = fVar17 + fVar16 + fVar15;
    auVar11._4_4_ = fVar17 + fVar16 + fVar15;
    auVar11._8_4_ = fVar17 + fVar16 + fVar15;
    auVar11._12_4_ = fVar17 + fVar16 + fVar15;
    auVar25 = rsqrtps(auVar11,auVar11);
    fVar2 = fVar19 * fVar19;
    fVar6 = fVar20 * fVar20;
    fVar8 = fVar18 * fVar18;
    fVar24 = auVar25._0_4_ * fVar13 * fVar24;
    fVar26 = auVar25._4_4_ * fVar14 * fVar26;
    fVar27 = auVar25._8_4_ * fVar10 * fVar27;
    auVar4._0_4_ = fVar8 + fVar6 + fVar2;
    auVar4._4_4_ = fVar8 + fVar6 + fVar2;
    auVar4._8_4_ = fVar8 + fVar6 + fVar2;
    auVar4._12_4_ = fVar8 + fVar6 + fVar2;
    auVar25 = rsqrtps(auVar4,auVar4);
    fVar3 = auVar25._0_4_ * fVar19 * (fVar3 - *(float *)param_4);
    fVar7 = auVar25._4_4_ * fVar20 * (fVar7 - *(float *)(param_4 + 4));
    fVar9 = auVar25._8_4_ * fVar18 * (fVar9 - *(float *)(param_4 + 8));
    auVar12._0_4_ = fVar27 + fVar26 + fVar24;
    auVar12._4_4_ = fVar27 + fVar26 + fVar24;
    auVar12._8_4_ = fVar27 + fVar26 + fVar24;
    auVar12._12_4_ = fVar27 + fVar26 + fVar24;
    auVar5._0_4_ = fVar9 + fVar7 + fVar3;
    auVar5._4_4_ = fVar9 + fVar7 + fVar3;
    auVar5._8_4_ = fVar9 + fVar7 + fVar3;
    auVar5._12_4_ = fVar9 + fVar7 + fVar3;
    auVar25 = maxps(auVar12,auVar5);
    bVar1 = auVar25._0_4_ < param_5;
  }
  return bVar1;
}

