// FUN_0129d020  Linux 0x129d020

void FUN_0129d020(long param_1,long param_2,long param_3,long param_4,long *param_5)

{
  float *pfVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  long lVar6;
  undefined1 *puVar7;
  char *pcVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  float fVar29;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar33;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar34;
  float fVar35;
  undefined1 in_XMM7 [16];
  undefined1 auVar36 [16];
  float fVar37;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_48 [2];
  long local_40;
  undefined8 local_38;
  float local_30;
  float local_2c;
  
  lVar3 = *(long *)(param_1 + 8);
  if ((lVar3 == 0) || (*(char *)(param_1 + 2) == '\0')) {
    puVar7 = (undefined1 *)*param_5;
    *puVar7 = 3;
    puVar7[4] = 2;
    *param_5 = (long)(puVar7 + 0x10);
  }
  else {
    bVar2 = *(byte *)(param_1 + 3);
    fVar37 = 0.0;
    pfVar9 = (float *)(param_3 + (ulong)(byte)(&DAT_014eb510)[(int)(bVar2 + 1)]);
    pfVar1 = (float *)(param_4 + (ulong)(byte)(&DAT_014eb510)[(int)(bVar2 + 2)]);
    fVar23 = *pfVar1;
    fVar25 = pfVar1[1];
    fVar21 = pfVar1[2];
    fVar18 = fVar23 * *pfVar9;
    fVar20 = fVar25 * pfVar9[1];
    fVar22 = fVar21 * pfVar9[2];
    auVar32._0_4_ = fVar22 + fVar20 + fVar18;
    auVar32._4_4_ = fVar22 + fVar20 + fVar18;
    auVar32._8_4_ = fVar22 + fVar20 + fVar18;
    auVar32._12_4_ = fVar22 + fVar20 + fVar18;
    pfVar1 = (float *)(param_4 + (ulong)bVar2 * 0x10);
    fVar18 = (pfVar1[2] * fVar25 - fVar21 * pfVar1[1]) * *pfVar9;
    fVar21 = (*pfVar1 * fVar21 - fVar23 * pfVar1[2]) * pfVar9[1];
    fVar23 = (pfVar1[1] * fVar23 - fVar25 * *pfVar1) * pfVar9[2];
    auVar30._0_4_ = fVar23 + fVar21 + fVar18;
    auVar30._4_4_ = fVar23 + fVar21 + fVar18;
    auVar30._8_4_ = fVar23 + fVar21 + fVar18;
    auVar30._12_4_ = fVar23 + fVar21 + fVar18;
    auVar26 = divps(auVar32,auVar30);
    uVar10 = -(uint)(auVar30._0_4_ == 0.0);
    uVar12 = -(uint)(auVar30._4_4_ == 0.0);
    uVar14 = -(uint)(auVar30._8_4_ == 0.0);
    uVar16 = -(uint)(auVar30._12_4_ == 0.0);
    auVar36 = rcpps(in_XMM7,auVar26);
    fVar23 = auVar26._0_4_;
    fVar21 = auVar26._4_4_;
    fVar20 = auVar26._8_4_;
    fVar19 = auVar26._12_4_;
    uVar11 = -(uint)((float)0x3f800000 < ABS(fVar23));
    uVar13 = -(uint)((float)0x3f800000 < ABS(fVar21));
    uVar15 = -(uint)((float)0x3f800000 < ABS(fVar20));
    uVar17 = -(uint)((float)0x3f800000 < ABS(fVar19));
    fVar24 = (float)(~uVar11 & (uint)fVar23 |
                    (uint)-(((float)0x40000000 - fVar23 * auVar36._0_4_) * auVar36._0_4_) & uVar11);
    fVar33 = (float)(~uVar13 & (uint)fVar21 |
                    (uint)-(((float)0x40000000 - fVar21 * auVar36._4_4_) * auVar36._4_4_) & uVar13);
    fVar34 = (float)(~uVar15 & (uint)fVar20 |
                    (uint)-(((float)0x40000000 - fVar20 * auVar36._8_4_) * auVar36._8_4_) & uVar15);
    fVar35 = (float)(~uVar17 & (uint)fVar19 |
                    (uint)-(((float)0x40000000 - fVar19 * auVar36._12_4_) * auVar36._12_4_) & uVar17
                    );
    fVar25 = fVar24 * fVar24;
    fVar18 = fVar33 * fVar33;
    fVar22 = fVar34 * fVar34;
    fVar29 = fVar35 * fVar35;
    lVar4 = param_5[2];
    local_30 = (float)(~-(uint)(auVar32._0_4_ == 0.0) &
                       ((uint)auVar32._0_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar10 |
                      ~uVar10 & (-(uint)(auVar30._0_4_ < 0.0) & 0x40490fdb ^
                                (uint)auVar32._0_4_ & 0x80000000)) +
               (float)(~(uVar10 | -(uint)(auVar32._0_4_ == 0.0)) &
                      (uint)(((fVar25 + -1.0048817) * fVar25 + 3.768408) *
                             ((fVar25 + -3.8319519) * fVar25 + 5.503148) *
                             fVar25 * fVar24 * (fVar25 * 0.0028662258 + -0.007186844) *
                             ((fVar25 + 1.7041799) * fVar25 + 2.2365003) +
                            (float)(((uint)fVar23 & 0x80000000 | 0x3fc90fdb) & uVar11) + fVar24));
    if (*(short *)(param_1 + 0x14) != 0) {
      fVar23 = -*(float *)((long)*(short *)(param_1 + 0x14) + 4 + lVar4);
      fVar25 = local_30 - fVar23;
      fVar21 = ((float)(~-(uint)(auVar32._4_4_ == 0.0) &
                        ((uint)auVar32._4_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar12 |
                       ~uVar12 & (-(uint)(auVar30._4_4_ < 0.0) & 0x40490fdb ^
                                 (uint)auVar32._4_4_ & 0x80000000)) +
               (float)(~(uVar12 | -(uint)(auVar32._4_4_ == 0.0)) &
                      (uint)(((fVar18 + -1.0048817) * fVar18 + 3.768408) *
                             ((fVar18 + -3.8319519) * fVar18 + 5.503148) *
                             fVar18 * fVar33 * (fVar18 * 0.0028662258 + -0.007186844) *
                             ((fVar18 + 1.7041799) * fVar18 + 2.2365003) +
                            (float)(((uint)fVar21 & 0x80000000 | 0x3fc90fdb) & uVar13) + fVar33))) -
               fVar23;
      fVar18 = ((float)(~-(uint)(auVar32._8_4_ == 0.0) &
                        ((uint)auVar32._8_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar14 |
                       ~uVar14 & (-(uint)(auVar30._8_4_ < 0.0) & 0x40490fdb ^
                                 (uint)auVar32._8_4_ & 0x80000000)) +
               (float)(~(uVar14 | -(uint)(auVar32._8_4_ == 0.0)) &
                      (uint)(((fVar22 + -1.0048817) * fVar22 + 3.768408) *
                             ((fVar22 + -3.8319519) * fVar22 + 5.503148) *
                             fVar22 * fVar34 * (fVar22 * 0.0028662258 + -0.007186844) *
                             ((fVar22 + 1.7041799) * fVar22 + 2.2365003) +
                            (float)(((uint)fVar20 & 0x80000000 | 0x3fc90fdb) & uVar15) + fVar34))) -
               fVar23;
      fVar23 = ((float)(~-(uint)(auVar32._12_4_ == 0.0) &
                        ((uint)auVar32._12_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar16 |
                       ~uVar16 & (-(uint)(auVar30._12_4_ < 0.0) & 0x40490fdb ^
                                 (uint)auVar32._12_4_ & 0x80000000)) +
               (float)(~(uVar16 | -(uint)(auVar32._12_4_ == 0.0)) &
                      (uint)(((fVar29 + -1.0048817) * fVar29 + 3.768408) *
                             ((fVar29 + -3.8319519) * fVar29 + 5.503148) *
                             fVar29 * fVar35 * (fVar29 * 0.0028662258 + -0.007186844) *
                             ((fVar29 + 1.7041799) * fVar29 + 2.2365003) +
                            (float)(((uint)fVar19 & 0x80000000 | 0x3fc90fdb) & uVar17) + fVar35))) -
               fVar23;
      auVar32 = divps((undefined1  [16])g_vectorfConstants._48_16_,
                      (undefined1  [16])g_vectorfConstants._864_16_);
      do {
        fVar24 = (fVar25 + (float)0x40490fdb) * auVar32._0_4_;
        fVar33 = (fVar21 + (float)0x40490fdb) * auVar32._4_4_;
        fVar34 = (fVar18 + (float)0x40490fdb) * auVar32._8_4_;
        fVar35 = (fVar23 + (float)0x40490fdb) * auVar32._12_4_;
        fVar20 = ((fVar24 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        fVar22 = ((fVar33 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        fVar19 = ((fVar34 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        fVar29 = ((fVar35 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        fVar20 = (float)((uint)fVar24 & -(uint)(8388608.0 < ABS(fVar24)) |
                        ~-(uint)(8388608.0 < ABS(fVar24)) &
                        (uint)((float)(int)-(uint)(fVar24 < fVar20) + fVar20));
        fVar37 = fVar37 + fVar20;
        fVar25 = fVar25 - fVar20 * g_vectorfConstants._864_4_;
        fVar21 = fVar21 - (float)((uint)fVar33 & -(uint)(8388608.0 < ABS(fVar33)) |
                                 ~-(uint)(8388608.0 < ABS(fVar33)) &
                                 (uint)((float)(int)-(uint)(fVar33 < fVar22) + fVar22)) *
                          g_vectorfConstants._868_4_;
        fVar18 = fVar18 - (float)((uint)fVar34 & -(uint)(8388608.0 < ABS(fVar34)) |
                                 ~-(uint)(8388608.0 < ABS(fVar34)) &
                                 (uint)((float)(int)-(uint)(fVar34 < fVar19) + fVar19)) *
                          g_vectorfConstants._872_4_;
        fVar23 = fVar23 - (float)((uint)fVar35 & -(uint)(8388608.0 < ABS(fVar35)) |
                                 ~-(uint)(8388608.0 < ABS(fVar35)) &
                                 (uint)((float)(int)-(uint)(fVar35 < fVar29) + fVar29)) *
                          g_vectorfConstants._876_4_;
        auVar36._0_4_ = -(uint)(fVar25 < (float)0x40490fdb) & (uint)fVar25;
        auVar36._4_4_ = -(uint)(fVar21 < (float)0x40490fdb) & (uint)fVar21;
        auVar36._8_4_ = -(uint)(fVar18 < (float)0x40490fdb) & (uint)fVar18;
        auVar36._12_4_ = -(uint)(fVar23 < (float)0x40490fdb) & (uint)fVar23;
        auVar28._0_8_ =
             CONCAT44(~-(uint)(fVar21 < (float)0x40490fdb),~-(uint)(fVar25 < (float)0x40490fdb)) &
             0x40490fdb40490fdb;
        auVar28._8_4_ = ~-(uint)(fVar18 < (float)0x40490fdb) & 0x40490fdb;
        auVar28._12_4_ = ~-(uint)(fVar23 < (float)0x40490fdb) & 0x40490fdb;
        auVar26._8_4_ = 0xc0490fdb;
        auVar26._0_8_ = 0xc0490fdbc0490fdb;
        auVar26._12_4_ = 0xc0490fdb;
        auVar26 = maxps(auVar36 | auVar28,auVar26);
      } while (auVar26._0_4_ != fVar25);
      local_30 = local_30 - fVar37 * g_vectorfConstants._864_4_;
    }
    pfVar9 = (float *)(*(short *)(param_1 + 6) + lVar4);
    pcVar8 = (char *)(lVar4 + *(short *)(param_1 + 4));
    if (*pcVar8 == '\0') {
      *pcVar8 = '\x01';
      local_2c = 0.0;
    }
    else {
      local_2c = *pfVar9 - local_30;
      local_30 = *pfVar9;
    }
    lVar4 = *(long *)(param_2 + 0x30);
    pfVar5 = (float *)*param_5;
    lVar6 = *(long *)(param_2 + 0x38);
    pfVar1 = (float *)(param_3 + (ulong)*(byte *)(param_1 + 3) * 0x10);
    fVar23 = *pfVar1;
    fVar25 = pfVar1[1];
    fVar21 = pfVar1[2];
    fVar34 = -fVar23;
    fVar35 = -fVar25;
    fVar37 = -fVar21;
    fVar18 = *(float *)(lVar4 + 0x4c);
    fVar20 = *(float *)(lVar4 + 0x5c);
    fVar22 = *(float *)(lVar4 + 0x6c);
    fVar19 = fVar23 * *(float *)(lVar4 + 0x40) + fVar25 * *(float *)(lVar4 + 0x50) +
             fVar21 * *(float *)(lVar4 + 0x60);
    fVar29 = fVar23 * *(float *)(lVar4 + 0x44) + fVar25 * *(float *)(lVar4 + 0x54) +
             fVar21 * *(float *)(lVar4 + 100);
    fVar24 = fVar23 * *(float *)(lVar4 + 0x48) + fVar25 * *(float *)(lVar4 + 0x58) +
             fVar21 * *(float *)(lVar4 + 0x68);
    *pfVar5 = fVar19;
    pfVar5[1] = fVar29;
    pfVar5[2] = fVar24;
    pfVar5[3] = fVar23 * fVar18 + fVar25 * fVar20 + fVar21 * fVar22;
    fVar25 = *(float *)(lVar6 + 0x5c);
    fVar21 = *(float *)(lVar6 + 0x4c);
    fVar18 = *(float *)(lVar6 + 0x6c);
    fVar20 = fVar34 * *(float *)(lVar6 + 0x40) + fVar35 * *(float *)(lVar6 + 0x50) +
             fVar37 * *(float *)(lVar6 + 0x60);
    fVar22 = -fVar23 * *(float *)(lVar6 + 0x44) + fVar35 * *(float *)(lVar6 + 0x54) +
             fVar37 * *(float *)(lVar6 + 100);
    fVar33 = fVar34 * *(float *)(lVar6 + 0x48) + fVar35 * *(float *)(lVar6 + 0x58) +
             fVar37 * *(float *)(lVar6 + 0x68);
    pfVar5[4] = fVar20;
    pfVar5[5] = fVar22;
    pfVar5[6] = fVar33;
    pfVar5[7] = fVar34 * fVar21 + fVar35 * fVar25 + fVar37 * fVar18;
    fVar23 = fVar19 * fVar19 * *(float *)(lVar4 + 0x30) + fVar20 * fVar20 * *(float *)(lVar6 + 0x30)
    ;
    fVar25 = fVar29 * fVar29 * *(float *)(lVar4 + 0x34) + fVar22 * fVar22 * *(float *)(lVar6 + 0x34)
    ;
    fVar21 = fVar24 * fVar24 * *(float *)(lVar4 + 0x38) + fVar33 * fVar33 * *(float *)(lVar6 + 0x38)
    ;
    auVar31._0_4_ = fVar25 + fVar23;
    auVar31._4_4_ = fVar25 + fVar23;
    auVar31._8_4_ = fVar25 + fVar23;
    auVar31._12_4_ = fVar25 + fVar23;
    auVar27._0_4_ = fVar21 + auVar31._0_4_ + (float)0x34000000;
    auVar27._4_4_ = fVar21 + auVar31._4_4_ + (float)0x34000000;
    auVar27._8_4_ = fVar21 + auVar31._8_4_ + (float)0x34000000;
    auVar27._12_4_ = fVar21 + auVar31._12_4_ + (float)0x34000000;
    auVar32 = rcpps(auVar31,auVar27);
    *pfVar5 = fVar19;
    pfVar5[1] = fVar29;
    pfVar5[2] = fVar24;
    pfVar5[3] = ((float)0x40000000 - auVar27._12_4_ * auVar32._12_4_) * auVar32._12_4_;
    local_48[0] = pfVar5[3];
    local_38 = *(undefined8 *)param_5[1];
    local_30 = *(float *)(param_1 + 0x10) - local_30;
    local_40 = param_2;
    hkCalcMotorData(lVar3,local_48,&local_68);
    pfVar5[7] = *(float *)(param_2 + 8) * local_68;
    puVar7 = (undefined1 *)*param_5;
    *puVar7 = 0xf;
    *(float *)(puVar7 + 0x20) = *(float *)(param_2 + 4) * local_60;
    *(float *)(puVar7 + 0x24) = *(float *)(param_2 + 4) * local_5c;
    *(undefined4 *)(puVar7 + 0x28) = local_64;
    *(undefined4 *)(puVar7 + 0x2c) = local_58;
    *(undefined4 *)(puVar7 + 0x30) = local_54;
    *param_5 = (long)(puVar7 + 0x40);
    if (*(float *)(param_1 + 0x10) != *pfVar9) {
      *pfVar9 = *(float *)(param_1 + 0x10);
      return;
    }
  }
  return;
}

