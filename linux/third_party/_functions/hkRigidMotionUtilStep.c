// _hkRigidMotionUtilStep  Linux 0x125f2f0

void hkRigidMotionUtilStep(undefined4 *param_1,long *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  float fVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar12 [16];
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  undefined1 auVar23 [16];
  float fVar25;
  undefined1 auVar24 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar30;
  undefined1 in_XMM10 [16];
  undefined1 auVar29 [16];
  float fVar31;
  undefined1 in_XMM12 [16];
  float fVar32;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    do {
      while (lVar8 = *param_2 + (long)param_4, *(char *)(lVar8 + 0xc) == '\x05') {
        param_3 = param_3 + -1;
        param_2 = param_2 + 1;
        if (param_3 == -1) {
          return;
        }
      }
      fVar22 = (float)((int)*(short *)(lVar8 + 200) << 0x10) * (float)param_1[2];
      auVar29._0_4_ =
           -(uint)(ABS(*(float *)(lVar8 + 0xe0)) < (float)0x49742400 &&
                  ABS(*(float *)(lVar8 + 0xf0)) < (float)0x49742400);
      auVar29._4_4_ =
           -(uint)(ABS(*(float *)(lVar8 + 0xe4)) < (float)0x49742400 &&
                  ABS(*(float *)(lVar8 + 0xf4)) < (float)0x49742400);
      auVar29._8_4_ =
           -(uint)(ABS(*(float *)(lVar8 + 0xe8)) < (float)0x49742400 &&
                  ABS(*(float *)(lVar8 + 0xf8)) < (float)0x49742400);
      auVar29._12_4_ =
           -(uint)(ABS(*(float *)(lVar8 + 0xec)) < (float)0x49742400 &&
                  ABS(*(float *)(lVar8 + 0xfc)) < (float)0x49742400);
      uVar6 = movmskps(0x14f6330,auVar29);
      if ((uVar6 & 7) != 7) {
        *(undefined8 *)(lVar8 + 0xe0) = 0x3f800000;
        *(undefined8 *)(lVar8 + 0xe8) = 0;
        *(undefined8 *)(lVar8 + 0xf0) = 0x3f800000;
        *(undefined8 *)(lVar8 + 0xf8) = 0;
      }
      uVar1 = *param_1;
      *(undefined4 *)(lVar8 + 0x60) = *(undefined4 *)(lVar8 + 0x70);
      *(undefined4 *)(lVar8 + 100) = *(undefined4 *)(lVar8 + 0x74);
      *(undefined4 *)(lVar8 + 0x68) = *(undefined4 *)(lVar8 + 0x78);
      *(undefined4 *)(lVar8 + 0x6c) = uVar1;
      uVar5 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar8 + 0xca));
      fVar7 = 0.0;
      if (uVar5 != 0) {
        fVar7 = (float)((uVar5 + 0x3b800) * 0x1000);
      }
      fVar10 = *(float *)(lVar8 + 0xe0);
      fVar11 = *(float *)(lVar8 + 0xe4);
      fVar14 = *(float *)(lVar8 + 0xe8);
      fVar15 = *(float *)(lVar8 + 0xec);
      fVar9 = fVar10 * fVar10;
      fVar13 = fVar11 * fVar11;
      fVar16 = fVar14 * fVar14;
      auVar26._4_4_ = fVar9;
      auVar26._0_4_ = fVar9;
      auVar26._8_4_ = fVar9;
      auVar26._12_4_ = fVar9;
      auVar12._0_4_ = fVar16 + fVar13 + fVar9;
      auVar12._4_4_ = fVar16 + fVar13 + fVar9;
      auVar12._8_4_ = fVar16 + fVar13 + fVar9;
      auVar12._12_4_ = fVar16 + fVar13 + fVar9;
      if (fVar7 * fVar7 < auVar12._0_4_) {
        auVar29 = rsqrtps(auVar26,auVar12);
        fVar9 = auVar29._0_4_;
        fVar13 = auVar29._4_4_;
        fVar16 = auVar29._8_4_;
        fVar17 = auVar29._12_4_;
        in_XMM10._0_4_ = (float)0x40400000 - auVar12._0_4_ * fVar9 * fVar9;
        in_XMM10._4_4_ = (float)0x40400000 - auVar12._4_4_ * fVar13 * fVar13;
        in_XMM10._8_4_ = (float)0x40400000 - auVar12._8_4_ * fVar16 * fVar16;
        in_XMM10._12_4_ = (float)0x40400000 - auVar12._12_4_ * fVar17 * fVar17;
        fVar10 = fVar10 * fVar9 * (float)0x3f000000 * in_XMM10._0_4_ * fVar7;
        fVar11 = fVar11 * fVar13 * (float)0x3f000000 * in_XMM10._4_4_ * fVar7;
        fVar14 = fVar14 * fVar16 * (float)0x3f000000 * in_XMM10._8_4_ * fVar7;
        fVar15 = fVar15 * fVar17 * (float)0x3f000000 * in_XMM10._12_4_ * fVar7;
        *(float *)(lVar8 + 0xe0) = fVar10;
        *(float *)(lVar8 + 0xe4) = fVar11;
        *(float *)(lVar8 + 0xe8) = fVar14;
        *(float *)(lVar8 + 0xec) = fVar15;
      }
      fVar7 = *(float *)(lVar8 + 0xfc);
      fVar16 = fVar22 * (float)0x3f000000 * *(float *)(lVar8 + 0xf0);
      fVar17 = fVar22 * (float)0x3f000000 * *(float *)(lVar8 + 0xf4);
      fVar18 = fVar22 * (float)0x3f000000 * *(float *)(lVar8 + 0xf8);
      *(float *)(lVar8 + 0x70) = fVar10 * fVar22 + *(float *)(lVar8 + 0x70);
      *(float *)(lVar8 + 0x74) = fVar11 * fVar22 + *(float *)(lVar8 + 0x74);
      *(float *)(lVar8 + 0x78) = fVar14 * fVar22 + *(float *)(lVar8 + 0x78);
      *(float *)(lVar8 + 0x7c) = fVar15 * fVar22 + *(float *)(lVar8 + 0x7c);
      uVar2 = *(undefined8 *)(lVar8 + 0x90);
      uVar3 = *(undefined8 *)(lVar8 + 0x98);
      uVar1 = param_1[3];
      *(undefined8 *)(lVar8 + 0x80) = uVar2;
      *(undefined8 *)(lVar8 + 0x88) = uVar3;
      *(undefined4 *)(lVar8 + 0x7c) = uVar1;
      fVar10 = fVar16 * fVar16;
      fVar14 = fVar17 * fVar17;
      fVar9 = fVar18 * fVar18;
      fVar11 = (fVar9 + fVar14 + fVar10) * 0.4052847;
      fVar15 = (fVar9 + fVar14 + fVar10) * 0.4052847;
      fVar13 = (fVar9 + fVar14 + fVar10) * 0.4052847;
      fVar14 = (fVar9 + fVar14 + fVar10) * 0.4052847;
      uVar5 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar8 + 0xcb));
      fVar10 = 0.0;
      auVar21._4_4_ = fVar15;
      auVar21._0_4_ = fVar11;
      auVar21._8_4_ = fVar13;
      auVar21._12_4_ = fVar14;
      local_b8 = (float)uVar2;
      fStack_b4 = (float)((ulong)uVar2 >> 0x20);
      fStack_b0 = (float)uVar3;
      fStack_ac = (float)((ulong)uVar3 >> 0x20);
      auVar4._8_8_ = 0x40490fdb40490fdb;
      auVar4._0_8_ = 0x40490fdb40490fdb;
      if (uVar5 != 0) {
        fVar10 = (float)((uVar5 + 0x3b800) * 0x1000);
      }
      auVar29 = rcpps(in_XMM10,auVar4);
      auVar19._0_4_ =
           fVar10 * fVar22 * ((float)0x40000000 - auVar29._0_4_ * 3.1415927) * auVar29._0_4_;
      auVar19._4_4_ =
           fVar10 * fVar22 * ((float)0x40000000 - auVar29._4_4_ * 3.1415927) * auVar29._4_4_;
      auVar19._8_4_ =
           fVar10 * fVar22 * ((float)0x40000000 - auVar29._8_4_ * 3.1415927) * auVar29._8_4_;
      auVar19._12_4_ =
           fVar10 * fVar22 * ((float)0x40000000 - auVar29._12_4_ * 3.1415927) * auVar29._12_4_;
      auVar23._8_4_ = 0x3f666666;
      auVar23._0_8_ = 0x3f6666663f666666;
      auVar23._12_4_ = 0x3f666666;
      auVar29 = minps(auVar23,auVar19);
      fVar10 = auVar29._0_4_;
      fVar9 = auVar29._4_4_;
      fVar30 = auVar29._8_4_;
      fVar25 = auVar29._12_4_;
      auVar20._0_4_ = fVar10 * fVar10;
      auVar20._4_4_ = fVar9 * fVar9;
      auVar20._8_4_ = fVar30 * fVar30;
      auVar20._12_4_ = fVar25 * fVar25;
      if (fVar11 <= auVar20._0_4_) {
        fVar10 = (((float)0x3f800000 - fVar14 * 0.822948) - fVar14 * fVar14 * 0.130529) -
                 fVar14 * 0.044408 * fVar14 * fVar14;
        in_XMM12._4_4_ =
             (((float)0x3f800000 - fVar13 * 0.822948) - fVar13 * fVar13 * 0.130529) -
             fVar13 * 0.044408 * fVar13 * fVar13;
        in_XMM12._0_4_ = fVar18;
        in_XMM12._8_4_ = fVar22 * (float)0x3f000000 * fVar7;
        in_XMM12._12_4_ = fVar10;
      }
      else {
        auVar29 = rsqrtps(in_XMM12,auVar21);
        fVar22 = auVar29._0_4_;
        fVar7 = auVar29._4_4_;
        fVar31 = auVar29._8_4_;
        fVar32 = auVar29._12_4_;
        in_XMM12._0_4_ = 3.0 - fVar11 * fVar22 * fVar22;
        in_XMM12._4_4_ = 3.0 - fVar15 * fVar7 * fVar7;
        in_XMM12._8_4_ = (float)0x40400000 - fVar13 * fVar31 * fVar31;
        in_XMM12._12_4_ = (float)0x40400000 - fVar14 * fVar32 * fVar32;
        fVar10 = (float)(~-(uint)(fVar11 <= 0.0) &
                        (uint)(fVar22 * (float)0x3f000000 * in_XMM12._0_4_)) * fVar10;
        fVar9 = (float)(~-(uint)(fVar15 <= 0.0) & (uint)(fVar7 * (float)0x3f000000 * in_XMM12._4_4_)
                       ) * fVar9;
        fVar30 = (float)(~-(uint)(fVar13 <= 0.0) &
                        (uint)(fVar31 * (float)0x3f000000 * in_XMM12._8_4_)) * fVar30;
        fVar16 = fVar16 * fVar10;
        fVar17 = fVar17 * fVar9;
        fVar18 = fVar18 * fVar30;
        *(float *)(lVar8 + 0xf0) = *(float *)(lVar8 + 0xf0) * fVar10;
        *(float *)(lVar8 + 0xf4) = *(float *)(lVar8 + 0xf4) * fVar9;
        *(float *)(lVar8 + 0xf8) = *(float *)(lVar8 + 0xf8) * fVar30;
        *(float *)(lVar8 + 0xfc) =
             *(float *)(lVar8 + 0xfc) *
             (float)(~-(uint)(fVar14 <= 0.0) & (uint)(fVar32 * (float)0x3f000000 * in_XMM12._12_4_))
             * fVar25;
        fVar10 = (((float)0x3f800000 - auVar20._12_4_ * 0.822948) -
                 auVar20._12_4_ * auVar20._12_4_ * 0.130529) -
                 auVar20._12_4_ * 0.044408 * auVar20._12_4_ * auVar20._12_4_;
        auVar21 = auVar20;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      fVar14 = local_b8 * fVar16;
      fVar15 = fStack_b4 * fVar17;
      fVar22 = (fStack_b0 * fVar17 - fVar18 * fStack_b4) + fVar10 * local_b8 + fStack_ac * fVar16;
      fVar7 = (local_b8 * fVar18 - fVar16 * fStack_b0) + fVar10 * fStack_b4 + fStack_ac * fVar17;
      fVar11 = (fStack_b4 * fVar16 - fVar17 * local_b8) + fVar10 * fStack_b0 + fStack_ac * fVar18;
      auVar27._0_4_ = fVar15 + fVar14;
      auVar27._4_4_ = fVar15 + fVar14;
      auVar27._8_4_ = fVar15 + fVar14;
      auVar27._12_4_ = fVar15 + fVar14;
      fVar13 = auVar21._12_4_;
      fVar30 = fStack_ac * fVar10 - (fStack_b0 * fVar18 + auVar27._12_4_);
      fVar10 = fVar11 * fVar11 + fVar22 * fVar22;
      fVar14 = fVar30 * fVar30 + fVar7 * fVar7;
      fVar15 = fVar22 * fVar22 + fVar11 * fVar11;
      fVar9 = fVar7 * fVar7 + fVar30 * fVar30;
      auVar24._0_4_ = fVar14 + fVar10;
      auVar24._4_4_ = fVar10 + fVar14;
      auVar24._8_4_ = fVar9 + fVar15;
      auVar24._12_4_ = fVar15 + fVar9;
      auVar29 = rsqrtps(auVar27,auVar24);
      fVar10 = auVar29._0_4_;
      fVar14 = auVar29._4_4_;
      fVar15 = auVar29._8_4_;
      fVar9 = auVar29._12_4_;
      auVar28._0_4_ = 3.0 - auVar24._0_4_ * fVar10 * fVar10;
      auVar28._4_4_ = 3.0 - auVar24._4_4_ * fVar14 * fVar14;
      auVar28._8_4_ = (float)0x40400000 - auVar24._8_4_ * fVar15 * fVar15;
      auVar28._12_4_ = (float)0x40400000 - auVar24._12_4_ * fVar9 * fVar9;
      auVar29 = rsqrtps(auVar28,auVar21);
      in_XMM10._4_4_ = (float)-(uint)(auVar21._4_4_ <= 0.0);
      in_XMM10._0_4_ = (float)-(uint)(auVar21._0_4_ <= 0.0);
      in_XMM10._8_4_ = (float)-(uint)(auVar21._8_4_ <= 0.0);
      in_XMM10._12_4_ = (float)-(uint)(fVar13 <= 0.0);
      fVar25 = auVar29._12_4_;
      *(float *)(lVar8 + 0x90) = fVar10 * (float)0x3f000000 * auVar28._0_4_ * fVar22;
      *(float *)(lVar8 + 0x94) = fVar14 * (float)0x3f000000 * auVar28._4_4_ * fVar7;
      *(float *)(lVar8 + 0x98) = fVar15 * (float)0x3f000000 * auVar28._8_4_ * fVar11;
      *(float *)(lVar8 + 0x9c) = fVar9 * (float)0x3f000000 * auVar28._12_4_ * fVar30;
      *(float *)(lVar8 + 0xb0) = fVar16 + fVar16;
      *(float *)(lVar8 + 0xb4) = fVar17 + fVar17;
      *(float *)(lVar8 + 0xb8) = fVar18 + fVar18;
      *(float *)(lVar8 + 0xbc) =
           (float)(~-(uint)(fVar13 <= 0.0) &
                  (uint)(fVar25 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar25 * fVar25)
                        * fVar13)) * 3.1415927;
      hkRotationf::set((hkRotationf *)(lVar8 + 0x20),(hkQuaternionf *)(lVar8 + 0x90));
      fVar22 = *(float *)(lVar8 + 0xa0);
      fVar7 = *(float *)(lVar8 + 0xa4);
      fVar10 = *(float *)(lVar8 + 0xa8);
      *(float *)(lVar8 + 0x50) =
           *(float *)(lVar8 + 0x70) -
           (fVar22 * *(float *)(lVar8 + 0x20) + fVar7 * *(float *)(lVar8 + 0x30) +
           fVar10 * *(float *)(lVar8 + 0x40));
      *(float *)(lVar8 + 0x54) =
           *(float *)(lVar8 + 0x74) -
           (fVar22 * *(float *)(lVar8 + 0x24) + fVar7 * *(float *)(lVar8 + 0x34) +
           fVar10 * *(float *)(lVar8 + 0x44));
      *(float *)(lVar8 + 0x58) =
           *(float *)(lVar8 + 0x78) -
           (fVar22 * *(float *)(lVar8 + 0x28) + fVar7 * *(float *)(lVar8 + 0x38) +
           fVar10 * *(float *)(lVar8 + 0x48));
      *(float *)(lVar8 + 0x5c) =
           *(float *)(lVar8 + 0x7c) -
           (fVar22 * *(float *)(lVar8 + 0x2c) + fVar7 * *(float *)(lVar8 + 0x3c) +
           fVar10 * *(float *)(lVar8 + 0x4c));
    } while (param_3 != -1);
  }
  return;
}

