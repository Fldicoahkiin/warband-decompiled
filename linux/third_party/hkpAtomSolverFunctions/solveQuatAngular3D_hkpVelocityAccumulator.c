// void hkpAtomSolverFunctions::solveQuatAngular3D<hkpVelocityAccumulator>(hkSimdFloat32 const&, hkSimdFloat32 const&, hkQuaternionf const&, hkQuaternionf const&, hkQuaternionf const&, hkQuaternionf const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSolverElemTemp*, hkSimdFloat32 const&)  Linux 0x12e1730

/* void hkpAtomSolverFunctions::solveQuatAngular3D<hkpVelocityAccumulator>(hkSimdFloat32 const&,
   hkSimdFloat32 const&, hkQuaternionf const&, hkQuaternionf const&, hkQuaternionf const&,
   hkQuaternionf const&, hkpVelocityAccumulator*, hkpVelocityAccumulator*, hkpSolverElemTemp*,
   hkSimdFloat32 const&) */

void hkpAtomSolverFunctions::solveQuatAngular3D<hkpVelocityAccumulator>
               (hkSimdFloat32 *param_1,hkSimdFloat32 *param_2,hkQuaternionf *param_3,
               hkQuaternionf *param_4,hkQuaternionf *param_5,hkQuaternionf *param_6,
               hkpVelocityAccumulator *param_7,hkpVelocityAccumulator *param_8,
               hkpSolverElemTemp *param_9,hkSimdFloat32 *param_10)

