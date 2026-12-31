// _hkStabilizedBallSocketConstraintBuildJacobian_noSchema  Linux 0x140d370

void hkStabilizedBallSocketConstraintBuildJacobian_noSchema
               (float param_1,float *param_2,float *param_3,long param_4,undefined4 *param_5)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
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
  float fVar28;
  float fVar29;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar36;
  float fVar37;
  undefined1 auVar35 [16];
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  
  lVar1 = *(long *)(param_4 + 0x30);
  lVar2 = *(long *)(param_4 + 0x38);
  hkBallSocketConstraintBuildJacobian_noSchema_noProj();
  fVar9 = (float)param_5[0x1b];
  fVar10 = (float)param_5[0xf];
  fVar11 = (float)param_5[3];
  fVar12 = fVar11 * fVar11;
  fVar14 = fVar10 * fVar10;
  fVar18 = fVar9 * fVar9;
  fVar13 = fVar18 + fVar14 + fVar12;
  fVar15 = fVar18 + fVar14 + fVar12;
  fVar19 = fVar18 + fVar14 + fVar12;
  fVar18 = fVar18 + fVar14 + fVar12;
  auVar30._4_4_ = fVar15;
  auVar30._0_4_ = fVar13;
  auVar30._8_4_ = fVar19;
  auVar30._12_4_ = fVar18;
  auVar30 = rsqrtps(in_XMM5,auVar30);
  fVar12 = auVar30._0_4_;
  fVar14 = auVar30._4_4_;
  fVar16 = auVar30._8_4_;
  fVar20 = auVar30._12_4_;
  param_1 = *(float *)(param_4 + 0x20) * param_1;
  auVar40._0_4_ =
       fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar12 * fVar12) * fVar13;
  auVar40._4_4_ =
       fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar14 * fVar14) * fVar15;
  auVar40._8_4_ =
       fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar19 * fVar16 * fVar16) * fVar19;
  auVar40._12_4_ =
       fVar20 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar20 * fVar20) * fVar18;
  fVar12 = (float)(~-(uint)(fVar13 <= 0.0) & (uint)auVar40._0_4_);
  fVar13 = (float)(~-(uint)(fVar15 <= 0.0) & (uint)auVar40._4_4_);
  fVar14 = (float)(~-(uint)(fVar19 <= 0.0) & (uint)auVar40._8_4_);
  fVar15 = (float)(~-(uint)(fVar18 <= 0.0) & (uint)auVar40._12_4_);
  if (param_1 < fVar12) {
    auVar5._4_4_ = fVar13;
    auVar5._0_4_ = fVar12;
    auVar5._8_4_ = fVar14;
    auVar5._12_4_ = fVar15;
    auVar30 = rcpps(auVar40,auVar5);
    fVar18 = *(float *)(param_4 + 0x24);
    fVar19 = ((float)0x40000000 - fVar12 * auVar30._0_4_) * auVar30._0_4_ * param_1;
    fVar16 = ((float)0x40000000 - fVar13 * auVar30._4_4_) * auVar30._4_4_ * param_1;
    fVar20 = ((float)0x40000000 - fVar14 * auVar30._8_4_) * auVar30._8_4_ * param_1;
    fVar23 = ((float)0x40000000 - fVar15 * auVar30._12_4_) * auVar30._12_4_ * param_1;
    auVar4._4_4_ = fVar16;
    auVar4._0_4_ = fVar19;
    auVar4._8_4_ = fVar20;
    auVar4._12_4_ = fVar23;
    auVar30 = rsqrtps(ZEXT416((uint)param_1),auVar4);
    fVar15 = auVar30._0_4_;
    fVar21 = auVar30._4_4_;
    fVar38 = auVar30._8_4_;
    fVar17 = auVar30._12_4_;
    fVar12 = *param_3;
    fVar13 = param_3[1];
    fVar14 = param_3[2];
    auVar25._0_4_ =
         fVar15 * (float)0x3f000000 * ((float)0x40400000 - fVar19 * fVar15 * fVar15) * fVar19;
    auVar25._4_4_ =
         fVar21 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar21 * fVar21) * fVar16;
    auVar25._8_4_ =
         fVar38 * (float)0x3f000000 * ((float)0x40400000 - fVar20 * fVar38 * fVar38) * fVar20;
    auVar25._12_4_ =
         fVar17 * (float)0x3f000000 * ((float)0x40400000 - fVar23 * fVar17 * fVar17) * fVar23;
    fVar15 = (float)(~-(uint)(fVar19 <= 0.0) & (uint)auVar25._0_4_);
    fVar19 = (float)(~-(uint)(fVar16 <= 0.0) & (uint)auVar25._4_4_);
    fVar16 = (float)(~-(uint)(fVar20 <= 0.0) & (uint)auVar25._8_4_);
    auVar3._4_4_ = fVar19;
    auVar3._0_4_ = fVar15;
    auVar3._8_4_ = fVar16;
    auVar3._12_4_ = ~-(uint)(fVar23 <= 0.0) & (uint)auVar25._12_4_;
    auVar30 = rsqrtps(auVar25,auVar3);
    fVar20 = auVar30._0_4_;
    fVar23 = auVar30._4_4_;
    fVar21 = auVar30._8_4_;
    fVar31 = (float)(~-(uint)(fVar15 <= 0.0) &
                    (uint)(fVar20 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar15 * fVar20 * fVar20) * fVar15));
    fVar32 = (float)(~-(uint)(fVar19 <= 0.0) &
                    (uint)(fVar23 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar19 * fVar23 * fVar23) * fVar19));
    fVar33 = (float)(~-(uint)(fVar16 <= 0.0) &
                    (uint)(fVar21 * (float)0x3f000000 *
                           ((float)0x40400000 - fVar16 * fVar21 * fVar21) * fVar16));
    fVar34 = (*param_2 - *(float *)(lVar1 + 0x70)) * fVar31 + *(float *)(lVar1 + 0x70);
    fVar36 = (param_2[1] - *(float *)(lVar1 + 0x74)) * fVar32 + *(float *)(lVar1 + 0x74);
    fVar37 = (param_2[2] - *(float *)(lVar1 + 0x78)) * fVar33 + *(float *)(lVar1 + 0x78);
    fVar15 = *(float *)(lVar2 + 0x70);
    fVar19 = *(float *)(lVar2 + 0x74);
    fVar16 = *(float *)(lVar2 + 0x78);
    *param_5 = 0x3f800000;
    param_5[1] = 0;
    param_5[2] = 0;
    param_5[3] = 0;
    fVar20 = fVar34 - *(float *)(lVar1 + 0x70);
    fVar23 = fVar36 - *(float *)(lVar1 + 0x74);
    fVar38 = fVar37 - *(float *)(lVar1 + 0x78);
    fVar15 = (fVar12 - fVar15) * fVar31 + fVar15;
    fVar19 = (fVar13 - fVar19) * fVar32 + fVar19;
    fVar16 = (fVar14 - fVar16) * fVar33 + fVar16;
    fVar13 = fVar15 - *(float *)(lVar2 + 0x70);
    fVar14 = fVar19 - *(float *)(lVar2 + 0x74);
    fVar21 = fVar16 - *(float *)(lVar2 + 0x78);
    fVar24 = fVar20 * (float)0 - fVar23 * (float)0x3f800000;
    fVar28 = fVar23 * (float)0 - fVar38 * (float)0;
    fVar29 = fVar38 * (float)0x3f800000 - fVar20 * (float)0;
    fVar12 = *(float *)(lVar1 + 0x5c);
    fVar20 = fVar14 * (float)0x3f800000 - fVar13 * (float)0;
    fVar23 = fVar21 * (float)0 - fVar14 * (float)0;
    fVar21 = fVar13 * (float)0 - fVar21 * (float)0x3f800000;
    fVar13 = *(float *)(lVar1 + 0x4c);
    fVar14 = *(float *)(lVar1 + 0x6c);
    fVar38 = fVar28 * *(float *)(lVar1 + 0x40) + fVar29 * *(float *)(lVar1 + 0x50) +
             fVar24 * *(float *)(lVar1 + 0x60);
    fVar17 = fVar28 * *(float *)(lVar1 + 0x44) + fVar29 * *(float *)(lVar1 + 0x54) +
             fVar24 * *(float *)(lVar1 + 100);
    fVar22 = fVar28 * *(float *)(lVar1 + 0x48) + fVar29 * *(float *)(lVar1 + 0x58) +
             fVar24 * *(float *)(lVar1 + 0x68);
    param_5[4] = fVar38;
    param_5[5] = fVar17;
    param_5[6] = fVar22;
    param_5[7] = fVar28 * fVar13 + fVar29 * fVar12 + fVar24 * fVar14;
    fVar12 = fVar23 * *(float *)(lVar2 + 0x40) + fVar21 * *(float *)(lVar2 + 0x50) +
             fVar20 * *(float *)(lVar2 + 0x60);
    fVar13 = fVar23 * *(float *)(lVar2 + 0x44) + fVar21 * *(float *)(lVar2 + 0x54) +
             fVar20 * *(float *)(lVar2 + 100);
    fVar14 = fVar23 * *(float *)(lVar2 + 0x48) + fVar21 * *(float *)(lVar2 + 0x58) +
             fVar20 * *(float *)(lVar2 + 0x68);
    fVar20 = fVar23 * *(float *)(lVar2 + 0x4c) + fVar21 * *(float *)(lVar2 + 0x5c) +
             fVar20 * *(float *)(lVar2 + 0x6c);
    param_5[8] = fVar12;
    param_5[9] = fVar13;
    param_5[10] = fVar14;
    param_5[0xb] = fVar20;
    auVar30 = (undefined1  [16])g_vectorfConstants._576_16_;
    auVar39._0_4_ = *(float *)(lVar2 + 0x30) + *(float *)(lVar1 + 0x30);
    auVar39._4_4_ = *(float *)(lVar2 + 0x34) + *(float *)(lVar1 + 0x34);
    auVar39._8_4_ = *(float *)(lVar2 + 0x38) + *(float *)(lVar1 + 0x38);
    auVar39._12_4_ = *(float *)(lVar2 + 0x3c) + *(float *)(lVar1 + 0x3c);
    fVar23 = fVar38 * fVar38 * *(float *)(lVar1 + 0x30) + fVar12 * fVar12 * *(float *)(lVar2 + 0x30)
    ;
    fVar21 = fVar17 * fVar17 * *(float *)(lVar1 + 0x34) + fVar13 * fVar13 * *(float *)(lVar2 + 0x34)
    ;
    fVar24 = fVar22 * fVar22 * *(float *)(lVar1 + 0x38) + fVar14 * fVar14 * *(float *)(lVar2 + 0x38)
    ;
    auVar40 = maxps(auVar39,(undefined1  [16])g_vectorfConstants._576_16_);
    fVar28 = fVar24 + fVar23;
    fVar29 = auVar40._12_4_ + fVar21;
    fVar23 = fVar23 + fVar24;
    fVar21 = fVar21 + auVar40._12_4_;
    fVar24 = fVar21 + fVar23;
    fVar23 = fVar23 + fVar21;
    auVar41._4_4_ = fVar24;
    auVar41._0_4_ = fVar14;
    auVar41._8_4_ = fVar20;
    auVar41._12_4_ = fVar23;
    auVar7._4_4_ = fVar28 + fVar29;
    auVar7._0_4_ = fVar29 + fVar28;
    auVar7._8_4_ = fVar24;
    auVar7._12_4_ = fVar23;
    auVar40 = rcpps(auVar41,auVar7);
    param_5[8] = fVar12;
    param_5[9] = fVar13;
    param_5[10] = fVar14;
    param_5[0xb] = fVar23;
    param_5[4] = fVar38;
    param_5[5] = fVar17;
    param_5[6] = fVar22;
    param_5[7] = fVar18 * ((float)0x40000000 - fVar23 * auVar40._12_4_) * auVar40._12_4_;
    fVar12 = *(float *)(param_4 + 0x20);
    *param_5 = 0x3f800000;
    param_5[1] = 0;
    param_5[2] = 0;
    param_5[3] = ((fVar16 - fVar37) * (float)0 +
                 (fVar19 - fVar36) * (float)0 + (fVar15 - fVar34) * (float)0x3f800000) * fVar12;
    fVar12 = *(float *)(param_4 + 0x24);
    param_5[0xc] = 0;
    param_5[0xd] = 0x3f800000;
    param_5[0xe] = 0;
    param_5[0xf] = 0;
    fVar20 = fVar34 - *(float *)(lVar1 + 0x70);
    fVar23 = fVar36 - *(float *)(lVar1 + 0x74);
    fVar21 = fVar37 - *(float *)(lVar1 + 0x78);
    fVar13 = fVar15 - *(float *)(lVar2 + 0x70);
    fVar14 = fVar19 - *(float *)(lVar2 + 0x74);
    fVar18 = fVar16 - *(float *)(lVar2 + 0x78);
    fVar24 = fVar20 * (float)0x3f800000 - fVar23 * (float)0;
    fVar28 = fVar23 * (float)0 - fVar21 * (float)0x3f800000;
    fVar29 = fVar21 * (float)0 - fVar20 * (float)0;
    fVar20 = fVar14 * (float)0 - fVar13 * (float)0x3f800000;
    fVar23 = fVar18 * (float)0x3f800000 - fVar14 * (float)0;
    fVar21 = fVar13 * (float)0 - fVar18 * (float)0;
    fVar13 = *(float *)(lVar1 + 0x4c);
    fVar14 = *(float *)(lVar1 + 0x5c);
    fVar18 = *(float *)(lVar1 + 0x6c);
    fVar38 = fVar28 * *(float *)(lVar1 + 0x40) + fVar29 * *(float *)(lVar1 + 0x50) +
             fVar24 * *(float *)(lVar1 + 0x60);
    fVar17 = fVar28 * *(float *)(lVar1 + 0x44) + fVar29 * *(float *)(lVar1 + 0x54) +
             fVar24 * *(float *)(lVar1 + 100);
    fVar22 = fVar28 * *(float *)(lVar1 + 0x48) + fVar29 * *(float *)(lVar1 + 0x58) +
             fVar24 * *(float *)(lVar1 + 0x68);
    param_5[0x10] = fVar38;
    param_5[0x11] = fVar17;
    param_5[0x12] = fVar22;
    param_5[0x13] = fVar28 * fVar13 + fVar29 * fVar14 + fVar24 * fVar18;
    fVar13 = fVar23 * *(float *)(lVar2 + 0x40) + fVar21 * *(float *)(lVar2 + 0x50) +
             fVar20 * *(float *)(lVar2 + 0x60);
    fVar14 = fVar23 * *(float *)(lVar2 + 0x44) + fVar21 * *(float *)(lVar2 + 0x54) +
             fVar20 * *(float *)(lVar2 + 100);
    fVar18 = fVar23 * *(float *)(lVar2 + 0x48) + fVar21 * *(float *)(lVar2 + 0x58) +
             fVar20 * *(float *)(lVar2 + 0x68);
    fVar20 = fVar23 * *(float *)(lVar2 + 0x4c) + fVar21 * *(float *)(lVar2 + 0x5c) +
             fVar20 * *(float *)(lVar2 + 0x6c);
    param_5[0x14] = fVar13;
    param_5[0x15] = fVar14;
    param_5[0x16] = fVar18;
    param_5[0x17] = fVar20;
    auVar42._0_4_ = *(float *)(lVar2 + 0x30) + *(float *)(lVar1 + 0x30);
    auVar42._4_4_ = *(float *)(lVar2 + 0x34) + *(float *)(lVar1 + 0x34);
    auVar42._8_4_ = *(float *)(lVar2 + 0x38) + *(float *)(lVar1 + 0x38);
    auVar42._12_4_ = *(float *)(lVar2 + 0x3c) + *(float *)(lVar1 + 0x3c);
    auVar40 = maxps(auVar42,auVar30);
    fVar23 = fVar38 * fVar38 * *(float *)(lVar1 + 0x30) + fVar13 * fVar13 * *(float *)(lVar2 + 0x30)
    ;
    fVar21 = fVar17 * fVar17 * *(float *)(lVar1 + 0x34) + fVar14 * fVar14 * *(float *)(lVar2 + 0x34)
    ;
    fVar24 = fVar22 * fVar22 * *(float *)(lVar1 + 0x38) + fVar18 * fVar18 * *(float *)(lVar2 + 0x38)
    ;
    fVar28 = fVar24 + fVar23;
    fVar29 = auVar40._12_4_ + fVar21;
    fVar23 = fVar23 + fVar24;
    fVar21 = fVar21 + auVar40._12_4_;
    fVar24 = fVar21 + fVar23;
    fVar23 = fVar23 + fVar21;
    auVar43._4_4_ = fVar24;
    auVar43._0_4_ = fVar18;
    auVar43._8_4_ = fVar20;
    auVar43._12_4_ = fVar23;
    auVar8._4_4_ = fVar28 + fVar29;
    auVar8._0_4_ = fVar29 + fVar28;
    auVar8._8_4_ = fVar24;
    auVar8._12_4_ = fVar23;
    auVar40 = rcpps(auVar43,auVar8);
    param_5[0x14] = fVar13;
    param_5[0x15] = fVar14;
    param_5[0x16] = fVar18;
    param_5[0x17] = fVar23;
    param_5[0x10] = fVar38;
    param_5[0x11] = fVar17;
    param_5[0x12] = fVar22;
    param_5[0x13] = fVar12 * ((float)0x40000000 - fVar23 * auVar40._12_4_) * auVar40._12_4_;
    fVar12 = *(float *)(param_4 + 0x20);
    param_5[0xc] = 0;
    param_5[0xd] = 0x3f800000;
    param_5[0xe] = 0;
    param_5[0xf] = ((fVar16 - fVar37) * (float)0 +
                   (fVar19 - fVar36) * (float)0x3f800000 + (fVar15 - fVar34) * (float)0) * fVar12;
    fVar12 = *(float *)(param_4 + 0x24);
    param_5[0x18] = 0;
    param_5[0x19] = 0;
    param_5[0x1a] = 0x3f800000;
    param_5[0x1b] = 0;
    fVar34 = fVar34 - *(float *)(lVar1 + 0x70);
    fVar36 = fVar36 - *(float *)(lVar1 + 0x74);
    fVar37 = fVar37 - *(float *)(lVar1 + 0x78);
    fVar15 = fVar15 - *(float *)(lVar2 + 0x70);
    fVar19 = fVar19 - *(float *)(lVar2 + 0x74);
    fVar16 = fVar16 - *(float *)(lVar2 + 0x78);
    fVar38 = fVar34 * (float)0 - fVar36 * (float)0;
    fVar17 = fVar36 * (float)0x3f800000 - fVar37 * (float)0;
    fVar22 = fVar37 * (float)0 - fVar34 * (float)0x3f800000;
    fVar18 = fVar19 * (float)0 - fVar15 * (float)0;
    fVar19 = fVar16 * (float)0 - fVar19 * (float)0x3f800000;
    fVar16 = fVar15 * (float)0x3f800000 - fVar16 * (float)0;
    fVar13 = *(float *)(lVar1 + 0x4c);
    fVar14 = *(float *)(lVar1 + 0x5c);
    fVar15 = *(float *)(lVar1 + 0x6c);
    fVar20 = fVar17 * *(float *)(lVar1 + 0x40) + fVar22 * *(float *)(lVar1 + 0x50) +
             fVar38 * *(float *)(lVar1 + 0x60);
    fVar23 = fVar17 * *(float *)(lVar1 + 0x44) + fVar22 * *(float *)(lVar1 + 0x54) +
             fVar38 * *(float *)(lVar1 + 100);
    fVar21 = fVar17 * *(float *)(lVar1 + 0x48) + fVar22 * *(float *)(lVar1 + 0x58) +
             fVar38 * *(float *)(lVar1 + 0x68);
    param_5[0x1c] = fVar20;
    param_5[0x1d] = fVar23;
    param_5[0x1e] = fVar21;
    param_5[0x1f] = fVar17 * fVar13 + fVar22 * fVar14 + fVar38 * fVar15;
    fVar13 = fVar19 * *(float *)(lVar2 + 0x40) + fVar16 * *(float *)(lVar2 + 0x50) +
             fVar18 * *(float *)(lVar2 + 0x60);
    fVar14 = fVar19 * *(float *)(lVar2 + 0x44) + fVar16 * *(float *)(lVar2 + 0x54) +
             fVar18 * *(float *)(lVar2 + 100);
    auVar26._0_8_ = CONCAT44(fVar14,fVar13);
    auVar26._8_4_ =
         fVar19 * *(float *)(lVar2 + 0x48) + fVar16 * *(float *)(lVar2 + 0x58) +
         fVar18 * *(float *)(lVar2 + 0x68);
    auVar26._12_4_ =
         fVar19 * *(float *)(lVar2 + 0x4c) + fVar16 * *(float *)(lVar2 + 0x5c) +
         fVar18 * *(float *)(lVar2 + 0x6c);
    *(undefined1 (*) [16])(param_5 + 0x20) = auVar26;
    auVar35._0_4_ = *(float *)(lVar2 + 0x30) + *(float *)(lVar1 + 0x30);
    auVar35._4_4_ = *(float *)(lVar2 + 0x34) + *(float *)(lVar1 + 0x34);
    auVar35._8_4_ = *(float *)(lVar2 + 0x38) + *(float *)(lVar1 + 0x38);
    auVar35._12_4_ = *(float *)(lVar2 + 0x3c) + *(float *)(lVar1 + 0x3c);
    auVar30 = maxps(auVar35,auVar30);
    fVar13 = fVar20 * fVar20 * *(float *)(lVar1 + 0x30) + fVar13 * fVar13 * *(float *)(lVar2 + 0x30)
    ;
    fVar14 = fVar23 * fVar23 * *(float *)(lVar1 + 0x34) + fVar14 * fVar14 * *(float *)(lVar2 + 0x34)
    ;
    fVar15 = fVar21 * fVar21 * *(float *)(lVar1 + 0x38) +
             auVar26._8_4_ * auVar26._8_4_ * *(float *)(lVar2 + 0x38);
    fVar18 = fVar15 + fVar13;
    fVar19 = auVar30._12_4_ + fVar14;
    fVar13 = fVar13 + fVar15;
    fVar14 = fVar14 + auVar30._12_4_;
    fVar15 = fVar13 + fVar14;
    auVar27._8_4_ = auVar26._8_4_;
    auVar27._0_8_ = auVar26._0_8_;
    auVar27._12_4_ = fVar15;
    *(undefined1 (*) [16])(param_5 + 0x20) = auVar27;
    auVar6._4_4_ = fVar18 + fVar19;
    auVar6._0_4_ = fVar19 + fVar18;
    auVar6._8_4_ = fVar14 + fVar13;
    auVar6._12_4_ = fVar15;
    auVar30 = rcpps(auVar27,auVar6);
    param_5[0x1c] = fVar20;
    param_5[0x1d] = fVar23;
    param_5[0x1e] = fVar21;
    param_5[0x1f] = fVar12 * ((float)0x40000000 - fVar15 * auVar30._12_4_) * auVar30._12_4_;
    *param_5 = 0x3f800000;
    param_5[1] = 0;
    param_5[2] = 0;
    param_5[3] = fVar11 * fVar31;
    param_5[0xc] = 0;
    param_5[0xd] = 0x3f800000;
    param_5[0xe] = 0;
    param_5[0xf] = fVar10 * fVar32;
    param_5[0x18] = 0;
    param_5[0x19] = 0;
    param_5[0x1a] = 0x3f800000;
    param_5[0x1b] = fVar9 * fVar33;
  }
  return;
}

