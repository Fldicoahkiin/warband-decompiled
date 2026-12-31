// void hkpAtomSolverFunctions::solveLinear3D<hkpVelocityAccumulator* restrict>(hkMatrix3f const&, hkSimdFloat32 const&, hkSimdFloat32 const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkSimdFloat32 const&, hkQuaternionf const&, hkQuaternionf const&, hkpVelocityAccumulator* restrict&, hkpVelocityAccumulator* restrict&, hkpSolverElemTemp*, hkSimdFloat32 const&)  Linux 0x12e37d0

/* void hkpAtomSolverFunctions::solveLinear3D<hkpVelocityAccumulator* restrict>(hkMatrix3f const&,
   hkSimdFloat32 const&, hkSimdFloat32 const&, hkVector4f const&, hkVector4f const&, hkVector4f
   const&, hkSimdFloat32 const&, hkSimdFloat32 const&, hkQuaternionf const&, hkQuaternionf const&,
   hkpVelocityAccumulator* restrict&, hkpVelocityAccumulator* restrict&, hkpSolverElemTemp*,
   hkSimdFloat32 const&) */

void hkpAtomSolverFunctions::solveLinear3D<hkpVelocityAccumulator*restrict>
               (hkMatrix3f *param_1,hkSimdFloat32 *param_2,hkSimdFloat32 *param_3,
               hkVector4f *param_4,hkVector4f *param_5,hkVector4f *param_6,hkSimdFloat32 *param_7,
               hkSimdFloat32 *param_8,hkQuaternionf *param_9,hkQuaternionf *param_10,
               hkpVelocityAccumulator **param_11,hkpVelocityAccumulator **param_12,
               hkpSolverElemTemp *param_13,hkSimdFloat32 *param_14)

