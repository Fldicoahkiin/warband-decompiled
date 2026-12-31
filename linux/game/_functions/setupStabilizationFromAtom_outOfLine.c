// setupStabilizationFromAtom_outOfLine(hkpSetupStabilizationAtom const&, hkpConstraintQueryIn const&, hkTransformf const&, hkTransformf const&, hkVector4f&, hkVector4f&, hkSimdFloat32&, hkSimdFloat32&, hkpConstraintQueryOut const&)  Linux 0x129ebf0

/* setupStabilizationFromAtom_outOfLine(hkpSetupStabilizationAtom const&, hkpConstraintQueryIn
   const&, hkTransformf const&, hkTransformf const&, hkVector4f&, hkVector4f&, hkSimdFloat32&,
   hkSimdFloat32&, hkpConstraintQueryOut const&) */

void setupStabilizationFromAtom_outOfLine
               (hkpSetupStabilizationAtom *param_1,hkpConstraintQueryIn *param_2,
               hkTransformf *param_3,hkTransformf *param_4,hkVector4f *param_5,hkVector4f *param_6,
               hkSimdFloat32 *param_7,hkSimdFloat32 *param_8,hkpConstraintQueryOut *param_9)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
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
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar34;
  undefined1 auVar32 [16];
  float fVar35;
  undefined1 auVar33 [16];
  undefined1 in_XMM7 [16];
  
  if (param_1[2] != (hkpSetupStabilizationAtom)0x0) {
    lVar2 = *(long *)(param_2 + 0x30);
    lVar3 = *(long *)(param_2 + 0x38);
    fVar13 = *(float *)(param_3 + 0x30) - *(float *)(lVar2 + 0x70);
    fVar15 = *(float *)(param_3 + 0x34) - *(float *)(lVar2 + 0x74);
    fVar17 = *(float *)(param_3 + 0x38) - *(float *)(lVar2 + 0x78);
    fVar7 = *(float *)(param_4 + 0x30) - *(float *)(lVar3 + 0x70);
    fVar9 = *(float *)(param_4 + 0x34) - *(float *)(lVar3 + 0x74);
    fVar11 = *(float *)(param_4 + 0x38) - *(float *)(lVar3 + 0x78);
    fVar8 = *(float *)(lVar2 + 0x44);
    fVar10 = *(float *)(lVar2 + 0x48);
    fVar12 = *(float *)(lVar2 + 0x4c);
    fVar14 = *(float *)(lVar2 + 0x54);
    fVar16 = *(float *)(lVar2 + 0x58);
    fVar18 = *(float *)(lVar2 + 0x5c);
    fVar34 = *(float *)(lVar2 + 100);
    fVar35 = *(float *)(lVar2 + 0x68);
    fVar4 = *(float *)(lVar2 + 0x6c);
    *(float *)param_5 =
         fVar13 * *(float *)(lVar2 + 0x40) + fVar15 * *(float *)(lVar2 + 0x50) +
         fVar17 * *(float *)(lVar2 + 0x60);
    *(float *)(param_5 + 4) = fVar13 * fVar8 + fVar15 * fVar14 + fVar17 * fVar34;
    *(float *)(param_5 + 8) = fVar13 * fVar10 + fVar15 * fVar16 + fVar17 * fVar35;
    *(float *)(param_5 + 0xc) = fVar13 * fVar12 + fVar15 * fVar18 + fVar17 * fVar4;
    fVar8 = *(float *)(lVar3 + 0x4c);
    fVar10 = *(float *)(lVar3 + 0x5c);
    fVar12 = *(float *)(lVar3 + 0x6c);
    fVar14 = fVar7 * *(float *)(lVar3 + 0x40) + fVar9 * *(float *)(lVar3 + 0x50) +
             fVar11 * *(float *)(lVar3 + 0x60);
    fVar16 = fVar7 * *(float *)(lVar3 + 0x44) + fVar9 * *(float *)(lVar3 + 0x54) +
             fVar11 * *(float *)(lVar3 + 100);
    fVar18 = fVar7 * *(float *)(lVar3 + 0x48) + fVar9 * *(float *)(lVar3 + 0x58) +
             fVar11 * *(float *)(lVar3 + 0x68);
    *(float *)param_6 = fVar14;
    *(float *)(param_6 + 4) = fVar16;
    *(float *)(param_6 + 8) = fVar18;
    *(float *)(param_6 + 0xc) = fVar7 * fVar8 + fVar9 * fVar10 + fVar11 * fVar12;
    fVar14 = fVar14 * fVar14;
    fVar16 = fVar16 * fVar16;
    fVar18 = fVar18 * fVar18;
    lVar2 = *(long *)(param_2 + 0x30);
    uVar1 = *(undefined4 *)(lVar2 + 0x30);
    uVar5 = *(undefined4 *)(lVar2 + 0x34);
    uVar6 = *(undefined4 *)(lVar2 + 0x38);
    lVar2 = *(long *)(param_2 + 0x38);
    auVar24._4_4_ = uVar1;
    auVar24._0_4_ = uVar1;
    auVar24._8_4_ = uVar1;
    auVar24._12_4_ = uVar1;
    auVar29._4_4_ = uVar5;
    auVar29._0_4_ = uVar5;
    auVar29._8_4_ = uVar5;
    auVar29._12_4_ = uVar5;
    auVar19 = maxps(auVar29,auVar24);
    auVar30._4_4_ = uVar6;
    auVar30._0_4_ = uVar6;
    auVar30._8_4_ = uVar6;
    auVar30._12_4_ = uVar6;
    uVar1 = *(undefined4 *)(lVar2 + 0x30);
    uVar5 = *(undefined4 *)(lVar2 + 0x34);
    uVar6 = *(undefined4 *)(lVar2 + 0x38);
    auVar31 = maxps(auVar30,auVar19);
    auVar25._4_4_ = uVar1;
    auVar25._0_4_ = uVar1;
    auVar25._8_4_ = uVar1;
    auVar25._12_4_ = uVar1;
    auVar33._4_4_ = uVar5;
    auVar33._0_4_ = uVar5;
    auVar33._8_4_ = uVar5;
    auVar33._12_4_ = uVar5;
    auVar19 = maxps(auVar33,auVar25);
    auVar26._4_4_ = uVar6;
    auVar26._0_4_ = uVar6;
    auVar26._8_4_ = uVar6;
    auVar26._12_4_ = uVar6;
    auVar27 = maxps(auVar26,auVar19);
    fVar8 = *(float *)param_5 * *(float *)param_5;
    fVar10 = *(float *)(param_5 + 4) * *(float *)(param_5 + 4);
    fVar12 = *(float *)(param_5 + 8) * *(float *)(param_5 + 8);
    auVar29 = maxps(auVar31,auVar27);
    auVar20._0_4_ = fVar12 + fVar10 + fVar8;
    auVar20._4_4_ = fVar12 + fVar10 + fVar8;
    auVar20._8_4_ = fVar12 + fVar10 + fVar8;
    auVar20._12_4_ = fVar12 + fVar10 + fVar8;
    auVar19 = rsqrtps(in_XMM7,auVar20);
    fVar8 = auVar19._0_4_;
    fVar10 = auVar19._4_4_;
    fVar12 = auVar19._8_4_;
    fVar34 = auVar19._12_4_;
    auVar32._0_4_ = fVar8 * (float)0x3f000000 * ((float)0x40400000 - auVar20._0_4_ * fVar8 * fVar8);
    auVar32._4_4_ =
         fVar10 * (float)0x3f000000 * ((float)0x40400000 - auVar20._4_4_ * fVar10 * fVar10);
    auVar32._8_4_ =
         fVar12 * (float)0x3f000000 * ((float)0x40400000 - auVar20._8_4_ * fVar12 * fVar12);
    auVar32._12_4_ =
         fVar34 * (float)0x3f000000 * ((float)0x40400000 - auVar20._12_4_ * fVar34 * fVar34);
    auVar22._0_4_ = (float)(~-(uint)(auVar20._0_4_ <= 0.0) & (uint)auVar32._0_4_) * auVar31._0_4_;
    auVar22._4_4_ = (float)(~-(uint)(auVar20._4_4_ <= 0.0) & (uint)auVar32._4_4_) * auVar31._4_4_;
    auVar22._8_4_ = (float)(~-(uint)(auVar20._8_4_ <= 0.0) & (uint)auVar32._8_4_) * auVar31._8_4_;
    auVar22._12_4_ =
         (float)(~-(uint)(auVar20._12_4_ <= 0.0) & (uint)auVar32._12_4_) * auVar31._12_4_;
    fVar8 = fVar18 + fVar16 + fVar14;
    fVar10 = fVar18 + fVar16 + fVar14;
    fVar12 = fVar18 + fVar16 + fVar14;
    fVar18 = fVar18 + fVar16 + fVar14;
    auVar19._4_4_ = fVar10;
    auVar19._0_4_ = fVar8;
    auVar19._8_4_ = fVar12;
    auVar19._12_4_ = fVar18;
    auVar19 = rsqrtps(auVar32,auVar19);
    fVar14 = auVar19._0_4_;
    fVar16 = auVar19._4_4_;
    fVar34 = auVar19._8_4_;
    fVar35 = auVar19._12_4_;
    auVar29 = maxps(auVar29,(undefined1  [16])g_vectorfConstants._560_16_);
    auVar33 = rcpps(auVar19,auVar29);
    auVar31._0_4_ =
         (float)(~-(uint)(fVar8 <= 0.0) &
                (uint)(fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar14 * fVar14)))
         * auVar27._0_4_;
    auVar31._4_4_ =
         (float)(~-(uint)(fVar10 <= 0.0) &
                (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar10 * fVar16 * fVar16)))
         * auVar27._4_4_;
    auVar31._8_4_ =
         (float)(~-(uint)(fVar12 <= 0.0) &
                (uint)(fVar34 * (float)0x3f000000 * ((float)0x40400000 - fVar12 * fVar34 * fVar34)))
         * auVar27._8_4_;
    auVar31._12_4_ =
         (float)(~-(uint)(fVar18 <= 0.0) &
                (uint)(fVar35 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar35 * fVar35)))
         * auVar27._12_4_;
    uVar1 = *(undefined4 *)(param_1 + 8);
    auVar28._4_4_ = uVar1;
    auVar28._0_4_ = uVar1;
    auVar28._8_4_ = uVar1;
    auVar28._12_4_ = uVar1;
    auVar19 = maxps(auVar22,auVar31);
    fVar8 = *(float *)(param_2 + 8);
    auVar19 = maxps(auVar19,(undefined1  [16])g_vectorfConstants._560_16_);
    fVar10 = *(float *)(param_1 + 0xc);
    auVar21._0_4_ =
         ((float)0x40000000 - auVar29._0_4_ * auVar33._0_4_) * auVar33._0_4_ * fVar10 * fVar8;
    auVar21._4_4_ =
         ((float)0x40000000 - auVar29._4_4_ * auVar33._4_4_) * auVar33._4_4_ * fVar10 * fVar8;
    auVar21._8_4_ =
         ((float)0x40000000 - auVar29._8_4_ * auVar33._8_4_) * auVar33._8_4_ * fVar10 * fVar8;
    auVar21._12_4_ =
         ((float)0x40000000 - auVar29._12_4_ * auVar33._12_4_) * auVar33._12_4_ * fVar10 * fVar8;
    auVar22 = minps(auVar21,auVar28);
    auVar29 = rcpps(auVar28,auVar19);
    *(undefined1 (*) [16])param_7 = auVar22;
    uVar1 = *(undefined4 *)(param_1 + 4);
    auVar23._4_4_ = uVar1;
    auVar23._0_4_ = uVar1;
    auVar23._8_4_ = uVar1;
    auVar23._12_4_ = uVar1;
    auVar27._0_4_ =
         ((float)0x40000000 - auVar19._0_4_ * auVar29._0_4_) * auVar29._0_4_ * fVar10 * fVar8;
    auVar27._4_4_ =
         ((float)0x40000000 - auVar19._4_4_ * auVar29._4_4_) * auVar29._4_4_ * fVar10 * fVar8;
    auVar27._8_4_ =
         ((float)0x40000000 - auVar19._8_4_ * auVar29._8_4_) * auVar29._8_4_ * fVar10 * fVar8;
    auVar27._12_4_ =
         ((float)0x40000000 - auVar19._12_4_ * auVar29._12_4_) * auVar29._12_4_ * fVar10 * fVar8;
    auVar19 = minps(auVar27,auVar23);
    *(undefined1 (*) [16])param_8 = auVar19;
  }
  return;
}

