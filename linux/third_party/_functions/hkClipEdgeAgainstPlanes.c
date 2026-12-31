// hkClipEdgeAgainstPlanes(hkVector4f const&, hkVector4f const&, int, hkVector4f const*, float&, float&)  Linux 0x14018d0

/* hkClipEdgeAgainstPlanes(hkVector4f const&, hkVector4f const&, int, hkVector4f const*, float&,
   float&) */

undefined8
hkClipEdgeAgainstPlanes
          (hkVector4f *param_1,hkVector4f *param_2,int param_3,hkVector4f *param_4,float *param_5,
          float *param_6)

{
  hkVector4f *phVar1;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar28 = *(float *)param_2;
  fVar29 = *(float *)(param_2 + 4);
  fVar30 = *(float *)(param_2 + 8);
  fVar25 = fVar2;
  fVar26 = fVar3;
  fVar27 = fVar4;
  if (param_3 < 1) {
    fVar17 = fVar28;
    fVar21 = fVar29;
    fVar23 = fVar30;
  }
  else {
    phVar1 = param_4 + (ulong)(param_3 - 1) * 0x10 + 0x10;
    fVar8 = fVar28;
    fVar11 = fVar29;
    fVar14 = fVar30;
    do {
      fVar5 = *(float *)(param_4 + 0xc);
      fVar6 = *(float *)param_4 * fVar25;
      fVar9 = *(float *)(param_4 + 4) * fVar26;
      fVar12 = *(float *)(param_4 + 8) * fVar27;
      fVar15 = *(float *)param_4 * fVar8;
      fVar20 = *(float *)(param_4 + 4) * fVar11;
      fVar22 = *(float *)(param_4 + 8) * fVar14;
      fVar7 = fVar12 + fVar9 + fVar6 + fVar5;
      fVar10 = fVar12 + fVar9 + fVar6 + fVar5;
      fVar13 = fVar12 + fVar9 + fVar6 + fVar5;
      fVar16 = fVar22 + fVar20 + fVar15 + fVar5;
      if ((0.0 <= fVar7) && (0.0 <= fVar16)) {
        return 0;
      }
      fVar17 = fVar8;
      fVar21 = fVar11;
      fVar23 = fVar14;
      if (fVar7 * fVar16 < 0.0) {
        auVar19._0_4_ = fVar7 - fVar16;
        auVar19._4_4_ = fVar10 - (fVar22 + fVar20 + fVar15 + fVar5);
        auVar19._8_4_ = fVar13 - (fVar22 + fVar20 + fVar15 + fVar5);
        auVar19._12_4_ = (fVar12 + fVar9 + fVar6 + fVar5) - (fVar22 + fVar20 + fVar15 + fVar5);
        auVar24 = rcpps(auVar19,auVar19);
        fVar17 = ((float)0x40000000 - auVar19._0_4_ * auVar24._0_4_) * auVar24._0_4_ * fVar7 *
                 (fVar8 - fVar25) + fVar25;
        fVar21 = ((float)0x40000000 - auVar19._4_4_ * auVar24._4_4_) * auVar24._4_4_ * fVar10 *
                 (fVar11 - fVar26) + fVar26;
        fVar23 = ((float)0x40000000 - auVar19._8_4_ * auVar24._8_4_) * auVar24._8_4_ * fVar13 *
                 (fVar14 - fVar27) + fVar27;
        if (0.0 < fVar7) {
          fVar25 = fVar17;
          fVar26 = fVar21;
          fVar27 = fVar23;
          fVar17 = fVar8;
          fVar21 = fVar11;
          fVar23 = fVar14;
        }
      }
      param_4 = param_4 + 0x10;
      fVar8 = fVar17;
      fVar11 = fVar21;
      fVar14 = fVar23;
    } while (param_4 != phVar1);
  }
  fVar28 = fVar28 - fVar2;
  fVar29 = fVar29 - fVar3;
  fVar30 = fVar30 - fVar4;
  fVar8 = fVar28 * fVar28;
  fVar11 = fVar29 * fVar29;
  fVar14 = fVar30 * fVar30;
  auVar18._0_4_ = fVar11 + fVar8;
  auVar18._4_4_ = fVar11 + fVar8;
  auVar18._8_4_ = fVar11 + fVar8;
  auVar18._12_4_ = fVar11 + fVar8;
  auVar24._4_4_ = fVar14 + auVar18._4_4_;
  auVar24._0_4_ = fVar14 + auVar18._0_4_;
  auVar24._8_4_ = fVar14 + auVar18._8_4_;
  auVar24._12_4_ = fVar14 + auVar18._12_4_;
  auVar19 = rcpps(auVar18,auVar24);
  fVar8 = ((float)0x40000000 - (fVar14 + auVar18._0_4_) * auVar19._0_4_) * auVar19._0_4_;
  *param_5 = ((fVar27 - fVar4) * fVar30 + (fVar26 - fVar3) * fVar29 + (fVar25 - fVar2) * fVar28) *
             fVar8;
  *param_6 = ((fVar23 - fVar4) * fVar30 + (fVar21 - fVar3) * fVar29 + (fVar17 - fVar2) * fVar28) *
             fVar8;
  return 1;
}

