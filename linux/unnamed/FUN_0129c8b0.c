// FUN_0129c8b0  Linux 0x129c8b0

void FUN_0129c8b0(long param_1,long param_2,long param_3,long param_4,undefined8 *param_5)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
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
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  
  fVar9 = *(float *)(param_1 + 0x4c);
  fVar8 = *(float *)(param_2 + 4);
  fVar12 = *(float *)(param_1 + 0x5c);
  fVar16 = *(float *)(param_1 + 0x24);
  fVar17 = *(float *)(param_1 + 0x28);
  fVar18 = *(float *)(param_1 + 0x2c);
  fVar25 = *(float *)(param_1 + 0x40) * fVar8;
  fVar26 = *(float *)(param_1 + 0x44) * fVar8;
  fVar27 = *(float *)(param_1 + 0x48) * fVar8;
  fVar19 = *(float *)(param_1 + 0x30);
  fVar20 = *(float *)(param_1 + 0x34);
  fVar21 = *(float *)(param_1 + 0x38);
  fVar10 = *(float *)(param_1 + 0x3c);
  fVar22 = *(float *)(param_1 + 0x50) * fVar8;
  fVar23 = *(float *)(param_1 + 0x54) * fVar8;
  fVar24 = *(float *)(param_1 + 0x58) * fVar8;
  pfVar1 = (float *)*param_5;
  lVar2 = *(long *)(param_2 + 0x30);
  lVar3 = *(long *)(param_2 + 0x38);
  *pfVar1 = *(float *)(param_1 + 0x20) * fVar8;
  pfVar1[1] = fVar16 * fVar8;
  pfVar1[2] = fVar17 * fVar8;
  pfVar1[3] = fVar18 * fVar8;
  pfVar1[4] = fVar19 * fVar8;
  pfVar1[5] = fVar20 * fVar8;
  pfVar1[6] = fVar21 * fVar8;
  pfVar1[7] = fVar10 * fVar8;
  pfVar1[8] = fVar25;
  pfVar1[9] = fVar26;
  pfVar1[10] = fVar27;
  pfVar1[0xb] = fVar9 * fVar8;
  pfVar1[0xc] = fVar22;
  pfVar1[0xd] = fVar23;
  pfVar1[0xe] = fVar24;
  pfVar1[0xf] = fVar12 * fVar8;
  fVar8 = *(float *)(param_3 + 0x30) - *(float *)(lVar2 + 0x70);
  fVar9 = *(float *)(param_3 + 0x34) - *(float *)(lVar2 + 0x74);
  fVar12 = *(float *)(param_3 + 0x38) - *(float *)(lVar2 + 0x78);
  fVar19 = *(float *)(param_4 + 0x30) - *(float *)(lVar3 + 0x70);
  fVar20 = *(float *)(param_4 + 0x34) - *(float *)(lVar3 + 0x74);
  fVar21 = *(float *)(param_4 + 0x38) - *(float *)(lVar3 + 0x78);
  fVar16 = fVar8 * *(float *)(lVar2 + 0x40) + fVar9 * *(float *)(lVar2 + 0x50) +
           fVar12 * *(float *)(lVar2 + 0x60);
  fVar17 = fVar8 * *(float *)(lVar2 + 0x44) + fVar9 * *(float *)(lVar2 + 0x54) +
           fVar12 * *(float *)(lVar2 + 100);
  fVar18 = fVar8 * *(float *)(lVar2 + 0x48) + fVar9 * *(float *)(lVar2 + 0x58) +
           fVar12 * *(float *)(lVar2 + 0x68);
  fVar8 = fVar19 * *(float *)(lVar3 + 0x40) + fVar20 * *(float *)(lVar3 + 0x50) +
          fVar21 * *(float *)(lVar3 + 0x60);
  fVar9 = fVar19 * *(float *)(lVar3 + 0x44) + fVar20 * *(float *)(lVar3 + 0x54) +
          fVar21 * *(float *)(lVar3 + 100);
  fVar12 = fVar19 * *(float *)(lVar3 + 0x48) + fVar20 * *(float *)(lVar3 + 0x58) +
           fVar21 * *(float *)(lVar3 + 0x68);
  fVar19 = fVar16 * fVar16;
  fVar20 = fVar17 * fVar17;
  fVar21 = fVar18 * fVar18;
  auVar28._0_4_ = fVar20 + fVar19;
  auVar28._4_4_ = fVar20 + fVar19;
  auVar28._8_4_ = fVar20 + fVar19;
  auVar28._12_4_ = fVar20 + fVar19;
  fVar19 = fVar21 + auVar28._12_4_;
  auVar7._4_4_ = fVar21 + auVar28._4_4_;
  auVar7._0_4_ = fVar21 + auVar28._0_4_;
  auVar7._8_4_ = fVar21 + auVar28._8_4_;
  auVar7._12_4_ = fVar19;
  auVar29 = rsqrtps(auVar28,auVar7);
  fVar20 = auVar29._12_4_;
  auVar33._0_4_ = (fVar21 + auVar28._0_4_) * auVar29._0_4_ * auVar29._0_4_;
  auVar33._4_4_ = (fVar21 + auVar28._4_4_) * auVar29._4_4_ * auVar29._4_4_;
  auVar33._8_4_ = (fVar21 + auVar28._8_4_) * auVar29._8_4_ * auVar29._8_4_;
  auVar33._12_4_ = fVar19 * fVar20 * fVar20;
  pfVar1[0x10] = fVar16;
  pfVar1[0x11] = fVar17;
  pfVar1[0x12] = fVar18;
  pfVar1[0x13] = (float)(~-(uint)(fVar19 <= 0.0) &
                        (uint)(fVar20 * (float)0x3f000000 * ((float)0x40400000 - auVar33._12_4_) *
                              fVar19));
  fVar16 = fVar8 * fVar8;
  fVar17 = fVar9 * fVar9;
  fVar18 = fVar12 * fVar12;
  fVar19 = fVar18 + fVar17 + fVar16;
  auVar5._4_4_ = fVar18 + fVar17 + fVar16;
  auVar5._0_4_ = fVar18 + fVar17 + fVar16;
  auVar5._8_4_ = fVar18 + fVar17 + fVar16;
  auVar5._12_4_ = fVar19;
  auVar29 = rsqrtps(auVar33,auVar5);
  fVar16 = auVar29._12_4_;
  pfVar1[0x14] = fVar8;
  pfVar1[0x15] = fVar9;
  pfVar1[0x16] = fVar12;
  pfVar1[0x17] = (float)(~-(uint)(fVar19 <= 0.0) &
                        (uint)(fVar16 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar19 * fVar16 * fVar16) * fVar19));
  pfVar4 = *(float **)(param_2 + 0x40);
  fVar8 = *(float *)(param_1 + 0x10);
  fVar9 = *(float *)(param_1 + 0x14);
  fVar12 = *(float *)(param_1 + 0x18);
  fVar16 = *(float *)(lVar2 + 0x4c);
  fVar17 = *(float *)(lVar2 + 0x6c);
  fVar20 = fVar8 * *pfVar4 + fVar9 * pfVar4[4] + fVar12 * pfVar4[8];
  fVar10 = fVar8 * pfVar4[1] + fVar9 * pfVar4[5] + fVar12 * pfVar4[9];
  fVar13 = fVar8 * pfVar4[2] + fVar9 * pfVar4[6] + fVar12 * pfVar4[10];
  auVar34._0_4_ = *(float *)(lVar2 + 0x50) * fVar10;
  auVar34._4_4_ = *(float *)(lVar2 + 0x54) * fVar10;
  auVar34._8_4_ = *(float *)(lVar2 + 0x58) * fVar10;
  auVar34._12_4_ = *(float *)(lVar2 + 0x5c) * fVar10;
  fVar8 = *(float *)(lVar3 + 0x5c);
  fVar9 = *(float *)(lVar3 + 0x4c);
  fVar12 = *(float *)(lVar3 + 0x6c);
  fVar18 = *(float *)(lVar2 + 0x3c);
  fVar19 = *(float *)(lVar3 + 0x3c);
  auVar29._4_4_ = fVar18 + fVar19;
  auVar29._0_4_ = fVar18 + fVar19;
  auVar29._8_4_ = fVar18 + fVar19;
  auVar29._12_4_ = fVar18 + fVar19;
  auVar29 = rcpps(auVar34,auVar29);
  fVar21 = ((float)0x40000000 - (fVar18 + fVar19) * auVar29._0_4_) * auVar29._0_4_;
  fVar11 = ((float)0x40000000 - (fVar18 + fVar19) * auVar29._4_4_) * auVar29._4_4_;
  fVar14 = ((float)0x40000000 - (fVar18 + fVar19) * auVar29._8_4_) * auVar29._8_4_;
  fVar15 = ((float)0x40000000 - (fVar18 + fVar19) * auVar29._12_4_) * auVar29._12_4_;
  fVar30 = fVar19 * fVar21 *
           (*(float *)(lVar2 + 0x40) * fVar20 + auVar34._0_4_ + *(float *)(lVar2 + 0x60) * fVar13);
  fVar31 = fVar19 * fVar11 *
           (*(float *)(lVar2 + 0x44) * fVar20 + auVar34._4_4_ + *(float *)(lVar2 + 100) * fVar13);
  fVar32 = fVar19 * fVar14 *
           (*(float *)(lVar2 + 0x48) * fVar20 + auVar34._8_4_ + *(float *)(lVar2 + 0x68) * fVar13);
  fVar21 = fVar18 * fVar21 *
           (fVar20 * *(float *)(lVar3 + 0x40) + fVar10 * *(float *)(lVar3 + 0x50) +
           fVar13 * *(float *)(lVar3 + 0x60));
  fVar11 = fVar18 * fVar11 *
           (fVar20 * *(float *)(lVar3 + 0x44) + fVar10 * *(float *)(lVar3 + 0x54) +
           fVar13 * *(float *)(lVar3 + 100));
  fVar14 = fVar18 * fVar14 *
           (fVar20 * *(float *)(lVar3 + 0x48) + fVar10 * *(float *)(lVar3 + 0x58) +
           fVar13 * *(float *)(lVar3 + 0x68));
  pfVar1[0x18] = fVar30;
  pfVar1[0x19] = fVar31;
  pfVar1[0x1a] = fVar32;
  pfVar1[0x1b] = fVar19 * fVar15 * (fVar16 * fVar20 + auVar34._12_4_ + fVar17 * fVar13);
  pfVar1[0x1c] = fVar21;
  pfVar1[0x1d] = fVar11;
  pfVar1[0x1e] = fVar14;
  pfVar1[0x1f] = fVar18 * fVar15 * (fVar20 * fVar9 + fVar10 * fVar8 + fVar13 * fVar12);
  fVar12 = *(float *)(param_1 + 0x10);
  fVar16 = *(float *)(param_1 + 0x14);
  fVar17 = *(float *)(param_1 + 0x18);
  fVar18 = *(float *)(param_1 + 0x1c);
  fVar8 = *(float *)(param_2 + 0x50);
  fVar9 = *(float *)(param_2 + 8);
  *(undefined1 *)pfVar1 = 0x22;
  fVar12 = fVar12 * fVar12;
  fVar16 = fVar16 * fVar16;
  fVar17 = fVar17 * fVar17;
  auVar35._4_4_ = fVar12;
  auVar35._0_4_ = fVar12;
  auVar35._8_4_ = fVar12;
  auVar35._12_4_ = fVar12;
  fVar19 = fVar17 + fVar16 + fVar12;
  auVar6._4_4_ = fVar17 + fVar16 + fVar12;
  auVar6._0_4_ = fVar17 + fVar16 + fVar12;
  auVar6._8_4_ = fVar17 + fVar16 + fVar12;
  auVar6._12_4_ = fVar19;
  auVar29 = rsqrtps(auVar35,auVar6);
  fVar12 = auVar29._12_4_;
  pfVar1[8] = fVar25;
  pfVar1[9] = fVar26;
  pfVar1[10] = fVar27;
  pfVar1[0xb] = fVar8;
  pfVar1[0xc] = fVar22;
  pfVar1[0xd] = fVar23;
  pfVar1[0xe] = fVar24;
  pfVar1[0xf] = fVar9 * fVar8;
  pfVar1[0x18] = fVar30;
  pfVar1[0x19] = fVar31;
  pfVar1[0x1a] = fVar32;
  pfVar1[0x1b] = (float)(~-(uint)(fVar19 <= 0.0) &
                        (uint)(fVar12 * (float)0x3f000000 *
                               ((float)0x40400000 - fVar19 * fVar12 * fVar12) * fVar19));
  pfVar1[0x1c] = fVar21;
  pfVar1[0x1d] = fVar11;
  pfVar1[0x1e] = fVar14;
  pfVar1[0x1f] = fVar18;
  *param_5 = pfVar1 + 0x20;
  return;
}

