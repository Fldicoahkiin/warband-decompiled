// buildSchemaFromBallSocketAtom(hkpBallSocketConstraintAtom const&, hkpConstraintQueryIn const&, hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&, hkSimdFloat32 const&, hkpConstraintQueryOut&)  Linux 0x129ede0

/* buildSchemaFromBallSocketAtom(hkpBallSocketConstraintAtom const&, hkpConstraintQueryIn const&,
   hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&, hkSimdFloat32
   const&, hkSimdFloat32 const&, hkpConstraintQueryOut&) */

void buildSchemaFromBallSocketAtom
               (hkpBallSocketConstraintAtom *param_1,hkpConstraintQueryIn *param_2,
               hkTransformf *param_3,hkTransformf *param_4,hkVector4f *param_5,hkVector4f *param_6,
               hkSimdFloat32 *param_7,hkSimdFloat32 *param_8,hkpConstraintQueryOut *param_9)

{
  float fVar1;
  undefined1 *puVar2;
  long lVar3;
  uint *puVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ushort uVar11;
  undefined1 uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar34;
  float fVar38;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar50;
  float fVar51;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 in_XMM9 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  
  if (param_1[2] != (hkpBallSocketConstraintAtom)0x1) {
    fVar15 = *(float *)param_5;
    fVar1 = *(float *)(param_5 + 4);
    fVar34 = *(float *)(param_5 + 8);
    fVar18 = fVar15 * fVar15;
    fVar23 = fVar1 * fVar1;
    fVar25 = fVar34 * fVar34;
    puVar2 = *(undefined1 **)param_9;
    fVar38 = *(float *)param_6;
    fVar19 = *(float *)(param_6 + 4);
    fVar24 = *(float *)(param_6 + 8);
    auVar20._0_4_ = fVar25 + fVar23 + fVar18;
    auVar20._4_4_ = fVar25 + fVar23 + fVar18;
    auVar20._8_4_ = fVar25 + fVar23 + fVar18;
    auVar20._12_4_ = fVar25 + fVar23 + fVar18;
    fVar18 = fVar38 * fVar38;
    fVar23 = fVar19 * fVar19;
    fVar25 = fVar24 * fVar24;
    auVar52 = rsqrtps(in_XMM9,auVar20);
    fVar42 = auVar52._0_4_;
    fVar43 = auVar52._4_4_;
    fVar45 = auVar52._8_4_;
    fVar51 = auVar52._12_4_;
    auVar16._0_4_ = fVar25 + fVar23 + fVar18;
    auVar16._4_4_ = fVar25 + fVar23 + fVar18;
    auVar16._8_4_ = fVar25 + fVar23 + fVar18;
    auVar16._12_4_ = fVar25 + fVar23 + fVar18;
    uVar13 = -(uint)((float)0x28800000 < auVar16._0_4_);
    auVar57._4_4_ = -(uint)((float)0x28800000 < auVar16._4_4_);
    auVar57._0_4_ = uVar13;
    auVar57._8_4_ = -(uint)((float)0x28800000 < auVar16._8_4_);
    auVar57._12_4_ = -(uint)((float)0x28800000 < auVar16._12_4_);
    auVar53._0_4_ = (float)0x40400000 - auVar20._0_4_ * fVar42 * fVar42;
    auVar53._4_4_ = (float)0x40400000 - auVar20._4_4_ * fVar43 * fVar43;
    auVar53._8_4_ = (float)0x40400000 - auVar20._8_4_ * fVar45 * fVar45;
    auVar53._12_4_ = (float)0x40400000 - auVar20._12_4_ * fVar51 * fVar51;
    auVar52 = rsqrtps(auVar53,auVar16);
    fVar25 = auVar52._0_4_;
    fVar44 = auVar52._4_4_;
    fVar50 = auVar52._8_4_;
    fVar18 = auVar52._12_4_;
    fVar23 = auVar20._12_4_ *
             (float)(~-(uint)(auVar20._12_4_ <= 0.0) &
                    (uint)(fVar51 * (float)0x3f000000 * auVar53._12_4_));
    fVar18 = auVar16._12_4_ *
             (float)(~-(uint)(auVar16._12_4_ <= 0.0) &
                    (uint)(fVar18 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar16._12_4_ * fVar18 * fVar18)));
    *(uint *)(puVar2 + 0x10) =
         (uint)(fVar15 * (float)(~-(uint)(auVar20._0_4_ <= 0.0) &
                                (uint)(fVar42 * (float)0x3f000000 * auVar53._0_4_))) &
         -(uint)((float)0x28800000 < auVar20._0_4_) |
         ~-(uint)((float)0x28800000 < auVar20._0_4_) & 0x3f800000;
    *(uint *)(puVar2 + 0x14) =
         (uint)(fVar1 * (float)(~-(uint)(auVar20._4_4_ <= 0.0) &
                               (uint)(fVar43 * (float)0x3f000000 * auVar53._4_4_))) &
         -(uint)((float)0x28800000 < auVar20._4_4_);
    *(uint *)(puVar2 + 0x18) =
         (uint)(fVar34 * (float)(~-(uint)(auVar20._8_4_ <= 0.0) &
                                (uint)(fVar45 * (float)0x3f000000 * auVar53._8_4_))) &
         -(uint)((float)0x28800000 < auVar20._8_4_);
    *(float *)(puVar2 + 0x1c) = fVar23;
    *(uint *)(puVar2 + 0x20) =
         (uint)(fVar38 * (float)(~-(uint)(auVar16._0_4_ <= 0.0) &
                                (uint)(fVar25 * (float)0x3f000000 *
                                      ((float)0x40400000 - auVar16._0_4_ * fVar25 * fVar25)))) &
         uVar13 | ~uVar13 & 0x3f800000;
    *(uint *)(puVar2 + 0x24) =
         (uint)(fVar19 * (float)(~-(uint)(auVar16._4_4_ <= 0.0) &
                                (uint)(fVar44 * (float)0x3f000000 *
                                      ((float)0x40400000 - auVar16._4_4_ * fVar44 * fVar44)))) &
         -(uint)((float)0x28800000 < auVar16._4_4_);
    *(uint *)(puVar2 + 0x28) =
         (uint)(fVar24 * (float)(~-(uint)(auVar16._8_4_ <= 0.0) &
                                (uint)(fVar50 * (float)0x3f000000 *
                                      ((float)0x40400000 - auVar16._8_4_ * fVar50 * fVar50)))) &
         -(uint)((float)0x28800000 < auVar16._8_4_);
    *(float *)(puVar2 + 0x2c) = fVar18;
    lVar3 = *(long *)(param_2 + 0x30);
    fVar15 = *(float *)(param_1 + 0xc);
    uVar8 = *(undefined4 *)(lVar3 + 0x30);
    uVar9 = *(undefined4 *)(lVar3 + 0x34);
    uVar10 = *(undefined4 *)(lVar3 + 0x38);
    fVar1 = *(float *)(lVar3 + 0x3c);
    lVar3 = *(long *)(param_2 + 0x38);
    auVar26._4_4_ = uVar8;
    auVar26._0_4_ = uVar8;
    auVar26._8_4_ = uVar8;
    auVar26._12_4_ = uVar8;
    auVar21._4_4_ = uVar9;
    auVar21._0_4_ = uVar9;
    auVar21._8_4_ = uVar9;
    auVar21._12_4_ = uVar9;
    auVar52 = maxps(auVar21,auVar26);
    auVar35._4_4_ = uVar10;
    auVar35._0_4_ = uVar10;
    auVar35._8_4_ = uVar10;
    auVar35._12_4_ = uVar10;
    auVar52 = maxps(auVar35,auVar52);
    uVar8 = *(undefined4 *)(lVar3 + 0x30);
    uVar9 = *(undefined4 *)(lVar3 + 0x34);
    uVar10 = *(undefined4 *)(lVar3 + 0x38);
    fVar34 = *(float *)(lVar3 + 0x3c);
    auVar27._4_4_ = uVar8;
    auVar27._0_4_ = uVar8;
    auVar27._8_4_ = uVar8;
    auVar27._12_4_ = uVar8;
    auVar40._4_4_ = uVar9;
    auVar40._0_4_ = uVar9;
    auVar40._8_4_ = uVar9;
    auVar40._12_4_ = uVar9;
    auVar41 = maxps(auVar40,auVar27);
    auVar28._4_4_ = uVar10;
    auVar28._0_4_ = uVar10;
    auVar28._8_4_ = uVar10;
    auVar28._12_4_ = uVar10;
    auVar36._0_4_ = auVar52._0_4_ * fVar23 * fVar15;
    auVar36._4_4_ = auVar52._4_4_ * fVar23 * fVar15;
    auVar36._8_4_ = auVar52._8_4_ * fVar23 * fVar15;
    auVar36._12_4_ = auVar52._12_4_ * fVar23 * fVar15;
    auVar52 = maxps(auVar28,auVar41);
    auVar58 = rcpps(auVar57,auVar36);
    auVar29._0_4_ = auVar52._0_4_ * fVar18 * fVar15;
    auVar29._4_4_ = auVar52._4_4_ * fVar18 * fVar15;
    auVar29._8_4_ = auVar52._8_4_ * fVar18 * fVar15;
    auVar29._12_4_ = auVar52._12_4_ * fVar18 * fVar15;
    auVar37._0_4_ = auVar36._0_4_ * auVar58._0_4_;
    auVar37._4_4_ = auVar36._4_4_ * auVar58._4_4_;
    auVar37._8_4_ = auVar36._8_4_ * auVar58._8_4_;
    auVar37._12_4_ = auVar36._12_4_ * auVar58._12_4_;
    auVar41 = rcpps(auVar37,auVar29);
    auVar17._0_4_ =
         (uint)(fVar1 * ((float)0x40000000 - auVar37._0_4_) * auVar58._0_4_) &
         -(uint)((float)0x34000000 < auVar36._0_4_);
    auVar17._4_4_ =
         (uint)(fVar1 * ((float)0x40000000 - auVar37._4_4_) * auVar58._4_4_) &
         -(uint)((float)0x34000000 < auVar36._4_4_);
    auVar17._8_4_ =
         (uint)(fVar1 * ((float)0x40000000 - auVar37._8_4_) * auVar58._8_4_) &
         -(uint)((float)0x34000000 < auVar36._8_4_);
    auVar17._12_4_ =
         (uint)(fVar1 * ((float)0x40000000 - auVar37._12_4_) * auVar58._12_4_) &
         -(uint)((float)0x34000000 < auVar36._12_4_);
    fVar15 = *(float *)(param_2 + 0x50);
    auVar30._0_4_ = ~-(uint)((float)0x34000000 < auVar36._0_4_) & g_vectorfConstants._48_4_;
    auVar30._4_4_ = ~-(uint)((float)0x34000000 < auVar36._4_4_) & g_vectorfConstants._52_4_;
    auVar30._8_4_ = ~-(uint)((float)0x34000000 < auVar36._8_4_) & g_vectorfConstants._56_4_;
    auVar30._12_4_ = ~-(uint)((float)0x34000000 < auVar36._12_4_) & g_vectorfConstants._60_4_;
    auVar31._0_4_ = ~-(uint)((float)0x34000000 < auVar29._0_4_) & g_vectorfConstants._48_4_;
    auVar31._4_4_ = ~-(uint)((float)0x34000000 < auVar29._4_4_) & g_vectorfConstants._52_4_;
    auVar31._8_4_ = ~-(uint)((float)0x34000000 < auVar29._8_4_) & g_vectorfConstants._56_4_;
    auVar31._12_4_ = ~-(uint)((float)0x34000000 < auVar29._12_4_) & g_vectorfConstants._60_4_;
    auVar52 = minps(auVar17 | auVar30,(undefined1  [16])g_vectorfConstants._48_16_);
    auVar22._0_4_ =
         (uint)(fVar34 * ((float)0x40000000 - auVar29._0_4_ * auVar41._0_4_) * auVar41._0_4_) &
         -(uint)((float)0x34000000 < auVar29._0_4_);
    auVar22._4_4_ =
         (uint)(fVar34 * ((float)0x40000000 - auVar29._4_4_ * auVar41._4_4_) * auVar41._4_4_) &
         -(uint)((float)0x34000000 < auVar29._4_4_);
    auVar22._8_4_ =
         (uint)(fVar34 * ((float)0x40000000 - auVar29._8_4_ * auVar41._8_4_) * auVar41._8_4_) &
         -(uint)((float)0x34000000 < auVar29._8_4_);
    auVar22._12_4_ =
         (uint)(fVar34 * ((float)0x40000000 - auVar29._12_4_ * auVar41._12_4_) * auVar41._12_4_) &
         -(uint)((float)0x34000000 < auVar29._12_4_);
    fVar1 = *(float *)(param_2 + 8);
    auVar41 = minps(auVar22 | auVar31,(undefined1  [16])g_vectorfConstants._48_16_);
    fVar34 = *(float *)(param_1 + 8);
    uVar14 = -(uint)((float)(param_1[5] != (hkpBallSocketConstraintAtom)0x0) != 0.0);
    uVar13 = *(uint *)param_8;
    *(uint *)(puVar2 + 8) =
         -(uint)((float)0x5f7ffff0 <= fVar34) & (uint)fVar34 |
         ~-(uint)((float)0x5f7ffff0 <= fVar34) & (uint)(fVar34 * fVar34);
    *(undefined4 *)(puVar2 + 0xc) = 0;
    *(uint *)(puVar2 + 4) = uVar13 & uVar14 | ~uVar14 & 0x7f7fffee;
    *(ulong *)(puVar2 + 0x30) = CONCAT44(*(undefined4 *)param_8,fVar1 * fVar15);
    *(ulong *)(puVar2 + 0x38) = CONCAT44(auVar41._0_4_ * fVar18,auVar52._0_4_ * fVar23);
    puVar4 = *(uint **)(param_2 + 0x78);
    if ((puVar4 != (uint *)0x0) &&
       (fVar15 = (*(float *)(param_3 + 0x38) - *(float *)(param_4 + 0x38)) *
                 (*(float *)(param_3 + 0x38) - *(float *)(param_4 + 0x38)) +
                 (*(float *)(param_3 + 0x34) - *(float *)(param_4 + 0x34)) *
                 (*(float *)(param_3 + 0x34) - *(float *)(param_4 + 0x34)) +
                 (*(float *)(param_3 + 0x30) - *(float *)(param_4 + 0x30)) *
                 (*(float *)(param_3 + 0x30) - *(float *)(param_4 + 0x30)),
       *(float *)(param_2 + 0x60) <= fVar15 && fVar15 != *(float *)(param_2 + 0x60))) {
      LOCK();
      uVar13 = *puVar4;
      *puVar4 = *puVar4 + 1;
      UNLOCK();
      if (uVar13 < 0x80) {
        *(undefined8 *)(*(long *)(param_2 + 0x78) + 8 + (ulong)uVar13 * 8) =
             *(undefined8 *)(param_2 + 0x70);
      }
    }
    *puVar2 = 0x10;
    *(undefined1 **)param_9 = puVar2 + 0x40;
    return;
  }
  uVar11 = hkUFloat8::getEncodedFloat((uchar)param_1[4]);
  fVar15 = 0.0;
  if (uVar11 != 0) {
    fVar15 = (float)((uVar11 + 0x3b800) * 0x1000) * *(float *)(param_2 + 0x20);
  }
  lVar3 = *(long *)(param_2 + 0x30);
  auVar52._4_4_ = fVar15;
  auVar52._0_4_ = fVar15;
  auVar52._8_4_ = fVar15;
  auVar52._12_4_ = fVar15;
  auVar52 = rcpps(ZEXT416((uint)fVar15),auVar52);
  lVar5 = *(long *)(param_2 + 0x38);
  fVar45 = *(float *)(param_4 + 0x30) - *(float *)(lVar5 + 0x70);
  fVar50 = *(float *)(param_4 + 0x34) - *(float *)(lVar5 + 0x74);
  fVar51 = *(float *)(param_4 + 0x38) - *(float *)(lVar5 + 0x78);
  puVar4 = *(uint **)(param_2 + 0x78);
  fVar54 = *(float *)(param_3 + 0x30) - *(float *)(lVar3 + 0x70);
  fVar55 = *(float *)(param_3 + 0x34) - *(float *)(lVar3 + 0x74);
  fVar56 = *(float *)(param_3 + 0x38) - *(float *)(lVar3 + 0x78);
  fVar1 = *(float *)(param_1 + 8);
  fVar42 = ((float)0x40000000 - fVar15 * auVar52._0_4_) * auVar52._0_4_;
  fVar43 = ((float)0x40000000 - fVar15 * auVar52._4_4_) * auVar52._4_4_;
  fVar44 = ((float)0x40000000 - fVar15 * auVar52._8_4_) * auVar52._8_4_;
  puVar6 = *(undefined4 **)param_9;
  fVar15 = *(float *)(lVar3 + 0x20);
  fVar34 = *(float *)(lVar3 + 0x24);
  fVar38 = *(float *)(lVar3 + 0x28);
  fVar19 = fVar15 * *(float *)(lVar3 + 0x40) + *(float *)(lVar3 + 0x44) * fVar34 +
           *(float *)(lVar3 + 0x48) * fVar38;
  fVar24 = fVar15 * *(float *)(lVar3 + 0x50) + *(float *)(lVar3 + 0x54) * fVar34 +
           *(float *)(lVar3 + 0x58) * fVar38;
  fVar18 = fVar15 * *(float *)(lVar3 + 0x60) + *(float *)(lVar3 + 100) * fVar34 +
           *(float *)(lVar3 + 0x68) * fVar38;
  fVar15 = *(float *)(lVar5 + 0x20);
  fVar34 = *(float *)(lVar5 + 0x24);
  fVar38 = *(float *)(lVar5 + 0x28);
  fVar23 = fVar15 * *(float *)(lVar5 + 0x40) + *(float *)(lVar5 + 0x44) * fVar34 +
           *(float *)(lVar5 + 0x48) * fVar38;
  fVar25 = fVar15 * *(float *)(lVar5 + 0x50) + *(float *)(lVar5 + 0x54) * fVar34 +
           *(float *)(lVar5 + 0x58) * fVar38;
  fVar15 = fVar15 * *(float *)(lVar5 + 0x60) + *(float *)(lVar5 + 100) * fVar34 +
           *(float *)(lVar5 + 0x68) * fVar38;
  fVar34 = ((*(float *)(param_4 + 0x30) - *(float *)(param_3 + 0x30)) +
           (fVar15 * fVar50 - fVar51 * fVar25) * fVar42) -
           (fVar18 * fVar55 - fVar56 * fVar24) * fVar42;
  fVar15 = ((*(float *)(param_4 + 0x34) - *(float *)(param_3 + 0x34)) +
           (fVar23 * fVar51 - fVar45 * fVar15) * fVar43) -
           (fVar19 * fVar56 - fVar54 * fVar18) * fVar43;
  fVar38 = ((*(float *)(param_4 + 0x38) - *(float *)(param_3 + 0x38)) +
           (fVar25 * fVar45 - fVar50 * fVar23) * fVar44) -
           (fVar24 * fVar54 - fVar55 * fVar19) * fVar44;
  if ((puVar4 != (uint *)0x0) &&
     (fVar19 = fVar38 * fVar38 + fVar15 * fVar15 + fVar34 * fVar34,
     *(float *)(param_2 + 0x60) <= fVar19 && fVar19 != *(float *)(param_2 + 0x60))) {
    LOCK();
    uVar13 = *puVar4;
    *puVar4 = *puVar4 + 1;
    UNLOCK();
    if (uVar13 < 0x80) {
      *(undefined8 *)(*(long *)(param_2 + 0x78) + 8 + (ulong)uVar13 * 8) =
           *(undefined8 *)(param_2 + 0x70);
    }
  }
  auVar52 = (undefined1  [16])g_vectorfConstants._576_16_;
  uVar12 = 5;
  fVar19 = *(float *)(param_2 + 0x24);
  *puVar6 = 0x3f800000;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  fVar25 = *(float *)(param_3 + 0x30) - *(float *)(lVar3 + 0x70);
  fVar42 = *(float *)(param_3 + 0x34) - *(float *)(lVar3 + 0x74);
  fVar43 = *(float *)(param_3 + 0x38) - *(float *)(lVar3 + 0x78);
  fVar24 = *(float *)(param_4 + 0x30) - *(float *)(lVar5 + 0x70);
  fVar18 = *(float *)(param_4 + 0x34) - *(float *)(lVar5 + 0x74);
  fVar23 = *(float *)(param_4 + 0x38) - *(float *)(lVar5 + 0x78);
  fVar51 = fVar25 * (float)0 - fVar42 * (float)0x3f800000;
  fVar54 = fVar42 * (float)0 - fVar43 * (float)0;
  fVar55 = fVar43 * (float)0x3f800000 - fVar25 * (float)0;
  fVar25 = fVar18 * (float)0x3f800000 - fVar24 * (float)0;
  fVar42 = fVar23 * (float)0 - fVar18 * (float)0;
  fVar43 = fVar24 * (float)0 - fVar23 * (float)0x3f800000;
  fVar24 = *(float *)(lVar3 + 0x4c);
  fVar18 = *(float *)(lVar3 + 0x5c);
  fVar23 = *(float *)(lVar3 + 0x6c);
  fVar44 = fVar54 * *(float *)(lVar3 + 0x40) + fVar55 * *(float *)(lVar3 + 0x50) +
           fVar51 * *(float *)(lVar3 + 0x60);
  fVar45 = fVar54 * *(float *)(lVar3 + 0x44) + fVar55 * *(float *)(lVar3 + 0x54) +
           fVar51 * *(float *)(lVar3 + 100);
  fVar50 = fVar54 * *(float *)(lVar3 + 0x48) + fVar55 * *(float *)(lVar3 + 0x58) +
           fVar51 * *(float *)(lVar3 + 0x68);
  puVar6[4] = fVar44;
  puVar6[5] = fVar45;
  puVar6[6] = fVar50;
  puVar6[7] = fVar54 * fVar24 + fVar55 * fVar18 + fVar51 * fVar23;
  fVar24 = fVar42 * *(float *)(lVar5 + 0x40) + fVar43 * *(float *)(lVar5 + 0x50) +
           fVar25 * *(float *)(lVar5 + 0x60);
  fVar18 = fVar42 * *(float *)(lVar5 + 0x44) + fVar43 * *(float *)(lVar5 + 0x54) +
           fVar25 * *(float *)(lVar5 + 100);
  fVar23 = fVar42 * *(float *)(lVar5 + 0x48) + fVar43 * *(float *)(lVar5 + 0x58) +
           fVar25 * *(float *)(lVar5 + 0x68);
  fVar25 = fVar42 * *(float *)(lVar5 + 0x4c) + fVar43 * *(float *)(lVar5 + 0x5c) +
           fVar25 * *(float *)(lVar5 + 0x6c);
  puVar6[8] = fVar24;
  puVar6[9] = fVar18;
  puVar6[10] = fVar23;
  puVar6[0xb] = fVar25;
  auVar58._0_4_ = *(float *)(lVar5 + 0x30) + *(float *)(lVar3 + 0x30);
  auVar58._4_4_ = *(float *)(lVar5 + 0x34) + *(float *)(lVar3 + 0x34);
  auVar58._8_4_ = *(float *)(lVar5 + 0x38) + *(float *)(lVar3 + 0x38);
  auVar58._12_4_ = *(float *)(lVar5 + 0x3c) + *(float *)(lVar3 + 0x3c);
  auVar41 = maxps(auVar58,auVar52);
  fVar42 = fVar44 * fVar44 * *(float *)(lVar3 + 0x30) + fVar24 * fVar24 * *(float *)(lVar5 + 0x30);
  fVar43 = fVar45 * fVar45 * *(float *)(lVar3 + 0x34) + fVar18 * fVar18 * *(float *)(lVar5 + 0x34);
  fVar51 = fVar50 * fVar50 * *(float *)(lVar3 + 0x38) + fVar23 * fVar23 * *(float *)(lVar5 + 0x38);
  fVar54 = fVar51 + fVar42;
  fVar55 = auVar41._12_4_ + fVar43;
  fVar42 = fVar42 + fVar51;
  fVar43 = fVar43 + auVar41._12_4_;
  fVar51 = fVar43 + fVar42;
  fVar42 = fVar42 + fVar43;
  auVar46._4_4_ = fVar51;
  auVar46._0_4_ = fVar23;
  auVar46._8_4_ = fVar25;
  auVar46._12_4_ = fVar42;
  auVar41._4_4_ = fVar54 + fVar55;
  auVar41._0_4_ = fVar55 + fVar54;
  auVar41._8_4_ = fVar51;
  auVar41._12_4_ = fVar42;
  auVar41 = rcpps(auVar46,auVar41);
  puVar6[8] = fVar24;
  puVar6[9] = fVar18;
  puVar6[10] = fVar23;
  puVar6[0xb] = fVar42;
  puVar6[4] = fVar44;
  puVar6[5] = fVar45;
  puVar6[6] = fVar50;
  puVar6[7] = fVar19 * ((float)0x40000000 - fVar42 * auVar41._12_4_) * auVar41._12_4_;
  fVar24 = *(float *)(param_4 + 0x30);
  fVar18 = *(float *)(param_4 + 0x34);
  fVar23 = *(float *)(param_4 + 0x38);
  fVar19 = *(float *)(param_2 + 0x20);
  fVar25 = *(float *)(param_3 + 0x30);
  fVar42 = *(float *)(param_3 + 0x34);
  fVar43 = *(float *)(param_3 + 0x38);
  *puVar6 = 0x3f800000;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = ((fVar23 - fVar43) * (float)0 +
              (fVar18 - fVar42) * (float)0 + (fVar24 - fVar25) * (float)0x3f800000) * fVar19;
  fVar19 = *(float *)(param_2 + 0x20);
  *puVar6 = 0x3f800000;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = fVar34 * fVar19;
  if (fVar1 != 3.40282e+38) {
    puVar6[0xb] = fVar1;
    uVar12 = 6;
  }
  *(undefined1 *)puVar6 = uVar12;
  uVar12 = 5;
  fVar34 = *(float *)(param_2 + 0x24);
  puVar6[0xc] = 0;
  puVar6[0xd] = 0x3f800000;
  puVar6[0xe] = 0;
  puVar6[0xf] = 0;
  fVar23 = *(float *)(param_3 + 0x30) - *(float *)(lVar3 + 0x70);
  fVar25 = *(float *)(param_3 + 0x34) - *(float *)(lVar3 + 0x74);
  fVar42 = *(float *)(param_3 + 0x38) - *(float *)(lVar3 + 0x78);
  fVar19 = *(float *)(param_4 + 0x30) - *(float *)(lVar5 + 0x70);
  fVar24 = *(float *)(param_4 + 0x34) - *(float *)(lVar5 + 0x74);
  fVar18 = *(float *)(param_4 + 0x38) - *(float *)(lVar5 + 0x78);
  fVar50 = fVar23 * (float)0x3f800000 - fVar25 * (float)0;
  fVar51 = fVar25 * (float)0 - fVar42 * (float)0x3f800000;
  fVar54 = fVar42 * (float)0 - fVar23 * (float)0;
  fVar23 = fVar24 * (float)0 - fVar19 * (float)0x3f800000;
  fVar25 = fVar18 * (float)0x3f800000 - fVar24 * (float)0;
  fVar42 = fVar19 * (float)0 - fVar18 * (float)0;
  fVar19 = *(float *)(lVar3 + 0x4c);
  fVar24 = *(float *)(lVar3 + 0x5c);
  fVar18 = *(float *)(lVar3 + 0x6c);
  fVar43 = fVar51 * *(float *)(lVar3 + 0x40) + fVar54 * *(float *)(lVar3 + 0x50) +
           fVar50 * *(float *)(lVar3 + 0x60);
  fVar44 = fVar51 * *(float *)(lVar3 + 0x44) + fVar54 * *(float *)(lVar3 + 0x54) +
           fVar50 * *(float *)(lVar3 + 100);
  fVar45 = fVar51 * *(float *)(lVar3 + 0x48) + fVar54 * *(float *)(lVar3 + 0x58) +
           fVar50 * *(float *)(lVar3 + 0x68);
  puVar6[0x10] = fVar43;
  puVar6[0x11] = fVar44;
  puVar6[0x12] = fVar45;
  puVar6[0x13] = fVar51 * fVar19 + fVar54 * fVar24 + fVar50 * fVar18;
  fVar19 = fVar25 * *(float *)(lVar5 + 0x40) + fVar42 * *(float *)(lVar5 + 0x50) +
           fVar23 * *(float *)(lVar5 + 0x60);
  fVar24 = fVar25 * *(float *)(lVar5 + 0x44) + fVar42 * *(float *)(lVar5 + 0x54) +
           fVar23 * *(float *)(lVar5 + 100);
  fVar18 = fVar25 * *(float *)(lVar5 + 0x48) + fVar42 * *(float *)(lVar5 + 0x58) +
           fVar23 * *(float *)(lVar5 + 0x68);
  fVar23 = fVar25 * *(float *)(lVar5 + 0x4c) + fVar42 * *(float *)(lVar5 + 0x5c) +
           fVar23 * *(float *)(lVar5 + 0x6c);
  puVar6[0x14] = fVar19;
  puVar6[0x15] = fVar24;
  puVar6[0x16] = fVar18;
  puVar6[0x17] = fVar23;
  auVar47._0_4_ = *(float *)(lVar5 + 0x30) + *(float *)(lVar3 + 0x30);
  auVar47._4_4_ = *(float *)(lVar5 + 0x34) + *(float *)(lVar3 + 0x34);
  auVar47._8_4_ = *(float *)(lVar5 + 0x38) + *(float *)(lVar3 + 0x38);
  auVar47._12_4_ = *(float *)(lVar5 + 0x3c) + *(float *)(lVar3 + 0x3c);
  auVar41 = maxps(auVar47,auVar52);
  fVar25 = fVar43 * fVar43 * *(float *)(lVar3 + 0x30) + fVar19 * fVar19 * *(float *)(lVar5 + 0x30);
  fVar42 = fVar44 * fVar44 * *(float *)(lVar3 + 0x34) + fVar24 * fVar24 * *(float *)(lVar5 + 0x34);
  fVar50 = fVar45 * fVar45 * *(float *)(lVar3 + 0x38) + fVar18 * fVar18 * *(float *)(lVar5 + 0x38);
  fVar51 = fVar50 + fVar25;
  fVar54 = auVar41._12_4_ + fVar42;
  fVar25 = fVar25 + fVar50;
  fVar42 = fVar42 + auVar41._12_4_;
  fVar50 = fVar42 + fVar25;
  fVar25 = fVar25 + fVar42;
  auVar48._4_4_ = fVar50;
  auVar48._0_4_ = fVar18;
  auVar48._8_4_ = fVar23;
  auVar48._12_4_ = fVar25;
  auVar7._4_4_ = fVar51 + fVar54;
  auVar7._0_4_ = fVar54 + fVar51;
  auVar7._8_4_ = fVar50;
  auVar7._12_4_ = fVar25;
  auVar41 = rcpps(auVar48,auVar7);
  puVar6[0x14] = fVar19;
  puVar6[0x15] = fVar24;
  puVar6[0x16] = fVar18;
  puVar6[0x17] = fVar25;
  puVar6[0x10] = fVar43;
  puVar6[0x11] = fVar44;
  puVar6[0x12] = fVar45;
  puVar6[0x13] = fVar34 * ((float)0x40000000 - fVar25 * auVar41._12_4_) * auVar41._12_4_;
  fVar19 = *(float *)(param_4 + 0x30);
  fVar24 = *(float *)(param_4 + 0x34);
  fVar18 = *(float *)(param_4 + 0x38);
  fVar34 = *(float *)(param_2 + 0x20);
  fVar23 = *(float *)(param_3 + 0x30);
  fVar25 = *(float *)(param_3 + 0x34);
  fVar42 = *(float *)(param_3 + 0x38);
  puVar6[0xc] = 0;
  puVar6[0xd] = 0x3f800000;
  puVar6[0xe] = 0;
  puVar6[0xf] = ((fVar18 - fVar42) * (float)0 +
                (fVar24 - fVar25) * (float)0x3f800000 + (fVar19 - fVar23) * (float)0) * fVar34;
  fVar34 = *(float *)(param_2 + 0x20);
  puVar6[0xc] = 0;
  puVar6[0xd] = 0x3f800000;
  puVar6[0xe] = 0;
  puVar6[0xf] = fVar15 * fVar34;
  if (fVar1 != 3.40282e+38) {
    puVar6[0x17] = fVar1;
    uVar12 = 6;
  }
  *(undefined1 *)(puVar6 + 0xc) = uVar12;
  uVar12 = 5;
  fVar15 = *(float *)(param_2 + 0x24);
  puVar6[0x18] = 0;
  puVar6[0x19] = 0;
  puVar6[0x1a] = 0x3f800000;
  puVar6[0x1b] = 0;
  fVar18 = *(float *)(param_3 + 0x30) - *(float *)(lVar3 + 0x70);
  fVar23 = *(float *)(param_3 + 0x34) - *(float *)(lVar3 + 0x74);
  fVar25 = *(float *)(param_3 + 0x38) - *(float *)(lVar3 + 0x78);
  fVar34 = *(float *)(param_4 + 0x30) - *(float *)(lVar5 + 0x70);
  fVar19 = *(float *)(param_4 + 0x34) - *(float *)(lVar5 + 0x74);
  fVar24 = *(float *)(param_4 + 0x38) - *(float *)(lVar5 + 0x78);
  fVar45 = fVar18 * (float)0 - fVar23 * (float)0;
  fVar50 = fVar23 * (float)0x3f800000 - fVar25 * (float)0;
  fVar51 = fVar25 * (float)0 - fVar18 * (float)0x3f800000;
  fVar18 = fVar19 * (float)0 - fVar34 * (float)0;
  fVar23 = fVar24 * (float)0 - fVar19 * (float)0x3f800000;
  fVar25 = fVar34 * (float)0x3f800000 - fVar24 * (float)0;
  fVar34 = *(float *)(lVar3 + 0x4c);
  fVar19 = *(float *)(lVar3 + 0x5c);
  fVar24 = *(float *)(lVar3 + 0x6c);
  fVar42 = fVar50 * *(float *)(lVar3 + 0x40) + fVar51 * *(float *)(lVar3 + 0x50) +
           fVar45 * *(float *)(lVar3 + 0x60);
  fVar43 = fVar50 * *(float *)(lVar3 + 0x44) + fVar51 * *(float *)(lVar3 + 0x54) +
           fVar45 * *(float *)(lVar3 + 100);
  fVar44 = fVar50 * *(float *)(lVar3 + 0x48) + fVar51 * *(float *)(lVar3 + 0x58) +
           fVar45 * *(float *)(lVar3 + 0x68);
  puVar6[0x1c] = fVar42;
  puVar6[0x1d] = fVar43;
  puVar6[0x1e] = fVar44;
  puVar6[0x1f] = fVar50 * fVar34 + fVar51 * fVar19 + fVar45 * fVar24;
  fVar34 = fVar23 * *(float *)(lVar5 + 0x40) + fVar25 * *(float *)(lVar5 + 0x50) +
           fVar18 * *(float *)(lVar5 + 0x60);
  fVar19 = fVar23 * *(float *)(lVar5 + 0x44) + fVar25 * *(float *)(lVar5 + 0x54) +
           fVar18 * *(float *)(lVar5 + 100);
  auVar32._0_8_ = CONCAT44(fVar19,fVar34);
  auVar32._8_4_ =
       fVar23 * *(float *)(lVar5 + 0x48) + fVar25 * *(float *)(lVar5 + 0x58) +
       fVar18 * *(float *)(lVar5 + 0x68);
  auVar32._12_4_ =
       fVar23 * *(float *)(lVar5 + 0x4c) + fVar25 * *(float *)(lVar5 + 0x5c) +
       fVar18 * *(float *)(lVar5 + 0x6c);
  *(undefined1 (*) [16])(puVar6 + 0x20) = auVar32;
  auVar49._0_4_ = *(float *)(lVar5 + 0x30) + *(float *)(lVar3 + 0x30);
  auVar49._4_4_ = *(float *)(lVar5 + 0x34) + *(float *)(lVar3 + 0x34);
  auVar49._8_4_ = *(float *)(lVar5 + 0x38) + *(float *)(lVar3 + 0x38);
  auVar49._12_4_ = *(float *)(lVar5 + 0x3c) + *(float *)(lVar3 + 0x3c);
  auVar52 = maxps(auVar49,auVar52);
  fVar34 = fVar42 * fVar42 * *(float *)(lVar3 + 0x30) + fVar34 * fVar34 * *(float *)(lVar5 + 0x30);
  fVar19 = fVar43 * fVar43 * *(float *)(lVar3 + 0x34) + fVar19 * fVar19 * *(float *)(lVar5 + 0x34);
  fVar24 = fVar44 * fVar44 * *(float *)(lVar3 + 0x38) +
           auVar32._8_4_ * auVar32._8_4_ * *(float *)(lVar5 + 0x38);
  fVar18 = fVar24 + fVar34;
  fVar23 = auVar52._12_4_ + fVar19;
  fVar34 = fVar34 + fVar24;
  fVar19 = fVar19 + auVar52._12_4_;
  auVar39._0_4_ = fVar23 + fVar18;
  auVar39._4_4_ = fVar18 + fVar23;
  auVar39._8_4_ = fVar19 + fVar34;
  auVar39._12_4_ = fVar34 + fVar19;
  auVar33._8_4_ = auVar32._8_4_;
  auVar33._0_8_ = auVar32._0_8_;
  auVar33._12_4_ = auVar39._12_4_;
  *(undefined1 (*) [16])(puVar6 + 0x20) = auVar33;
  auVar52 = rcpps(auVar33,auVar39);
  puVar6[0x1c] = fVar42;
  puVar6[0x1d] = fVar43;
  puVar6[0x1e] = fVar44;
  puVar6[0x1f] = fVar15 * ((float)0x40000000 - auVar39._12_4_ * auVar52._12_4_) * auVar52._12_4_;
  fVar34 = *(float *)(param_4 + 0x30);
  fVar19 = *(float *)(param_4 + 0x34);
  fVar24 = *(float *)(param_4 + 0x38);
  fVar15 = *(float *)(param_2 + 0x20);
  fVar18 = *(float *)(param_3 + 0x30);
  fVar23 = *(float *)(param_3 + 0x34);
  fVar25 = *(float *)(param_3 + 0x38);
  puVar6[0x18] = 0;
  puVar6[0x19] = 0;
  puVar6[0x1a] = 0x3f800000;
  puVar6[0x1b] = ((fVar24 - fVar25) * (float)0x3f800000 +
                 (fVar19 - fVar23) * (float)0 + (fVar34 - fVar18) * (float)0) * fVar15;
  fVar15 = *(float *)(param_2 + 0x20);
  puVar6[0x18] = 0;
  puVar6[0x19] = 0;
  puVar6[0x1a] = 0x3f800000;
  puVar6[0x1b] = fVar38 * fVar15;
  if (fVar1 != 3.40282e+38) {
    puVar6[0x23] = fVar1;
    uVar12 = 6;
  }
  *(undefined1 *)(puVar6 + 0x18) = uVar12;
  *(undefined4 **)param_9 = puVar6 + 0x24;
  return;
}

