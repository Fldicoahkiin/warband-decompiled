// FUN_0129dd30  Linux 0x129dd30

void FUN_0129dd30(long param_1,long param_2,float *param_3,float *param_4,undefined8 *param_5)

{
  float fVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar21;
  float fVar22;
  undefined1 auVar20 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar32;
  float fVar33;
  float fVar37;
  float fVar38;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar41;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar42 [16];
  undefined1 in_XMM7 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float local_28;
  float fStack_24;
  float fStack_20;
  
  cVar2 = *(char *)(param_1 + 0xb);
  cVar3 = *(char *)(param_1 + 9);
  pfVar6 = (float *)*param_5;
  cVar4 = *(char *)(param_1 + 10);
  lVar7 = param_5[2];
  *param_5 = pfVar6 + 0x10;
  fVar49 = param_3[0xc];
  fVar50 = param_3[0xd];
  fVar51 = param_3[0xe];
  fVar46 = param_4[0xc];
  fVar47 = param_4[0xd];
  fVar48 = param_4[0xe];
  fVar25 = *param_3;
  fVar29 = param_3[1];
  fVar24 = param_3[2];
  fVar11 = *param_4;
  fVar12 = param_4[1];
  fVar13 = param_4[2];
  fVar31 = param_4[3];
  if (*(char *)(param_1 + 8) == '\0') {
    fVar19 = fVar29 * fVar11 - fVar25 * fVar12;
    fVar21 = fVar24 * fVar12 - fVar29 * fVar13;
    fVar22 = fVar25 * fVar13 - fVar24 * fVar11;
    fVar23 = fVar21 * fVar21;
    fVar28 = fVar22 * fVar22;
    fVar30 = fVar19 * fVar19;
    auVar42._4_4_ = fVar23;
    auVar42._0_4_ = fVar23;
    auVar42._8_4_ = fVar23;
    auVar42._12_4_ = fVar23;
    auVar27._0_4_ = fVar30 + fVar28 + fVar23;
    auVar27._4_4_ = fVar30 + fVar28 + fVar23;
    auVar27._8_4_ = fVar30 + fVar28 + fVar23;
    auVar27._12_4_ = fVar30 + fVar28 + fVar23;
    if ((float)0x28800000 <= auVar27._0_4_) {
      auVar42 = rsqrtps(auVar42,auVar27);
      fVar23 = auVar42._0_4_;
      fVar28 = auVar42._4_4_;
      fVar30 = auVar42._8_4_;
      fVar21 = fVar23 * (float)0x3f000000 * ((float)0x40400000 - auVar27._0_4_ * fVar23 * fVar23) *
               fVar21;
      fVar22 = fVar28 * (float)0x3f000000 * ((float)0x40400000 - auVar27._4_4_ * fVar28 * fVar28) *
               fVar22;
      fVar19 = fVar30 * (float)0x3f000000 * ((float)0x40400000 - auVar27._8_4_ * fVar30 * fVar30) *
               fVar19;
      fVar23 = *(float *)(param_1 + 4);
      fVar49 = fVar49 + fVar23 * fVar21;
      fVar50 = fVar50 + fVar23 * fVar22;
      fVar51 = fVar51 + fVar23 * fVar19;
      fVar46 = fVar46 + fVar23 * fVar21;
      fVar47 = fVar47 + fVar23 * fVar22;
      fVar48 = fVar48 + fVar23 * fVar19;
      local_28 = fVar21;
      fStack_24 = fVar22;
      fStack_20 = fVar19;
LAB_0129de1d:
      pfVar14 = (float *)(cVar3 + lVar7);
      pfVar15 = (float *)(cVar4 + lVar7);
      piVar16 = (int *)(lVar7 + cVar2);
      fVar23 = param_3[4] * fVar21;
      fVar28 = param_3[5] * fVar22;
      fVar30 = param_3[6] * fVar19;
      auVar26._0_4_ = fVar30 + fVar28 + fVar23;
      auVar26._4_4_ = fVar30 + fVar28 + fVar23;
      auVar26._8_4_ = fVar30 + fVar28 + fVar23;
      auVar26._12_4_ = fVar30 + fVar28 + fVar23;
      fVar21 = param_3[8] * fVar21;
      fVar22 = param_3[9] * fVar22;
      fVar19 = param_3[10] * fVar19;
      auVar20._0_4_ = fVar19 + fVar22 + fVar21;
      auVar20._4_4_ = fVar19 + fVar22 + fVar21;
      auVar20._8_4_ = fVar19 + fVar22 + fVar21;
      auVar20._12_4_ = fVar19 + fVar22 + fVar21;
      auVar27 = divps(auVar26,auVar20);
      uVar17 = -(uint)(auVar20._0_4_ == 0.0);
      auVar42 = rcpps(in_XMM7,auVar27);
      fVar21 = auVar27._0_4_;
      uVar18 = -(uint)((float)0x3f800000 < ABS(fVar21));
      fVar19 = (float)(~uVar18 & (uint)fVar21 |
                      (uint)-(((float)0x40000000 - fVar21 * auVar42._0_4_) * auVar42._0_4_) & uVar18
                      );
      fVar22 = fVar19 * fVar19;
      fVar21 = (float)(~-(uint)(auVar26._0_4_ == 0.0) &
                       ((uint)auVar26._0_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar17 |
                      ~uVar17 & (-(uint)(auVar20._0_4_ < 0.0) & 0x40490fdb ^
                                (uint)auVar26._0_4_ & 0x80000000)) +
               (float)(~(-(uint)(auVar26._0_4_ == 0.0) | uVar17) &
                      (uint)(((fVar22 + -1.0048817) * fVar22 + 3.768408) *
                             ((fVar22 + -3.8319519) * fVar22 + 5.503148) *
                             fVar22 * fVar19 * (fVar22 * 0.0028662258 + -0.007186844) *
                             ((fVar22 + 1.7041799) * fVar22 + 2.2365003) +
                            (float)(((uint)fVar21 & 0x80000000 | 0x3fc90fdb) & uVar18) + fVar19));
      fVar22 = (fVar46 - fVar49) * fVar11;
      fVar19 = (fVar47 - fVar50) * fVar12;
      fVar23 = (fVar48 - fVar51) * fVar13;
      fVar28 = fVar23 + fVar19 + fVar22;
      if (*pfVar14 == 0.0) {
        fVar30 = fVar21 - fVar28 / *(float *)(param_1 + 4);
        if (fVar30 == 0.0) {
          fVar30 = 1.1920929e-08;
        }
        *pfVar14 = fVar30;
      }
      else {
        fVar30 = fVar21 - *pfVar15;
        if (3.1415927 < fVar30) {
          *piVar16 = *piVar16 + -1;
          fVar30 = fVar21 - *pfVar15;
        }
        if (fVar30 < -3.1415927) {
          *piVar16 = *piVar16 + 1;
        }
      }
      *pfVar15 = fVar21;
      iVar5 = *piVar16;
      fVar30 = *(float *)(param_1 + 4);
      fVar1 = *pfVar14;
      if (*(char *)(param_1 + 8) == '\0') {
        lVar7 = *(long *)(param_2 + 0x30);
        lVar8 = *(long *)(param_2 + 0x38);
        fVar33 = *(float *)(param_2 + 0x24);
        *pfVar6 = fVar11;
        pfVar6[1] = fVar12;
        pfVar6[2] = fVar13;
        pfVar6[3] = fVar31;
        fVar49 = fVar49 - *(float *)(lVar7 + 0x70);
        fVar50 = fVar50 - *(float *)(lVar7 + 0x74);
        fVar51 = fVar51 - *(float *)(lVar7 + 0x78);
        fVar46 = fVar46 - *(float *)(lVar8 + 0x70);
        fVar47 = fVar47 - *(float *)(lVar8 + 0x74);
        fVar48 = fVar48 - *(float *)(lVar8 + 0x78);
        fVar24 = (fStack_24 * fVar25 - fVar29 * local_28) * fVar13 +
                 (local_28 * fVar24 - fVar25 * fStack_20) * fVar12 +
                 (fStack_20 * fVar29 - fVar24 * fStack_24) * fVar11;
        fVar32 = fVar47 * fVar11 - fVar46 * fVar12;
        fVar37 = fVar48 * fVar12 - fVar47 * fVar13;
        fVar38 = fVar46 * fVar13 - fVar48 * fVar11;
        fVar25 = fVar49 * fVar12 - fVar50 * fVar11;
        fVar29 = fVar50 * fVar13 - fVar51 * fVar12;
        fVar31 = fVar51 * fVar11 - fVar49 * fVar13;
        fVar49 = *(float *)(lVar7 + 0x4c);
        fVar50 = *(float *)(lVar7 + 0x5c);
        fVar51 = *(float *)(lVar7 + 0x6c);
        fVar46 = fVar29 * *(float *)(lVar7 + 0x40) + fVar31 * *(float *)(lVar7 + 0x50) +
                 fVar25 * *(float *)(lVar7 + 0x60);
        fVar47 = fVar29 * *(float *)(lVar7 + 0x44) + fVar31 * *(float *)(lVar7 + 0x54) +
                 fVar25 * *(float *)(lVar7 + 100);
        fVar48 = fVar29 * *(float *)(lVar7 + 0x48) + fVar31 * *(float *)(lVar7 + 0x58) +
                 fVar25 * *(float *)(lVar7 + 0x68);
        pfVar6[4] = fVar46;
        pfVar6[5] = fVar47;
        pfVar6[6] = fVar48;
        pfVar6[7] = fVar29 * fVar49 + fVar31 * fVar50 + fVar25 * fVar51;
        fVar49 = fVar37 * *(float *)(lVar8 + 0x40) + fVar38 * *(float *)(lVar8 + 0x50) +
                 fVar32 * *(float *)(lVar8 + 0x60);
        fVar50 = fVar37 * *(float *)(lVar8 + 0x44) + fVar38 * *(float *)(lVar8 + 0x54) +
                 fVar32 * *(float *)(lVar8 + 100);
        auVar39._0_8_ = CONCAT44(fVar50,fVar49);
        auVar39._8_4_ =
             fVar37 * *(float *)(lVar8 + 0x48) + fVar38 * *(float *)(lVar8 + 0x58) +
             fVar32 * *(float *)(lVar8 + 0x68);
        auVar39._12_4_ =
             fVar37 * *(float *)(lVar8 + 0x4c) + fVar38 * *(float *)(lVar8 + 0x5c) +
             fVar32 * *(float *)(lVar8 + 0x6c);
        *(undefined1 (*) [16])(pfVar6 + 8) = auVar39;
        auVar43._0_4_ = *(float *)(lVar8 + 0x30) + *(float *)(lVar7 + 0x30);
        auVar43._4_4_ = *(float *)(lVar8 + 0x34) + *(float *)(lVar7 + 0x34);
        auVar43._8_4_ = *(float *)(lVar8 + 0x38) + *(float *)(lVar7 + 0x38);
        auVar43._12_4_ = *(float *)(lVar8 + 0x3c) + *(float *)(lVar7 + 0x3c);
        auVar9._8_4_ = 0x28800000;
        auVar9._0_8_ = 0x2880000028800000;
        auVar9._12_4_ = 0x28800000;
        auVar27 = maxps(auVar43,auVar9);
        fVar49 = fVar46 * fVar46 * *(float *)(lVar7 + 0x30) +
                 fVar49 * fVar49 * *(float *)(lVar8 + 0x30);
        fVar50 = fVar47 * fVar47 * *(float *)(lVar7 + 0x34) +
                 fVar50 * fVar50 * *(float *)(lVar8 + 0x34);
        fVar51 = fVar48 * fVar48 * *(float *)(lVar7 + 0x38) +
                 auVar39._8_4_ * auVar39._8_4_ * *(float *)(lVar8 + 0x38);
        fVar25 = fVar51 + fVar49;
        fVar29 = auVar27._12_4_ + fVar50;
        fVar49 = fVar49 + fVar51;
        fVar50 = fVar50 + auVar27._12_4_;
        auVar34._0_4_ = fVar29 + fVar25;
        auVar34._4_4_ = fVar25 + fVar29;
        auVar34._8_4_ = fVar50 + fVar49;
        auVar34._12_4_ = fVar49 + fVar50;
        auVar40._8_4_ = auVar39._8_4_;
        auVar40._0_8_ = auVar39._0_8_;
        auVar40._12_4_ = auVar34._12_4_;
        *(undefined1 (*) [16])(pfVar6 + 8) = auVar40;
        auVar27 = rcpps(auVar40,auVar34);
        pfVar6[4] = fVar46;
        pfVar6[5] = fVar47;
        pfVar6[6] = fVar48;
        pfVar6[7] = fVar33 * ((float)0x40000000 - auVar34._12_4_ * auVar27._12_4_) * auVar27._12_4_;
        fVar25 = *(float *)(param_2 + 0x20);
      }
      else {
        lVar7 = *(long *)(param_2 + 0x30);
        lVar8 = *(long *)(param_2 + 0x38);
        fVar29 = *(float *)(param_2 + 0x24);
        fVar25 = *(float *)(param_2 + 0x20);
        *pfVar6 = fVar11;
        pfVar6[1] = fVar12;
        pfVar6[2] = fVar13;
        pfVar6[3] = fVar31;
        fVar49 = fVar49 - *(float *)(lVar7 + 0x70);
        fVar50 = fVar50 - *(float *)(lVar7 + 0x74);
        fVar51 = fVar51 - *(float *)(lVar7 + 0x78);
        fVar24 = 0.15915494;
        fVar46 = fVar46 - *(float *)(lVar8 + 0x70);
        fVar47 = fVar47 - *(float *)(lVar8 + 0x74);
        fVar48 = fVar48 - *(float *)(lVar8 + 0x78);
        fVar33 = (fVar50 * fVar13 - fVar51 * fVar12) + fVar30 * fVar11;
        fVar32 = (fVar51 * fVar11 - fVar49 * fVar13) + fVar30 * fVar12;
        fVar37 = (fVar49 * fVar12 - fVar50 * fVar11) + fVar30 * fVar13;
        fVar49 = *(float *)(lVar7 + 0x4c);
        fVar50 = *(float *)(lVar7 + 0x5c);
        fVar51 = *(float *)(lVar7 + 0x6c);
        fVar31 = (fVar48 * fVar12 - fVar47 * fVar13) - fVar30 * fVar11;
        fVar48 = (fVar46 * fVar13 - fVar48 * fVar11) - fVar30 * fVar12;
        fVar46 = (fVar47 * fVar11 - fVar46 * fVar12) - fVar30 * fVar13;
        fVar47 = fVar33 * *(float *)(lVar7 + 0x40) + fVar32 * *(float *)(lVar7 + 0x50) +
                 fVar37 * *(float *)(lVar7 + 0x60);
        fVar38 = fVar33 * *(float *)(lVar7 + 0x44) + fVar32 * *(float *)(lVar7 + 0x54) +
                 fVar37 * *(float *)(lVar7 + 100);
        fVar41 = fVar33 * *(float *)(lVar7 + 0x48) + fVar32 * *(float *)(lVar7 + 0x58) +
                 fVar37 * *(float *)(lVar7 + 0x68);
        pfVar6[4] = fVar47;
        pfVar6[5] = fVar38;
        pfVar6[6] = fVar41;
        pfVar6[7] = fVar33 * fVar49 + fVar32 * fVar50 + fVar37 * fVar51;
        fVar49 = fVar31 * *(float *)(lVar8 + 0x40) + fVar48 * *(float *)(lVar8 + 0x50) +
                 fVar46 * *(float *)(lVar8 + 0x60);
        fVar50 = fVar31 * *(float *)(lVar8 + 0x44) + fVar48 * *(float *)(lVar8 + 0x54) +
                 fVar46 * *(float *)(lVar8 + 100);
        auVar35._0_8_ = CONCAT44(fVar50,fVar49);
        auVar35._8_4_ =
             fVar31 * *(float *)(lVar8 + 0x48) + fVar48 * *(float *)(lVar8 + 0x58) +
             fVar46 * *(float *)(lVar8 + 0x68);
        auVar35._12_4_ =
             fVar31 * *(float *)(lVar8 + 0x4c) + fVar48 * *(float *)(lVar8 + 0x5c) +
             fVar46 * *(float *)(lVar8 + 0x6c);
        *(undefined1 (*) [16])(pfVar6 + 8) = auVar35;
        auVar45._0_4_ = *(float *)(lVar8 + 0x30) + *(float *)(lVar7 + 0x30);
        auVar45._4_4_ = *(float *)(lVar8 + 0x34) + *(float *)(lVar7 + 0x34);
        auVar45._8_4_ = *(float *)(lVar8 + 0x38) + *(float *)(lVar7 + 0x38);
        auVar45._12_4_ = *(float *)(lVar8 + 0x3c) + *(float *)(lVar7 + 0x3c);
        auVar10._8_4_ = 0x28800000;
        auVar10._0_8_ = 0x2880000028800000;
        auVar10._12_4_ = 0x28800000;
        auVar27 = maxps(auVar45,auVar10);
        fVar49 = fVar47 * fVar47 * *(float *)(lVar7 + 0x30) +
                 fVar49 * fVar49 * *(float *)(lVar8 + 0x30);
        fVar50 = fVar38 * fVar38 * *(float *)(lVar7 + 0x34) +
                 fVar50 * fVar50 * *(float *)(lVar8 + 0x34);
        fVar51 = fVar41 * fVar41 * *(float *)(lVar7 + 0x38) +
                 auVar35._8_4_ * auVar35._8_4_ * *(float *)(lVar8 + 0x38);
        fVar46 = fVar51 + fVar49;
        fVar48 = auVar27._12_4_ + fVar50;
        fVar49 = fVar49 + fVar51;
        fVar50 = fVar50 + auVar27._12_4_;
        auVar44._0_4_ = fVar48 + fVar46;
        auVar44._4_4_ = fVar46 + fVar48;
        auVar44._8_4_ = fVar50 + fVar49;
        auVar44._12_4_ = fVar49 + fVar50;
        auVar36._8_4_ = auVar35._8_4_;
        auVar36._0_8_ = auVar35._0_8_;
        auVar36._12_4_ = auVar44._12_4_;
        *(undefined1 (*) [16])(pfVar6 + 8) = auVar36;
        auVar27 = rcpps(auVar36,auVar44);
        pfVar6[4] = fVar47;
        pfVar6[5] = fVar38;
        pfVar6[6] = fVar41;
        pfVar6[7] = fVar29 * ((float)0x40000000 - auVar44._12_4_ * auVar27._12_4_) * auVar27._12_4_;
      }
      *pfVar6 = fVar11;
      pfVar6[1] = fVar12;
      pfVar6[2] = fVar13;
      pfVar6[3] = fVar25 * (fVar23 + fVar19 + fVar22);
      pfVar6[3] = (fVar28 - fVar24 * (((float)iVar5 * 6.2831855 - fVar1) + fVar21) * fVar30) *
                  *(float *)(param_2 + 0x20);
      fVar49 = *(float *)(param_2 + 0x54);
      fVar50 = *(float *)(param_2 + 0x50);
      *(undefined1 *)pfVar6 = 7;
      pfVar6[0xd] = fVar49;
      pfVar6[0xc] = fVar50;
      return;
    }
  }
  else if (0.1 <= ABS(fVar13 * fVar24 + fVar12 * fVar29 + fVar11 * fVar25)) {
    fVar21 = param_4[4];
    fVar22 = param_4[5];
    fVar19 = param_4[6];
    local_28 = 0.0;
    fStack_24 = 0.0;
    fStack_20 = 0.0;
    goto LAB_0129de1d;
  }
  *param_5 = pfVar6;
  return;
}