{
  undefined8 uVar1;
  hkpVelocityAccumulator *phVar2;
  hkpVelocityAccumulator *phVar3;
  undefined1 auVar4 [12];
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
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
  
  computeInverseVirtualMass3D<hkpVelocityAccumulator>
            (param_1,param_2,param_3,param_9,param_10,param_4,param_5,*param_11,*param_12,
             (hkMatrix3f *)&local_c8,(hkMatrix3f *)&local_98,(hkMatrix3f *)&local_68);
  fVar25 = local_b8 * fStack_a4 - local_a8 * fStack_b4;
  fVar26 = fStack_b4 * fStack_a0 - fStack_a4 * fStack_b0;
  fVar27 = fStack_b0 * local_a8 - fStack_a0 * local_b8;
  fVar15 = ABS(local_a8);
  fVar20 = ABS(fStack_a4);
  fVar22 = ABS(fStack_a0);
  fVar12 = ABS(local_b8);
  fVar13 = ABS(fStack_b4);
  fVar14 = ABS(fStack_b0);
  fVar28 = local_c8 * fVar26;
  fVar30 = fStack_c4 * fVar27;
  fVar32 = fStack_c0 * fVar25;
  fVar8 = ABS(local_c8);
  fVar9 = ABS(fStack_c0);
  fVar29 = fVar32 + fVar30 + fVar28;
  fVar31 = fVar32 + fVar30 + fVar28;
  fVar33 = fVar32 + fVar30 + fVar28;
  fVar32 = fVar32 + fVar30 + fVar28;
  auVar17._0_4_ = ABS(fStack_c4) + fVar8;
  auVar17._4_4_ = ABS(fStack_c4) + fVar8;
  auVar17._8_4_ = ABS(fStack_c4) + fVar8;
  auVar17._12_4_ = ABS(fStack_c4) + fVar8;
  auVar18._4_4_ = fVar31;
  auVar18._0_4_ = fVar29;
  auVar18._8_4_ = fVar33;
  auVar18._12_4_ = fVar32;
  auVar18 = rcpps(auVar17,auVar18);
  phVar2 = *param_11;
  uVar5 = -(uint)((fVar9 + auVar17._0_4_) * (float)0x34000000 *
                  (fVar14 + fVar13 + fVar12) * (fVar22 + fVar20 + fVar15) < ABS(fVar29));
  uVar6 = -(uint)((fVar9 + auVar17._4_4_) * (float)0x34000000 *
                  (fVar14 + fVar13 + fVar12) * (fVar22 + fVar20 + fVar15) < ABS(fVar31));
  uVar7 = -(uint)((fVar9 + auVar17._8_4_) * (float)0x34000000 *
                  (fVar14 + fVar13 + fVar12) * (fVar22 + fVar20 + fVar15) < ABS(fVar33));
  fVar30 = ((float)0x40000000 - fVar29 * auVar18._0_4_) * auVar18._0_4_;
  fVar31 = ((float)0x40000000 - fVar31 * auVar18._4_4_) * auVar18._4_4_;
  fVar33 = ((float)0x40000000 - fVar33 * auVar18._8_4_) * auVar18._8_4_;
  fVar8 = *(float *)param_6;
  fVar28 = *(float *)(param_6 + 4);
  fVar29 = *(float *)(param_6 + 8);
  auVar19._0_4_ =
       fVar28 * (float)((uint)((fStack_a4 * fStack_c0 - fStack_a0 * fStack_c4) * fVar30) & uVar5);
  auVar19._4_4_ =
       fVar28 * (float)((uint)((fStack_a0 * local_c8 - local_a8 * fStack_c0) * fVar31) & uVar6);
  auVar19._8_4_ =
       fVar28 * (float)((uint)((local_a8 * fStack_c4 - fStack_a4 * local_c8) * fVar33) & uVar7);
  auVar19._12_4_ =
       fVar28 * (float)((uint)((fStack_9c * fStack_bc - fStack_9c * fStack_bc) *
                              ((float)0x40000000 - fVar32 * auVar18._12_4_) * auVar18._12_4_) &
                       -(uint)((fVar9 + auVar17._12_4_) * (float)0x34000000 *
                               (fVar14 + fVar13 + fVar12) * (fVar22 + fVar20 + fVar15) < ABS(fVar32)
                              ));
  fVar22 = (fVar8 * (float)((uint)(fVar26 * fVar30) & uVar5) + auVar19._0_4_ +
           fVar29 * (float)((uint)((fStack_b0 * fStack_c4 - fStack_c0 * fStack_b4) * fVar30) & uVar5
                           )) * *(float *)param_14;
  fVar26 = (fVar8 * (float)((uint)(fVar27 * fVar31) & uVar6) + auVar19._4_4_ +
           fVar29 * (float)((uint)((local_b8 * fStack_c0 - local_c8 * fStack_b0) * fVar31) & uVar6))
           * *(float *)(param_14 + 4);
  fVar25 = (fVar8 * (float)((uint)(fVar25 * fVar33) & uVar7) + auVar19._8_4_ +
           fVar29 * (float)((uint)((fStack_b4 * local_c8 - fStack_c4 * local_b8) * fVar33) & uVar7))
           * *(float *)(param_14 + 8);
  fVar8 = fVar22 * fVar22;
  fVar28 = fVar26 * fVar26;
  fVar29 = fVar25 * fVar25;
  auVar11._0_4_ = fVar29 + fVar28 + fVar8;
  auVar11._4_4_ = fVar29 + fVar28 + fVar8;
  auVar11._8_4_ = fVar29 + fVar28 + fVar8;
  auVar11._12_4_ = fVar29 + fVar28 + fVar8;
  auVar18 = rsqrtps(auVar19,auVar11);
  fVar8 = auVar18._0_4_;
  fVar28 = auVar18._4_4_;
  fVar29 = auVar18._8_4_;
  fVar8 = (float)(~-(uint)(auVar11._0_4_ <= 0.0) &
                 (uint)(fVar8 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar11._0_4_ * fVar8 * fVar8)));
  fVar28 = (float)(~-(uint)(auVar11._4_4_ <= 0.0) &
                  (uint)(fVar28 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar11._4_4_ * fVar28 * fVar28)));
  fVar29 = (float)(~-(uint)(auVar11._8_4_ <= 0.0) &
                  (uint)(fVar29 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar11._8_4_ * fVar29 * fVar29)));
  uVar5 = -(uint)(*(float *)param_7 < fVar8 * auVar11._0_4_);
  uVar6 = -(uint)(*(float *)(param_7 + 4) < fVar28 * auVar11._4_4_);
  uVar7 = -(uint)(*(float *)(param_7 + 8) < fVar29 * auVar11._8_4_);
  fVar9 = (float)((uint)(*(float *)param_7 * fVar8 * fVar22) & uVar5 | ~uVar5 & (uint)fVar22);
  fVar12 = (float)((uint)(*(float *)(param_7 + 4) * fVar28 * fVar26) & uVar6 | ~uVar6 & (uint)fVar26
                  );
  fVar30 = (float)((uint)(*(float *)(param_7 + 8) * fVar29 * fVar25) & uVar7 | ~uVar7 & (uint)fVar25
                  );
  phVar3 = *param_12;
  uVar5 = -(uint)(*(float *)param_8 < fVar8 * auVar11._0_4_);
  uVar6 = -(uint)(*(float *)(param_8 + 4) < fVar28 * auVar11._4_4_);
  uVar7 = -(uint)(*(float *)(param_8 + 8) < fVar29 * auVar11._8_4_);
  fVar27 = (float)((uint)(fVar8 * *(float *)param_8 * fVar22) & uVar5 | ~uVar5 & (uint)fVar22);
  fVar32 = (float)((uint)(fVar28 * *(float *)(param_8 + 4) * fVar26) & uVar6 | ~uVar6 & (uint)fVar26
                  );
  fVar10 = (float)((uint)(fVar29 * *(float *)(param_8 + 8) * fVar25) & uVar7 | ~uVar7 & (uint)fVar25
                  );
  fVar16 = fVar9 * *(float *)param_1 + fVar12 * *(float *)(param_1 + 0x10) +
           fVar30 * *(float *)(param_1 + 0x20);
  fVar21 = fVar9 * *(float *)(param_1 + 4) + fVar12 * *(float *)(param_1 + 0x14) +
           fVar30 * *(float *)(param_1 + 0x24);
  fVar23 = fVar9 * *(float *)(param_1 + 8) + fVar12 * *(float *)(param_1 + 0x18) +
           fVar30 * *(float *)(param_1 + 0x28);
  fVar24 = fVar9 * *(float *)(param_1 + 0xc) + fVar12 * *(float *)(param_1 + 0x1c) +
           fVar30 * *(float *)(param_1 + 0x2c);
  uVar1 = *(undefined8 *)param_13;
  auVar4 = *(undefined1 (*) [12])param_13;
  fVar8 = *(float *)(param_2 + 4);
  fVar28 = *(float *)(param_2 + 8);
  fVar29 = *(float *)(param_2 + 0xc);
  fVar9 = *(float *)(phVar2 + 0x3c);
  fVar12 = *(float *)param_3;
  fVar30 = *(float *)(param_3 + 4);
  fVar13 = *(float *)(param_3 + 8);
  fVar31 = *(float *)(param_3 + 0xc);
  fVar14 = *(float *)(phVar3 + 0x30);
  fVar33 = *(float *)(phVar3 + 0x34);
  fVar15 = *(float *)(phVar3 + 0x38);
  fVar20 = *(float *)(phVar3 + 0x3c);
  *(float *)(phVar2 + 0x20) =
       (local_98 * fVar27 + local_88 * fVar32 + local_78 * fVar10) * *(float *)param_2 *
       *(float *)(phVar2 + 0x30) + *(float *)(phVar2 + 0x20);
  *(float *)(phVar2 + 0x24) =
       (fStack_94 * fVar27 + fStack_84 * fVar32 + fStack_74 * fVar10) * fVar8 *
       *(float *)(phVar2 + 0x34) + *(float *)(phVar2 + 0x24);
  *(float *)(phVar2 + 0x28) =
       (fStack_90 * fVar27 + fStack_80 * fVar32 + fStack_70 * fVar10) * fVar28 *
       *(float *)(phVar2 + 0x38) + *(float *)(phVar2 + 0x28);
  *(float *)(phVar2 + 0x2c) =
       (fStack_8c * fVar27 + fStack_7c * fVar32 + fStack_6c * fVar10) * fVar29 * fVar9 +
       *(float *)(phVar2 + 0x2c);
  *(float *)(phVar3 + 0x20) =
       *(float *)(phVar3 + 0x20) -
       (fVar27 * local_68 + fVar32 * local_58 + fVar10 * local_48) * fVar12 * fVar14;
  *(float *)(phVar3 + 0x24) =
       *(float *)(phVar3 + 0x24) -
       (fVar27 * fStack_64 + fVar32 * fStack_54 + fVar10 * fStack_44) * fVar30 * fVar33;
  *(float *)(phVar3 + 0x28) =
       *(float *)(phVar3 + 0x28) -
       (fVar27 * fStack_60 + fVar32 * fStack_50 + fVar10 * fStack_40) * fVar13 * fVar15;
  *(float *)(phVar3 + 0x2c) =
       *(float *)(phVar3 + 0x2c) -
       (fVar27 * fStack_5c + fVar32 * fStack_4c + fVar10 * fStack_3c) * fVar31 * fVar20;
  *(float *)(phVar2 + 0x10) = fVar9 * fVar16 + *(float *)(phVar2 + 0x10);
  *(float *)(phVar2 + 0x14) = fVar9 * fVar21 + *(float *)(phVar2 + 0x14);
  *(float *)(phVar2 + 0x18) = fVar9 * fVar23 + *(float *)(phVar2 + 0x18);
  *(float *)(phVar2 + 0x1c) = fVar9 * fVar24 + *(float *)(phVar2 + 0x1c);
  *(float *)(phVar3 + 0x10) = *(float *)(phVar3 + 0x10) - fVar20 * fVar16;
  *(float *)(phVar3 + 0x14) = *(float *)(phVar3 + 0x14) - fVar20 * fVar21;
  *(float *)(phVar3 + 0x18) = *(float *)(phVar3 + 0x18) - fVar20 * fVar23;
  *(float *)(phVar3 + 0x1c) = *(float *)(phVar3 + 0x1c) - fVar20 * fVar24;
  *(ulong *)param_13 = CONCAT44(auVar4._4_4_ + fVar26,(float)uVar1 + fVar22);
  *(float *)(param_13 + 8) = auVar4._8_4_ + fVar25;
  return;
}

