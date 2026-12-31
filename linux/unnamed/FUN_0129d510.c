// FUN_0129d510  Linux 0x129d510

void FUN_0129d510(long param_1,long param_2,float *param_3,float *param_4,undefined8 *param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulong uVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar33 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar49;
  float fVar50;
  float fVar52;
  undefined1 auVar51 [16];
  float fVar53;
  float fVar56;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar57;
  undefined1 auVar58 [16];
  float fVar61;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  uint local_28;
  uint uStack_24;
  
  pfVar5 = (float *)*param_5;
  cVar1 = *(char *)(param_1 + 0xd);
  cVar2 = *(char *)(param_1 + 0xe);
  cVar3 = *(char *)(param_1 + 0xf);
  lVar6 = param_5[2];
  *param_5 = pfVar5 + 0x10;
  auVar55 = (undefined1  [16])g_vectorfConstants._576_16_;
  fVar23 = *param_3;
  fVar56 = param_3[1];
  fVar24 = param_3[2];
  fVar25 = param_3[3];
  fVar31 = param_4[0xc] - param_3[0xc];
  fVar34 = param_4[0xd] - param_3[0xd];
  fVar35 = param_4[0xe] - param_3[0xe];
  fVar36 = param_4[0xf] - param_3[0xf];
  fVar26 = *param_4;
  fVar20 = param_4[1];
  fVar21 = param_4[2];
  fVar22 = param_4[3];
  fVar57 = g_vectorfConstants._576_4_;
  if (fVar57 <= fVar35 * fVar35 + fVar34 * fVar34 + fVar31 * fVar31) {
    fVar43 = fVar31 * fVar56 - fVar23 * fVar34;
    fVar46 = fVar34 * fVar24 - fVar56 * fVar35;
    fVar47 = fVar35 * fVar23 - fVar24 * fVar31;
    fVar48 = fVar36 * fVar25 - fVar25 * fVar36;
    fVar37 = fVar34 * fVar26 - fVar31 * fVar20;
    fVar38 = fVar35 * fVar20 - fVar34 * fVar21;
    fVar34 = fVar31 * fVar21 - fVar35 * fVar26;
    fVar41 = fVar36 * fVar22 - fVar36 * fVar22;
    fVar42 = fVar47 * fVar23 - fVar46 * fVar56;
    fVar47 = fVar43 * fVar56 - fVar47 * fVar24;
    fVar46 = fVar46 * fVar24 - fVar43 * fVar23;
    fVar31 = fVar34 * fVar26 - fVar38 * fVar20;
    fVar34 = fVar37 * fVar20 - fVar34 * fVar21;
    fVar35 = fVar38 * fVar21 - fVar37 * fVar26;
    fVar36 = fVar47 * fVar47;
    fVar38 = fVar46 * fVar46;
    fVar39 = fVar42 * fVar42;
    fVar37 = fVar34 * fVar34;
    fVar43 = fVar35 * fVar35;
    fVar40 = fVar31 * fVar31;
    auVar45._0_4_ = fVar39 + fVar38 + fVar36;
    auVar45._4_4_ = fVar39 + fVar38 + fVar36;
    auVar45._8_4_ = fVar39 + fVar38 + fVar36;
    auVar45._12_4_ = fVar39 + fVar38 + fVar36;
    auVar58._0_4_ = fVar43 + fVar37;
    auVar58._4_4_ = fVar43 + fVar37;
    auVar58._8_4_ = fVar43 + fVar37;
    auVar58._12_4_ = fVar43 + fVar37;
    auVar60._0_4_ = fVar40 + auVar58._0_4_;
    auVar60._4_4_ = fVar40 + auVar58._4_4_;
    auVar60._8_4_ = fVar40 + auVar58._8_4_;
    auVar60._12_4_ = fVar40 + auVar58._12_4_;
    if ((fVar57 <= auVar45._0_4_) && (fVar57 <= auVar60._0_4_)) {
      auVar58 = rsqrtps(auVar58,auVar45);
      pfVar12 = (float *)(cVar1 + lVar6);
      pfVar11 = (float *)(cVar2 + lVar6);
      fVar57 = auVar58._0_4_;
      fVar37 = auVar58._4_4_;
      fVar40 = auVar58._8_4_;
      fVar49 = auVar58._12_4_;
      auVar44._0_4_ = auVar45._0_4_ * fVar57 * fVar57;
      auVar44._4_4_ = auVar45._4_4_ * fVar37 * fVar37;
      auVar44._8_4_ = auVar45._8_4_ * fVar40 * fVar40;
      auVar44._12_4_ = auVar45._12_4_ * fVar49 * fVar49;
      auVar45 = rsqrtps(auVar44,auVar60);
      fVar36 = auVar45._0_4_;
      fVar38 = auVar45._4_4_;
      fVar43 = auVar45._8_4_;
      fVar39 = auVar45._12_4_;
      fVar47 = fVar57 * (float)0x3f000000 * ((float)0x40400000 - auVar44._0_4_) * fVar47;
      fVar46 = fVar37 * (float)0x3f000000 * ((float)0x40400000 - auVar44._4_4_) * fVar46;
      fVar42 = fVar40 * (float)0x3f000000 * ((float)0x40400000 - auVar44._8_4_) * fVar42;
      fVar37 = fVar49 * (float)0x3f000000 * ((float)0x40400000 - auVar44._12_4_) *
               (fVar48 * fVar25 - fVar48 * fVar25);
      fVar57 = *(float *)(param_1 + 4);
      fVar34 = fVar36 * (float)0x3f000000 * ((float)0x40400000 - auVar60._0_4_ * fVar36 * fVar36) *
               fVar34;
      fVar35 = fVar38 * (float)0x3f000000 * ((float)0x40400000 - auVar60._4_4_ * fVar38 * fVar38) *
               fVar35;
      fVar31 = fVar43 * (float)0x3f000000 * ((float)0x40400000 - auVar60._8_4_ * fVar43 * fVar43) *
               fVar31;
      fVar38 = fVar39 * (float)0x3f000000 * ((float)0x40400000 - auVar60._12_4_ * fVar39 * fVar39) *
               (fVar41 * fVar22 - fVar41 * fVar22);
      fVar43 = fVar57 * fVar47 + param_3[0xc];
      fVar39 = fVar57 * fVar46 + param_3[0xd];
      fVar40 = fVar57 * fVar42 + param_3[0xe];
      fVar57 = *(float *)(param_1 + 8);
      fVar41 = fVar57 * fVar34 + param_4[0xc];
      fVar48 = fVar57 * fVar35 + param_4[0xd];
      fVar49 = fVar57 * fVar31 + param_4[0xe];
      auVar51._0_4_ = param_3[6] * fVar42 + param_3[5] * fVar46 + param_3[4] * fVar47;
      auVar33._0_4_ = param_3[10] * fVar42 + param_3[9] * fVar46 + param_3[8] * fVar47;
      fVar57 = param_4[6] * fVar31 + param_4[5] * fVar35 + param_4[4] * fVar34;
      auVar51._4_4_ = fVar57;
      auVar51._8_8_ = 0;
      fVar53 = param_4[10] * fVar31 + param_4[9] * fVar35 + param_4[8] * fVar34;
      uVar14 = -(uint)(auVar51._0_4_ == 0.0);
      uVar17 = -(uint)(fVar57 == 0.0);
      auVar59._4_4_ = uVar17;
      auVar59._0_4_ = uVar14;
      auVar59._8_4_ = 0xffffffff;
      auVar59._12_4_ = 0xffffffff;
      auVar33._4_4_ = fVar53;
      auVar33._8_8_ = 0;
      uVar15 = -(uint)(auVar33._0_4_ == 0.0);
      uVar18 = -(uint)(fVar53 == 0.0);
      auVar45 = divps(auVar51,auVar33);
      uVar10 = CONCAT44(fVar57,auVar51._0_4_) & 0x8000000080000000;
      auVar60 = rcpps(auVar59,auVar45);
      fVar57 = auVar45._0_4_;
      fVar50 = auVar45._4_4_;
      uVar16 = -(uint)((float)0x3f800000 < ABS(fVar57));
      uVar19 = -(uint)((float)0x3f800000 < ABS(fVar50));
      fVar32 = (float)(~uVar16 & (uint)fVar57 |
                      (uint)-(((float)0x40000000 - fVar57 * auVar60._0_4_) * auVar60._0_4_) & uVar16
                      );
      fVar61 = (float)(~uVar19 & (uint)fVar50 |
                      (uint)-(((float)0x40000000 - fVar50 * auVar60._4_4_) * auVar60._4_4_) & uVar19
                      );
      fVar36 = fVar32 * fVar32;
      fVar52 = fVar61 * fVar61;
      local_28 = (uint)uVar10;
      uStack_24 = (uint)(uVar10 >> 0x20);
      fVar57 = (float)(~uVar14 & (local_28 ^ 0x3fc90fdb) & uVar15 |
                      ~uVar15 & (-(uint)(auVar33._0_4_ < 0.0) & 0x40490fdb ^ local_28)) +
               (float)(~(uVar15 | uVar14) &
                      (uint)(((fVar36 + -1.0048817) * fVar36 + 3.768408) *
                             ((fVar36 + -3.8319519) * fVar36 + 5.503148) *
                             fVar36 * fVar32 * (fVar36 * 0.0028662258 + -0.007186844) *
                             ((fVar36 + 1.7041799) * fVar36 + 2.2365003) +
                            (float)(((uint)fVar57 & 0x80000000 | 0x3fc90fdb) & uVar16) + fVar32));
      fVar36 = (float)(~uVar17 & (uStack_24 ^ 0x3fc90fdb) & uVar18 |
                      ~uVar18 & (-(uint)(fVar53 < 0.0) & 0x40490fdb ^ uStack_24)) +
               (float)(~(uVar18 | uVar17) &
                      (uint)(((fVar52 + -1.0048817) * fVar52 + 3.768408) *
                             ((fVar52 + -3.8319519) * fVar52 + 5.503148) *
                             fVar52 * fVar61 * (fVar52 * 0.0028662258 + -0.007186844) *
                             ((fVar52 + 1.7041799) * fVar52 + 2.2365003) +
                            (float)(((uint)fVar50 & 0x80000000 | 0x3fc90fdb) & uVar19) + fVar61));
      if (*pfVar12 == 0.0) {
        fVar50 = fVar57;
        if (fVar57 == 0.0) {
          fVar50 = 1.1920929e-08;
        }
        *pfVar12 = fVar50;
        fVar50 = fVar36;
        if (fVar36 == 0.0) {
          fVar50 = 1.1920929e-08;
        }
        pfVar12[1] = fVar50;
        *pfVar11 = fVar57;
        pfVar11[1] = fVar36;
      }
      piVar13 = (int *)(lVar6 + cVar3);
      fVar50 = fVar57 - *pfVar11;
      if (3.1415927 < fVar50) {
        *piVar13 = *piVar13 + -1;
        fVar50 = fVar57 - *pfVar11;
      }
      if (fVar50 < -3.1415927) {
        *piVar13 = *piVar13 + 1;
      }
      fVar50 = fVar36 - pfVar11[1];
      if (3.1415927 < fVar50) {
        piVar13[1] = piVar13[1] + -1;
        fVar50 = fVar36 - pfVar11[1];
      }
      if (fVar50 < -3.1415927) {
        piVar13[1] = piVar13[1] + 1;
      }
      *pfVar11 = fVar57;
      pfVar11[1] = fVar36;
      iVar4 = *piVar13;
      fVar50 = *pfVar12;
      fVar52 = *(float *)(param_1 + 4);
      fVar32 = (((float)piVar13[1] * 6.2831855 - pfVar12[1]) + fVar36) * *(float *)(param_1 + 8);
      fVar53 = fVar46 * fVar23 - fVar56 * fVar47;
      fVar56 = fVar42 * fVar56 - fVar24 * fVar46;
      fVar36 = fVar47 * fVar24 - fVar23 * fVar42;
      fVar37 = fVar37 * fVar25 - fVar25 * fVar37;
      fVar23 = fVar35 * fVar26 - fVar20 * fVar34;
      fVar24 = fVar31 * fVar20 - fVar21 * fVar35;
      fVar25 = fVar34 * fVar21 - fVar26 * fVar31;
      fVar26 = fVar38 * fVar22 - fVar22 * fVar38;
      if (0.0 < fVar53 * fVar23 + fVar36 * fVar25 + fVar56 * fVar24) {
        fVar56 = fVar56 + fVar24;
        fVar36 = fVar36 + fVar25;
        fVar53 = fVar53 + fVar23;
        fVar32 = -fVar32;
        fVar23 = fVar56 * fVar56;
        fVar25 = fVar36 * fVar36;
        fVar21 = fVar53 * fVar53;
        auVar30._4_4_ = fVar23;
        auVar30._0_4_ = fVar23;
        auVar30._8_4_ = fVar23;
        auVar30._12_4_ = fVar23;
        fVar24 = fVar21 + fVar25 + fVar23;
        fVar20 = fVar21 + fVar25 + fVar23;
        fVar22 = fVar21 + fVar25 + fVar23;
        fVar21 = fVar21 + fVar25 + fVar23;
        auVar9._4_4_ = fVar20;
        auVar9._0_4_ = fVar24;
        auVar9._8_4_ = fVar22;
        auVar9._12_4_ = fVar21;
        auVar45 = rsqrtps(auVar30,auVar9);
        fVar23 = auVar45._0_4_;
        fVar25 = auVar45._4_4_;
        fVar31 = auVar45._8_4_;
        fVar34 = auVar45._12_4_;
        fVar56 = (float)(~-(uint)(fVar24 <= 0.0) &
                        (uint)(fVar23 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar24 * fVar23 * fVar23))) * fVar56;
        fVar36 = (float)(~-(uint)(fVar20 <= 0.0) &
                        (uint)(fVar25 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar20 * fVar25 * fVar25))) * fVar36;
        fVar53 = (float)(~-(uint)(fVar22 <= 0.0) &
                        (uint)(fVar31 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar22 * fVar31 * fVar31))) * fVar53;
        fVar23 = (float)(~-(uint)(fVar21 <= 0.0) &
                        (uint)(fVar34 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar21 * fVar34 * fVar34))) * (fVar37 + fVar26);
      }
      else {
        fVar56 = fVar56 - fVar24;
        fVar36 = fVar36 - fVar25;
        fVar53 = fVar53 - fVar23;
        fVar23 = fVar56 * fVar56;
        fVar25 = fVar36 * fVar36;
        fVar21 = fVar53 * fVar53;
        auVar27._4_4_ = fVar23;
        auVar27._0_4_ = fVar23;
        auVar27._8_4_ = fVar23;
        auVar27._12_4_ = fVar23;
        fVar24 = fVar21 + fVar25 + fVar23;
        fVar20 = fVar21 + fVar25 + fVar23;
        fVar22 = fVar21 + fVar25 + fVar23;
        fVar21 = fVar21 + fVar25 + fVar23;
        auVar8._4_4_ = fVar20;
        auVar8._0_4_ = fVar24;
        auVar8._8_4_ = fVar22;
        auVar8._12_4_ = fVar21;
        auVar45 = rsqrtps(auVar27,auVar8);
        fVar23 = auVar45._0_4_;
        fVar25 = auVar45._4_4_;
        fVar31 = auVar45._8_4_;
        fVar34 = auVar45._12_4_;
        fVar56 = (float)(~-(uint)(fVar24 <= 0.0) &
                        (uint)(fVar23 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar24 * fVar23 * fVar23))) * fVar56;
        fVar36 = (float)(~-(uint)(fVar20 <= 0.0) &
                        (uint)(fVar25 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar20 * fVar25 * fVar25))) * fVar36;
        fVar53 = (float)(~-(uint)(fVar22 <= 0.0) &
                        (uint)(fVar31 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar22 * fVar31 * fVar31))) * fVar53;
        fVar23 = (float)(~-(uint)(fVar21 <= 0.0) &
                        (uint)(fVar34 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar21 * fVar34 * fVar34))) * (fVar37 - fVar26);
      }
      lVar6 = *(long *)(param_2 + 0x30);
      lVar7 = *(long *)(param_2 + 0x38);
      fVar24 = *(float *)(param_2 + 0x24);
      *pfVar5 = fVar56;
      pfVar5[1] = fVar36;
      pfVar5[2] = fVar53;
      pfVar5[3] = fVar23;
      fVar20 = fVar43 - *(float *)(lVar6 + 0x70);
      fVar21 = fVar39 - *(float *)(lVar6 + 0x74);
      fVar22 = fVar40 - *(float *)(lVar6 + 0x78);
      fVar23 = fVar41 - *(float *)(lVar7 + 0x70);
      fVar25 = fVar48 - *(float *)(lVar7 + 0x74);
      fVar26 = fVar49 - *(float *)(lVar7 + 0x78);
      fVar37 = fVar20 * fVar36 - fVar21 * fVar56;
      fVar47 = fVar21 * fVar53 - fVar22 * fVar36;
      fVar38 = fVar22 * fVar56 - fVar20 * fVar53;
      fVar20 = fVar25 * fVar56 - fVar23 * fVar36;
      fVar21 = fVar26 * fVar36 - fVar25 * fVar53;
      fVar22 = fVar23 * fVar53 - fVar26 * fVar56;
      fVar23 = *(float *)(lVar6 + 0x4c);
      fVar25 = *(float *)(lVar6 + 0x5c);
      fVar26 = *(float *)(lVar6 + 0x6c);
      fVar31 = fVar47 * *(float *)(lVar6 + 0x40) + fVar38 * *(float *)(lVar6 + 0x50) +
               fVar37 * *(float *)(lVar6 + 0x60);
      fVar34 = fVar47 * *(float *)(lVar6 + 0x44) + fVar38 * *(float *)(lVar6 + 0x54) +
               fVar37 * *(float *)(lVar6 + 100);
      fVar35 = fVar47 * *(float *)(lVar6 + 0x48) + fVar38 * *(float *)(lVar6 + 0x58) +
               fVar37 * *(float *)(lVar6 + 0x68);
      pfVar5[4] = fVar31;
      pfVar5[5] = fVar34;
      pfVar5[6] = fVar35;
      pfVar5[7] = fVar47 * fVar23 + fVar38 * fVar25 + fVar37 * fVar26;
      fVar23 = fVar21 * *(float *)(lVar7 + 0x40) + fVar22 * *(float *)(lVar7 + 0x50) +
               fVar20 * *(float *)(lVar7 + 0x60);
      fVar25 = fVar21 * *(float *)(lVar7 + 0x44) + fVar22 * *(float *)(lVar7 + 0x54) +
               fVar20 * *(float *)(lVar7 + 100);
      auVar28._0_8_ = CONCAT44(fVar25,fVar23);
      auVar28._8_4_ =
           fVar21 * *(float *)(lVar7 + 0x48) + fVar22 * *(float *)(lVar7 + 0x58) +
           fVar20 * *(float *)(lVar7 + 0x68);
      auVar28._12_4_ =
           fVar21 * *(float *)(lVar7 + 0x4c) + fVar22 * *(float *)(lVar7 + 0x5c) +
           fVar20 * *(float *)(lVar7 + 0x6c);
      *(undefined1 (*) [16])(pfVar5 + 8) = auVar28;
      auVar54._0_4_ = *(float *)(lVar7 + 0x30) + *(float *)(lVar6 + 0x30);
      auVar54._4_4_ = *(float *)(lVar7 + 0x34) + *(float *)(lVar6 + 0x34);
      auVar54._8_4_ = *(float *)(lVar7 + 0x38) + *(float *)(lVar6 + 0x38);
      auVar54._12_4_ = *(float *)(lVar7 + 0x3c) + *(float *)(lVar6 + 0x3c);
      auVar55 = maxps(auVar54,auVar55);
      fVar26 = fVar31 * fVar31 * *(float *)(lVar6 + 0x30) +
               fVar23 * fVar23 * *(float *)(lVar7 + 0x30);
      fVar25 = fVar34 * fVar34 * *(float *)(lVar6 + 0x34) +
               fVar25 * fVar25 * *(float *)(lVar7 + 0x34);
      fVar23 = fVar35 * fVar35 * *(float *)(lVar6 + 0x38) +
               auVar28._8_4_ * auVar28._8_4_ * *(float *)(lVar7 + 0x38);
      fVar20 = fVar23 + fVar26;
      fVar21 = auVar55._12_4_ + fVar25;
      fVar26 = fVar26 + fVar23;
      fVar25 = fVar25 + auVar55._12_4_;
      fVar23 = fVar26 + fVar25;
      auVar29._8_4_ = auVar28._8_4_;
      auVar29._0_8_ = auVar28._0_8_;
      auVar29._12_4_ = fVar23;
      *(undefined1 (*) [16])(pfVar5 + 8) = auVar29;
      auVar55._4_4_ = fVar20 + fVar21;
      auVar55._0_4_ = fVar21 + fVar20;
      auVar55._8_4_ = fVar25 + fVar26;
      auVar55._12_4_ = fVar23;
      auVar55 = rcpps(auVar29,auVar55);
      pfVar5[4] = fVar31;
      pfVar5[5] = fVar34;
      pfVar5[6] = fVar35;
      pfVar5[7] = fVar24 * ((float)0x40000000 - fVar23 * auVar55._12_4_) * auVar55._12_4_;
      fVar23 = *(float *)(param_2 + 0x20);
      *pfVar5 = fVar56;
      pfVar5[1] = fVar36;
      pfVar5[2] = fVar53;
      pfVar5[3] = ((fVar49 - fVar40) * fVar53 +
                  (fVar48 - fVar39) * fVar36 + (fVar41 - fVar43) * fVar56) * fVar23;
      pfVar5[3] = -(fVar32 + (((float)iVar4 * 6.2831855 - fVar50) + fVar57) * fVar52) *
                  *(float *)(param_2 + 0x20);
      fVar57 = *(float *)(param_2 + 0x54);
      fVar23 = *(float *)(param_2 + 0x50);
      *(undefined1 *)pfVar5 = 7;
      pfVar5[0xd] = fVar57;
      pfVar5[0xc] = fVar23;
      return;
    }
  }
  *param_5 = pfVar5;
  return;
}

