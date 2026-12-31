// hkMatrixDecompositionImpl<float>::decomposeMatrix(hkMatrix4f const&, hkMatrixDecompositionImpl<float>::Decomposition&)  Linux 0x138d330

/* WARNING: Removing unreachable block (ram,0x0138d7da) */
/* WARNING: Removing unreachable block (ram,0x0138d79b) */
/* WARNING: Removing unreachable block (ram,0x0138d765) */
/* WARNING: Removing unreachable block (ram,0x0138d397) */
/* WARNING: Removing unreachable block (ram,0x0138d36d) */
/* WARNING: Removing unreachable block (ram,0x0138d363) */
/* hkMatrixDecompositionImpl<float>::decomposeMatrix(hkMatrix4f const&,
   hkMatrixDecompositionImpl<float>::Decomposition&) */

void hkMatrixDecompositionImpl<float>::decomposeMatrix(hkMatrix4f *param_1,Decomposition *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  long lVar7;
  char cVar8;
  undefined4 uVar9;
  hkMatrix3f *extraout_RDX;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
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
  float fVar29;
  float fVar30;
  undefined1 auVar28 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float local_1c8;
  float fStack_1c4;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 local_e8 [16];
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 local_b8 [8];
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  hkMatrix3f local_98 [48];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  
  iVar10 = 0x1e;
  fVar26 = *(float *)(param_1 + 0x30);
  fVar44 = *(float *)(param_1 + 0x34);
  fVar45 = *(float *)(param_1 + 0x38);
  fVar29 = *(float *)param_1;
  fVar30 = *(float *)(param_1 + 4);
  fVar27 = *(float *)(param_1 + 8);
  fVar20 = *(float *)(param_1 + 0x20);
  fVar25 = *(float *)(param_1 + 0x24);
  fVar17 = *(float *)(param_1 + 0x28);
  uVar6 = *(ulong *)(param_1 + 0x10);
  lVar7 = *(long *)(param_1 + 0x18);
  auVar43._0_8_ = uVar6 << 0x20;
  auVar43._8_8_ = lVar7 << 0x20 | uVar6 >> 0x20;
  _local_b8 = auVar43 >> 0x20;
  *(float *)param_2 = fVar26;
  *(float *)(param_2 + 4) = fVar44;
  *(float *)(param_2 + 8) = fVar45;
  *(undefined4 *)(param_2 + 0xc) = 0x3f800000;
  fStack_bc = 0.0;
  local_e8._0_12_ = auVar43._4_12_;
  local_e8._12_4_ = 0;
  fStack_9c = 0.0;
  local_c8 = fVar29;
  fStack_c4 = fVar30;
  fStack_c0 = fVar27;
  local_a8 = fVar20;
  fStack_a4 = fVar25;
  fStack_a0 = fVar17;
  while( true ) {
    local_f8 = local_c8;
    fStack_f4 = fStack_c4;
    fStack_f0 = fStack_c0;
    fStack_ec = fStack_bc;
    local_d8 = local_a8;
    fStack_d4 = fStack_a4;
    fStack_d0 = fStack_a0;
    fStack_cc = fStack_9c;
    hkMatrix3f::setInverse(local_98,(hkMatrix3f *)&local_f8);
    hkMatrix3f::transpose(local_98);
    local_58 = CONCAT44(fStack_f4,local_f8);
    uStack_50 = CONCAT44(fStack_ec,fStack_f0);
    local_48 = local_e8._0_8_;
    uStack_40 = local_e8._8_8_;
    local_38 = CONCAT44(fStack_d4,local_d8);
    uStack_30 = CONCAT44(fStack_cc,fStack_d0);
    hkMatrix3f::add((hkMatrix3f *)&local_58,local_98);
    local_108 = 0x3f0000003f000000;
    uStack_100 = 0x3f0000003f000000;
    hkMatrix3f::setMul((hkMatrix3f *)&local_c8,(hkSimdFloat32 *)&local_108,(hkMatrix3f *)&local_58);
    iVar10 = iVar10 + -1;
    if ((iVar10 == 0) ||
       (cVar8 = hkMatrix3f::isApproximatelyEqual
                          (&local_c8,(hkMatrix3f *)&local_f8,extraout_RDX,(float)0x34000000),
       cVar8 != '\0')) break;
    local_e8 = _local_b8;
  }
  *(float *)(param_2 + 0xb0) = local_c8;
  *(float *)(param_2 + 0xb4) = fStack_c4;
  *(float *)(param_2 + 0xb8) = fStack_c0;
  *(float *)(param_2 + 0xbc) = fStack_bc;
  fVar15 = local_c8 * local_c8;
  fVar18 = fStack_c4 * fStack_c4;
  fVar21 = fStack_c0 * fStack_c0;
  *(undefined4 *)(param_2 + 0xc0) = local_b8._0_4_;
  *(undefined4 *)(param_2 + 0xc4) = local_b8._4_4_;
  *(float *)(param_2 + 200) = fStack_b0;
  *(float *)(param_2 + 0xcc) = fStack_ac;
  *(float *)(param_2 + 0xd0) = local_a8;
  *(float *)(param_2 + 0xd4) = fStack_a4;
  *(float *)(param_2 + 0xd8) = fStack_a0;
  *(float *)(param_2 + 0xdc) = fStack_9c;
  auVar42._4_4_ = fVar15;
  auVar42._0_4_ = fVar15;
  auVar42._8_4_ = fVar15;
  auVar42._12_4_ = fVar15;
  fVar32 = (float)lVar7;
  fVar16 = fVar21 + fVar18 + fVar15;
  fVar19 = fVar21 + fVar18 + fVar15;
  fVar22 = fVar21 + fVar18 + fVar15;
  fVar21 = fVar21 + fVar18 + fVar15;
  auVar39._4_4_ = fVar19;
  auVar39._0_4_ = fVar16;
  auVar39._8_4_ = fVar22;
  auVar39._12_4_ = fVar21;
  auVar43 = rsqrtps(auVar42,auVar39);
  fVar24 = auVar43._0_4_;
  fVar31 = auVar43._4_4_;
  fVar33 = auVar43._8_4_;
  fVar41 = auVar43._12_4_;
  auVar56._0_4_ = (float)0x40400000 - fVar16 * fVar24 * fVar24;
  auVar56._4_4_ = (float)0x40400000 - fVar19 * fVar31 * fVar31;
  auVar56._8_4_ = (float)0x40400000 - fVar22 * fVar33 * fVar33;
  auVar56._12_4_ = (float)0x40400000 - fVar21 * fVar41 * fVar41;
  fVar15 = (float)local_b8._0_4_ * (float)local_b8._0_4_;
  fVar18 = (float)local_b8._4_4_ * (float)local_b8._4_4_;
  fVar23 = fStack_b0 * fStack_b0;
  local_58._0_4_ =
       (float)(~-(uint)(fVar16 <= 0.0) & (uint)(fVar24 * (float)0x3f000000 * auVar56._0_4_)) *
       local_c8;
  local_58._4_4_ =
       (float)(~-(uint)(fVar19 <= 0.0) & (uint)(fVar31 * (float)0x3f000000 * auVar56._4_4_)) *
       fStack_c4;
  fVar33 = (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar33 * (float)0x3f000000 * auVar56._8_4_)) *
           fStack_c0;
  fVar16 = fVar23 + fVar18 + fVar15;
  fVar19 = fVar23 + fVar18 + fVar15;
  fVar22 = fVar23 + fVar18 + fVar15;
  fVar23 = fVar23 + fVar18 + fVar15;
  auVar1._4_4_ = fVar19;
  auVar1._0_4_ = fVar16;
  auVar1._8_4_ = fVar22;
  auVar1._12_4_ = fVar23;
  auVar43 = rsqrtps(auVar56,auVar1);
  fVar31 = auVar43._0_4_;
  fVar46 = auVar43._4_4_;
  fVar47 = auVar43._8_4_;
  fVar48 = auVar43._12_4_;
  auVar57._0_4_ = (float)0x40400000 - fVar16 * fVar31 * fVar31;
  auVar57._4_4_ = (float)0x40400000 - fVar19 * fVar46 * fVar46;
  auVar57._8_4_ = (float)0x40400000 - fVar22 * fVar47 * fVar47;
  auVar57._12_4_ = (float)0x40400000 - fVar23 * fVar48 * fVar48;
  fVar15 = local_a8 * local_a8;
  fVar18 = fStack_a4 * fStack_a4;
  fVar24 = fStack_a0 * fStack_a0;
  local_48._0_4_ =
       (float)(~-(uint)(fVar16 <= 0.0) & (uint)(fVar31 * (float)0x3f000000 * auVar57._0_4_)) *
       (float)local_b8._0_4_;
  local_48._4_4_ =
       (float)(~-(uint)(fVar19 <= 0.0) & (uint)(fVar46 * (float)0x3f000000 * auVar57._4_4_)) *
       (float)local_b8._4_4_;
  fVar31 = (float)(~-(uint)(fVar22 <= 0.0) & (uint)(fVar47 * (float)0x3f000000 * auVar57._8_4_)) *
           fStack_b0;
  uStack_40 = CONCAT44((float)(~-(uint)(fVar23 <= 0.0) &
                              (uint)(fVar48 * (float)0x3f000000 * auVar57._12_4_)) * fStack_ac,
                       fVar31);
  fVar16 = fVar24 + fVar18 + fVar15;
  fVar19 = fVar24 + fVar18 + fVar15;
  fVar22 = fVar24 + fVar18 + fVar15;
  fVar24 = fVar24 + fVar18 + fVar15;
  auVar2._4_4_ = fVar19;
  auVar2._0_4_ = fVar16;
  auVar2._8_4_ = fVar22;
  auVar2._12_4_ = fVar24;
  auVar43 = rsqrtps(auVar57,auVar2);
  fVar15 = auVar43._0_4_;
  fVar18 = auVar43._4_4_;
  fVar23 = auVar43._8_4_;
  fVar46 = auVar43._12_4_;
  local_38._0_4_ =
       (float)(~-(uint)(fVar16 <= 0.0) &
              (uint)(fVar15 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar15 * fVar15))) *
       local_a8;
  local_38._4_4_ =
       (float)(~-(uint)(fVar19 <= 0.0) &
              (uint)(fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar19 * fVar18 * fVar18))) *
       fStack_a4;
  fVar16 = (float)(~-(uint)(fVar22 <= 0.0) &
                  (uint)(fVar23 * (float)0x3f000000 * ((float)0x40400000 - fVar22 * fVar23 * fVar23)
                        )) * fStack_a0;
  uStack_30 = CONCAT44((float)(~-(uint)(fVar24 <= 0.0) &
                              (uint)(fVar46 * (float)0x3f000000 *
                                    ((float)0x40400000 - fVar24 * fVar46 * fVar46))) * fStack_9c,
                       fVar16);
  fVar15 = (fVar16 * local_48._4_4_ - fVar31 * local_38._4_4_) * (float)local_58;
  fVar16 = ((float)local_38 * fVar31 - (float)local_48 * fVar16) * local_58._4_4_;
  fVar18 = (local_38._4_4_ * (float)local_48 - local_48._4_4_ * (float)local_38) * fVar33;
  uVar11 = -(uint)(fVar18 + fVar16 + fVar15 < 0.0);
  uVar12 = -(uint)(fVar18 + fVar16 + fVar15 < 0.0);
  uVar13 = -(uint)(fVar18 + fVar16 + fVar15 < 0.0);
  uVar14 = -(uint)(fVar18 + fVar16 + fVar15 < 0.0);
  auVar3._4_4_ = uVar12;
  auVar3._0_4_ = uVar11;
  auVar3._8_4_ = uVar13;
  auVar3._12_4_ = uVar14;
  iVar10 = movmskps(0x1445b80,auVar3);
  param_2[0xe2] = (Decomposition)(iVar10 != 0);
  local_58._0_4_ = (float)((uint)(float)local_58 ^ uVar11 & 0x80000000);
  local_58._4_4_ = (float)((uint)local_58._4_4_ ^ uVar12 & 0x80000000);
  uStack_50 = CONCAT44((uint)((float)(~-(uint)(fVar21 <= 0.0) &
                                     (uint)(fVar41 * (float)0x3f000000 * auVar56._12_4_)) *
                             fStack_bc) ^ uVar14 & 0x80000000,(uint)fVar33 ^ uVar13 & 0x80000000);
  hkQuaternionf::set((hkQuaternionf *)(param_2 + 0x10),(hkRotationf *)&local_58);
  fVar15 = *(float *)(param_2 + 0x10);
  fVar16 = *(float *)(param_2 + 0x14);
  fVar18 = *(float *)(param_2 + 0x18);
  fVar19 = *(float *)(param_2 + 0x1c);
  auVar28._0_4_ = fVar18 * fVar18 + fVar15 * fVar15;
  auVar28._4_4_ = fVar19 * fVar19 + fVar16 * fVar16;
  auVar28._8_4_ = fVar15 * fVar15 + fVar18 * fVar18;
  auVar28._12_4_ = fVar16 * fVar16 + fVar19 * fVar19;
  auVar4._4_4_ = auVar28._0_4_ + auVar28._4_4_;
  auVar4._0_4_ = auVar28._4_4_ + auVar28._0_4_;
  auVar4._8_4_ = auVar28._12_4_ + auVar28._8_4_;
  auVar4._12_4_ = auVar28._8_4_ + auVar28._12_4_;
  auVar43 = rsqrtps(auVar28,auVar4);
  fVar21 = auVar43._0_4_;
  fVar22 = auVar43._4_4_;
  fVar23 = auVar43._8_4_;
  fVar24 = auVar43._12_4_;
  *(float *)(param_2 + 0x10) =
       fVar21 * (float)0x3f000000 *
       ((float)0x40400000 - (auVar28._4_4_ + auVar28._0_4_) * fVar21 * fVar21) * fVar15;
  *(float *)(param_2 + 0x14) =
       fVar22 * (float)0x3f000000 *
       ((float)0x40400000 - (auVar28._0_4_ + auVar28._4_4_) * fVar22 * fVar22) * fVar16;
  *(float *)(param_2 + 0x18) =
       fVar23 * (float)0x3f000000 *
       ((float)0x40400000 - (auVar28._12_4_ + auVar28._8_4_) * fVar23 * fVar23) * fVar18;
  *(float *)(param_2 + 0x1c) =
       fVar24 * (float)0x3f000000 *
       ((float)0x40400000 - (auVar28._8_4_ + auVar28._12_4_) * fVar24 * fVar24) * fVar19;
  hkRotationf::set((hkRotationf *)local_98,(hkQuaternionf *)(param_2 + 0x10));
  local_68 = *(undefined8 *)param_2;
  uStack_60 = *(undefined8 *)(param_2 + 8);
  uVar9 = hkTransformf::setInverse((hkTransformf *)&local_58,(hkTransformf *)local_98);
  local_1c8 = (float)uVar6;
  fStack_1c4 = (float)(uVar6 >> 0x20);
  fVar21 = fVar29 * (float)local_58 + fVar30 * (float)local_48 + fVar27 * (float)local_38 +
           local_28 * 0.0;
  fVar22 = fVar29 * local_58._4_4_ + fVar30 * local_48._4_4_ + fVar27 * local_38._4_4_ +
           fStack_24 * 0.0;
  fVar23 = fVar29 * (float)uStack_50 + fVar30 * (float)uStack_40 + fVar27 * (float)uStack_30 +
           fStack_20 * 0.0;
  fVar24 = fVar29 * 0.0 + fVar30 * 0.0 + fVar27 * 0.0 + 0.0;
  *(float *)(param_2 + 0x30) = fVar21;
  *(float *)(param_2 + 0x34) = fVar22;
  *(float *)(param_2 + 0x38) = fVar23;
  *(float *)(param_2 + 0x3c) = fVar24;
  fVar16 = local_1c8 * (float)local_58 + fStack_1c4 * (float)local_48 + fVar32 * (float)local_38 +
           local_28 * 0.0;
  fVar18 = local_1c8 * local_58._4_4_ + fStack_1c4 * local_48._4_4_ + fVar32 * local_38._4_4_ +
           fStack_24 * 0.0;
  fVar19 = local_1c8 * (float)uStack_50 + fStack_1c4 * (float)uStack_40 + fVar32 * (float)uStack_30
           + fStack_20 * 0.0;
  fVar32 = local_1c8 * 0.0 + fStack_1c4 * 0.0 + fVar32 * 0.0 + 0.0;
  *(float *)(param_2 + 0x40) = fVar16;
  *(float *)(param_2 + 0x44) = fVar18;
  *(float *)(param_2 + 0x48) = fVar19;
  *(float *)(param_2 + 0x4c) = fVar32;
  fVar27 = fVar20 * (float)local_58 + fVar25 * (float)local_48 + fVar17 * (float)local_38 +
           local_28 * 0.0;
  fVar29 = fVar20 * local_58._4_4_ + fVar25 * local_48._4_4_ + fVar17 * local_38._4_4_ +
           fStack_24 * 0.0;
  fVar30 = fVar20 * (float)uStack_50 + fVar25 * (float)uStack_40 + fVar17 * (float)uStack_30 +
           fStack_20 * 0.0;
  fVar15 = fVar20 * 0.0 + fVar25 * 0.0 + fVar17 * 0.0 + 0.0;
  *(float *)(param_2 + 0x50) = fVar27;
  *(float *)(param_2 + 0x54) = fVar29;
  *(float *)(param_2 + 0x58) = fVar30;
  *(float *)(param_2 + 0x5c) = fVar15;
  fVar17 = fVar26 * (float)local_58 + fVar44 * (float)local_48 + fVar45 * (float)local_38 +
           local_28 * (float)0x3f800000;
  fVar20 = fVar26 * local_58._4_4_ + fVar44 * local_48._4_4_ + fVar45 * local_38._4_4_ +
           fStack_24 * (float)0x3f800000;
  fVar25 = fVar26 * (float)uStack_50 + fVar44 * (float)uStack_40 + fVar45 * (float)uStack_30 +
           fStack_20 * (float)0x3f800000;
  fVar26 = fVar26 * 0.0 + fVar44 * 0.0 + fVar45 * 0.0 + 1.0;
  *(float *)(param_2 + 0x60) = fVar17;
  *(float *)(param_2 + 100) = fVar20;
  *(float *)(param_2 + 0x68) = fVar25;
  *(float *)(param_2 + 0x6c) = fVar26;
  auVar34._0_4_ =
       fVar21 * (float)0x3f800000 + fVar16 * (float)0 + fVar27 * (float)0 + fVar17 * (float)0;
  auVar34._4_4_ =
       fVar22 * (float)0 + fVar18 * (float)0x3f800000 + fVar29 * (float)0 + fVar20 * (float)0;
  auVar34._8_4_ =
       fVar23 * (float)0 + fVar19 * (float)0 + fVar30 * (float)0x3f800000 + fVar25 * (float)0;
  auVar34._12_4_ = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0x20) = auVar34;
  auVar36._4_4_ = -(uint)(ABS(auVar34._4_4_ - (float)0x3f800000) <= 0.001);
  auVar36._0_4_ = -(uint)(ABS(auVar34._0_4_ - (float)0x3f800000) <= 0.001);
  auVar36._8_4_ = -(uint)(ABS(auVar34._8_4_ - (float)0x3f800000) <= 0.001);
  auVar36._12_4_ = 0xffffffff;
  iVar10 = movmskps(uVar9,auVar36);
  auVar43 = rcpps(auVar36,auVar34);
  param_2[0xe0] = (Decomposition)(iVar10 != 0xf);
  fVar44 = ((float)0x40000000 - auVar34._0_4_ * auVar43._0_4_) * auVar43._0_4_;
  fVar45 = ((float)0x40000000 - auVar34._4_4_ * auVar43._4_4_) * auVar43._4_4_;
  fVar46 = ((float)0x40000000 - auVar34._8_4_ * auVar43._8_4_) * auVar43._8_4_;
  fVar53 = fVar44 * (float)0x3f800000;
  fVar54 = fVar45 * (float)0;
  fVar55 = fVar46 * (float)0;
  fVar50 = fVar44 * (float)0;
  fVar51 = fVar45 * (float)0x3f800000;
  fVar52 = fVar46 * (float)0;
  fVar47 = fVar44 * (float)0;
  fVar48 = fVar45 * (float)0;
  fVar49 = fVar46 * (float)0x3f800000;
  fVar44 = fVar44 * 0.0;
  fVar45 = fVar45 * 0.0;
  fVar46 = fVar46 * 0.0;
  fVar31 = fVar21 * fVar53 + fVar22 * fVar50 + fVar23 * fVar47 + fVar24 * fVar44;
  fVar33 = fVar21 * fVar54 + fVar22 * fVar51 + fVar23 * fVar48 + fVar24 * fVar45;
  fVar41 = fVar21 * fVar55 + fVar22 * fVar52 + fVar23 * fVar49 + fVar24 * fVar46;
  fVar24 = fVar21 * 0.0 + fVar22 * 0.0 + fVar23 * 0.0 + fVar24 * 1.0;
  *(float *)(param_2 + 0x70) = fVar31;
  *(float *)(param_2 + 0x74) = fVar33;
  *(float *)(param_2 + 0x78) = fVar41;
  *(float *)(param_2 + 0x7c) = fVar24;
  fVar21 = fVar16 * fVar53 + fVar18 * fVar50 + fVar19 * fVar47 + fVar32 * fVar44;
  fVar22 = fVar16 * fVar54 + fVar18 * fVar51 + fVar19 * fVar48 + fVar32 * fVar45;
  fVar23 = fVar16 * fVar55 + fVar18 * fVar52 + fVar19 * fVar49 + fVar32 * fVar46;
  fVar32 = fVar16 * 0.0 + fVar18 * 0.0 + fVar19 * 0.0 + fVar32 * 1.0;
  *(float *)(param_2 + 0x80) = fVar21;
  *(float *)(param_2 + 0x84) = fVar22;
  *(float *)(param_2 + 0x88) = fVar23;
  *(float *)(param_2 + 0x8c) = fVar32;
  fVar16 = fVar27 * fVar53 + fVar29 * fVar50 + fVar30 * fVar47 + fVar15 * fVar44;
  fVar18 = fVar27 * fVar54 + fVar29 * fVar51 + fVar30 * fVar48 + fVar15 * fVar45;
  fVar19 = fVar27 * fVar55 + fVar29 * fVar52 + fVar30 * fVar49 + fVar15 * fVar46;
  fVar29 = fVar27 * 0.0 + fVar29 * 0.0 + fVar30 * 0.0 + fVar15 * 1.0;
  *(float *)(param_2 + 0x90) = fVar16;
  *(float *)(param_2 + 0x94) = fVar18;
  *(float *)(param_2 + 0x98) = fVar19;
  *(float *)(param_2 + 0x9c) = fVar29;
  fVar44 = fVar17 * fVar53 + fVar20 * fVar50 + fVar25 * fVar47 + fVar26 * fVar44;
  fVar45 = fVar17 * fVar54 + fVar20 * fVar51 + fVar25 * fVar48 + fVar26 * fVar45;
  fVar27 = fVar17 * fVar55 + fVar20 * fVar52 + fVar25 * fVar49 + fVar26 * fVar46;
  fVar26 = fVar17 * 0.0 + fVar20 * 0.0 + fVar25 * 0.0 + fVar26 * 1.0;
  *(float *)(param_2 + 0xa0) = fVar44;
  *(float *)(param_2 + 0xa4) = fVar45;
  *(float *)(param_2 + 0xa8) = fVar27;
  *(float *)(param_2 + 0xac) = fVar26;
  auVar38._0_8_ = CONCAT44(fVar22 - (float)0x3f800000,fVar21 - (float)0) & 0x7fffffff7fffffff;
  auVar38._8_4_ = ABS(fVar23 - (float)0);
  auVar38._12_4_ = ABS(fVar32 - (float)0);
  auVar37._0_8_ = CONCAT44(fVar18 - (float)0,fVar16 - (float)0) & 0x7fffffff7fffffff;
  auVar37._8_4_ = ABS(fVar19 - (float)0x3f800000);
  auVar37._12_4_ = ABS(fVar29 - (float)0);
  auVar35._0_8_ = CONCAT44(fVar45 - 0.0,fVar44 - 0.0) & 0x7fffffff7fffffff;
  auVar35._8_4_ = ABS(fVar27 - 0.0);
  auVar35._12_4_ = ABS(fVar26 - 1.0);
  auVar5._8_4_ = ABS(fVar41 - (float)0);
  auVar5._0_8_ = CONCAT44(fVar33 - (float)0,fVar31 - (float)0x3f800000) & 0x7fffffff7fffffff;
  auVar5._12_4_ = ABS(fVar24 - (float)0);
  auVar39 = maxps(auVar38,auVar5);
  auVar43 = maxps(auVar35,auVar37);
  auVar43 = maxps(auVar39,auVar43);
  auVar40._4_4_ = -(uint)(auVar43._4_4_ <= 0.001);
  auVar40._0_4_ = -(uint)(auVar43._0_4_ <= 0.001);
  auVar40._8_4_ = -(uint)(auVar43._8_4_ <= 0.001);
  auVar40._12_4_ = -(uint)(auVar43._12_4_ <= 0.001);
  iVar10 = movmskps(0x1445b90,auVar40);
  param_2[0xe1] = (Decomposition)(iVar10 != 0xf);
  return;
}

