// hkSweptTransformUtil::freezeMotionState(hkSimdFloat32 const&, hkMotionState&)  Linux 0x138fe10

/* WARNING: Removing unreachable block (ram,0x0138ff32) */
/* hkSweptTransformUtil::freezeMotionState(hkSimdFloat32 const&, hkMotionState&) */

void hkSweptTransformUtil::freezeMotionState(hkSimdFloat32 *param_1,hkMotionState *param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar8;
  float fVar10;
  float fVar12;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar9;
  float fVar11;
  float fVar13;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  fVar2 = *(float *)(param_2 + 0x4c);
  fVar9 = *(float *)(param_2 + 0x60);
  fVar8 = *(float *)(param_2 + 100);
  fVar11 = *(float *)(param_2 + 0x68);
  fVar13 = *(float *)(param_2 + 0x6c);
  auVar24._4_4_ = fVar2;
  auVar24._0_4_ = fVar2;
  auVar24._8_4_ = fVar2;
  auVar24._12_4_ = fVar2;
  auVar24 = maxps(*(undefined1 (*) [16])param_1,auVar24);
  fVar3 = *(float *)(param_2 + 0x5c);
  fVar25 = fVar9 + *(float *)(param_2 + 0x70);
  fVar26 = fVar8 + *(float *)(param_2 + 0x74);
  fVar27 = fVar11 + *(float *)(param_2 + 0x78);
  fVar28 = fVar13 + *(float *)(param_2 + 0x7c);
  fVar20 = (auVar24._0_4_ - fVar2) * fVar3;
  fVar21 = (auVar24._4_4_ - fVar2) * fVar3;
  fVar22 = (auVar24._8_4_ - fVar2) * fVar3;
  fVar23 = (auVar24._12_4_ - fVar2) * fVar3;
  fVar14 = fVar27 * fVar27 + fVar25 * fVar25;
  fVar15 = fVar28 * fVar28 + fVar26 * fVar26;
  fVar16 = fVar25 * fVar25 + fVar27 * fVar27;
  fVar17 = fVar26 * fVar26 + fVar28 * fVar28;
  fVar18 = fVar15 + fVar14;
  fVar14 = fVar14 + fVar15;
  fVar19 = fVar17 + fVar16;
  fVar16 = fVar16 + fVar17;
  fVar15 = 0.75 - fVar18 * (float)0x3e000000;
  fVar17 = 0.75 - fVar14 * (float)0x3e000000;
  fVar10 = 0.75 - fVar19 * (float)0x3e000000;
  fVar12 = 0.75 - fVar16 * (float)0x3e000000;
  fVar25 = (1.5 - fVar18 * (float)0x3f000000 * fVar15 * fVar15) * fVar15 * fVar25;
  fVar26 = (1.5 - fVar14 * (float)0x3f000000 * fVar17 * fVar17) * fVar17 * fVar26;
  fVar27 = (1.5 - fVar19 * (float)0x3f000000 * fVar10 * fVar10) * fVar10 * fVar27;
  fVar28 = (1.5 - fVar16 * (float)0x3f000000 * fVar12 * fVar12) * fVar12 * fVar28;
  if (fVar20 < (float)0x3f000000) {
    fVar25 = (fVar25 - fVar9) * (fVar20 + fVar20) + fVar9;
    fVar26 = (fVar26 - fVar8) * (fVar21 + fVar21) + fVar8;
    fVar27 = (fVar27 - fVar11) * (fVar22 + fVar22) + fVar11;
    fVar28 = (fVar28 - fVar13) * (fVar23 + fVar23) + fVar13;
  }
  else {
    fVar25 = ((fVar20 + fVar20) - (float)0x3f800000) * (*(float *)(param_2 + 0x70) - fVar25) +
             fVar25;
    fVar26 = ((fVar21 + fVar21) - (float)0x3f800000) * (*(float *)(param_2 + 0x74) - fVar26) +
             fVar26;
    fVar27 = ((fVar22 + fVar22) - (float)0x3f800000) * (*(float *)(param_2 + 0x78) - fVar27) +
             fVar27;
    fVar28 = ((fVar23 + fVar23) - (float)0x3f800000) * (*(float *)(param_2 + 0x7c) - fVar28) +
             fVar28;
  }
  auVar4._0_4_ = fVar25 * fVar25;
  auVar4._4_4_ = fVar26 * fVar26;
  auVar4._8_4_ = fVar27 * fVar27;
  auVar4._12_4_ = fVar28 * fVar28;
  fVar15 = auVar4._12_4_ + auVar4._4_4_ + auVar4._8_4_ + auVar4._0_4_;
  fVar17 = auVar4._8_4_ + auVar4._0_4_ + auVar4._12_4_ + auVar4._4_4_;
  fVar10 = auVar4._4_4_ + auVar4._12_4_ + auVar4._0_4_ + auVar4._8_4_;
  fVar12 = auVar4._0_4_ + auVar4._8_4_ + auVar4._4_4_ + auVar4._12_4_;
  auVar1._4_4_ = fVar17;
  auVar1._0_4_ = fVar15;
  auVar1._8_4_ = fVar10;
  auVar1._12_4_ = fVar12;
  auVar5 = rsqrtps(auVar4,auVar1);
  fVar9 = auVar5._0_4_;
  fVar8 = auVar5._4_4_;
  fVar11 = auVar5._8_4_;
  fVar13 = auVar5._12_4_;
  fVar25 = fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar9 * fVar9) * fVar25;
  fVar26 = fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar8 * fVar8) * fVar26;
  fVar27 = fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar11 * fVar11) * fVar27;
  fVar28 = fVar13 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar13 * fVar13) * fVar28;
  fVar9 = (*(float *)(param_2 + 0x54) - *(float *)(param_2 + 0x44)) * fVar21 +
          *(float *)(param_2 + 0x44);
  auVar6._0_8_ = CONCAT44(fVar9,(*(float *)(param_2 + 0x50) - *(float *)(param_2 + 0x40)) * fVar20 +
                                *(float *)(param_2 + 0x40));
  auVar6._8_4_ = (*(float *)(param_2 + 0x58) - *(float *)(param_2 + 0x48)) * fVar22 +
                 *(float *)(param_2 + 0x48);
  auVar6._12_4_ = (fVar3 - fVar2) * fVar23 + fVar2;
  *(float *)(param_2 + 0x70) = fVar25;
  *(float *)(param_2 + 0x74) = fVar26;
  *(float *)(param_2 + 0x78) = fVar27;
  *(float *)(param_2 + 0x7c) = fVar28;
  *(float *)(param_2 + 0x60) = fVar25;
  *(float *)(param_2 + 100) = fVar26;
  *(float *)(param_2 + 0x68) = fVar27;
  *(float *)(param_2 + 0x6c) = fVar28;
  auVar7._0_8_ = auVar6._0_8_ << 0x20;
  auVar7._8_8_ = auVar6._8_8_ << 0x20 | (ulong)(uint)fVar9;
  auVar5._8_4_ = auVar6._8_4_;
  auVar5._0_8_ = auVar6._0_8_;
  auVar5._12_4_ = auVar24._12_4_;
  *(undefined1 (*) [16])(param_2 + 0x40) = auVar5;
  *(undefined1 (*) [16])(param_2 + 0x50) = auVar7 >> 0x20;
  hkRotationf::set((hkRotationf *)param_2,(hkQuaternionf *)(param_2 + 0x70));
  fVar2 = *(float *)(param_2 + 0x80);
  fVar9 = *(float *)(param_2 + 0x84);
  fVar8 = *(float *)(param_2 + 0x88);
  *(float *)(param_2 + 0x30) =
       *(float *)(param_2 + 0x50) -
       (fVar2 * *(float *)param_2 + fVar9 * *(float *)(param_2 + 0x10) +
       fVar8 * *(float *)(param_2 + 0x20));
  *(float *)(param_2 + 0x34) =
       *(float *)(param_2 + 0x54) -
       (fVar2 * *(float *)(param_2 + 4) + fVar9 * *(float *)(param_2 + 0x14) +
       fVar8 * *(float *)(param_2 + 0x24));
  *(float *)(param_2 + 0x38) =
       *(float *)(param_2 + 0x58) -
       (fVar2 * *(float *)(param_2 + 8) + fVar9 * *(float *)(param_2 + 0x18) +
       fVar8 * *(float *)(param_2 + 0x28));
  *(float *)(param_2 + 0x3c) =
       *(float *)(param_2 + 0x5c) -
       (fVar2 * *(float *)(param_2 + 0xc) + fVar9 * *(float *)(param_2 + 0x1c) +
       fVar8 * *(float *)(param_2 + 0x2c));
  return;
}