{
  undefined8 uVar1;
  undefined1 auVar2 [12];
  uint uVar3;
  uint uVar4;
  uint uVar5;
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
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 local_68 [8];
  float fStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  fVar22 = *(float *)param_3;
  fVar44 = *(float *)(param_3 + 4);
  fVar29 = *(float *)(param_3 + 8);
  fVar36 = *(float *)(param_3 + 0xc);
  fVar15 = *(float *)param_5;
  fVar18 = *(float *)(param_5 + 4);
  fVar13 = *(float *)(param_5 + 8);
  fVar41 = *(float *)(param_5 + 0xc);
  fVar21 = -fVar22;
  fVar23 = -fVar44;
  fVar24 = -fVar29;
  fVar6 = (fVar29 * fVar18 - fVar13 * fVar44) + fVar41 * fVar22 + fVar36 * fVar15;
  fVar8 = (fVar22 * fVar13 - fVar15 * fVar29) + fVar41 * fVar44 + fVar36 * fVar18;
  fVar10 = (fVar44 * fVar15 - fVar18 * fVar22) + fVar41 * fVar29 + fVar36 * fVar13;
  fVar20 = fVar36 * fVar41 - (fVar13 * fVar29 + fVar18 * fVar44 + fVar15 * fVar22);
  fVar29 = *(float *)param_6;
  fVar15 = *(float *)(param_6 + 4);
  fVar18 = *(float *)(param_6 + 8);
  fVar13 = *(float *)(param_6 + 0xc);
  fVar41 = *(float *)param_4;
  fVar37 = *(float *)(param_4 + 4);
  fVar19 = *(float *)(param_4 + 8);
  fVar12 = *(float *)(param_4 + 0xc);
  fVar14 = -fVar41;
  fVar16 = -fVar37;
  fVar17 = -fVar19;
  fVar7 = (fVar19 * fVar15 - fVar18 * fVar37) + fVar13 * fVar41 + fVar12 * fVar29;
  fVar9 = (fVar41 * fVar18 - fVar29 * fVar19) + fVar13 * fVar37 + fVar12 * fVar15;
  fVar11 = (fVar37 * fVar29 - fVar15 * fVar41) + fVar13 * fVar19 + fVar12 * fVar18;
  fVar29 = fVar12 * fVar13 - (fVar18 * fVar19 + fVar15 * fVar37 + fVar29 * fVar41);
  fVar25 = ((fVar10 * fVar9 - fVar11 * fVar8) + fVar20 * fVar7) - fVar29 * fVar6;
  fVar27 = ((fVar6 * fVar11 - fVar7 * fVar10) + fVar20 * fVar9) - fVar29 * fVar8;
  fVar28 = ((fVar8 * fVar7 - fVar9 * fVar6) + fVar20 * fVar11) - fVar29 * fVar10;
  fVar6 = fVar7 * fVar6 + fVar11 * fVar10 + fVar9 * fVar8 + fVar29 * fVar20;
  fVar54 = (0.0 - *(float *)param_1) * fVar25;
  fVar55 = (0.0 - *(float *)(param_1 + 4)) * fVar27;
  fVar56 = (0.0 - *(float *)(param_1 + 8)) * fVar28;
  fVar20 = -fVar28;
  fVar18 = fVar16 + fVar16;
  fVar19 = fVar17 + fVar17;
  fVar31 = -fVar25;
  fVar26 = -fVar27;
  fVar30 = -fVar28;
  fVar13 = fVar12 * (fVar14 + fVar14);
  fVar15 = fVar14 * (fVar14 + fVar14);
  fVar29 = -(fVar17 * fVar19) + (float)0x3f800000;
  fVar7 = ((float)0x3f800000 - fVar15) - -fVar37 * fVar18;
  fVar37 = fVar29 - -fVar37 * fVar18;
  fVar38 = fVar12 * fVar19 - -(-fVar41 * fVar18);
  fVar39 = -(fVar12 * fVar18) - -(fVar14 * fVar19);
  fVar40 = -fVar13 - -(fVar16 * fVar19);
  fVar29 = fVar29 - fVar15;
  fVar15 = -(fVar12 * fVar19) - -(-fVar41 * fVar18);
  fVar18 = fVar12 * fVar18 - -(fVar14 * fVar19);
  fVar13 = fVar13 - -(fVar16 * fVar19);
  fVar44 = -fVar44 + fVar23;
  fVar46 = fVar24 + fVar24;
  fVar11 = (fVar38 * fVar20 + fVar37 * fVar6 + fVar39 * fVar27) * (float)0x3f000000;
  fVar14 = (fVar29 * fVar20 + fVar15 * fVar6 + fVar13 * fVar27) * (float)0x3f000000;
  fVar16 = (fVar40 * fVar20 + fVar18 * fVar6 + fVar7 * fVar27) * (float)0x3f000000;
  fVar17 = (-fVar25 * (float)0 + fVar40 * fVar20 + -fVar25 * (float)0) * (float)0x3f000000;
  fVar8 = (fVar38 * fVar6 + fVar37 * fVar28 + fVar39 * fVar31) * (float)0x3f000000;
  fVar9 = (fVar29 * fVar6 + fVar15 * fVar28 + fVar13 * fVar31) * (float)0x3f000000;
  fVar10 = (fVar40 * fVar6 + fVar18 * fVar28 + fVar7 * fVar31) * (float)0x3f000000;
  fVar37 = (fVar38 * fVar25 + fVar37 * fVar26 + fVar39 * fVar6) * (float)0x3f000000;
  fVar19 = (fVar29 * fVar25 + fVar15 * fVar26 + fVar13 * fVar6) * (float)0x3f000000;
  fVar12 = (fVar40 * fVar25 + fVar18 * fVar26 + fVar7 * fVar6) * (float)0x3f000000;
  fVar7 = (fVar30 * (float)0 + fVar40 * fVar25 + fVar30 * (float)0) * (float)0x3f000000;
  fVar18 = fVar36 * (-fVar22 + fVar21);
  fVar22 = fVar21 * (-fVar22 + fVar21);
  fVar15 = -(fVar24 * fVar46) + (float)0x3f800000;
  fVar49 = ((float)0x3f800000 - fVar22) - fVar23 * fVar44;
  fVar41 = fVar15 - fVar23 * fVar44;
  fVar45 = fVar36 * fVar46 - -(fVar21 * fVar44);
  fVar47 = -(fVar36 * fVar44) - -(fVar21 * fVar46);
  fVar48 = -fVar18 - -(fVar23 * fVar46);
  fVar15 = fVar15 - fVar22;
  fVar13 = -(fVar36 * fVar46) - -(fVar21 * fVar44);
  fVar36 = fVar36 * fVar44 - -(fVar21 * fVar46);
  fVar18 = fVar18 - -(fVar23 * fVar46);
  fVar22 = *(float *)(param_7 + 0x30);
  fVar44 = *(float *)(param_7 + 0x34);
  fVar29 = *(float *)(param_7 + 0x38);
  fVar38 = (fVar45 * fVar6 + fVar41 * fVar20 + fVar47 * fVar25) * -0.5;
  fVar39 = (fVar15 * fVar6 + fVar13 * fVar20 + fVar18 * fVar25) * -0.5;
  fVar46 = (fVar6 * fVar48 + fVar20 * fVar36 + fVar25 * fVar49) * -0.5;
  fVar20 = (fVar45 * fVar31 + fVar41 * fVar27 + fVar47 * fVar6) * -0.5;
  fVar21 = (fVar15 * fVar31 + fVar13 * fVar27 + fVar18 * fVar6) * -0.5;
  fVar23 = (fVar31 * fVar48 + fVar27 * fVar36 + fVar6 * fVar49) * -0.5;
  fVar24 = (fVar30 * (float)0 + fVar31 * fVar48 + fVar30 * (float)0) * -0.5;
  fVar31 = (fVar45 * fVar28 + fVar41 * fVar6 + fVar47 * fVar26) * -0.5;
  fVar45 = (fVar15 * fVar28 + fVar13 * fVar6 + fVar18 * fVar26) * -0.5;
  fVar26 = (fVar48 * fVar28 + fVar36 * fVar6 + fVar49 * fVar26) * -0.5;
  fVar25 = (fVar25 * (float)0 + fVar48 * fVar28 + fVar25 * (float)0) * -0.5;
  fVar36 = *(float *)(param_8 + 0x30);
  fVar15 = *(float *)(param_8 + 0x34);
  fVar18 = *(float *)(param_8 + 0x38);
  fVar13 = fVar45 * fVar21 * fVar44 + fVar14 * fVar19 * fVar15;
  fStack_4c = fVar25 * fVar24 * *(float *)(param_7 + 0x3c) +
              fVar17 * fVar7 * *(float *)(param_8 + 0x3c);
  fVar41 = fVar21 * fVar21 * fVar44 + fVar19 * fVar19 * fVar15;
  fStack_2c = fVar24 * fVar24 * *(float *)(param_7 + 0x3c) +
              fVar7 * fVar7 * *(float *)(param_8 + 0x3c);
  auVar32._0_4_ =
       fVar45 * fVar45 * fVar44 + fVar14 * fVar14 * fVar15 +
       fVar31 * fVar31 * fVar22 + fVar11 * fVar11 * fVar36 +
       fVar26 * fVar26 * fVar29 + fVar16 * fVar16 * fVar18;
  fStack_54 = fVar45 * fVar39 * fVar44 + fVar14 * fVar9 * fVar15 +
              fVar31 * fVar38 * fVar22 + fVar11 * fVar8 * fVar36 +
              fVar26 * fVar46 * fVar29 + fVar16 * fVar10 * fVar18;
  fStack_50 = fVar13 + fVar31 * fVar20 * fVar22 + fVar11 * fVar37 * fVar36 +
              fVar26 * fVar23 * fVar29 + fVar16 * fVar12 * fVar18;
  fStack_4c = fStack_4c + fVar13 + fStack_4c;
  fStack_44 = fVar39 * fVar39 * fVar44 + fVar9 * fVar9 * fVar15 +
              fVar38 * fVar38 * fVar22 + fVar8 * fVar8 * fVar36 +
              fVar46 * fVar46 * fVar29 + fVar10 * fVar10 * fVar18;
  fStack_40 = fVar39 * fVar21 * fVar44 + fVar9 * fVar19 * fVar15 +
              fVar38 * fVar20 * fVar22 + fVar8 * fVar37 * fVar36 +
              fVar46 * fVar23 * fVar29 + fVar10 * fVar12 * fVar18;
  fStack_30 = fVar41 + fVar20 * fVar20 * fVar22 + fVar37 * fVar37 * fVar36 +
              fVar23 * fVar23 * fVar29 + fVar12 * fVar12 * fVar18;
  fStack_2c = fStack_2c + fVar41 + fStack_2c;
  auVar32._4_4_ = auVar32._0_4_;
  auVar32._8_4_ = auVar32._0_4_;
  auVar32._12_4_ = auVar32._0_4_;
  auVar33 = rcpps(auVar32,auVar32);
  auVar34._0_4_ = ~-(uint)(auVar32._0_4_ == 0.0) & auVar33._0_4_;
  auVar34._4_4_ = ~-(uint)(auVar32._0_4_ == 0.0) & auVar33._4_4_;
  auVar34._8_4_ = ~-(uint)(auVar32._0_4_ == 0.0) & auVar33._8_4_;
  auVar34._12_4_ = ~-(uint)(auVar32._0_4_ == 0.0) & auVar33._12_4_;
  auVar33 = maxps(auVar34,(undefined1  [16])g_vectorfConstants._48_16_);
  _local_68 = minps(auVar33,(undefined1  [16])g_vectorfConstants._544_16_);
  local_58 = auVar32._0_4_;
  local_48 = fStack_54;
  fStack_3c = fStack_40;
  local_38 = fStack_50;
  fStack_34 = fStack_40;
  hkMatrix3f::mul((hkMatrix3f *)&local_58,(hkSimdFloat32 *)local_68);
  fVar28 = local_48 * fStack_34 - local_38 * fStack_44;
  fVar47 = fStack_44 * fStack_30 - fStack_34 * fStack_40;
  fVar49 = fStack_40 * local_38 - fStack_30 * local_48;
  fVar13 = ABS(fStack_34);
  fVar41 = ABS(fStack_30);
  fVar29 = ABS(fStack_44);
  fVar36 = ABS(fStack_40);
  fVar15 = local_58 * fVar47;
  fVar50 = fStack_54 * fVar49;
  fVar52 = fStack_50 * fVar28;
  fVar22 = ABS(local_58);
  fVar44 = ABS(fStack_50);
  fVar18 = fVar52 + fVar50 + fVar15;
  fVar51 = fVar52 + fVar50 + fVar15;
  fVar53 = fVar52 + fVar50 + fVar15;
  fVar52 = fVar52 + fVar50 + fVar15;
  auVar42._0_4_ = ABS(fStack_54) + fVar22;
  auVar42._4_4_ = ABS(fStack_54) + fVar22;
  auVar42._8_4_ = ABS(fStack_54) + fVar22;
  auVar42._12_4_ = ABS(fStack_54) + fVar22;
  auVar33._4_4_ = fVar51;
  auVar33._0_4_ = fVar18;
  auVar33._8_4_ = fVar53;
  auVar33._12_4_ = fVar52;
  auVar33 = rcpps(auVar42,auVar33);
  uVar3 = -(uint)((fVar44 + auVar42._0_4_) * (float)0x34000000 *
                  (fVar36 + fVar29 + ABS(local_48)) * (fVar41 + fVar13 + ABS(local_38)) <
                 ABS(fVar18));
  uVar4 = -(uint)((fVar44 + auVar42._4_4_) * (float)0x34000000 *
                  (fVar36 + fVar29 + ABS(local_48)) * (fVar41 + fVar13 + ABS(local_38)) <
                 ABS(fVar51));
  uVar5 = -(uint)((fVar44 + auVar42._8_4_) * (float)0x34000000 *
                  (fVar36 + fVar29 + ABS(local_48)) * (fVar41 + fVar13 + ABS(local_38)) <
                 ABS(fVar53));
  fVar22 = ((float)0x40000000 - fVar18 * auVar33._0_4_) * auVar33._0_4_;
  fVar15 = ((float)0x40000000 - fVar51 * auVar33._4_4_) * auVar33._4_4_;
  fVar18 = ((float)0x40000000 - fVar53 * auVar33._8_4_) * auVar33._8_4_;
  auVar43._0_4_ =
       fVar55 * (float)((uint)((fStack_34 * fStack_50 - fStack_30 * fStack_54) * fVar22) & uVar3);
  auVar43._4_4_ =
       fVar55 * (float)((uint)((fStack_30 * local_58 - local_38 * fStack_50) * fVar15) & uVar4);
  auVar43._8_4_ =
       fVar55 * (float)((uint)((local_38 * fStack_54 - fStack_34 * local_58) * fVar18) & uVar5);
  auVar43._12_4_ =
       fVar55 * (float)((uint)((fStack_2c * fStack_4c - fStack_2c * fStack_4c) *
                              ((float)0x40000000 - fVar52 * auVar33._12_4_) * auVar33._12_4_) &
                       -(uint)((fVar44 + auVar42._12_4_) * (float)0x34000000 *
                               (fVar36 + fVar29 + ABS(local_48)) * (fVar41 + fVar13 + ABS(local_38))
                              < ABS(fVar52)));
  fVar36 = (fVar54 * (float)((uint)(fVar47 * fVar22) & uVar3) + auVar43._0_4_ +
           fVar56 * (float)((uint)((fStack_40 * fStack_54 - fStack_50 * fStack_44) * fVar22) & uVar3
                           )) * (float)local_68._0_4_ * *(float *)param_10;
  fVar15 = (fVar54 * (float)((uint)(fVar49 * fVar15) & uVar4) + auVar43._4_4_ +
           fVar56 * (float)((uint)((local_48 * fStack_50 - local_58 * fStack_40) * fVar15) & uVar4))
           * (float)local_68._4_4_ * *(float *)(param_10 + 4);
  fVar18 = (fVar54 * (float)((uint)(fVar28 * fVar18) & uVar5) + auVar43._8_4_ +
           fVar56 * (float)((uint)((fStack_44 * local_58 - fStack_54 * local_48) * fVar18) & uVar5))
           * fStack_60 * *(float *)(param_10 + 8);
  fVar22 = fVar36 * fVar36;
  fVar44 = fVar15 * fVar15;
  fVar29 = fVar18 * fVar18;
  auVar35._0_4_ = fVar29 + fVar44 + fVar22;
  auVar35._4_4_ = fVar29 + fVar44 + fVar22;
  auVar35._8_4_ = fVar29 + fVar44 + fVar22;
  auVar35._12_4_ = fVar29 + fVar44 + fVar22;
  auVar33 = rsqrtps(auVar43,auVar35);
  fVar22 = auVar33._0_4_;
  fVar44 = auVar33._4_4_;
  fVar29 = auVar33._8_4_;
  fVar22 = (float)(~-(uint)(auVar35._0_4_ <= 0.0) &
                  (uint)(fVar22 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar35._0_4_ * fVar22 * fVar22)));
  fVar44 = (float)(~-(uint)(auVar35._4_4_ <= 0.0) &
                  (uint)(fVar44 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar35._4_4_ * fVar44 * fVar44)));
  fVar29 = (float)(~-(uint)(auVar35._8_4_ <= 0.0) &
                  (uint)(fVar29 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar35._8_4_ * fVar29 * fVar29)));
  uVar3 = -(uint)(*(float *)param_2 < auVar35._0_4_ * fVar22);
  uVar4 = -(uint)(*(float *)(param_2 + 4) < auVar35._4_4_ * fVar44);
  uVar5 = -(uint)(*(float *)(param_2 + 8) < auVar35._8_4_ * fVar29);
  fVar28 = (float)((uint)(fVar22 * *(float *)param_2 * fVar36) & uVar3 | ~uVar3 & (uint)fVar36);
  fVar47 = (float)((uint)(fVar44 * *(float *)(param_2 + 4) * fVar15) & uVar4 | ~uVar4 & (uint)fVar15
                  );
  fVar49 = (float)((uint)(fVar29 * *(float *)(param_2 + 8) * fVar18) & uVar5 | ~uVar5 & (uint)fVar18
                  );
  uVar1 = *(undefined8 *)param_9;
  auVar2 = *(undefined1 (*) [12])param_9;
  fVar22 = *(float *)(param_8 + 0x30);
  fVar44 = *(float *)(param_8 + 0x34);
  fVar29 = *(float *)(param_8 + 0x38);
  fVar36 = *(float *)(param_8 + 0x3c);
  fVar15 = *(float *)(param_8 + 0x20);
  fVar18 = *(float *)(param_8 + 0x24);
  fVar13 = *(float *)(param_8 + 0x28);
  fVar41 = *(float *)(param_8 + 0x2c);
  *(float *)(param_7 + 0x20) =
       (fVar31 * fVar28 + fVar38 * fVar47 + fVar20 * fVar49) * *(float *)(param_7 + 0x30) +
       *(float *)(param_7 + 0x20);
  *(float *)(param_7 + 0x24) =
       (fVar45 * fVar28 + fVar39 * fVar47 + fVar21 * fVar49) * *(float *)(param_7 + 0x34) +
       *(float *)(param_7 + 0x24);
  *(float *)(param_7 + 0x28) =
       (fVar26 * fVar28 + fVar46 * fVar47 + fVar23 * fVar49) * *(float *)(param_7 + 0x38) +
       *(float *)(param_7 + 0x28);
  *(float *)(param_7 + 0x2c) =
       (fVar25 * fVar28 + (fVar30 * (float)0 + fVar6 * fVar48 + fVar30 * (float)0) * -0.5 * fVar47 +
       fVar24 * fVar49) * *(float *)(param_7 + 0x3c) + *(float *)(param_7 + 0x2c);
  *(float *)(param_8 + 0x20) =
       (fVar11 * fVar28 + fVar8 * fVar47 + fVar37 * fVar49) * fVar22 + fVar15;
  *(float *)(param_8 + 0x24) =
       (fVar14 * fVar28 + fVar9 * fVar47 + fVar19 * fVar49) * fVar44 + fVar18;
  *(float *)(param_8 + 0x28) =
       (fVar16 * fVar28 + fVar10 * fVar47 + fVar12 * fVar49) * fVar29 + fVar13;
  *(float *)(param_8 + 0x2c) =
       (fVar17 * fVar28 +
        (-fVar27 * (float)0 + fVar40 * fVar6 + -fVar27 * (float)0) * (float)0x3f000000 * fVar47 +
       fVar7 * fVar49) * fVar36 + fVar41;
  *(ulong *)param_9 = CONCAT44(auVar2._4_4_ + fVar47,(float)uVar1 + fVar28);
  *(float *)(param_9 + 8) = auVar2._8_4_ + fVar49;
  return;
}

