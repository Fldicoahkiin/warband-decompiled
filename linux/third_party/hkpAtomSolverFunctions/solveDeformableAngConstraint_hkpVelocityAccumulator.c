// void hkpAtomSolverFunctions::solveDeformableAngConstraint<hkpVelocityAccumulator>(hkQTransform const&, hkQTransform const&, hkpDeformableAngSchema const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSolverElemTemp*)  Linux 0x12e2740

/* void hkpAtomSolverFunctions::solveDeformableAngConstraint<hkpVelocityAccumulator>(hkQTransform
   const&, hkQTransform const&, hkpDeformableAngSchema const&, hkpVelocityAccumulator*,
   hkpVelocityAccumulator*, hkpSolverElemTemp*) */

void hkpAtomSolverFunctions::solveDeformableAngConstraint<hkpVelocityAccumulator>
               (hkQTransform *param_1,hkQTransform *param_2,hkpDeformableAngSchema *param_3,
               hkpVelocityAccumulator *param_4,hkpVelocityAccumulator *param_5,
               hkpSolverElemTemp *param_6)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar36;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar37;
  undefined4 uVar38;
  float fVar42;
  float fVar44;
  undefined1 auVar39 [16];
  float fVar45;
  undefined1 auVar40 [16];
  undefined4 uVar43;
  undefined1 auVar41 [16];
  float fVar50;
  float fVar51;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar52;
  float fVar53;
  float fVar55;
  float fVar56;
  undefined1 auVar54 [16];
  float fVar57;
  float fVar58;
  float fVar61;
  float fVar62;
  undefined1 auVar59 [16];
  float fVar63;
  undefined1 auVar60 [16];
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar73;
  float fVar74;
  float fVar75;
  undefined1 auVar72 [16];
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  
  auVar39 = *(undefined1 (*) [16])(param_3 + 0x40);
  fVar25 = auVar39._0_4_;
  fVar18 = auVar39._4_4_;
  fVar19 = auVar39._8_4_;
  fVar20 = auVar39._12_4_;
  fVar29 = *(float *)param_1;
  fVar27 = *(float *)(param_1 + 4);
  fVar14 = *(float *)(param_1 + 8);
  fVar17 = *(float *)(param_1 + 0xc);
  fVar68 = *(float *)(param_3 + 0x2c);
  fVar64 = *(float *)(param_3 + 0x3c);
  fVar8 = (fVar19 * fVar27 - fVar14 * fVar18) + fVar17 * fVar25 + fVar20 * fVar29;
  fVar12 = (fVar25 * fVar14 - fVar29 * fVar19) + fVar17 * fVar18 + fVar20 * fVar27;
  fVar15 = (fVar18 * fVar29 - fVar27 * fVar25) + fVar17 * fVar19 + fVar20 * fVar14;
  fVar26 = fVar17 * fVar20 - (fVar14 * fVar19 + fVar27 * fVar18 + fVar29 * fVar25);
  fVar29 = *(float *)param_2;
  fVar27 = *(float *)(param_2 + 4);
  fVar14 = *(float *)(param_2 + 8);
  fVar17 = *(float *)(param_2 + 0xc);
  fVar50 = *(float *)(param_3 + 0x50);
  fVar21 = *(float *)(param_3 + 0x54);
  fVar51 = *(float *)(param_3 + 0x58);
  fVar52 = *(float *)(param_3 + 0x5c);
  fVar9 = (fVar27 * fVar51 - fVar14 * fVar21) + fVar17 * fVar50 + fVar52 * fVar29;
  fVar13 = (fVar14 * fVar50 - fVar29 * fVar51) + fVar17 * fVar21 + fVar52 * fVar27;
  fVar16 = (fVar29 * fVar21 - fVar27 * fVar50) + fVar17 * fVar51 + fVar52 * fVar14;
  fVar29 = fVar17 * fVar52 - (fVar14 * fVar51 + fVar27 * fVar21 + fVar29 * fVar50);
  fVar22 = ((fVar15 * fVar13 - fVar16 * fVar12) + fVar26 * fVar9) - fVar29 * fVar8;
  fVar23 = ((fVar8 * fVar16 - fVar9 * fVar15) + fVar26 * fVar13) - fVar29 * fVar12;
  fVar24 = ((fVar12 * fVar9 - fVar13 * fVar8) + fVar26 * fVar16) - fVar29 * fVar15;
  fVar13 = fVar9 * fVar8 + fVar16 * fVar15 + fVar13 * fVar12 + fVar29 * fVar26;
  fVar29 = fVar22 * fVar22;
  fVar27 = fVar23 * fVar23;
  fVar16 = fVar24 * fVar24;
  fVar12 = fVar16 + fVar27 + fVar29;
  fVar15 = fVar16 + fVar27 + fVar29;
  fVar26 = fVar16 + fVar27 + fVar29;
  fVar16 = fVar16 + fVar27 + fVar29;
  auVar39._4_4_ = fVar15;
  auVar39._0_4_ = fVar12;
  auVar39._8_4_ = fVar26;
  auVar39._12_4_ = fVar16;
  auVar39 = rsqrtps(ZEXT816(0),auVar39);
  fVar29 = auVar39._0_4_;
  fVar27 = auVar39._4_4_;
  fVar17 = auVar39._8_4_;
  fVar8 = auVar39._12_4_;
  fVar14 = (float)((uint)((float)(~-(uint)(fVar15 <= 0.0) &
                                 (uint)(fVar27 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar15 * fVar27 * fVar27))) * fVar23) &
                  -(uint)((float)0x28800000 < fVar15));
  fVar17 = (float)((uint)((float)(~-(uint)(fVar26 <= 0.0) &
                                 (uint)(fVar17 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar26 * fVar17 * fVar17))) * fVar24) &
                  -(uint)((float)0x28800000 < fVar26));
  fVar9 = (float)((uint)((float)(~-(uint)(fVar16 <= 0.0) &
                                (uint)(fVar8 * (float)0x3f000000 *
                                      ((float)0x40400000 - fVar16 * fVar8 * fVar8))) * fVar13) &
                 -(uint)((float)0x28800000 < fVar16));
  fVar27 = (float)((uint)((float)(~-(uint)(fVar12 <= 0.0) &
                                 (uint)(fVar29 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar12 * fVar29 * fVar29))) * fVar22) &
                   -(uint)((float)0x28800000 < fVar12) |
                  ~-(uint)((float)0x28800000 < fVar12) & 0x3f800000);
  auVar31._0_4_ = ((float)0x3f800000 - fVar64) * (float)0x3f000000;
  auVar31._4_4_ = ((float)0x3f800000 - fVar64) * (float)0x3f000000;
  auVar31._8_4_ = ((float)0x3f800000 - fVar64) * (float)0x3f000000;
  auVar31._12_4_ = ((float)0x3f800000 - fVar64) * (float)0x3f000000;
  fVar8 = *(float *)(param_3 + 0x1c);
  auVar59._0_4_ = *(float *)(param_3 + 0x30) * fVar14;
  auVar59._4_4_ = *(float *)(param_3 + 0x34) * fVar17;
  auVar59._8_4_ = *(float *)(param_3 + 0x38) * fVar27;
  auVar59._12_4_ = fVar64 * fVar9;
  auVar39 = rcpps(auVar59,auVar31);
  fVar29 = *(float *)(param_3 + 0xc);
  fVar37 = ABS(*(float *)param_3 * fVar27 + *(float *)(param_3 + 0x10) * fVar14 +
               *(float *)(param_3 + 0x18) * fVar17);
  fVar42 = ABS(*(float *)(param_3 + 4) * fVar14 + *(float *)(param_3 + 0x14) * fVar17 +
               *(float *)(param_3 + 0x10) * fVar27);
  fVar44 = ABS(*(float *)(param_3 + 8) * fVar17 + *(float *)(param_3 + 0x18) * fVar27 +
               *(float *)(param_3 + 0x14) * fVar14);
  fVar45 = ABS(*(float *)(param_3 + 0xc) * fVar9 + fVar8 * fVar9 + fVar8 * fVar9);
  auVar10._0_4_ =
       (float)(~-(uint)(auVar31._0_4_ == 0.0) &
              (uint)(((float)0x40000000 - auVar31._0_4_ * auVar39._0_4_) * auVar39._0_4_ * fVar12))
       - fVar29;
  auVar10._4_4_ =
       (float)(~-(uint)(auVar31._4_4_ == 0.0) &
              (uint)(((float)0x40000000 - auVar31._4_4_ * auVar39._4_4_) * auVar39._4_4_ * fVar15))
       - fVar29;
  auVar10._8_4_ =
       (float)(~-(uint)(auVar31._8_4_ == 0.0) &
              (uint)(((float)0x40000000 - auVar31._8_4_ * auVar39._8_4_) * auVar39._8_4_ * fVar26))
       - fVar29;
  auVar10._12_4_ =
       (float)(~-(uint)(auVar31._12_4_ == 0.0) &
              (uint)(((float)0x40000000 - auVar31._12_4_ * auVar39._12_4_) * auVar39._12_4_ * fVar16
                    )) - fVar29;
  auVar39 = maxps(auVar10,(undefined1  [16])g_vectorfConstants._32_16_);
  fVar37 = (float)(-(uint)((float)0x3f800000 - (fVar12 + fVar12) < fVar68) & auVar39._0_4_) *
           (ABS(*(float *)(param_3 + 0x20) * fVar27 + auVar59._0_4_ +
                fVar17 * *(float *)(param_3 + 0x38)) - fVar37) + fVar37;
  fVar42 = (float)(-(uint)((float)0x3f800000 - (fVar15 + fVar15) < fVar68) & auVar39._4_4_) *
           (ABS(*(float *)(param_3 + 0x24) * fVar14 + auVar59._4_4_ +
                fVar27 * *(float *)(param_3 + 0x30)) - fVar42) + fVar42;
  fVar44 = (float)(-(uint)((float)0x3f800000 - (fVar26 + fVar26) < fVar68) & auVar39._8_4_) *
           (ABS(*(float *)(param_3 + 0x28) * fVar17 + auVar59._8_4_ +
                fVar14 * *(float *)(param_3 + 0x34)) - fVar44) + fVar44;
  fVar45 = (float)(-(uint)((float)0x3f800000 - (fVar16 + fVar16) < fVar68) & auVar39._12_4_) *
           (ABS(fVar68 * fVar9 + auVar59._12_4_ + fVar9 * fVar64) - fVar45) + fVar45;
  fVar68 = *(float *)(param_3 + 0x70);
  fVar64 = *(float *)(param_3 + 0x74);
  fVar9 = *(float *)(param_3 + 0x78);
  fVar12 = *(float *)(param_3 + 0x7c);
  fVar15 = (fVar23 * fVar9 - fVar24 * fVar64) + fVar13 * fVar68 + fVar12 * fVar22;
  fVar26 = (fVar24 * fVar68 - fVar22 * fVar9) + fVar13 * fVar64 + fVar12 * fVar23;
  fVar28 = (fVar22 * fVar64 - fVar23 * fVar68) + fVar13 * fVar9 + fVar12 * fVar24;
  fVar23 = fVar13 * fVar12 - (fVar24 * fVar9 + fVar23 * fVar64 + fVar22 * fVar68);
  auVar39 = *(undefined1 (*) [16])(param_3 + 0x60);
  fVar29 = auVar39._0_4_;
  fVar27 = auVar39._4_4_;
  fVar14 = auVar39._8_4_;
  fVar17 = auVar39._12_4_;
  fVar13 = ((fVar14 * fVar26 - fVar28 * fVar27) + fVar17 * fVar15) - fVar23 * fVar29;
  fVar16 = ((fVar29 * fVar28 - fVar15 * fVar14) + fVar17 * fVar26) - fVar23 * fVar27;
  fVar22 = ((fVar27 * fVar15 - fVar26 * fVar29) + fVar17 * fVar28) - fVar23 * fVar14;
  fVar30 = fVar15 * fVar29 + fVar28 * fVar14 + fVar26 * fVar27 + fVar23 * fVar17;
  fVar36 = -fVar22;
  fVar71 = (0.0 - fVar8) * fVar13;
  fVar73 = (0.0 - fVar8) * fVar16;
  fVar74 = (0.0 - fVar8) * fVar22;
  fVar75 = (0.0 - fVar8) * fVar30;
  fVar28 = -fVar13;
  fVar15 = -fVar16;
  fVar23 = -fVar22;
  fVar8 = fVar52 * fVar12 - (fVar51 * fVar9 + fVar21 * fVar64 + fVar50 * fVar68);
  fVar26 = -((fVar9 * fVar21 - fVar64 * fVar51) + fVar52 * fVar68 + fVar12 * fVar50);
  fVar66 = -((fVar68 * fVar51 - fVar9 * fVar50) + fVar52 * fVar64 + fVar12 * fVar21);
  fVar68 = -((fVar64 * fVar50 - fVar68 * fVar21) + fVar52 * fVar9 + fVar12 * fVar51);
  fVar50 = fVar66 + fVar66;
  fVar51 = fVar68 + fVar68;
  fVar64 = fVar26 * (fVar26 + fVar26);
  fVar21 = fVar8 * (fVar26 + fVar26);
  fVar24 = ((float)0x3f800000 - fVar64) - fVar66 * fVar50;
  fVar68 = -(fVar68 * fVar51) + (float)0x3f800000;
  fVar52 = fVar68 - fVar66 * fVar50;
  fVar9 = fVar8 * fVar51 - -(fVar26 * fVar50);
  fVar12 = -(fVar8 * fVar50) - -(fVar26 * fVar51);
  fVar56 = -fVar21 - -(fVar66 * fVar51);
  fVar68 = fVar68 - fVar64;
  fVar64 = -(fVar8 * fVar51) - -(fVar26 * fVar50);
  fVar50 = fVar8 * fVar50 - -(fVar26 * fVar51);
  fVar21 = fVar21 - -(fVar66 * fVar51);
  fVar77 = (fVar9 * fVar36 + fVar52 * fVar30 + fVar12 * fVar16) * (float)0x3f000000;
  fVar78 = (fVar68 * fVar36 + fVar64 * fVar30 + fVar21 * fVar16) * (float)0x3f000000;
  fVar79 = (fVar56 * fVar36 + fVar50 * fVar30 + fVar24 * fVar16) * (float)0x3f000000;
  fVar80 = (-fVar13 * (float)0 + fVar56 * fVar36 + -fVar13 * (float)0) * (float)0x3f000000;
  fVar81 = (fVar9 * fVar30 + fVar52 * fVar22 + fVar12 * fVar28) * (float)0x3f000000;
  fVar82 = (fVar68 * fVar30 + fVar64 * fVar22 + fVar21 * fVar28) * (float)0x3f000000;
  fVar83 = (fVar56 * fVar30 + fVar50 * fVar22 + fVar24 * fVar28) * (float)0x3f000000;
  fVar51 = (fVar9 * fVar13 + fVar52 * fVar15 + fVar12 * fVar30) * (float)0x3f000000;
  fVar52 = (fVar68 * fVar13 + fVar64 * fVar15 + fVar21 * fVar30) * (float)0x3f000000;
  fVar8 = (fVar56 * fVar13 + fVar50 * fVar15 + fVar24 * fVar30) * (float)0x3f000000;
  fVar9 = (fVar23 * (float)0 + fVar56 * fVar13 + fVar23 * (float)0) * (float)0x3f000000;
  fVar68 = fVar20 * fVar17 - (fVar19 * fVar14 + fVar18 * fVar27 + fVar25 * fVar29);
  fVar64 = -((fVar14 * fVar18 - fVar19 * fVar27) + fVar20 * fVar29 + fVar17 * fVar25);
  fVar21 = -((fVar29 * fVar19 - fVar25 * fVar14) + fVar20 * fVar27 + fVar17 * fVar18);
  fVar25 = -((fVar27 * fVar25 - fVar18 * fVar29) + fVar20 * fVar14 + fVar17 * fVar19);
  fVar27 = fVar21 + fVar21;
  fVar14 = fVar25 + fVar25;
  fVar29 = fVar68 * (fVar64 + fVar64);
  fVar50 = fVar64 * (fVar64 + fVar64);
  fVar25 = -(fVar25 * fVar14) + (float)0x3f800000;
  fVar53 = ((float)0x3f800000 - fVar50) - fVar21 * fVar27;
  fVar18 = fVar25 - fVar21 * fVar27;
  fVar19 = fVar68 * fVar14 - -(fVar64 * fVar27);
  fVar20 = -(fVar68 * fVar27) - -(fVar64 * fVar14);
  fVar17 = -fVar29 - -(fVar21 * fVar14);
  fVar25 = fVar25 - fVar50;
  fVar50 = -(fVar68 * fVar14) - -(fVar64 * fVar27);
  fVar27 = fVar68 * fVar27 - -(fVar64 * fVar14);
  fVar29 = fVar29 - -(fVar21 * fVar14);
  fVar24 = (fVar19 * fVar22 + fVar18 * fVar30 + fVar20 * fVar15) * -0.5;
  fVar26 = (fVar25 * fVar22 + fVar50 * fVar30 + fVar29 * fVar15) * -0.5;
  fVar66 = (fVar17 * fVar22 + fVar27 * fVar30 + fVar53 * fVar15) * -0.5;
  fVar22 = (fVar13 * (float)0 + fVar17 * fVar22 + fVar13 * (float)0) * -0.5;
  fVar12 = (fVar19 * fVar30 + fVar18 * fVar36 + fVar20 * fVar13) * -0.5;
  fVar15 = (fVar25 * fVar30 + fVar50 * fVar36 + fVar29 * fVar13) * -0.5;
  fVar13 = (fVar30 * fVar17 + fVar36 * fVar27 + fVar13 * fVar53) * -0.5;
  fVar19 = (fVar19 * fVar28 + fVar18 * fVar16 + fVar20 * fVar30) * -0.5;
  fVar14 = (fVar25 * fVar28 + fVar50 * fVar16 + fVar29 * fVar30) * -0.5;
  fVar20 = (fVar28 * fVar17 + fVar16 * fVar27 + fVar30 * fVar53) * -0.5;
  fVar68 = (fVar23 * (float)0 + fVar28 * fVar17 + fVar23 * (float)0) * -0.5;
  fVar25 = *(float *)(param_4 + 0x34) * fVar14 * fVar14;
  fVar29 = *(float *)(param_4 + 0x3c) * fVar68 * fVar68;
  fVar27 = *(float *)(param_4 + 0x34) * fVar14 * fVar26;
  fVar64 = *(float *)(param_4 + 0x3c) * fVar68 * fVar22;
  fVar18 = *(float *)(param_5 + 0x34) * fVar52 * fVar52;
  fVar50 = *(float *)(param_5 + 0x3c) * fVar9 * fVar9;
  fVar21 = *(float *)(param_5 + 0x34) * fVar52 * fVar78;
  fVar28 = *(float *)(param_5 + 0x3c) * fVar9 * fVar80;
  auVar32._0_4_ =
       *(float *)(param_4 + 0x34) * fVar26 * fVar26 + *(float *)(param_4 + 0x30) * fVar24 * fVar24 +
       *(float *)(param_4 + 0x38) * fVar66 * fVar66 +
       *(float *)(param_5 + 0x34) * fVar78 * fVar78 + *(float *)(param_5 + 0x30) * fVar77 * fVar77 +
       *(float *)(param_5 + 0x38) * fVar79 * fVar79;
  auVar32._4_4_ =
       *(float *)(param_4 + 0x34) * fVar15 * fVar15 + *(float *)(param_4 + 0x30) * fVar12 * fVar12 +
       *(float *)(param_4 + 0x38) * fVar13 * fVar13 +
       *(float *)(param_5 + 0x34) * fVar82 * fVar82 + *(float *)(param_5 + 0x30) * fVar81 * fVar81 +
       *(float *)(param_5 + 0x38) * fVar83 * fVar83;
  auVar32._8_4_ =
       fVar25 + *(float *)(param_4 + 0x30) * fVar19 * fVar19 +
       *(float *)(param_4 + 0x38) * fVar20 * fVar20 +
       fVar18 + *(float *)(param_5 + 0x30) * fVar51 * fVar51 +
       *(float *)(param_5 + 0x38) * fVar8 * fVar8;
  auVar32._12_4_ = fVar29 + fVar25 + fVar29 + fVar50 + fVar18 + fVar50;
  auVar6._8_4_ = 0x3f800000;
  auVar6._0_8_ = 0x3f8000003f800000;
  auVar6._12_4_ = 0x3f800000;
  fVar25 = *(float *)(param_4 + 0x34) * fVar26 * fVar15 +
           *(float *)(param_4 + 0x30) * fVar24 * fVar12 +
           *(float *)(param_4 + 0x38) * fVar66 * fVar13 +
           *(float *)(param_5 + 0x34) * fVar78 * fVar82 +
           *(float *)(param_5 + 0x30) * fVar77 * fVar81 +
           *(float *)(param_5 + 0x38) * fVar79 * fVar83;
  fVar29 = *(float *)(param_4 + 0x34) * fVar15 * fVar14 +
           *(float *)(param_4 + 0x30) * fVar12 * fVar19 +
           *(float *)(param_4 + 0x38) * fVar13 * fVar20 +
           *(float *)(param_5 + 0x34) * fVar82 * fVar52 +
           *(float *)(param_5 + 0x30) * fVar81 * fVar51 +
           *(float *)(param_5 + 0x38) * fVar83 * fVar8;
  fVar18 = fVar27 + *(float *)(param_4 + 0x30) * fVar19 * fVar24 +
           *(float *)(param_4 + 0x38) * fVar20 * fVar66 +
           fVar21 + *(float *)(param_5 + 0x30) * fVar51 * fVar77 +
           *(float *)(param_5 + 0x38) * fVar8 * fVar79;
  fVar27 = fVar64 + fVar27 + fVar64 + fVar28 + fVar21 + fVar28;
  uVar5 = CONCAT44(auVar32._4_4_,auVar32._0_4_);
  auVar46._0_8_ = uVar5 & 0x7fffffff7fffffff;
  auVar46._8_4_ = ABS(auVar32._8_4_);
  auVar46._12_4_ = ABS(auVar32._12_4_);
  auVar40._0_8_ = CONCAT44(fVar29,fVar25) & 0x7fffffff7fffffff;
  auVar40._8_4_ = ABS(fVar18);
  auVar40._12_4_ = ABS(fVar27);
  auVar39 = maxps(auVar40,auVar46);
  uVar38 = auVar39._0_4_;
  uVar43 = auVar39._4_4_;
  auVar41._8_4_ = auVar39._8_4_;
  auVar54._4_4_ = uVar38;
  auVar54._0_4_ = uVar38;
  auVar54._8_4_ = uVar38;
  auVar54._12_4_ = uVar38;
  auVar47._4_4_ = uVar43;
  auVar47._0_4_ = uVar43;
  auVar47._8_4_ = uVar43;
  auVar47._12_4_ = uVar43;
  auVar39 = maxps(auVar47,auVar54);
  auVar41._4_4_ = auVar41._8_4_;
  auVar41._0_4_ = auVar41._8_4_;
  auVar41._12_4_ = auVar41._8_4_;
  auVar39 = maxps(auVar41,auVar39);
  auVar72 = divps(auVar6,auVar39);
  fVar65 = (float)(~-(uint)(auVar39._0_4_ == 0.0) & auVar72._0_4_);
  fVar67 = (float)(~-(uint)(auVar39._4_4_ == 0.0) & auVar72._4_4_);
  fVar69 = (float)(~-(uint)(auVar39._8_4_ == 0.0) & auVar72._8_4_);
  fVar70 = (float)(~-(uint)(auVar39._12_4_ == 0.0) & auVar72._12_4_);
  fVar21 = fVar65 * auVar32._0_4_;
  fVar28 = fVar67 * auVar32._4_4_;
  fVar53 = fVar69 * auVar32._8_4_;
  fVar57 = fVar70 * auVar32._12_4_;
  fVar58 = fVar65 * fVar25;
  fVar61 = fVar67 * fVar29;
  fVar62 = fVar69 * fVar18;
  fVar63 = fVar70 * fVar27;
  fVar64 = fVar58 * fVar62 * fVar61;
  fVar50 = fVar21 * fVar61 * fVar61;
  fVar36 = fVar28 * fVar62 * fVar62;
  fVar55 = fVar53 * fVar58 * fVar58;
  fVar64 = fVar21 * fVar28 * fVar53 + fVar64 + fVar64;
  auVar60._0_4_ = fVar36 + fVar50;
  auVar60._4_4_ = fVar36 + fVar50;
  auVar60._8_4_ = fVar36 + fVar50;
  auVar60._12_4_ = fVar36 + fVar50;
  auVar48._0_4_ = fVar64 - (fVar55 + auVar60._0_4_);
  auVar48._4_4_ = fVar64 - (fVar55 + auVar60._4_4_);
  auVar48._8_4_ = fVar64 - (fVar55 + auVar60._8_4_);
  auVar48._12_4_ = fVar64 - (fVar55 + auVar60._12_4_);
  auVar39 = rcpps(auVar60,auVar48);
  fVar65 = (float)(-(uint)((float)0x34000000 < ABS(auVar48._0_4_)) &
                  (uint)(((float)0x40000000 - auVar48._0_4_ * auVar39._0_4_) * auVar39._0_4_)) *
           fVar65;
  fVar67 = (float)(-(uint)((float)0x34000000 < ABS(auVar48._4_4_)) &
                  (uint)(((float)0x40000000 - auVar48._4_4_ * auVar39._4_4_) * auVar39._4_4_)) *
           fVar67;
  fVar69 = (float)(-(uint)((float)0x34000000 < ABS(auVar48._8_4_)) &
                  (uint)(((float)0x40000000 - auVar48._8_4_ * auVar39._8_4_) * auVar39._8_4_)) *
           fVar69;
  fVar70 = (float)(-(uint)((float)0x34000000 < ABS(auVar48._12_4_)) &
                  (uint)(((float)0x40000000 - auVar48._12_4_ * auVar39._12_4_) * auVar39._12_4_)) *
           fVar70;
  fVar50 = (fVar62 * fVar61 - fVar58 * fVar53) * fVar65;
  fVar36 = (fVar58 * fVar62 - fVar61 * fVar21) * fVar67;
  fVar55 = (fVar61 * fVar58 - fVar62 * fVar28) * fVar69;
  fVar76 = (fVar63 * fVar63 - fVar63 * fVar57) * fVar70;
  auVar7._8_4_ = 0x3f800000;
  auVar7._0_8_ = 0x3f8000003f800000;
  auVar7._12_4_ = 0x3f800000;
  auVar39 = divps(auVar7,auVar32);
  fVar64 = (fVar28 * fVar53 - fVar61 * fVar61) * fVar65 * fVar71 + fVar73 * fVar50 + fVar74 * fVar55
  ;
  fVar50 = (fVar53 * fVar21 - fVar62 * fVar62) * fVar67 * fVar73 + fVar74 * fVar36 + fVar71 * fVar50
  ;
  fVar21 = (fVar21 * fVar28 - fVar58 * fVar58) * fVar69 * fVar74 + fVar71 * fVar55 + fVar73 * fVar36
  ;
  fVar28 = (fVar57 * fVar57 - fVar63 * fVar63) * fVar70 * fVar75 + fVar75 * fVar76 + fVar75 * fVar76
  ;
  auVar49._0_8_ = CONCAT44(fVar42,fVar37) ^ 0x8000000080000000;
  auVar49._8_4_ = -fVar44;
  auVar49._12_4_ = fVar45;
  fVar36 = (float)(~-(uint)(auVar32._0_4_ == 0.0) & auVar39._0_4_);
  fVar53 = (float)(~-(uint)(auVar32._4_4_ == 0.0) & auVar39._4_4_);
  fVar55 = (float)(~-(uint)(auVar32._8_4_ == 0.0) & auVar39._8_4_);
  fVar57 = (float)(~-(uint)(auVar32._12_4_ == 0.0) & auVar39._12_4_);
  auVar33._0_4_ = (fVar71 - (fVar18 * fVar21 + fVar50 * fVar25)) * fVar36;
  auVar33._4_4_ = (fVar73 - (fVar25 * fVar64 + fVar21 * fVar29)) * fVar53;
  auVar33._8_4_ = (fVar74 - (fVar29 * fVar50 + fVar64 * fVar18)) * fVar55;
  auVar33._12_4_ = (fVar75 - (fVar27 * fVar28 + fVar28 * fVar27)) * fVar57;
  auVar72._4_4_ = fVar42;
  auVar72._0_4_ = fVar37;
  auVar72._8_4_ = fVar44;
  auVar72._12_4_ = fVar45;
  auVar39 = minps(auVar33,auVar72);
  auVar39 = maxps(auVar39,auVar49);
  auVar34._0_4_ = (fVar71 - (fVar18 * auVar39._8_4_ + auVar39._4_4_ * fVar25)) * fVar36;
  auVar34._4_4_ = (fVar73 - (fVar25 * auVar39._0_4_ + auVar39._8_4_ * fVar29)) * fVar53;
  auVar34._8_4_ = (fVar74 - (fVar29 * auVar39._4_4_ + auVar39._0_4_ * fVar18)) * fVar55;
  auVar34._12_4_ = (fVar75 - (fVar27 * auVar39._12_4_ + auVar39._12_4_ * fVar27)) * fVar57;
  auVar2._4_4_ = fVar42;
  auVar2._0_4_ = fVar37;
  auVar2._8_4_ = fVar44;
  auVar2._12_4_ = fVar45;
  auVar39 = minps(auVar34,auVar2);
  auVar39 = maxps(auVar39,auVar49);
  auVar35._0_4_ = (fVar71 - (fVar18 * auVar39._8_4_ + auVar39._4_4_ * fVar25)) * fVar36;
  auVar35._4_4_ = (fVar73 - (fVar25 * auVar39._0_4_ + auVar39._8_4_ * fVar29)) * fVar53;
  auVar35._8_4_ = (fVar74 - (fVar29 * auVar39._4_4_ + auVar39._0_4_ * fVar18)) * fVar55;
  auVar35._12_4_ = (fVar75 - (fVar27 * auVar39._12_4_ + auVar39._12_4_ * fVar27)) * fVar57;
  auVar3._4_4_ = fVar42;
  auVar3._0_4_ = fVar37;
  auVar3._8_4_ = fVar44;
  auVar3._12_4_ = fVar45;
  auVar39 = minps(auVar35,auVar3);
  auVar39 = maxps(auVar39,auVar49);
  auVar11._0_4_ = (fVar71 - (fVar18 * auVar39._8_4_ + auVar39._4_4_ * fVar25)) * fVar36;
  auVar11._4_4_ = (fVar73 - (fVar25 * auVar39._0_4_ + auVar39._8_4_ * fVar29)) * fVar53;
  auVar11._8_4_ = (fVar74 - (fVar29 * auVar39._4_4_ + auVar39._0_4_ * fVar18)) * fVar55;
  auVar11._12_4_ = (fVar75 - (fVar27 * auVar39._12_4_ + auVar39._12_4_ * fVar27)) * fVar57;
  auVar4._4_4_ = fVar42;
  auVar4._0_4_ = fVar37;
  auVar4._8_4_ = fVar44;
  auVar4._12_4_ = fVar45;
  auVar39 = minps(auVar11,auVar4);
  auVar39 = maxps(auVar39,auVar49);
  fVar64 = auVar39._0_4_;
  fVar50 = auVar39._4_4_;
  fVar21 = auVar39._8_4_;
  fVar25 = *(float *)(param_6 + 8);
  uVar1 = *(undefined8 *)param_6;
  *(float *)(param_4 + 0x20) =
       (fVar24 * fVar64 + fVar12 * fVar50 + fVar19 * fVar21) * *(float *)(param_4 + 0x30) +
       *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) =
       (fVar26 * fVar64 + fVar15 * fVar50 + fVar14 * fVar21) * *(float *)(param_4 + 0x34) +
       *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) =
       (fVar66 * fVar64 + fVar13 * fVar50 + fVar20 * fVar21) * *(float *)(param_4 + 0x38) +
       *(float *)(param_4 + 0x28);
  *(float *)(param_4 + 0x2c) =
       (fVar22 * fVar64 + (fVar23 * (float)0 + fVar30 * fVar17 + fVar23 * (float)0) * -0.5 * fVar50
       + fVar68 * fVar21) * *(float *)(param_4 + 0x3c) + *(float *)(param_4 + 0x2c);
  fVar29 = *(float *)(param_5 + 0x30);
  fVar18 = *(float *)(param_5 + 0x34);
  fVar27 = *(float *)(param_5 + 0x38);
  fVar19 = *(float *)(param_5 + 0x3c);
  *(ulong *)param_6 = CONCAT44((float)((ulong)uVar1 >> 0x20) + fVar50,(float)uVar1 + fVar64);
  fVar14 = *(float *)(param_5 + 0x20);
  fVar20 = *(float *)(param_5 + 0x24);
  fVar17 = *(float *)(param_5 + 0x28);
  fVar68 = *(float *)(param_5 + 0x2c);
  *(float *)(param_6 + 8) = fVar25 + fVar21;
  *(float *)(param_5 + 0x20) =
       (fVar77 * fVar64 + fVar81 * fVar50 + fVar51 * fVar21) * fVar29 + fVar14;
  *(float *)(param_5 + 0x24) =
       (fVar78 * fVar64 + fVar82 * fVar50 + fVar52 * fVar21) * fVar18 + fVar20;
  *(float *)(param_5 + 0x28) =
       (fVar79 * fVar64 + fVar83 * fVar50 + fVar8 * fVar21) * fVar27 + fVar17;
  *(float *)(param_5 + 0x2c) =
       (fVar80 * fVar64 +
        (-fVar16 * (float)0 + fVar56 * fVar30 + -fVar16 * (float)0) * (float)0x3f000000 * fVar50 +
       fVar9 * fVar21) * fVar19 + fVar68;
  return;
}

