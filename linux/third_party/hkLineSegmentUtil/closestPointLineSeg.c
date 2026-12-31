// hkLineSegmentUtil::closestPointLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkLineSegmentUtil::ClosestPointLineSegResult&)  Linux 0x1388800

/* hkLineSegmentUtil::closestPointLineSeg(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkLineSegmentUtil::ClosestPointLineSegResult&) */

undefined8
hkLineSegmentUtil::closestPointLineSeg
          (hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
          ClosestPointLineSegResult *param_4)

{
  undefined1 auVar1 [16];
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
  undefined1 auVar19 [16];
  
  auVar1 = *(undefined1 (*) [16])param_3;
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar4 = *(float *)(param_2 + 8);
  fVar5 = *(float *)(param_2 + 0xc);
  fVar16 = auVar1._0_4_ - fVar2;
  fVar17 = auVar1._4_4_ - fVar3;
  fVar18 = auVar1._8_4_ - fVar4;
  fVar6 = (*(float *)param_1 - fVar2) * fVar16;
  fVar8 = (*(float *)(param_1 + 4) - fVar3) * fVar17;
  fVar9 = (*(float *)(param_1 + 8) - fVar4) * fVar18;
  fVar7 = fVar9 + fVar8 + fVar6;
  fVar10 = fVar16 * fVar16;
  fVar12 = fVar17 * fVar17;
  fVar14 = fVar18 * fVar18;
  fVar11 = fVar14 + fVar12 + fVar10;
  fVar13 = fVar14 + fVar12 + fVar10;
  fVar15 = fVar14 + fVar12 + fVar10;
  fVar14 = fVar14 + fVar12 + fVar10;
  if (fVar7 <= 0.0) {
    *(float *)param_4 = fVar2;
    *(float *)(param_4 + 4) = fVar3;
    *(float *)(param_4 + 8) = fVar4;
    *(float *)(param_4 + 0xc) = fVar5;
    return 8;
  }
  if (fVar11 <= fVar7) {
    *(undefined1 (*) [16])param_4 = auVar1;
    return 4;
  }
  auVar19._4_4_ = fVar13;
  auVar19._0_4_ = fVar11;
  auVar19._8_4_ = fVar15;
  auVar19._12_4_ = fVar14;
  auVar19 = rcpps(auVar1,auVar19);
  *(float *)param_4 =
       ((float)0x40000000 - fVar11 * auVar19._0_4_) * auVar19._0_4_ * fVar7 * fVar16 + fVar2;
  *(float *)(param_4 + 4) =
       ((float)0x40000000 - fVar13 * auVar19._4_4_) * auVar19._4_4_ * (fVar9 + fVar8 + fVar6) *
       fVar17 + fVar3;
  *(float *)(param_4 + 8) =
       ((float)0x40000000 - fVar15 * auVar19._8_4_) * auVar19._8_4_ * (fVar9 + fVar8 + fVar6) *
       fVar18 + fVar4;
  *(float *)(param_4 + 0xc) =
       ((float)0x40000000 - fVar14 * auVar19._12_4_) * auVar19._12_4_ * (fVar9 + fVar8 + fVar6) *
       (auVar1._12_4_ - fVar5) + fVar5;
  return 0;
}

