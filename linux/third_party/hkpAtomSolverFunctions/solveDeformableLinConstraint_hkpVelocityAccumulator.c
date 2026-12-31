// void hkpAtomSolverFunctions::solveDeformableLinConstraint<hkpVelocityAccumulator>(hkQTransform const&, hkQTransform const&, hkpDeformableLinSchema const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSolverElemTemp*)  Linux 0x12e20a0

/* void hkpAtomSolverFunctions::solveDeformableLinConstraint<hkpVelocityAccumulator>(hkQTransform
   const&, hkQTransform const&, hkpDeformableLinSchema const&, hkpVelocityAccumulator*,
   hkpVelocityAccumulator*, hkpSolverElemTemp*) */

void hkpAtomSolverFunctions::solveDeformableLinConstraint<hkpVelocityAccumulator>
               (hkQTransform *param_1,hkQTransform *param_2,hkpDeformableLinSchema *param_3,
               hkpVelocityAccumulator *param_4,hkpVelocityAccumulator *param_5,
               hkpSolverElemTemp *param_6)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar6;
  float fVar7;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 uVar20;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar38;
  float fVar39;
  undefined1 auVar36 [16];
  float fVar40;
  undefined1 auVar37 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar51 [16];
  undefined1 auVar56 [16];
  undefined1 in_XMM14 [16];
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  hkSymmetricMatrix3Impl local_b8 [32];
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  local_f8 = *(float *)param_1;
  fStack_f4 = *(float *)(param_1 + 4);
  fStack_f0 = *(float *)(param_1 + 8);
  fStack_ec = *(float *)(param_1 + 0xc);
  fVar9 = *(float *)(param_3 + 0x40);
  fVar18 = *(float *)(param_3 + 0x44);
  fVar22 = *(float *)(param_3 + 0x48);
  fVar40 = *(float *)(param_3 + 0x4c);
  fVar8 = local_f8 * fVar9;
  fVar17 = fStack_f4 * fVar18;
  fVar21 = fStack_f0 * fVar22;
  local_e8 = *(float *)param_2;
  fStack_e4 = *(float *)(param_2 + 4);
  fStack_e0 = *(float *)(param_2 + 8);
  fStack_dc = *(float *)(param_2 + 0xc);
  fVar3 = *(float *)(param_3 + 0x50);
  fVar6 = *(float *)(param_3 + 0x54);
  fVar7 = *(float *)(param_3 + 0x58);
  fVar54 = *(float *)(param_3 + 0x5c);
  local_d8 = (fStack_ec * fStack_ec - (float)0x3f000000) * fVar9 +
             (fVar21 + fVar17 + fVar8) * local_f8 +
             (fVar22 * fStack_f4 - fStack_f0 * fVar18) * fStack_ec;
  fStack_d4 = (fStack_ec * fStack_ec - (float)0x3f000000) * fVar18 +
              (fVar21 + fVar17 + fVar8) * fStack_f4 +
              (fVar9 * fStack_f0 - local_f8 * fVar22) * fStack_ec;
  fStack_d0 = (fStack_ec * fStack_ec - (float)0x3f000000) * fVar22 +
              (fVar21 + fVar17 + fVar8) * fStack_f0 +
              (fVar18 * local_f8 - fStack_f4 * fVar9) * fStack_ec;
  fStack_cc = (fStack_ec * fStack_ec - (float)0x3f000000) * fVar40 +
              (fVar21 + fVar17 + fVar8) * fStack_ec +
              (fVar40 * fStack_ec - fStack_ec * fVar40) * fStack_ec;
  fVar9 = local_e8 * fVar3;
  fVar18 = fStack_e4 * fVar6;
  fVar22 = fStack_e0 * fVar7;
  local_d8 = local_d8 + local_d8;
  fStack_d4 = fStack_d4 + fStack_d4;
  fStack_d0 = fStack_d0 + fStack_d0;
  fStack_cc = fStack_cc + fStack_cc;
  local_c8 = (fStack_dc * fStack_dc - (float)0x3f000000) * fVar3 +
             (fVar22 + fVar18 + fVar9) * local_e8 +
             (fVar7 * fStack_e4 - fStack_e0 * fVar6) * fStack_dc;
  fStack_c4 = (fStack_dc * fStack_dc - (float)0x3f000000) * fVar6 +
              (fVar22 + fVar18 + fVar9) * fStack_e4 +
              (fVar3 * fStack_e0 - local_e8 * fVar7) * fStack_dc;
  fStack_c0 = (fStack_dc * fStack_dc - (float)0x3f000000) * fVar7 +
              (fVar22 + fVar18 + fVar9) * fStack_e0 +
              (fVar6 * local_e8 - fStack_e4 * fVar3) * fStack_dc;
  fStack_bc = (fStack_dc * fStack_dc - (float)0x3f000000) * fVar54 +
              (fVar22 + fVar18 + fVar9) * fStack_dc +
              (fVar54 * fStack_dc - fStack_dc * fVar54) * fStack_dc;
  local_c8 = local_c8 + local_c8;
  fStack_c4 = fStack_c4 + fStack_c4;
  fStack_c0 = fStack_c0 + fStack_c0;
  fStack_bc = fStack_bc + fStack_bc;
  computeInverseVirtualMass3D_2
            ((hkQuaternionf *)&local_f8,(hkQuaternionf *)&local_e8,(hkVector4f *)&local_d8,
             (hkVector4f *)&local_c8,(hkVector4f *)(param_4 + 0x30),(hkVector4f *)(param_5 + 0x30),
             local_b8,(hkMatrix3f *)&local_98,(hkMatrix3f *)&local_68);
  fVar9 = *(float *)(param_3 + 0x60);
  fVar18 = *(float *)(param_3 + 100);
  fVar22 = *(float *)(param_3 + 0x68);
  fVar40 = *(float *)(param_3 + 0x6c);
  fVar28 = ((local_c8 - local_d8) + *(float *)(param_2 + 0x10)) - *(float *)(param_1 + 0x10);
  fVar33 = ((fStack_c4 - fStack_d4) + *(float *)(param_2 + 0x14)) - *(float *)(param_1 + 0x14);
  fVar34 = ((fStack_c0 - fStack_d0) + *(float *)(param_2 + 0x18)) - *(float *)(param_1 + 0x18);
  fVar35 = ((fStack_bc - fStack_cc) + *(float *)(param_2 + 0x1c)) - *(float *)(param_1 + 0x1c);
  fVar3 = fVar28 * fVar28;
  fVar6 = fVar33 * fVar33;
  fVar7 = fVar34 * fVar34;
  auVar25._4_4_ = fVar3;
  auVar25._0_4_ = fVar3;
  auVar25._8_4_ = fVar3;
  auVar25._12_4_ = fVar3;
  auVar4._0_4_ = fVar7 + fVar6 + fVar3;
  auVar4._4_4_ = fVar7 + fVar6 + fVar3;
  auVar4._8_4_ = fVar7 + fVar6 + fVar3;
  auVar4._12_4_ = fVar7 + fVar6 + fVar3;
  auVar26 = rsqrtps(auVar25,auVar4);
  fVar3 = auVar26._0_4_;
  fVar6 = auVar26._4_4_;
  fVar7 = auVar26._8_4_;
  fVar54 = auVar26._12_4_;
  fVar3 = (float)(~-(uint)(auVar4._0_4_ <= 0.0) &
                 (uint)(fVar3 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar4._0_4_ * fVar3 * fVar3)));
  fVar6 = (float)(~-(uint)(auVar4._4_4_ <= 0.0) &
                 (uint)(fVar6 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar4._4_4_ * fVar6 * fVar6)));
  fVar7 = (float)(~-(uint)(auVar4._8_4_ <= 0.0) &
                 (uint)(fVar7 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar4._8_4_ * fVar7 * fVar7)));
  fVar54 = (float)(~-(uint)(auVar4._12_4_ <= 0.0) &
                  (uint)(fVar54 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar4._12_4_ * fVar54 * fVar54)));
  fVar50 = fVar3 * auVar4._0_4_;
  fVar52 = fVar6 * auVar4._4_4_;
  fVar53 = fVar7 * auVar4._8_4_;
  fVar55 = fVar54 * auVar4._12_4_;
  fVar19 = (float)((uint)(fVar6 * fVar33) & -(uint)((float)0x28800000 < auVar4._4_4_));
  fVar23 = (float)((uint)(fVar7 * fVar34) & -(uint)((float)0x28800000 < auVar4._8_4_));
  fVar24 = (float)((uint)(fVar54 * fVar35) & -(uint)((float)0x28800000 < auVar4._12_4_));
  fVar6 = (float)((uint)(fVar3 * fVar28) & -(uint)((float)0x28800000 < auVar4._0_4_) |
                 ~-(uint)((float)0x28800000 < auVar4._0_4_) & 0x3f800000);
  fVar3 = *(float *)(param_3 + 0x2c);
  fVar7 = *(float *)(param_3 + 0x3c);
  fVar54 = *(float *)(param_3 + 0x70);
  fVar8 = *(float *)(param_3 + 0x74);
  fVar17 = *(float *)(param_3 + 0x78);
  fVar21 = *(float *)(param_3 + 0x7c);
  fVar46 = ABS(*(float *)param_3 * fVar6 + *(float *)(param_3 + 0x10) * fVar19 +
               *(float *)(param_3 + 0x18) * fVar23);
  fVar47 = ABS(*(float *)(param_3 + 4) * fVar19 + *(float *)(param_3 + 0x14) * fVar23 +
               *(float *)(param_3 + 0x10) * fVar6);
  fVar48 = ABS(*(float *)(param_3 + 8) * fVar23 + *(float *)(param_3 + 0x18) * fVar6 +
               *(float *)(param_3 + 0x14) * fVar19);
  fVar49 = ABS(*(float *)(param_3 + 0xc) * fVar24 + *(float *)(param_3 + 0x1c) * fVar24 +
               *(float *)(param_3 + 0x1c) * fVar24);
  auVar27._4_4_ = fVar21;
  auVar27._0_4_ = fVar21;
  auVar27._8_4_ = fVar21;
  auVar27._12_4_ = fVar21;
  auVar26 = rcpps(in_XMM14,auVar27);
  auVar11._0_4_ =
       (float)(~-(uint)(fVar21 == 0.0) &
              (uint)(((float)0x40000000 - fVar21 * auVar26._0_4_) * auVar26._0_4_ * fVar50)) - fVar3
  ;
  auVar11._4_4_ =
       (float)(~-(uint)(fVar21 == 0.0) &
              (uint)(((float)0x40000000 - fVar21 * auVar26._4_4_) * auVar26._4_4_ * fVar52)) - fVar3
  ;
  auVar11._8_4_ =
       (float)(~-(uint)(fVar21 == 0.0) &
              (uint)(((float)0x40000000 - fVar21 * auVar26._8_4_) * auVar26._8_4_ * fVar53)) - fVar3
  ;
  auVar11._12_4_ =
       (float)(~-(uint)(fVar21 == 0.0) &
              (uint)(((float)0x40000000 - fVar21 * auVar26._12_4_) * auVar26._12_4_ * fVar55)) -
       fVar3;
  auVar26 = maxps(auVar11,(undefined1  [16])g_vectorfConstants._32_16_);
  fVar46 = (float)(-(uint)(0.0 < fVar50 - fVar40) & auVar26._0_4_) *
           (ABS(*(float *)(param_3 + 0x20) * fVar6 + fVar19 * *(float *)(param_3 + 0x30) +
                fVar23 * *(float *)(param_3 + 0x38)) - fVar46) + fVar46;
  fVar47 = (float)(-(uint)(0.0 < fVar52 - fVar40) & auVar26._4_4_) *
           (ABS(*(float *)(param_3 + 0x24) * fVar19 + fVar23 * *(float *)(param_3 + 0x34) +
                fVar6 * *(float *)(param_3 + 0x30)) - fVar47) + fVar47;
  fVar48 = (float)(-(uint)(0.0 < fVar53 - fVar40) & auVar26._8_4_) *
           (ABS(*(float *)(param_3 + 0x28) * fVar23 + fVar6 * *(float *)(param_3 + 0x38) +
                fVar19 * *(float *)(param_3 + 0x34)) - fVar48) + fVar48;
  fVar49 = (float)(-(uint)(0.0 < fVar55 - fVar40) & auVar26._12_4_) *
           (ABS(fVar3 * fVar24 + fVar24 * fVar7 + fVar24 * fVar7) - fVar49) + fVar49;
  fVar3 = local_f8 * fVar9;
  fVar6 = fStack_f4 * fVar18;
  fVar19 = fStack_f0 * fVar22;
  fVar24 = (fStack_ec * fStack_ec - (float)0x3f000000) * fVar9 + (fVar19 + fVar6 + fVar3) * local_f8
           + (fVar22 * fStack_f4 - fStack_f0 * fVar18) * fStack_ec;
  fVar50 = (fStack_ec * fStack_ec - (float)0x3f000000) * fVar18 +
           (fVar19 + fVar6 + fVar3) * fStack_f4 +
           (fVar9 * fStack_f0 - local_f8 * fVar22) * fStack_ec;
  fVar52 = (fStack_ec * fStack_ec - (float)0x3f000000) * fVar22 +
           (fVar19 + fVar6 + fVar3) * fStack_f0 +
           (fVar18 * local_f8 - fStack_f4 * fVar9) * fStack_ec;
  fVar53 = (fStack_ec * fStack_ec - (float)0x3f000000) * fVar40 +
           (fVar19 + fVar6 + fVar3) * fStack_ec +
           (fVar40 * fStack_ec - fStack_ec * fVar40) * fStack_ec;
  fVar55 = local_e8 * fVar54;
  fVar38 = fStack_e4 * fVar8;
  fVar39 = fStack_e0 * fVar17;
  fVar9 = local_b8._16_4_;
  fVar18 = local_b8._20_4_;
  fVar22 = local_b8._24_4_;
  fVar3 = local_b8._28_4_;
  fVar40 = local_b8._8_4_;
  fVar6 = local_b8._12_4_;
  fVar19 = (fStack_dc * fStack_dc - (float)0x3f000000) * fVar54 +
           (fVar39 + fVar38 + fVar55) * local_e8 +
           (fVar17 * fStack_e4 - fStack_e0 * fVar8) * fStack_dc;
  fVar23 = (fStack_dc * fStack_dc - (float)0x3f000000) * fVar8 +
           (fVar39 + fVar38 + fVar55) * fStack_e4 +
           (fVar54 * fStack_e0 - local_e8 * fVar17) * fStack_dc;
  fVar17 = (fStack_dc * fStack_dc - (float)0x3f000000) * fVar17 +
           (fVar39 + fVar38 + fVar55) * fStack_e0 +
           (fVar8 * local_e8 - fStack_e4 * fVar54) * fStack_dc;
  fVar21 = (fStack_dc * fStack_dc - (float)0x3f000000) * fVar21 +
           (fVar39 + fVar38 + fVar55) * fStack_dc +
           (fVar21 * fStack_dc - fStack_dc * fVar21) * fStack_dc;
  auVar12._0_8_ = local_b8._16_8_ & 0x7fffffff7fffffff;
  auVar12._8_4_ = ABS(fVar22);
  auVar12._12_4_ = ABS(fVar3);
  fVar54 = fVar7 * ((fVar28 - (fVar24 + fVar24)) - (fVar19 + fVar19));
  fVar8 = fVar7 * ((fVar33 - (fVar50 + fVar50)) - (fVar23 + fVar23));
  fVar17 = fVar7 * ((fVar34 - (fVar52 + fVar52)) - (fVar17 + fVar17));
  fVar7 = fVar7 * ((fVar35 - (fVar53 + fVar53)) - (fVar21 + fVar21));
  auVar29._0_8_ = local_b8._0_8_ & 0x7fffffff7fffffff;
  auVar29._8_4_ = ABS(fVar40);
  auVar29._12_4_ = ABS(fVar6);
  auVar26 = maxps(auVar12,auVar29);
  uVar10 = auVar26._0_4_;
  uVar20 = auVar26._4_4_;
  auVar13._8_4_ = auVar26._8_4_;
  auVar36._4_4_ = uVar10;
  auVar36._0_4_ = uVar10;
  auVar36._8_4_ = uVar10;
  auVar36._12_4_ = uVar10;
  auVar30._4_4_ = uVar20;
  auVar30._0_4_ = uVar20;
  auVar30._8_4_ = uVar20;
  auVar30._12_4_ = uVar20;
  auVar26 = maxps(auVar30,auVar36);
  auVar13._4_4_ = auVar13._8_4_;
  auVar13._0_4_ = auVar13._8_4_;
  auVar13._12_4_ = auVar13._8_4_;
  auVar26 = maxps(auVar13,auVar26);
  auVar51 = divps((undefined1  [16])g_vectorfConstants._48_16_,(undefined1  [16])local_b8._0_16_);
  auVar31 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar26);
  fVar42 = (float)(~-(uint)(local_b8._0_4_ == 0.0) & auVar51._0_4_);
  fVar43 = (float)(~-(uint)(local_b8._4_4_ == 0.0) & auVar51._4_4_);
  fVar44 = (float)(~-(uint)(fVar40 == 0.0) & auVar51._8_4_);
  fVar45 = (float)(~-(uint)(fVar6 == 0.0) & auVar51._12_4_);
  fVar19 = (float)(~-(uint)(auVar26._0_4_ == 0.0) & auVar31._0_4_);
  fVar23 = (float)(~-(uint)(auVar26._4_4_ == 0.0) & auVar31._4_4_);
  fVar24 = (float)(~-(uint)(auVar26._8_4_ == 0.0) & auVar31._8_4_);
  fVar50 = (float)(~-(uint)(auVar26._12_4_ == 0.0) & auVar31._12_4_);
  fVar35 = fVar19 * fVar9;
  fVar55 = fVar23 * fVar18;
  fVar38 = fVar24 * fVar22;
  fVar39 = fVar50 * fVar3;
  fVar52 = fVar19 * local_b8._0_4_;
  fVar28 = fVar23 * local_b8._4_4_;
  fVar40 = fVar24 * fVar40;
  fVar6 = fVar50 * fVar6;
  fVar21 = fVar35 * fVar38 * fVar55;
  fVar53 = fVar52 * fVar55 * fVar55;
  fVar33 = fVar28 * fVar38 * fVar38;
  fVar34 = fVar40 * fVar35 * fVar35;
  fVar21 = fVar52 * fVar28 * fVar40 + fVar21 + fVar21;
  auVar56._0_4_ = fVar33 + fVar53;
  auVar56._4_4_ = fVar33 + fVar53;
  auVar56._8_4_ = fVar33 + fVar53;
  auVar56._12_4_ = fVar33 + fVar53;
  auVar32._0_4_ = fVar21 - (fVar34 + auVar56._0_4_);
  auVar32._4_4_ = fVar21 - (fVar34 + auVar56._4_4_);
  auVar32._8_4_ = fVar21 - (fVar34 + auVar56._8_4_);
  auVar32._12_4_ = fVar21 - (fVar34 + auVar56._12_4_);
  auVar26 = rcpps(auVar56,auVar32);
  fVar19 = (float)(-(uint)((float)0x34000000 < ABS(auVar32._0_4_)) &
                  (uint)(((float)0x40000000 - auVar32._0_4_ * auVar26._0_4_) * auVar26._0_4_)) *
           fVar19;
  fVar23 = (float)(-(uint)((float)0x34000000 < ABS(auVar32._4_4_)) &
                  (uint)(((float)0x40000000 - auVar32._4_4_ * auVar26._4_4_) * auVar26._4_4_)) *
           fVar23;
  fVar24 = (float)(-(uint)((float)0x34000000 < ABS(auVar32._8_4_)) &
                  (uint)(((float)0x40000000 - auVar32._8_4_ * auVar26._8_4_) * auVar26._8_4_)) *
           fVar24;
  fVar50 = (float)(-(uint)((float)0x34000000 < ABS(auVar32._12_4_)) &
                  (uint)(((float)0x40000000 - auVar32._12_4_ * auVar26._12_4_) * auVar26._12_4_)) *
           fVar50;
  fVar53 = (fVar38 * fVar55 - fVar35 * fVar40) * fVar19;
  fVar33 = (fVar35 * fVar38 - fVar55 * fVar52) * fVar23;
  fVar34 = (fVar55 * fVar35 - fVar38 * fVar28) * fVar24;
  fVar41 = (fVar39 * fVar39 - fVar39 * fVar6) * fVar50;
  auVar37._0_8_ = CONCAT44(fVar47,fVar46) ^ 0x8000000080000000;
  auVar37._8_4_ = -fVar48;
  auVar37._12_4_ = fVar49;
  fVar21 = (fVar28 * fVar40 - fVar55 * fVar55) * fVar19 * fVar54 + fVar8 * fVar53 + fVar34 * fVar17;
  fVar40 = (fVar40 * fVar52 - fVar38 * fVar38) * fVar23 * fVar8 + fVar17 * fVar33 + fVar53 * fVar54;
  fVar19 = (fVar52 * fVar28 - fVar35 * fVar35) * fVar24 * fVar17 + fVar54 * fVar34 + fVar33 * fVar8;
  fVar6 = (fVar6 * fVar6 - fVar39 * fVar39) * fVar50 * fVar7 + fVar7 * fVar41 + fVar41 * fVar7;
  auVar14._0_4_ = (fVar54 - (fVar22 * fVar19 + fVar40 * fVar9)) * fVar42;
  auVar14._4_4_ = (fVar8 - (fVar9 * fVar21 + fVar19 * fVar18)) * fVar43;
  auVar14._8_4_ = (fVar17 - (fVar18 * fVar40 + fVar21 * fVar22)) * fVar44;
  auVar14._12_4_ = (fVar7 - (fVar3 * fVar6 + fVar6 * fVar3)) * fVar45;
  auVar26._4_4_ = fVar47;
  auVar26._0_4_ = fVar46;
  auVar26._8_4_ = fVar48;
  auVar26._12_4_ = fVar49;
  auVar26 = minps(auVar14,auVar26);
  auVar26 = maxps(auVar26,auVar37);
  auVar15._0_4_ = (fVar54 - (fVar22 * auVar26._8_4_ + auVar26._4_4_ * fVar9)) * fVar42;
  auVar15._4_4_ = (fVar8 - (fVar9 * auVar26._0_4_ + auVar26._8_4_ * fVar18)) * fVar43;
  auVar15._8_4_ = (fVar17 - (fVar18 * auVar26._4_4_ + auVar26._0_4_ * fVar22)) * fVar44;
  auVar15._12_4_ = (fVar7 - (fVar3 * auVar26._12_4_ + auVar26._12_4_ * fVar3)) * fVar45;
  auVar31._4_4_ = fVar47;
  auVar31._0_4_ = fVar46;
  auVar31._8_4_ = fVar48;
  auVar31._12_4_ = fVar49;
  auVar26 = minps(auVar15,auVar31);
  auVar26 = maxps(auVar26,auVar37);
  auVar16._0_4_ = (fVar54 - (fVar22 * auVar26._8_4_ + auVar26._4_4_ * fVar9)) * fVar42;
  auVar16._4_4_ = (fVar8 - (fVar9 * auVar26._0_4_ + auVar26._8_4_ * fVar18)) * fVar43;
  auVar16._8_4_ = (fVar17 - (fVar18 * auVar26._4_4_ + auVar26._0_4_ * fVar22)) * fVar44;
  auVar16._12_4_ = (fVar7 - (fVar3 * auVar26._12_4_ + auVar26._12_4_ * fVar3)) * fVar45;
  auVar51._4_4_ = fVar47;
  auVar51._0_4_ = fVar46;
  auVar51._8_4_ = fVar48;
  auVar51._12_4_ = fVar49;
  auVar26 = minps(auVar16,auVar51);
  auVar26 = maxps(auVar26,auVar37);
  auVar5._0_4_ = (fVar54 - (fVar22 * auVar26._8_4_ + auVar26._4_4_ * fVar9)) * fVar42;
  auVar5._4_4_ = (fVar8 - (fVar9 * auVar26._0_4_ + auVar26._8_4_ * fVar18)) * fVar43;
  auVar5._8_4_ = (fVar17 - (fVar18 * auVar26._4_4_ + auVar26._0_4_ * fVar22)) * fVar44;
  auVar5._12_4_ = (fVar7 - (fVar3 * auVar26._12_4_ + auVar26._12_4_ * fVar3)) * fVar45;
  auVar2._4_4_ = fVar47;
  auVar2._0_4_ = fVar46;
  auVar2._8_4_ = fVar48;
  auVar2._12_4_ = fVar49;
  auVar26 = minps(auVar5,auVar2);
  auVar26 = maxps(auVar26,auVar37);
  fVar19 = auVar26._0_4_;
  fVar23 = auVar26._4_4_;
  fVar24 = auVar26._8_4_;
  fVar18 = *(float *)(param_3 + 0x4c);
  fVar22 = *(float *)(param_4 + 0x3c);
  fVar40 = *(float *)(param_3 + 0x5c);
  fVar9 = *(float *)(param_6 + 8);
  uVar1 = *(undefined8 *)param_6;
  fVar3 = *(float *)(param_5 + 0x30);
  fVar6 = *(float *)(param_5 + 0x34);
  fVar7 = *(float *)(param_5 + 0x38);
  fVar54 = *(float *)(param_5 + 0x3c);
  *(float *)(param_4 + 0x20) =
       fVar18 * (local_98 * fVar19 + local_88 * fVar23 + local_78 * fVar24) *
       *(float *)(param_4 + 0x30) + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) =
       fVar18 * (fStack_94 * fVar19 + fStack_84 * fVar23 + fStack_74 * fVar24) *
       *(float *)(param_4 + 0x34) + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       fVar18 * (fStack_90 * fVar19 + fStack_80 * fVar23 + fStack_70 * fVar24) *
       *(float *)(param_4 + 0x38) + *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) =
       fVar18 * (fStack_8c * fVar19 + fStack_7c * fVar23 + fStack_6c * fVar24) * fVar22 +
       *(float *)(param_4 + 0x2c);
  fVar18 = *(float *)(param_5 + 0x20);
  fVar8 = *(float *)(param_5 + 0x24);
  fVar17 = *(float *)(param_5 + 0x28);
  fVar21 = *(float *)(param_5 + 0x2c);
  *(ulong *)param_6 = CONCAT44((float)((ulong)uVar1 >> 0x20) + fVar23,(float)uVar1 + fVar19);
  *(float *)(param_6 + 8) = fVar9 + fVar24;
  *(float *)(param_5 + 0x20) =
       fVar18 - fVar40 * (fVar19 * local_68 + fVar23 * local_58 + fVar24 * local_48) * fVar3;
  *(float *)(param_5 + 0x24) =
       fVar8 - fVar40 * (fVar19 * fStack_64 + fVar23 * fStack_54 + fVar24 * fStack_44) * fVar6;
  *(float *)(param_5 + 0x28) =
       fVar17 - fVar40 * (fVar19 * fStack_60 + fVar23 * fStack_50 + fVar24 * fStack_40) * fVar7;
  *(float *)(param_5 + 0x2c) =
       fVar21 - fVar40 * (fVar19 * fStack_5c + fVar23 * fStack_4c + fVar24 * fStack_3c) * fVar54;
  fVar9 = *(float *)(param_4 + 0x10);
  fVar18 = *(float *)(param_4 + 0x14);
  fVar40 = *(float *)(param_4 + 0x18);
  fVar3 = *(float *)(param_4 + 0x1c);
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar54 * fVar19;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar54 * fVar23;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar54 * fVar24;
  *(float *)(param_5 + 0x1c) = *(float *)(param_5 + 0x1c) - fVar54 * auVar26._12_4_;
  *(float *)(param_4 + 0x10) = fVar22 * fVar19 + fVar9;
  *(float *)(param_4 + 0x14) = fVar22 * fVar23 + fVar18;
  *(float *)(param_4 + 0x18) = fVar22 * fVar24 + fVar40;
  *(float *)(param_4 + 0x1c) = fVar22 * auVar26._12_4_ + fVar3;
  return;
}

