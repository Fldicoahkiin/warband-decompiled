// hkpWeldingUtility::calcScaledWeldingInfo(hkVector4f const*, unsigned short, hkpWeldingUtility::WeldingType, hkVector4f const&)  Linux 0x1407320

/* hkpWeldingUtility::calcScaledWeldingInfo(hkVector4f const*, unsigned short,
   hkpWeldingUtility::WeldingType, hkVector4f const&) */

uint hkpWeldingUtility::calcScaledWeldingInfo
               (float *param_1,uint param_2,int param_3,undefined1 (*param_4) [16])

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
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
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar21 [16];
  float fVar27;
  float fVar28;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar29 [16];
  float fVar35;
  float fVar36;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar37 [16];
  float fVar41;
  float fVar46;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar52;
  float fVar53;
  undefined1 auVar51 [16];
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 in_XMM11 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  
  lVar4 = (long)param_3;
  fVar27 = param_1[4] - *param_1;
  fVar30 = param_1[5] - param_1[1];
  fVar32 = param_1[6] - param_1[2];
  fVar34 = param_1[7] - param_1[3];
  auVar44 = *param_4;
  fVar46 = auVar44._0_4_;
  fVar36 = auVar44._4_4_;
  fVar41 = auVar44._8_4_;
  fVar19 = param_1[8] - param_1[4];
  fVar22 = param_1[9] - param_1[5];
  fVar24 = param_1[10] - param_1[6];
  fVar26 = param_1[0xb] - param_1[7];
  fVar35 = *param_1 - param_1[8];
  fVar38 = param_1[1] - param_1[9];
  fVar39 = param_1[2] - param_1[10];
  fVar40 = param_1[3] - param_1[0xb];
  fVar14 = fVar27 * fVar22 - fVar19 * fVar30;
  fVar15 = fVar30 * fVar24 - fVar22 * fVar32;
  fVar17 = fVar32 * fVar19 - fVar24 * fVar27;
  fVar11 = fVar15 * fVar15;
  fVar12 = fVar17 * fVar17;
  fVar13 = fVar14 * fVar14;
  fVar54 = fVar13 + fVar12 + fVar11;
  fVar55 = fVar13 + fVar12 + fVar11;
  fVar56 = fVar13 + fVar12 + fVar11;
  fVar13 = fVar13 + fVar12 + fVar11;
  auVar57._4_4_ = fVar55;
  auVar57._0_4_ = fVar54;
  auVar57._8_4_ = fVar56;
  auVar57._12_4_ = fVar13;
  auVar57 = rsqrtps(in_XMM11,auVar57);
  fVar11 = auVar57._0_4_;
  fVar12 = auVar57._4_4_;
  fVar16 = auVar57._8_4_;
  fVar18 = auVar57._12_4_;
  fVar15 = (float)(~-(uint)(fVar54 <= 0.0) &
                  (uint)(fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar54 * fVar11 * fVar11)
                        )) * fVar15;
  fVar17 = (float)(~-(uint)(fVar55 <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar55 * fVar12 * fVar12)
                        )) * fVar17;
  fVar14 = (float)(~-(uint)(fVar56 <= 0.0) &
                  (uint)(fVar16 * (float)0x3f000000 * ((float)0x40400000 - fVar56 * fVar16 * fVar16)
                        )) * fVar14;
  fVar55 = (float)(~-(uint)(fVar13 <= 0.0) &
                  (uint)(fVar18 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar18 * fVar18)
                        )) * (fVar34 * fVar26 - fVar26 * fVar34);
  fVar28 = fVar27 * fVar17 - fVar30 * fVar15;
  fVar31 = fVar30 * fVar14 - fVar32 * fVar17;
  fVar33 = fVar32 * fVar15 - fVar27 * fVar14;
  fVar56 = fVar17 * fVar35 - fVar38 * fVar15;
  fVar16 = fVar14 * fVar38 - fVar39 * fVar17;
  fVar18 = fVar15 * fVar39 - fVar35 * fVar14;
  fVar11 = fVar31 * fVar31;
  fVar12 = fVar33 * fVar33;
  fVar13 = fVar28 * fVar28;
  fVar20 = fVar19 * fVar17 - fVar22 * fVar15;
  fVar23 = fVar22 * fVar14 - fVar24 * fVar17;
  fVar25 = fVar24 * fVar15 - fVar19 * fVar14;
  auVar42._0_4_ = fVar12 + fVar11;
  auVar42._4_4_ = fVar12 + fVar11;
  auVar42._8_4_ = fVar12 + fVar11;
  auVar42._12_4_ = fVar12 + fVar11;
  auVar37._0_4_ = fVar13 + auVar42._0_4_;
  auVar37._4_4_ = fVar13 + auVar42._4_4_;
  auVar37._8_4_ = fVar13 + auVar42._8_4_;
  auVar37._12_4_ = fVar13 + auVar42._12_4_;
  auVar57 = sqrtps(auVar42,auVar37);
  auVar47 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar57);
  lVar1 = lVar4 + 1;
  fVar11 = fVar23 * fVar23;
  fVar12 = fVar25 * fVar25;
  fVar13 = fVar20 * fVar20;
  auVar29._0_4_ = fVar13 + fVar12 + fVar11;
  auVar29._4_4_ = fVar13 + fVar12 + fVar11;
  auVar29._8_4_ = fVar13 + fVar12 + fVar11;
  auVar29._12_4_ = fVar13 + fVar12 + fVar11;
  auVar57 = sqrtps(auVar29,auVar29);
  auVar51 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar57);
  fVar12 = fVar16 * fVar16;
  fVar13 = fVar18 * fVar18;
  fVar26 = fVar56 * fVar56;
  fVar11 = (float)(&m_sinCosTable)[(ulong)(param_2 & 0x1f) * 6 + lVar1];
  auVar21._0_4_ = fVar26 + fVar13 + fVar12;
  auVar21._4_4_ = fVar26 + fVar13 + fVar12;
  auVar21._8_4_ = fVar26 + fVar13 + fVar12;
  auVar21._12_4_ = fVar26 + fVar13 + fVar12;
  auVar57 = sqrtps(auVar21,auVar21);
  auVar57 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar57);
  fVar12 = (float)(&m_sinCosTable)[(ulong)(param_2 & 0x1f) * 6 + lVar4];
  uVar5 = (int)(param_2 & 0xffff) >> 10 & 0x1f;
  uVar6 = (int)(param_2 & 0xffff) >> 5 & 0x1f;
  fVar13 = (float)(&m_sinCosTable)[(ulong)uVar6 * 6 + lVar1];
  fVar26 = (float)(&m_sinCosTable)[(ulong)uVar6 * 6 + lVar4];
  fVar34 = (float)(&m_sinCosTable)[(ulong)uVar5 * 6 + lVar4];
  fVar54 = (float)(&m_sinCosTable)[(ulong)uVar5 * 6 + lVar1];
  auVar43._0_4_ = fVar54 * (float)(~-(uint)(auVar21._0_4_ <= 0.0) & auVar57._0_4_) * fVar16;
  auVar43._4_4_ = fVar54 * (float)(~-(uint)(auVar21._4_4_ <= 0.0) & auVar57._4_4_) * fVar18;
  auVar43._8_4_ = fVar54 * (float)(~-(uint)(auVar21._8_4_ <= 0.0) & auVar57._8_4_) * fVar56;
  auVar43._12_4_ =
       fVar54 * (float)(~-(uint)(auVar21._12_4_ <= 0.0) & auVar57._12_4_) *
                (fVar55 * fVar40 - fVar40 * fVar55);
  auVar44 = rcpps(auVar43,auVar44);
  fVar16 = ((float)0x40000000 - fVar46 * auVar44._0_4_) * auVar44._0_4_;
  fVar18 = ((float)0x40000000 - fVar36 * auVar44._4_4_) * auVar44._4_4_;
  fVar40 = ((float)0x40000000 - fVar41 * auVar44._8_4_) * auVar44._8_4_;
  fVar54 = fVar15 * fVar16;
  fVar55 = fVar17 * fVar18;
  fVar56 = fVar14 * fVar40;
  fVar31 = (fVar12 * fVar15 +
           fVar11 * (float)(~-(uint)(auVar37._0_4_ <= 0.0) & auVar47._0_4_) * fVar31) * fVar16;
  fVar33 = (fVar12 * fVar17 +
           fVar11 * (float)(~-(uint)(auVar37._4_4_ <= 0.0) & auVar47._4_4_) * fVar33) * fVar18;
  fVar28 = (fVar12 * fVar14 +
           fVar11 * (float)(~-(uint)(auVar37._8_4_ <= 0.0) & auVar47._8_4_) * fVar28) * fVar40;
  fVar23 = (fVar26 * fVar15 +
           fVar13 * (float)(~-(uint)(auVar29._0_4_ <= 0.0) & auVar51._0_4_) * fVar23) * fVar16;
  fVar25 = (fVar26 * fVar17 +
           fVar13 * (float)(~-(uint)(auVar29._4_4_ <= 0.0) & auVar51._4_4_) * fVar25) * fVar18;
  fVar20 = (fVar26 * fVar14 +
           fVar13 * (float)(~-(uint)(auVar29._8_4_ <= 0.0) & auVar51._8_4_) * fVar20) * fVar40;
  fVar16 = (fVar34 * fVar15 + auVar43._0_4_) * fVar16;
  fVar18 = (fVar34 * fVar17 + auVar43._4_4_) * fVar18;
  fVar40 = (fVar34 * fVar14 + auVar43._8_4_) * fVar40;
  fVar11 = fVar54 * fVar54;
  fVar12 = fVar55 * fVar55;
  fVar13 = fVar56 * fVar56;
  fVar50 = fVar31 * fVar31;
  fVar52 = fVar33 * fVar33;
  fVar53 = fVar28 * fVar28;
  auVar48._0_4_ = fVar12 + fVar11;
  auVar48._4_4_ = fVar12 + fVar11;
  auVar48._8_4_ = fVar12 + fVar11;
  auVar48._12_4_ = fVar12 + fVar11;
  auVar45._0_4_ = fVar13 + auVar48._0_4_;
  auVar45._4_4_ = fVar13 + auVar48._4_4_;
  auVar45._8_4_ = fVar13 + auVar48._8_4_;
  auVar45._12_4_ = fVar13 + auVar48._12_4_;
  auVar44 = rsqrtps(auVar48,auVar45);
  fVar11 = auVar44._0_4_;
  fVar12 = auVar44._4_4_;
  fVar13 = auVar44._8_4_;
  fVar54 = (float)(~-(uint)(auVar45._0_4_ <= 0.0) &
                  (uint)(fVar11 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar45._0_4_ * fVar11 * fVar11))) * fVar54;
  fVar55 = (float)(~-(uint)(auVar45._4_4_ <= 0.0) &
                  (uint)(fVar12 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar45._4_4_ * fVar12 * fVar12))) * fVar55;
  fVar56 = (float)(~-(uint)(auVar45._8_4_ <= 0.0) &
                  (uint)(fVar13 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar45._8_4_ * fVar13 * fVar13))) * fVar56;
  fVar15 = fVar27 * fVar46 * fVar55 - fVar30 * fVar36 * fVar54;
  fVar17 = fVar30 * fVar36 * fVar56 - fVar32 * fVar41 * fVar55;
  fVar14 = fVar32 * fVar41 * fVar54 - fVar27 * fVar46 * fVar56;
  fVar30 = fVar55 * fVar35 * fVar46 - fVar38 * fVar36 * fVar54;
  fVar32 = fVar56 * fVar38 * fVar36 - fVar39 * fVar41 * fVar55;
  fVar35 = fVar54 * fVar39 * fVar41 - fVar35 * fVar46 * fVar56;
  fVar12 = fVar17 * fVar17;
  fVar26 = fVar14 * fVar14;
  fVar27 = fVar15 * fVar15;
  fVar11 = fVar19 * fVar46 * fVar55 - fVar22 * fVar36 * fVar54;
  fVar13 = fVar22 * fVar36 * fVar56 - fVar24 * fVar41 * fVar55;
  fVar34 = fVar24 * fVar41 * fVar54 - fVar19 * fVar46 * fVar56;
  auVar61._0_4_ = fVar27 + fVar26 + fVar12;
  auVar61._4_4_ = fVar27 + fVar26 + fVar12;
  auVar61._8_4_ = fVar27 + fVar26 + fVar12;
  auVar61._12_4_ = fVar27 + fVar26 + fVar12;
  auVar44 = sqrtps(auVar61,auVar61);
  auVar57 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar44);
  fVar12 = fVar13 * fVar13;
  fVar26 = fVar34 * fVar34;
  fVar46 = fVar11 * fVar11;
  auVar62._0_4_ = fVar46 + fVar26 + fVar12;
  auVar62._4_4_ = fVar46 + fVar26 + fVar12;
  auVar62._8_4_ = fVar46 + fVar26 + fVar12;
  auVar62._12_4_ = fVar46 + fVar26 + fVar12;
  auVar44 = sqrtps(auVar62,auVar62);
  auVar47 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar44);
  fVar12 = fVar32 * fVar32;
  fVar26 = fVar35 * fVar35;
  fVar46 = fVar30 * fVar30;
  auVar63._0_4_ = fVar46 + fVar26 + fVar12;
  auVar63._4_4_ = fVar46 + fVar26 + fVar12;
  auVar63._8_4_ = fVar46 + fVar26 + fVar12;
  auVar63._12_4_ = fVar46 + fVar26 + fVar12;
  auVar44 = sqrtps(auVar63,auVar63);
  auVar51 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar44);
  auVar58._0_4_ = fVar53 + fVar52 + fVar50;
  auVar58._4_4_ = fVar53 + fVar52 + fVar50;
  auVar58._8_4_ = fVar53 + fVar52 + fVar50;
  auVar58._12_4_ = fVar53 + fVar52 + fVar50;
  auVar44 = sqrtps(auVar58,auVar58);
  auVar44 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar44);
  fVar31 = (float)(~-(uint)(auVar58._0_4_ <= 0.0) & auVar44._0_4_) * fVar31;
  fVar33 = (float)(~-(uint)(auVar58._4_4_ <= 0.0) & auVar44._4_4_) * fVar33;
  fVar28 = (float)(~-(uint)(auVar58._8_4_ <= 0.0) & auVar44._8_4_) * fVar28;
  fVar12 = fVar23 * fVar23;
  fVar26 = fVar25 * fVar25;
  fVar46 = fVar20 * fVar20;
  auVar59._0_4_ = fVar46 + fVar26 + fVar12;
  auVar59._4_4_ = fVar46 + fVar26 + fVar12;
  auVar59._8_4_ = fVar46 + fVar26 + fVar12;
  auVar59._12_4_ = fVar46 + fVar26 + fVar12;
  auVar44 = sqrtps(auVar59,auVar59);
  auVar44 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar44);
  fVar23 = (float)(~-(uint)(auVar59._0_4_ <= 0.0) & auVar44._0_4_) * fVar23;
  fVar25 = (float)(~-(uint)(auVar59._4_4_ <= 0.0) & auVar44._4_4_) * fVar25;
  fVar20 = (float)(~-(uint)(auVar59._8_4_ <= 0.0) & auVar44._8_4_) * fVar20;
  fVar12 = fVar16 * fVar16;
  fVar26 = fVar18 * fVar18;
  fVar46 = fVar40 * fVar40;
  auVar60._0_4_ = fVar46 + fVar26 + fVar12;
  auVar60._4_4_ = fVar46 + fVar26 + fVar12;
  auVar60._8_4_ = fVar46 + fVar26 + fVar12;
  auVar60._12_4_ = fVar46 + fVar26 + fVar12;
  auVar44 = sqrtps(auVar60,auVar60);
  auVar44 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar44);
  fVar16 = (float)(~-(uint)(auVar60._0_4_ <= 0.0) & auVar44._0_4_) * fVar16;
  fVar18 = (float)(~-(uint)(auVar60._4_4_ <= 0.0) & auVar44._4_4_) * fVar18;
  fVar40 = (float)(~-(uint)(auVar60._8_4_ <= 0.0) & auVar44._8_4_) * fVar40;
  fVar12 = (float)(~-(uint)(auVar63._0_4_ <= 0.0) & auVar51._0_4_) * fVar32 * fVar16;
  fVar26 = (float)(~-(uint)(auVar63._4_4_ <= 0.0) & auVar51._4_4_) * fVar35 * fVar18;
  fVar46 = (float)(~-(uint)(auVar63._8_4_ <= 0.0) & auVar51._8_4_) * fVar30 * fVar40;
  auVar51._0_4_ = fVar28 * fVar56 + fVar33 * fVar55 + fVar31 * fVar54;
  fVar36 = fVar20 * fVar56 + fVar25 * fVar55 + fVar23 * fVar54;
  auVar51._4_4_ = fVar36;
  fVar55 = fVar56 * fVar40 + fVar55 * fVar18 + fVar54 * fVar16;
  auVar51._12_4_ = fVar55;
  auVar51._8_4_ = fVar55;
  auVar49._0_4_ =
       (float)(~-(uint)(auVar61._8_4_ <= 0.0) & auVar57._8_4_) * fVar15 * fVar28 +
       (float)(~-(uint)(auVar61._4_4_ <= 0.0) & auVar57._4_4_) * fVar14 * fVar33 +
       (float)(~-(uint)(auVar61._0_4_ <= 0.0) & auVar57._0_4_) * fVar17 * fVar31;
  uVar5 = -(uint)(auVar51._0_4_ == 0.0);
  uVar7 = -(uint)(fVar36 == 0.0);
  uVar9 = -(uint)(fVar55 == 0.0);
  fVar41 = (float)(~-(uint)(auVar62._8_4_ <= 0.0) & auVar47._8_4_) * fVar11 * fVar20 +
           (float)(~-(uint)(auVar62._4_4_ <= 0.0) & auVar47._4_4_) * fVar34 * fVar25 +
           (float)(~-(uint)(auVar62._0_4_ <= 0.0) & auVar47._0_4_) * fVar13 * fVar23;
  auVar49._4_4_ = fVar41;
  auVar47._0_4_ = fVar46 + fVar26 + fVar12;
  auVar47._4_4_ = fVar46 + fVar26 + fVar12;
  auVar47._8_4_ = auVar47._4_4_;
  auVar47._12_4_ = auVar47._4_4_;
  auVar44._8_8_ = auVar47._8_8_;
  auVar44._0_8_ = CONCAT44(auVar47._0_4_,auVar47._0_4_);
  auVar49._8_8_ = auVar44._0_8_;
  auVar57 = divps(auVar49,auVar51);
  auVar44 = rcpps(auVar44,auVar57);
  fVar46 = auVar57._0_4_;
  fVar15 = auVar57._4_4_;
  fVar17 = auVar57._8_4_;
  uVar6 = -(uint)((float)0x3f800000 < ABS(fVar46));
  uVar8 = -(uint)((float)0x3f800000 < ABS(fVar15));
  uVar10 = -(uint)((float)0x3f800000 < ABS(fVar17));
  fVar26 = (float)(~uVar6 & (uint)fVar46 |
                  (uint)-(((float)0x40000000 - fVar46 * auVar44._0_4_) * auVar44._0_4_) & uVar6);
  fVar34 = (float)(~uVar8 & (uint)fVar15 |
                  (uint)-(((float)0x40000000 - fVar15 * auVar44._4_4_) * auVar44._4_4_) & uVar8);
  fVar54 = (float)(~uVar10 & (uint)fVar17 |
                  (uint)-(((float)0x40000000 - fVar17 * auVar44._8_4_) * auVar44._8_4_) & uVar10);
  fVar11 = fVar26 * fVar26;
  fVar12 = fVar34 * fVar34;
  fVar13 = fVar54 * fVar54;
  uVar5 = calcEdgeAngleBitcode
                    ((float)(~-(uint)(auVar49._0_4_ == 0.0) &
                             ((uint)auVar49._0_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar5 |
                            ~uVar5 & (-(uint)(auVar51._0_4_ < 0.0) & 0x40490fdb ^
                                     (uint)auVar49._0_4_ & 0x80000000)) +
                     (float)(~(uVar5 | -(uint)(auVar49._0_4_ == 0.0)) &
                            (uint)(((fVar11 + -1.0048817) * fVar11 + 3.768408) *
                                   ((fVar11 + -3.8319519) * fVar11 + 5.503148) *
                                   fVar11 * fVar26 * (fVar11 * 0.0028662258 + -0.007186844) *
                                   ((fVar11 + 1.7041799) * fVar11 + 2.2365003) +
                                  (float)(((uint)fVar46 & 0x80000000 | 0x3fc90fdb) & uVar6) + fVar26
                                  )));
  iVar2 = calcEdgeAngleBitcode
                    ((float)(~-(uint)(fVar41 == 0.0) & ((uint)fVar41 & 0x80000000 ^ 0x3fc90fdb) &
                             uVar7 | ~uVar7 & (-(uint)(fVar36 < 0.0) & 0x40490fdb ^
                                              (uint)fVar41 & 0x80000000)) +
                     (float)(~(uVar7 | -(uint)(fVar41 == 0.0)) &
                            (uint)(((fVar12 + -1.0048817) * fVar12 + 3.768408) *
                                   ((fVar12 + -3.8319519) * fVar12 + 5.503148) *
                                   fVar12 * fVar34 * (fVar12 * 0.0028662258 + -0.007186844) *
                                   ((fVar12 + 1.7041799) * fVar12 + 2.2365003) +
                                  (float)(((uint)fVar15 & 0x80000000 | 0x3fc90fdb) & uVar8) + fVar34
                                  )));
  iVar3 = calcEdgeAngleBitcode
                    ((float)(~-(uint)(auVar47._0_4_ == 0.0) &
                             ((uint)auVar47._0_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar9 |
                            ~uVar9 & (-(uint)(fVar55 < 0.0) & 0x40490fdb ^
                                     (uint)auVar47._0_4_ & 0x80000000)) +
                     (float)(~(uVar9 | -(uint)(auVar47._0_4_ == 0.0)) &
                            (uint)(((fVar13 + -1.0048817) * fVar13 + 3.768408) *
                                   ((fVar13 + -3.8319519) * fVar13 + 5.503148) *
                                   fVar13 * fVar54 * (fVar13 * 0.0028662258 + -0.007186844) *
                                   ((fVar13 + 1.7041799) * fVar13 + 2.2365003) +
                                  (float)(((uint)fVar17 & 0x80000000 | 0x3fc90fdb) & uVar10) +
                                  fVar54)));
  return iVar3 << 10 | iVar2 << 5 | uVar5;
}

