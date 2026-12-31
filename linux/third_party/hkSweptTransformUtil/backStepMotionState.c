// hkSweptTransformUtil::backStepMotionState(hkSimdFloat32 const&, hkMotionState&)  Linux 0x138fc30

/* hkSweptTransformUtil::backStepMotionState(hkSimdFloat32 const&, hkMotionState&) */

void hkSweptTransformUtil::backStepMotionState(hkSimdFloat32 *param_1,hkMotionState *param_2)

{
  float fVar1;
  float fVar3;
  undefined1 auVar2 [16];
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
  float fVar17;
  float fVar18;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar19;
  undefined1 auVar16 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  fVar13 = *(float *)(param_2 + 0x60);
  fVar17 = *(float *)(param_2 + 100);
  fVar18 = *(float *)(param_2 + 0x68);
  fVar19 = *(float *)(param_2 + 0x6c);
  fVar7 = *(float *)(param_2 + 0x4c);
  fVar22 = fVar13 + *(float *)(param_2 + 0x70);
  fVar23 = fVar17 + *(float *)(param_2 + 0x74);
  fVar24 = fVar18 + *(float *)(param_2 + 0x78);
  fVar25 = fVar19 + *(float *)(param_2 + 0x7c);
  fVar1 = *(float *)(param_2 + 0x5c);
  auVar2._0_4_ = (*(float *)param_1 - fVar7) * fVar1;
  auVar2._4_4_ = (*(float *)(param_1 + 4) - fVar7) * fVar1;
  auVar2._8_4_ = (*(float *)(param_1 + 8) - fVar7) * fVar1;
  auVar2._12_4_ = (*(float *)(param_1 + 0xc) - fVar7) * fVar1;
  fVar5 = fVar24 * fVar24 + fVar22 * fVar22;
  fVar7 = fVar25 * fVar25 + fVar23 * fVar23;
  fVar9 = fVar22 * fVar22 + fVar24 * fVar24;
  fVar11 = fVar23 * fVar23 + fVar25 * fVar25;
  auVar2 = maxps(auVar2,(undefined1  [16])g_vectorfConstants._560_16_);
  fVar20 = fVar7 + fVar5;
  fVar5 = fVar5 + fVar7;
  fVar21 = fVar11 + fVar9;
  fVar9 = fVar9 + fVar11;
  fVar7 = auVar2._0_4_;
  fVar6 = 0.75 - fVar20 * (float)0x3e000000;
  fVar8 = 0.75 - fVar5 * (float)0x3e000000;
  fVar10 = 0.75 - fVar21 * (float)0x3e000000;
  fVar12 = 0.75 - fVar9 * (float)0x3e000000;
  fVar11 = auVar2._4_4_;
  fVar3 = auVar2._8_4_;
  fVar4 = auVar2._12_4_;
  fVar22 = (1.5 - fVar20 * (float)0x3f000000 * fVar6 * fVar6) * fVar6 * fVar22;
  fVar23 = (1.5 - fVar5 * (float)0x3f000000 * fVar8 * fVar8) * fVar8 * fVar23;
  fVar24 = (1.5 - fVar21 * (float)0x3f000000 * fVar10 * fVar10) * fVar10 * fVar24;
  fVar25 = (1.5 - fVar9 * (float)0x3f000000 * fVar12 * fVar12) * fVar12 * fVar25;
  if (fVar7 < (float)0x3f000000) {
    fVar22 = (fVar22 - fVar13) * (fVar7 + fVar7) + fVar13;
    fVar23 = (fVar23 - fVar17) * (fVar11 + fVar11) + fVar17;
    fVar24 = (fVar24 - fVar18) * (fVar3 + fVar3) + fVar18;
    fVar25 = (fVar25 - fVar19) * (fVar4 + fVar4) + fVar19;
  }
  else {
    fVar22 = ((fVar7 + fVar7) - (float)0x3f800000) * (*(float *)(param_2 + 0x70) - fVar22) + fVar22;
    fVar23 = ((fVar11 + fVar11) - (float)0x3f800000) * (*(float *)(param_2 + 0x74) - fVar23) +
             fVar23;
    fVar24 = ((fVar3 + fVar3) - (float)0x3f800000) * (*(float *)(param_2 + 0x78) - fVar24) + fVar24;
    fVar25 = ((fVar4 + fVar4) - (float)0x3f800000) * (*(float *)(param_2 + 0x7c) - fVar25) + fVar25;
  }
  auVar14._0_4_ = fVar22 * fVar22;
  auVar14._4_4_ = fVar23 * fVar23;
  auVar14._8_4_ = fVar24 * fVar24;
  auVar14._12_4_ = fVar25 * fVar25;
  fVar5 = auVar14._12_4_ + auVar14._4_4_ + auVar14._8_4_ + auVar14._0_4_;
  fVar6 = auVar14._8_4_ + auVar14._0_4_ + auVar14._12_4_ + auVar14._4_4_;
  fVar8 = auVar14._4_4_ + auVar14._12_4_ + auVar14._0_4_ + auVar14._8_4_;
  fVar9 = auVar14._0_4_ + auVar14._8_4_ + auVar14._4_4_ + auVar14._12_4_;
  auVar15._4_4_ = fVar6;
  auVar15._0_4_ = fVar5;
  auVar15._8_4_ = fVar8;
  auVar15._12_4_ = fVar9;
  auVar15 = rsqrtps(auVar14,auVar15);
  fVar13 = auVar15._0_4_;
  fVar17 = auVar15._4_4_;
  fVar18 = auVar15._8_4_;
  fVar19 = auVar15._12_4_;
  auVar16._0_4_ = (float)0x40400000 - fVar5 * fVar13 * fVar13;
  auVar16._4_4_ = (float)0x40400000 - fVar6 * fVar17 * fVar17;
  auVar16._8_4_ = (float)0x40400000 - fVar8 * fVar18 * fVar18;
  auVar16._12_4_ = (float)0x40400000 - fVar9 * fVar19 * fVar19;
  auVar2 = rcpps(auVar16,auVar2);
  *(float *)(param_2 + 0x70) = fVar13 * (float)0x3f000000 * auVar16._0_4_ * fVar22;
  *(float *)(param_2 + 0x74) = fVar17 * (float)0x3f000000 * auVar16._4_4_ * fVar23;
  *(float *)(param_2 + 0x78) = fVar18 * (float)0x3f000000 * auVar16._8_4_ * fVar24;
  *(float *)(param_2 + 0x7c) = fVar19 * (float)0x3f000000 * auVar16._12_4_ * fVar25;
  *(float *)(param_2 + 0x90) = fVar7 * *(float *)(param_2 + 0x90);
  *(float *)(param_2 + 0x94) = fVar11 * *(float *)(param_2 + 0x94);
  *(float *)(param_2 + 0x98) = fVar3 * *(float *)(param_2 + 0x98);
  *(float *)(param_2 + 0x9c) = fVar4 * *(float *)(param_2 + 0x9c);
  *(float *)(param_2 + 0x50) =
       (*(float *)(param_2 + 0x50) - *(float *)(param_2 + 0x40)) * fVar7 +
       *(float *)(param_2 + 0x40);
  *(float *)(param_2 + 0x54) =
       (*(float *)(param_2 + 0x54) - *(float *)(param_2 + 0x44)) * fVar11 +
       *(float *)(param_2 + 0x44);
  *(float *)(param_2 + 0x58) =
       (*(float *)(param_2 + 0x58) - *(float *)(param_2 + 0x48)) * fVar3 +
       *(float *)(param_2 + 0x48);
  *(float *)(param_2 + 0x5c) = ((float)0x40000000 - fVar4 * auVar2._12_4_) * auVar2._12_4_ * fVar1;
  hkRotationf::set((hkRotationf *)param_2,(hkQuaternionf *)(param_2 + 0x70));
  fVar13 = *(float *)(param_2 + 0x80);
  fVar17 = *(float *)(param_2 + 0x84);
  fVar18 = *(float *)(param_2 + 0x88);
  *(float *)(param_2 + 0x30) =
       *(float *)(param_2 + 0x50) -
       (fVar13 * *(float *)param_2 + fVar17 * *(float *)(param_2 + 0x10) +
       fVar18 * *(float *)(param_2 + 0x20));
  *(float *)(param_2 + 0x34) =
       *(float *)(param_2 + 0x54) -
       (fVar13 * *(float *)(param_2 + 4) + fVar17 * *(float *)(param_2 + 0x14) +
       fVar18 * *(float *)(param_2 + 0x24));
  *(float *)(param_2 + 0x38) =
       *(float *)(param_2 + 0x58) -
       (fVar13 * *(float *)(param_2 + 8) + fVar17 * *(float *)(param_2 + 0x18) +
       fVar18 * *(float *)(param_2 + 0x28));
  *(float *)(param_2 + 0x3c) =
       *(float *)(param_2 + 0x5c) -
       (fVar13 * *(float *)(param_2 + 0xc) + fVar17 * *(float *)(param_2 + 0x1c) +
       fVar18 * *(float *)(param_2 + 0x2c));
  return;
}

