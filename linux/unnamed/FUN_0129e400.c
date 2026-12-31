// FUN_0129e400  Linux 0x129e400

void FUN_0129e400(long param_1,long param_2,long param_3,long param_4,long *param_5)

{
  float *pfVar1;
  undefined1 *puVar2;
  undefined1 auVar3 [16];
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar19;
  float fVar20;
  undefined1 auVar18 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float fVar27;
  float fVar28;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar29;
  float fVar30;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  int local_c8 [4];
  int local_b8 [4];
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_88 [2];
  long local_80;
  undefined8 local_78;
  float local_70;
  float local_6c;
  float local_68 [14];
  
  if (*(char *)(param_1 + 2) == '\0') {
    puVar2 = (undefined1 *)*param_5;
    *puVar2 = 3;
    puVar2[4] = 6;
    *param_5 = (long)(puVar2 + 0x10);
    return;
  }
  lVar7 = 0;
  lVar5 = (long)*(short *)(param_1 + 4) + param_5[2];
  pfVar9 = (float *)((long)*(short *)(param_1 + 6) + param_5[2]);
  hkMatrix3f_setMulMat3Mat3(local_68,*(undefined8 *)(param_2 + 0x48),param_1 + 0x10);
  lVar8 = *(long *)(param_1 + 0x40);
  local_c8[0] = 0;
  local_c8[1] = 1;
  local_c8[2] = 2;
  local_b8[0] = 1;
  local_b8[1] = 0;
  local_b8[2] = 0;
  local_80 = param_2;
  if (lVar8 == 0) goto LAB_0129eba2;
  do {
    lVar4 = (long)local_c8[lVar7];
    lVar6 = (long)local_b8[lVar7];
    pfVar1 = (float *)(param_4 + lVar4 * 0x10);
    fVar12 = *pfVar1;
    fVar13 = pfVar1[1];
    fVar14 = pfVar1[2];
    fVar15 = pfVar1[3];
    pfVar1 = (float *)(param_3 + lVar4 * 0x10);
    fVar24 = *pfVar1 + fVar12;
    fVar27 = pfVar1[1] + fVar13;
    fVar28 = pfVar1[2] + fVar14;
    pfVar1 = (float *)(param_3 + lVar6 * 0x10);
    fVar16 = fVar24 * fVar24;
    fVar19 = fVar27 * fVar27;
    fVar20 = fVar28 * fVar28;
    auVar26._0_4_ = fVar20 + fVar19 + fVar16;
    auVar26._4_4_ = fVar20 + fVar19 + fVar16;
    auVar26._8_4_ = fVar20 + fVar19 + fVar16;
    auVar26._12_4_ = fVar20 + fVar19 + fVar16;
    auVar23 = rsqrtps(in_XMM5,auVar26);
    fVar16 = auVar23._0_4_;
    fVar19 = auVar23._4_4_;
    fVar20 = auVar23._8_4_;
    fVar17 = auVar23._12_4_;
    auVar23._0_4_ =
         (float)(~-(uint)(auVar26._0_4_ <= 0.0) &
                (uint)(fVar16 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar26._0_4_ * fVar16 * fVar16) * auVar26._0_4_));
    auVar23._4_4_ =
         (float)(~-(uint)(auVar26._4_4_ <= 0.0) &
                (uint)(fVar19 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar26._4_4_ * fVar19 * fVar19) * auVar26._4_4_));
    auVar23._8_4_ =
         (float)(~-(uint)(auVar26._8_4_ <= 0.0) &
                (uint)(fVar20 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar26._8_4_ * fVar20 * fVar20) * auVar26._8_4_));
    auVar23._12_4_ =
         ~-(uint)(auVar26._12_4_ <= 0.0) &
         (uint)(fVar17 * (float)0x3f000000 * ((float)0x40400000 - auVar26._12_4_ * fVar17 * fVar17)
               * auVar26._12_4_);
    if (1e-16 < auVar23._0_4_) {
      auVar26 = rcpps(auVar26,auVar23);
      fVar24 = ((float)0x40000000 - auVar23._0_4_ * auVar26._0_4_) * auVar26._0_4_ * fVar24;
      fVar27 = ((float)0x40000000 - auVar23._4_4_ * auVar26._4_4_) * auVar26._4_4_ * fVar27;
      fVar28 = ((float)0x40000000 - auVar23._8_4_ * auVar26._8_4_) * auVar26._8_4_ * fVar28;
    }
    else {
      fVar24 = fVar12;
      fVar27 = fVar13;
      fVar28 = fVar14;
    }
    auVar26 = *(undefined1 (*) [16])(param_4 + lVar6 * 0x10);
    fVar16 = auVar26._0_4_;
    fVar19 = auVar26._4_4_;
    fVar20 = auVar26._8_4_;
    fVar29 = fVar19 * fVar24 - fVar16 * fVar27;
    fVar34 = fVar20 * fVar27 - fVar19 * fVar28;
    fVar36 = fVar16 * fVar28 - fVar20 * fVar24;
    fVar30 = fVar34 * *pfVar1;
    fVar35 = fVar36 * pfVar1[1];
    fVar37 = fVar29 * pfVar1[2];
    fVar17 = (fVar28 * fVar36 - fVar29 * fVar27) * *pfVar1;
    fVar28 = (fVar24 * fVar29 - fVar34 * fVar28) * pfVar1[1];
    fVar24 = (fVar27 * fVar34 - fVar36 * fVar24) * pfVar1[2];
    auVar31._0_4_ = fVar37 + fVar35 + fVar30;
    auVar31._4_4_ = fVar37 + fVar35 + fVar30;
    auVar31._8_4_ = fVar37 + fVar35 + fVar30;
    auVar31._12_4_ = fVar37 + fVar35 + fVar30;
    auVar18._0_4_ = fVar24 + fVar28 + fVar17;
    auVar18._4_4_ = fVar24 + fVar28 + fVar17;
    auVar18._8_4_ = fVar24 + fVar28 + fVar17;
    auVar18._12_4_ = fVar24 + fVar28 + fVar17;
    auVar32 = divps(auVar31,auVar18);
    uVar10 = -(uint)(auVar18._0_4_ == 0.0);
    auVar23 = rcpps(auVar18,auVar32);
    fVar30 = auVar32._0_4_;
    fVar27 = auVar32._4_4_;
    fVar28 = auVar32._8_4_;
    fVar17 = auVar32._12_4_;
    uVar11 = -(uint)((float)0x3f800000 < ABS(fVar30));
    fVar24 = (float)(~uVar11 & (uint)fVar30 |
                    (uint)-(((float)0x40000000 - fVar30 * auVar23._0_4_) * auVar23._0_4_) & uVar11);
    fVar27 = (float)(~-(uint)((float)0x3f800000 < ABS(fVar27)) & (uint)fVar27 |
                    (uint)-(((float)0x40000000 - fVar27 * auVar23._4_4_) * auVar23._4_4_) &
                    -(uint)((float)0x3f800000 < ABS(fVar27)));
    fVar28 = (float)(~-(uint)((float)0x3f800000 < ABS(fVar28)) & (uint)fVar28 |
                    (uint)-(((float)0x40000000 - fVar28 * auVar23._8_4_) * auVar23._8_4_) &
                    -(uint)((float)0x3f800000 < ABS(fVar28)));
    fVar17 = (float)(~-(uint)((float)0x3f800000 < ABS(fVar17)) & (uint)fVar17 |
                    (uint)-(((float)0x40000000 - fVar17 * auVar23._12_4_) * auVar23._12_4_) &
                    -(uint)((float)0x3f800000 < ABS(fVar17)));
    fVar29 = fVar24 * fVar24;
    fVar27 = fVar27 * fVar27;
    fVar28 = fVar28 * fVar28;
    fVar17 = fVar17 * fVar17;
    auVar38._0_4_ = (fVar29 + 1.7041799) * fVar29 + 2.2365003;
    auVar38._4_4_ = (fVar27 + 1.7041799) * fVar27 + 2.2365003;
    auVar38._8_4_ = (fVar28 + 1.7041799) * fVar28 + 2.2365003;
    auVar38._12_4_ = (fVar17 + 1.7041799) * fVar17 + 2.2365003;
    local_6c = (float)(~-(uint)(auVar31._0_4_ == 0.0) &
                       ((uint)auVar31._0_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar10 |
                      ~uVar10 & (-(uint)(auVar18._0_4_ < 0.0) & 0x40490fdb ^
                                (uint)auVar31._0_4_ & 0x80000000)) +
               (float)(~(-(uint)(auVar31._0_4_ == 0.0) | uVar10) &
                      (uint)(((fVar29 + -1.0048817) * fVar29 + 3.768408) *
                             ((fVar29 + -3.8319519) * fVar29 + 5.503148) *
                             fVar29 * fVar24 * (fVar29 * 0.0028662258 + -0.007186844) *
                             auVar38._0_4_ +
                            (float)(((uint)fVar30 & 0x80000000 | 0x3fc90fdb) & uVar11) + fVar24));
    fVar17 = local_68[lVar4 * 4] + fVar12;
    fVar29 = local_68[lVar4 * 4 + 1] + fVar13;
    fVar30 = local_68[lVar4 * 4 + 2] + fVar14;
    fVar24 = fVar17 * fVar17;
    fVar27 = fVar29 * fVar29;
    fVar28 = fVar30 * fVar30;
    auVar32._0_4_ = fVar28 + fVar27 + fVar24;
    auVar32._4_4_ = fVar28 + fVar27 + fVar24;
    auVar32._8_4_ = fVar28 + fVar27 + fVar24;
    auVar32._12_4_ = fVar28 + fVar27 + fVar24;
    auVar23 = rsqrtps(auVar38,auVar32);
    fVar24 = auVar23._0_4_;
    fVar27 = auVar23._4_4_;
    fVar28 = auVar23._8_4_;
    fVar34 = auVar23._12_4_;
    auVar33._0_4_ =
         (float)(~-(uint)(auVar32._0_4_ <= 0.0) &
                (uint)(fVar24 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar32._0_4_ * fVar24 * fVar24) * auVar32._0_4_));
    auVar33._4_4_ =
         (float)(~-(uint)(auVar32._4_4_ <= 0.0) &
                (uint)(fVar27 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar32._4_4_ * fVar27 * fVar27) * auVar32._4_4_));
    auVar33._8_4_ =
         (float)(~-(uint)(auVar32._8_4_ <= 0.0) &
                (uint)(fVar28 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar32._8_4_ * fVar28 * fVar28) * auVar32._8_4_));
    auVar33._12_4_ =
         (float)(~-(uint)(auVar32._12_4_ <= 0.0) &
                (uint)(fVar34 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar32._12_4_ * fVar34 * fVar34) * auVar32._12_4_));
    if (1e-16 < auVar33._0_4_) {
      auVar23 = rcpps(auVar32,auVar33);
      fVar12 = ((float)0x40000000 - auVar33._0_4_ * auVar23._0_4_) * auVar23._0_4_ * fVar17;
      fVar13 = ((float)0x40000000 - auVar33._4_4_ * auVar23._4_4_) * auVar23._4_4_ * fVar29;
      fVar14 = ((float)0x40000000 - auVar33._8_4_ * auVar23._8_4_) * auVar23._8_4_ * fVar30;
      fVar15 = ((float)0x40000000 - auVar33._12_4_ * auVar23._12_4_) * auVar23._12_4_ *
               (local_68[lVar4 * 4 + 3] + fVar15);
    }
    auVar39._0_4_ = fVar16 * fVar13;
    auVar39._4_4_ = fVar19 * fVar14;
    auVar39._8_4_ = fVar20 * fVar12;
    auVar39._12_4_ = auVar26._12_4_ * fVar15;
    fVar24 = fVar19 * fVar12 - auVar39._0_4_;
    fVar27 = fVar20 * fVar13 - auVar39._4_4_;
    fVar19 = fVar16 * fVar14 - auVar39._8_4_;
    fVar28 = fVar27 * local_68[lVar6 * 4];
    fVar16 = fVar19 * local_68[lVar6 * 4 + 1];
    fVar20 = fVar24 * local_68[lVar6 * 4 + 2];
    fVar15 = (fVar14 * fVar19 - fVar24 * fVar13) * local_68[lVar6 * 4];
    fVar24 = (fVar12 * fVar24 - fVar27 * fVar14) * local_68[lVar6 * 4 + 1];
    fVar27 = (fVar13 * fVar27 - fVar19 * fVar12) * local_68[lVar6 * 4 + 2];
    auVar25._0_4_ = fVar20 + fVar16 + fVar28;
    auVar25._4_4_ = fVar20 + fVar16 + fVar28;
    auVar25._8_4_ = fVar20 + fVar16 + fVar28;
    auVar25._12_4_ = fVar20 + fVar16 + fVar28;
    auVar22._0_4_ = fVar27 + fVar24 + fVar15;
    auVar22._4_4_ = fVar27 + fVar24 + fVar15;
    auVar22._8_4_ = fVar27 + fVar24 + fVar15;
    auVar22._12_4_ = fVar27 + fVar24 + fVar15;
    auVar26 = divps(auVar25,auVar22);
    uVar10 = -(uint)(auVar22._0_4_ == 0.0);
    in_XMM5._0_4_ = -(uint)(auVar22._0_4_ < 0.0) & 0x40490fdb ^ (uint)auVar25._0_4_ & 0x80000000;
    in_XMM5._4_4_ = -(uint)(auVar22._4_4_ < 0.0) & 0x40490fdb ^ (uint)auVar25._4_4_ & 0x80000000;
    in_XMM5._8_4_ = -(uint)(auVar22._8_4_ < 0.0) & 0x40490fdb ^ (uint)auVar25._8_4_ & 0x80000000;
    in_XMM5._12_4_ = -(uint)(auVar22._12_4_ < 0.0) & 0x40490fdb ^ (uint)auVar25._12_4_ & 0x80000000;
    auVar23 = rcpps(auVar39,auVar26);
    fVar24 = auVar26._0_4_;
    uVar11 = -(uint)((float)0x3f800000 < ABS(fVar24));
    fVar27 = (float)(~uVar11 & (uint)fVar24 |
                    (uint)-(((float)0x40000000 - fVar24 * auVar23._0_4_) * auVar23._0_4_) & uVar11);
    fVar15 = fVar27 * fVar27;
    fVar15 = (float)(~-(uint)(auVar25._0_4_ == 0.0) &
                     ((uint)auVar25._0_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar10 |
                    ~uVar10 & in_XMM5._0_4_) +
             (float)(~(uVar10 | -(uint)(auVar25._0_4_ == 0.0)) &
                    (uint)(((fVar15 + -1.0048817) * fVar15 + 3.768408) *
                           ((fVar15 + -3.8319519) * fVar15 + 5.503148) *
                           fVar15 * fVar27 * (fVar15 * 0.0028662258 + -0.007186844) *
                           ((fVar15 + 1.7041799) * fVar15 + 2.2365003) +
                          (float)(((uint)fVar24 & 0x80000000 | 0x3fc90fdb) & uVar11) + fVar27));
    if (*(char *)(lVar7 + lVar5) == '\0') {
      *pfVar9 = local_6c;
      *(undefined1 *)(lVar7 + lVar5) = 1;
    }
    lVar4 = *(long *)(param_2 + 0x30);
    pfVar1 = (float *)*param_5;
    lVar6 = *(long *)(param_2 + 0x38);
    fVar24 = *(float *)(lVar4 + 0x5c);
    fVar34 = -fVar12;
    fVar35 = -fVar13;
    fVar36 = -fVar14;
    fVar27 = *(float *)(lVar4 + 0x4c);
    fVar28 = *(float *)(lVar4 + 0x6c);
    fVar16 = fVar12 * *(float *)(lVar4 + 0x40) + fVar13 * *(float *)(lVar4 + 0x50) +
             fVar14 * *(float *)(lVar4 + 0x60);
    fVar19 = fVar12 * *(float *)(lVar4 + 0x44) + fVar13 * *(float *)(lVar4 + 0x54) +
             fVar14 * *(float *)(lVar4 + 100);
    fVar20 = fVar12 * *(float *)(lVar4 + 0x48) + fVar13 * *(float *)(lVar4 + 0x58) +
             fVar14 * *(float *)(lVar4 + 0x68);
    *pfVar1 = fVar16;
    pfVar1[1] = fVar19;
    pfVar1[2] = fVar20;
    pfVar1[3] = fVar12 * fVar27 + fVar13 * fVar24 + fVar14 * fVar28;
    fVar12 = *(float *)(lVar6 + 0x5c);
    fVar13 = *(float *)(lVar6 + 0x4c);
    fVar14 = *(float *)(lVar6 + 0x6c);
    fVar17 = fVar34 * *(float *)(lVar6 + 0x40) + fVar35 * *(float *)(lVar6 + 0x50) +
             fVar36 * *(float *)(lVar6 + 0x60);
    fVar29 = fVar34 * *(float *)(lVar6 + 0x44) + fVar35 * *(float *)(lVar6 + 0x54) +
             fVar36 * *(float *)(lVar6 + 100);
    fVar30 = fVar34 * *(float *)(lVar6 + 0x48) + fVar35 * *(float *)(lVar6 + 0x58) +
             fVar36 * *(float *)(lVar6 + 0x68);
    pfVar1[4] = fVar17;
    pfVar1[5] = fVar29;
    pfVar1[6] = fVar30;
    pfVar1[7] = fVar34 * fVar13 + fVar35 * fVar12 + fVar36 * fVar14;
    fVar12 = *(float *)(lVar4 + 0x30);
    fVar13 = *(float *)(lVar4 + 0x34);
    fVar14 = *(float *)(lVar4 + 0x38);
    fVar24 = *(float *)(lVar6 + 0x30);
    fVar27 = *(float *)(lVar6 + 0x34);
    fVar28 = *(float *)(lVar6 + 0x38);
    pfVar1[0xd] = (float)lVar7;
    fVar12 = fVar16 * fVar16 * fVar12 + fVar17 * fVar17 * fVar24;
    fVar13 = fVar19 * fVar19 * fVar13 + fVar29 * fVar29 * fVar27;
    fVar14 = fVar20 * fVar20 * fVar14 + fVar30 * fVar30 * fVar28;
    auVar21._0_4_ = fVar13 + fVar12;
    auVar21._4_4_ = fVar13 + fVar12;
    auVar21._8_4_ = fVar13 + fVar12;
    auVar21._12_4_ = fVar13 + fVar12;
    fVar12 = fVar14 + auVar21._12_4_ + (float)0x34000000;
    auVar3._4_4_ = fVar14 + auVar21._4_4_ + (float)0x34000000;
    auVar3._0_4_ = fVar14 + auVar21._0_4_ + (float)0x34000000;
    auVar3._8_4_ = fVar14 + auVar21._8_4_ + (float)0x34000000;
    auVar3._12_4_ = fVar12;
    auVar26 = rcpps(auVar21,auVar3);
    *pfVar1 = fVar16;
    pfVar1[1] = fVar19;
    pfVar1[2] = fVar20;
    pfVar1[3] = ((float)0x40000000 - fVar12 * auVar26._12_4_) * auVar26._12_4_;
    local_88[0] = pfVar1[3];
    local_78 = *(undefined8 *)(lVar7 * 0x10 + param_5[1]);
    local_70 = fVar15 - *pfVar9;
    local_6c = *pfVar9 - local_6c;
    hkCalcMotorData(lVar8,local_88,&local_a8);
    pfVar1[7] = *(float *)(param_2 + 8) * local_a8;
    puVar2 = (undefined1 *)*param_5;
    *puVar2 = 0xf;
    *(float *)(puVar2 + 0x20) = *(float *)(param_2 + 4) * local_a0;
    *(float *)(puVar2 + 0x24) = *(float *)(param_2 + 4) * local_9c;
    *(undefined4 *)(puVar2 + 0x28) = local_a4;
    *(undefined4 *)(puVar2 + 0x2c) = local_98;
    *(undefined4 *)(puVar2 + 0x30) = local_94;
    *param_5 = (long)(puVar2 + 0x40);
    if (fVar15 != *pfVar9) {
      *pfVar9 = fVar15;
    }
    while( true ) {
      lVar7 = lVar7 + 1;
      pfVar9 = pfVar9 + 1;
      if (lVar7 == 3) {
        return;
      }
      lVar8 = *(long *)(param_1 + 0x40 + lVar7 * 8);
      if (lVar8 != 0) break;
LAB_0129eba2:
      puVar2 = (undefined1 *)*param_5;
      *puVar2 = 3;
      puVar2[4] = 2;
      *param_5 = (long)(puVar2 + 0x10);
    }
  } while( true );
}

