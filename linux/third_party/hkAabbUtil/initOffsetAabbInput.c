// hkAabbUtil::initOffsetAabbInput(hkMotionState const*, hkAabbUtil::OffsetAabbInput&)  Linux 0x137fe40

/* hkAabbUtil::initOffsetAabbInput(hkMotionState const*, hkAabbUtil::OffsetAabbInput&) */

void hkAabbUtil::initOffsetAabbInput(hkMotionState *param_1,OffsetAabbInput *param_2)

{
  hkRotationf *this;
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar9;
  float fVar11;
  float fVar13;
  undefined1 auVar7 [16];
  float fVar10;
  float fVar12;
  float fVar14;
  undefined1 auVar8 [16];
  float fVar15;
  float fVar21;
  float fVar22;
  undefined1 auVar16 [16];
  float fVar23;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 in_XMM3 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  *(hkMotionState **)param_2 = param_1;
  hkTransformf::setInverse((hkTransformf *)(param_2 + 0x160),(hkTransformf *)param_1);
  local_38 = *(float *)(param_1 + 0x60);
  fStack_34 = *(float *)(param_1 + 100);
  fStack_30 = *(float *)(param_1 + 0x68);
  fStack_2c = *(float *)(param_1 + 0x6c);
  fVar5 = fStack_30 * fStack_30 + local_38 * local_38;
  fVar9 = fStack_2c * fStack_2c + fStack_34 * fStack_34;
  fVar11 = local_38 * local_38 + fStack_30 * fStack_30;
  fVar13 = fStack_34 * fStack_34 + fStack_2c * fStack_2c;
  auVar18._0_4_ = fVar9 + fVar5;
  auVar18._4_4_ = fVar5 + fVar9;
  auVar18._8_4_ = fVar13 + fVar11;
  auVar18._12_4_ = fVar11 + fVar13;
  auVar28 = rsqrtps(in_XMM3,auVar18);
  fVar5 = auVar28._0_4_;
  fVar9 = auVar28._4_4_;
  fVar11 = auVar28._8_4_;
  fVar13 = auVar28._12_4_;
  local_38 = fVar5 * (float)0x3f000000 * ((float)0x40400000 - auVar18._0_4_ * fVar5 * fVar5) *
             local_38;
  fStack_34 = fVar9 * (float)0x3f000000 * ((float)0x40400000 - auVar18._4_4_ * fVar9 * fVar9) *
              fStack_34;
  fStack_30 = fVar11 * (float)0x3f000000 * ((float)0x40400000 - auVar18._8_4_ * fVar11 * fVar11) *
              fStack_30;
  fStack_2c = fVar13 * (float)0x3f000000 * ((float)0x40400000 - auVar18._12_4_ * fVar13 * fVar13) *
              fStack_2c;
  hkRotationf::set((hkRotationf *)(param_2 + 0x120),(hkQuaternionf *)&local_38);
  fVar5 = *(float *)(param_1 + 0x40);
  fVar9 = *(float *)(param_1 + 0x44);
  fVar11 = *(float *)(param_1 + 0x48);
  fVar13 = *(float *)(param_1 + 0x4c);
  auVar18 = *(undefined1 (*) [16])(param_2 + 0x120);
  *(float *)(param_2 + 0x150) = fVar5;
  *(float *)(param_2 + 0x154) = fVar9;
  *(float *)(param_2 + 0x158) = fVar11;
  *(float *)(param_2 + 0x15c) = fVar13;
  auVar28 = *(undefined1 (*) [16])(param_2 + 0x130);
  fVar24 = *(float *)(param_1 + 0x80);
  fVar15 = *(float *)(param_1 + 0x84);
  fVar21 = *(float *)(param_1 + 0x88);
  fVar5 = fVar5 - (fVar24 * auVar18._0_4_ + fVar15 * auVar28._0_4_ +
                  fVar21 * *(float *)(param_2 + 0x140));
  fVar9 = fVar9 - (fVar24 * auVar18._4_4_ + fVar15 * auVar28._4_4_ +
                  fVar21 * *(float *)(param_2 + 0x144));
  fVar11 = fVar11 - (fVar24 * auVar18._8_4_ + fVar15 * auVar28._8_4_ +
                    fVar21 * *(float *)(param_2 + 0x148));
  *(float *)(param_2 + 0x150) = fVar5;
  *(float *)(param_2 + 0x154) = fVar9;
  *(float *)(param_2 + 0x158) = fVar11;
  *(float *)(param_2 + 0x15c) =
       fVar13 - (fVar24 * auVar18._12_4_ + fVar15 * auVar28._12_4_ +
                fVar21 * *(float *)(param_2 + 0x14c));
  fVar13 = *(float *)(param_1 + 0x5c);
  auVar16._4_4_ = fVar13;
  auVar16._0_4_ = fVar13;
  auVar16._8_4_ = fVar13;
  auVar16._12_4_ = fVar13;
  if (fVar13 == 0.0) {
    *(undefined4 *)(param_2 + 0x110) = 0;
  }
  else {
    auVar16 = rcpps(ZEXT816(0),auVar16);
    fVar15 = auVar16._0_4_ * ((float)0x40000000 - fVar13 * auVar16._0_4_);
    fVar21 = auVar16._4_4_ * ((float)0x40000000 - fVar13 * auVar16._4_4_);
    fVar22 = auVar16._8_4_ * ((float)0x40000000 - fVar13 * auVar16._8_4_);
    fVar23 = auVar16._12_4_ * ((float)0x40000000 - fVar13 * auVar16._12_4_);
    fVar24 = *(float *)(param_1 + 0x9c);
    if (fVar24 <= 0.3926991) {
      *(undefined1 (*) [16])(param_2 + 0x10) = auVar18;
      *(undefined1 (*) [16])(param_2 + 0x20) = auVar28;
      *(float *)(param_2 + 0x30) = *(float *)(param_2 + 0x140);
      *(float *)(param_2 + 0x34) = *(float *)(param_2 + 0x144);
      *(float *)(param_2 + 0x38) = *(float *)(param_2 + 0x148);
      *(float *)(param_2 + 0x3c) = *(float *)(param_2 + 0x14c);
      *(undefined4 *)(param_2 + 0x110) = 1;
      auVar19._0_4_ = fVar24 * fVar24 * (float)0x3f000000;
      auVar19._4_4_ = fVar24 * fVar24 * (float)0x3f000000;
      auVar19._8_4_ = fVar24 * fVar24 * (float)0x3f000000;
      auVar19._12_4_ = fVar24 * fVar24 * (float)0x3f000000;
      auVar8._0_4_ = (float)0x3f800000 - auVar19._0_4_;
      auVar8._4_4_ = (float)0x3f800000 - auVar19._4_4_;
      auVar8._8_4_ = (float)0x3f800000 - auVar19._8_4_;
      auVar8._12_4_ = (float)0x3f800000 - auVar19._12_4_;
      auVar18 = rcpps(auVar19,auVar8);
      *(float *)(param_2 + 0x40) = fVar5;
      *(float *)(param_2 + 0x44) = fVar9;
      *(float *)(param_2 + 0x48) = fVar11;
      *(float *)(param_2 + 0x4c) =
           ((float)0x40000000 - auVar8._12_4_ * auVar18._12_4_) * auVar18._12_4_;
      return;
    }
    if ((float)0x3f490fdb < fVar24) {
      auVar17._0_4_ = fVar24 + 0.3926991;
      auVar17._4_4_ = fVar24 + 0.3926991;
      auVar17._8_4_ = fVar24 + 0.3926991;
      auVar17._12_4_ = fVar24 + 0.3926991;
      fVar5 = (float)0x3f800000;
      fVar9 = (float)0x3f800000;
      fVar11 = (float)0x3f800000;
      fVar13 = (float)0x3f800000;
      *(undefined4 *)(param_2 + 0x110) = 0;
      auVar2._8_4_ = 0x3ec90fdb;
      auVar2._0_8_ = 0x3ec90fdb3ec90fdb;
      auVar2._12_4_ = 0x3ec90fdb;
      auVar18 = rcpps(auVar17,auVar2);
      auVar7._0_4_ = ((float)0x40000000 - auVar18._0_4_ * 0.3926991) * auVar18._0_4_ * auVar17._0_4_
      ;
      auVar7._4_4_ = ((float)0x40000000 - auVar18._4_4_ * 0.3926991) * auVar18._4_4_ * auVar17._4_4_
      ;
      auVar7._8_4_ = ((float)0x40000000 - auVar18._8_4_ * 0.3926991) * auVar18._8_4_ * auVar17._8_4_
      ;
      auVar7._12_4_ =
           ((float)0x40000000 - auVar18._12_4_ * 0.3926991) * auVar18._12_4_ * auVar17._12_4_;
      auVar18 = rcpps(auVar7,auVar7);
      for (; fVar5 < auVar7._0_4_; fVar5 = fVar5 + (float)0x40000000) {
        iVar1 = *(int *)(param_2 + 0x110);
        fVar24 = *(float *)(param_1 + 0x4c);
        *(int *)(param_2 + 0x110) = iVar1 + 1;
        fVar25 = *(float *)(param_1 + 0x4c);
        this = (hkRotationf *)(param_2 + (long)iVar1 * 0x40 + 0x10);
        fVar14 = *(float *)(param_1 + 0x5c);
        fVar6 = ((fVar24 + auVar18._0_4_ * ((float)0x40000000 - auVar7._0_4_ * auVar18._0_4_) *
                           fVar5 * fVar15) - fVar25) * fVar14;
        fVar10 = ((fVar24 + auVar18._4_4_ * ((float)0x40000000 - auVar7._4_4_ * auVar18._4_4_) *
                            fVar9 * fVar21) - fVar25) * fVar14;
        fVar12 = ((fVar24 + auVar18._8_4_ * ((float)0x40000000 - auVar7._8_4_ * auVar18._8_4_) *
                            fVar11 * fVar22) - fVar25) * fVar14;
        fVar14 = ((fVar24 + auVar18._12_4_ * ((float)0x40000000 - auVar7._12_4_ * auVar18._12_4_) *
                            fVar13 * fVar23) - fVar25) * fVar14;
        local_38 = (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x60)) * fVar6 +
                   *(float *)(param_1 + 0x60);
        fStack_34 = (*(float *)(param_1 + 0x74) - *(float *)(param_1 + 100)) * fVar10 +
                    *(float *)(param_1 + 100);
        fStack_30 = (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x68)) * fVar12 +
                    *(float *)(param_1 + 0x68);
        fStack_2c = (*(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x6c)) * fVar14 +
                    *(float *)(param_1 + 0x6c);
        fVar24 = fStack_30 * fStack_30 + local_38 * local_38;
        fVar25 = fStack_2c * fStack_2c + fStack_34 * fStack_34;
        fVar26 = local_38 * local_38 + fStack_30 * fStack_30;
        fVar27 = fStack_34 * fStack_34 + fStack_2c * fStack_2c;
        auVar29._0_4_ = fVar25 + fVar24;
        auVar29._4_4_ = fVar24 + fVar25;
        auVar29._8_4_ = fVar27 + fVar26;
        auVar29._12_4_ = fVar26 + fVar27;
        auVar28 = rsqrtps(auVar28,auVar29);
        fVar24 = auVar28._0_4_;
        fVar25 = auVar28._4_4_;
        fVar26 = auVar28._8_4_;
        fVar27 = auVar28._12_4_;
        auVar28._0_4_ = (float)0x40400000 - auVar29._0_4_ * fVar24 * fVar24;
        auVar28._4_4_ = (float)0x40400000 - auVar29._4_4_ * fVar25 * fVar25;
        auVar28._8_4_ = (float)0x40400000 - auVar29._8_4_ * fVar26 * fVar26;
        auVar28._12_4_ = (float)0x40400000 - auVar29._12_4_ * fVar27 * fVar27;
        local_38 = fVar24 * (float)0x3f000000 * auVar28._0_4_ * local_38;
        fStack_34 = fVar25 * (float)0x3f000000 * auVar28._4_4_ * fStack_34;
        fStack_30 = fVar26 * (float)0x3f000000 * auVar28._8_4_ * fStack_30;
        fStack_2c = fVar27 * (float)0x3f000000 * auVar28._12_4_ * fStack_2c;
        hkRotationf::set(this,(hkQuaternionf *)&local_38);
        fVar24 = *(float *)(param_1 + 0x4c);
        fVar25 = *(float *)(param_1 + 0x5c);
        fVar6 = (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x40)) * fVar6 +
                *(float *)(param_1 + 0x40);
        fVar10 = (*(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x44)) * fVar10 +
                 *(float *)(param_1 + 0x44);
        fVar12 = (*(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x48)) * fVar12 +
                 *(float *)(param_1 + 0x48);
        *(float *)(this + 0x30) = fVar6;
        *(float *)(this + 0x34) = fVar10;
        *(float *)(this + 0x38) = fVar12;
        *(float *)(this + 0x3c) = (fVar25 - fVar24) * fVar14 + fVar24;
        fVar24 = *(float *)(param_1 + 0x80);
        fVar25 = *(float *)(param_1 + 0x84);
        fVar14 = *(float *)(param_1 + 0x88);
        *(float *)(this + 0x30) =
             fVar6 - (fVar24 * *(float *)this + fVar25 * *(float *)(this + 0x10) +
                     fVar14 * *(float *)(this + 0x20));
        *(float *)(this + 0x34) =
             fVar10 - (fVar24 * *(float *)(this + 4) + fVar25 * *(float *)(this + 0x14) +
                      fVar14 * *(float *)(this + 0x24));
        *(float *)(this + 0x38) =
             fVar12 - (fVar24 * *(float *)(this + 8) + fVar25 * *(float *)(this + 0x18) +
                      fVar14 * *(float *)(this + 0x28));
        *(undefined4 *)(this + 0x3c) = 0x3f8a8c15;
        fVar9 = fVar9 + (float)0x40000000;
        fVar11 = fVar11 + (float)0x40000000;
        fVar13 = fVar13 + (float)0x40000000;
      }
      return;
    }
    fVar5 = *(float *)(param_1 + 0x4c);
    fVar11 = ((fVar15 * (float)0x3f000000 + fVar5) - fVar5) * fVar13;
    fVar21 = ((fVar21 * (float)0x3f000000 + fVar5) - fVar5) * fVar13;
    fVar22 = ((fVar22 * (float)0x3f000000 + fVar5) - fVar5) * fVar13;
    fVar13 = ((fVar23 * (float)0x3f000000 + fVar5) - fVar5) * fVar13;
    local_38 = (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x60)) * fVar11 +
               *(float *)(param_1 + 0x60);
    fStack_34 = (*(float *)(param_1 + 0x74) - *(float *)(param_1 + 100)) * fVar21 +
                *(float *)(param_1 + 100);
    fStack_30 = (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x68)) * fVar22 +
                *(float *)(param_1 + 0x68);
    fStack_2c = (*(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x6c)) * fVar13 +
                *(float *)(param_1 + 0x6c);
    fVar5 = fStack_30 * fStack_30 + local_38 * local_38;
    fVar9 = fStack_2c * fStack_2c + fStack_34 * fStack_34;
    fVar15 = local_38 * local_38 + fStack_30 * fStack_30;
    fVar23 = fStack_34 * fStack_34 + fStack_2c * fStack_2c;
    fVar25 = fVar9 + fVar5;
    fVar5 = fVar5 + fVar9;
    fVar9 = fVar23 + fVar15;
    fVar15 = fVar15 + fVar23;
    auVar4._4_4_ = fVar5;
    auVar4._0_4_ = fVar25;
    auVar4._8_4_ = fVar9;
    auVar4._12_4_ = fVar15;
    auVar18 = rsqrtps(auVar18,auVar4);
    fVar23 = auVar18._0_4_;
    fVar14 = auVar18._4_4_;
    fVar6 = auVar18._8_4_;
    fVar10 = auVar18._12_4_;
    local_38 = fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar25 * fVar23 * fVar23) *
               local_38;
    fStack_34 = fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar14 * fVar14) *
                fStack_34;
    fStack_30 = fVar6 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar6 * fVar6) * fStack_30;
    fStack_2c = fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar10 * fVar10) *
                fStack_2c;
    hkRotationf::set((hkRotationf *)(param_2 + 0x10),(hkQuaternionf *)&local_38);
    fVar5 = *(float *)(param_1 + 0x4c);
    fVar9 = *(float *)(param_1 + 0x5c);
    fVar15 = (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x40)) * fVar11 +
             *(float *)(param_1 + 0x40);
    fVar21 = (*(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x44)) * fVar21 +
             *(float *)(param_1 + 0x44);
    fVar22 = (*(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x48)) * fVar22 +
             *(float *)(param_1 + 0x48);
    *(float *)(param_2 + 0x40) = fVar15;
    *(float *)(param_2 + 0x44) = fVar21;
    *(float *)(param_2 + 0x48) = fVar22;
    *(float *)(param_2 + 0x4c) = (fVar9 - fVar5) * fVar13 + fVar5;
    auVar20._0_4_ = fVar24 * fVar24 * (float)0x3e800000 * (float)0x3f000000;
    auVar20._4_4_ = fVar24 * fVar24 * (float)0x3e800000 * (float)0x3f000000;
    auVar20._8_4_ = fVar24 * fVar24 * (float)0x3e800000 * (float)0x3f000000;
    auVar20._12_4_ = fVar24 * fVar24 * (float)0x3e800000 * (float)0x3f000000;
    fVar5 = *(float *)(param_1 + 0x80);
    fVar9 = *(float *)(param_1 + 0x84);
    fVar11 = *(float *)(param_1 + 0x88);
    *(undefined4 *)(param_2 + 0x110) = 1;
    auVar3._4_4_ = (float)0x3f800000 - auVar20._4_4_;
    auVar3._0_4_ = (float)0x3f800000 - auVar20._0_4_;
    auVar3._8_4_ = (float)0x3f800000 - auVar20._8_4_;
    auVar3._12_4_ = (float)0x3f800000 - auVar20._12_4_;
    auVar18 = rcpps(auVar20,auVar3);
    *(float *)(param_2 + 0x40) =
         fVar15 - (fVar5 * *(float *)(param_2 + 0x10) + fVar9 * *(float *)(param_2 + 0x20) +
                  fVar11 * *(float *)(param_2 + 0x30));
    *(float *)(param_2 + 0x44) =
         fVar21 - (fVar5 * *(float *)(param_2 + 0x14) + fVar9 * *(float *)(param_2 + 0x24) +
                  fVar11 * *(float *)(param_2 + 0x34));
    *(float *)(param_2 + 0x48) =
         fVar22 - (fVar5 * *(float *)(param_2 + 0x18) + fVar9 * *(float *)(param_2 + 0x28) +
                  fVar11 * *(float *)(param_2 + 0x38));
    *(float *)(param_2 + 0x4c) =
         ((float)0x40000000 - ((float)0x3f800000 - auVar20._12_4_) * auVar18._12_4_) *
         auVar18._12_4_;
  }
  return;
}

