// _hkSimpleContactConstraintDataBuildJacobian  Linux 0x12db3f0

void hkSimpleContactConstraintDataBuildJacobian
               (long param_1,long param_2,char param_3,long *param_4)

{
  float *pfVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  byte bVar5;
  byte bVar6;
  uchar uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  ushort uVar16;
  float fVar17;
  long lVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  uint uVar21;
  float *pfVar22;
  int iVar23;
  float *pfVar24;
  int iVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar44;
  undefined1 auVar31 [12];
  undefined1 auVar32 [12];
  undefined1 auVar33 [12];
  float fVar43;
  undefined1 in_XMM1 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar45;
  float fVar46;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar55;
  ulong uVar56;
  float fVar61;
  float fVar62;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar63;
  float fVar64;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar65;
  float fVar72;
  float fVar73;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  
  pfVar1 = (float *)(param_1 + 0x30);
  lVar2 = param_1 + 0x10;
  lVar11 = *(long *)(param_2 + 0x30);
  uVar21 = (uint)*(ushort *)(param_1 + 4);
  auVar60._0_4_ = (float)uVar21;
  lVar12 = *(long *)(param_2 + 0x38);
  pfVar22 = pfVar1 + (ulong)*(ushort *)(param_1 + 6) * 8;
  bVar5 = *(byte *)(param_1 + 10);
  auVar60._4_4_ = auVar60._0_4_;
  auVar60._8_4_ = auVar60._0_4_;
  auVar60._12_4_ = auVar60._0_4_;
  auVar34 = rcpps(in_XMM1,auVar60);
  pauVar20 = (undefined1 (*) [16])*param_4;
  fVar30 = auVar34._0_4_ * ((float)0x40000000 - auVar60._0_4_ * auVar34._0_4_);
  fVar43 = auVar34._4_4_ * ((float)0x40000000 - auVar60._0_4_ * auVar34._4_4_);
  fVar44 = auVar34._8_4_ * ((float)0x40000000 - auVar60._0_4_ * auVar34._8_4_);
  if (param_3 != '\0') {
    uVar9 = *(undefined4 *)(param_2 + 0x84);
    uVar10 = *(undefined4 *)(param_2 + 0x80);
    uVar13 = *(undefined8 *)(param_2 + 0x70);
    (*pauVar20)[0] = 1;
    *(float **)(*pauVar20 + 8) = pfVar22;
    *(short *)(*pauVar20 + 6) = (short)uVar9;
    *(short *)(*pauVar20 + 4) = (short)uVar10;
    *(undefined8 *)pauVar20[1] = uVar13;
    (*pauVar20)[1] = bVar5;
    pauVar20 = pauVar20 + 2;
  }
  fVar74 = 0.0;
  fVar76 = 0.0;
  fVar79 = 0.0;
  fVar82 = 0.0;
  fVar88 = 0.0;
  lVar18 = param_1 + 0x40;
  fVar85 = 0.0;
  fVar86 = 0.0;
  fVar87 = 0.0;
  iVar23 = 0;
  fVar89 = 0.0;
  pfVar24 = pfVar1;
  do {
    fVar17 = *(float *)(param_2 + 0x24);
    bVar6 = *(byte *)((long)pfVar22 + 0x13);
    puVar3 = (undefined8 *)((long)pfVar24 + (lVar18 - (long)pfVar1));
    uVar13 = puVar3[1];
    *(undefined8 *)*pauVar20 = *puVar3;
    *(undefined8 *)(*pauVar20 + 8) = uVar13;
    pfVar4 = (float *)((long)pfVar24 + (lVar18 - (long)pfVar1));
    fVar46 = *pfVar4;
    fVar52 = pfVar4[1];
    fVar54 = pfVar4[2];
    fVar55 = *pfVar24 - *(float *)(lVar12 + 0x70);
    fVar61 = pfVar24[1] - *(float *)(lVar12 + 0x74);
    fVar62 = pfVar24[2] - *(float *)(lVar12 + 0x78);
    fVar65 = *pfVar24 - *(float *)(lVar11 + 0x70);
    fVar72 = pfVar24[1] - *(float *)(lVar11 + 0x74);
    fVar73 = pfVar24[2] - *(float *)(lVar11 + 0x78);
    fVar45 = fVar65 * fVar52 - fVar72 * fVar46;
    fVar51 = fVar72 * fVar54 - fVar73 * fVar52;
    fVar53 = fVar73 * fVar46 - fVar65 * fVar54;
    fVar65 = fVar61 * fVar46 - fVar55 * fVar52;
    fVar61 = fVar62 * fVar52 - fVar61 * fVar54;
    fVar55 = fVar55 * fVar54 - fVar62 * fVar46;
    fVar46 = *(float *)(lVar11 + 0x4c);
    fVar52 = *(float *)(lVar11 + 0x5c);
    fVar54 = *(float *)(lVar11 + 0x6c);
    fVar62 = fVar51 * *(float *)(lVar11 + 0x40) + fVar53 * *(float *)(lVar11 + 0x50) +
             fVar45 * *(float *)(lVar11 + 0x60);
    fVar72 = fVar51 * *(float *)(lVar11 + 0x44) + fVar53 * *(float *)(lVar11 + 0x54) +
             fVar45 * *(float *)(lVar11 + 100);
    fVar73 = fVar51 * *(float *)(lVar11 + 0x48) + fVar53 * *(float *)(lVar11 + 0x58) +
             fVar45 * *(float *)(lVar11 + 0x68);
    *(float *)pauVar20[1] = fVar62;
    *(float *)(pauVar20[1] + 4) = fVar72;
    *(float *)(pauVar20[1] + 8) = fVar73;
    *(float *)(pauVar20[1] + 0xc) = fVar51 * fVar46 + fVar53 * fVar52 + fVar45 * fVar54;
    fVar46 = fVar61 * *(float *)(lVar12 + 0x40) + fVar55 * *(float *)(lVar12 + 0x50) +
             fVar65 * *(float *)(lVar12 + 0x60);
    fVar52 = fVar61 * *(float *)(lVar12 + 0x44) + fVar55 * *(float *)(lVar12 + 0x54) +
             fVar65 * *(float *)(lVar12 + 100);
    fVar54 = fVar61 * *(float *)(lVar12 + 0x48) + fVar55 * *(float *)(lVar12 + 0x58) +
             fVar65 * *(float *)(lVar12 + 0x68);
    fVar65 = fVar61 * *(float *)(lVar12 + 0x4c) + fVar55 * *(float *)(lVar12 + 0x5c) +
             fVar65 * *(float *)(lVar12 + 0x6c);
    *(float *)pauVar20[2] = fVar46;
    *(float *)(pauVar20[2] + 4) = fVar52;
    *(float *)(pauVar20[2] + 8) = fVar54;
    *(float *)(pauVar20[2] + 0xc) = fVar65;
    auVar66._0_4_ = *(float *)(lVar12 + 0x30) + *(float *)(lVar11 + 0x30);
    auVar66._4_4_ = *(float *)(lVar12 + 0x34) + *(float *)(lVar11 + 0x34);
    auVar66._8_4_ = *(float *)(lVar12 + 0x38) + *(float *)(lVar11 + 0x38);
    auVar66._12_4_ = *(float *)(lVar12 + 0x3c) + *(float *)(lVar11 + 0x3c);
    auVar67._8_8_ = 0x2880000028800000;
    auVar67._0_8_ = 0x2880000028800000;
    auVar67 = maxps(auVar66,auVar67);
    fVar61 = fVar62 * fVar62 * *(float *)(lVar11 + 0x30) +
             fVar46 * fVar46 * *(float *)(lVar12 + 0x30);
    fVar55 = fVar72 * fVar72 * *(float *)(lVar11 + 0x34) +
             fVar52 * fVar52 * *(float *)(lVar12 + 0x34);
    fVar45 = fVar73 * fVar73 * *(float *)(lVar11 + 0x38) +
             fVar54 * fVar54 * *(float *)(lVar12 + 0x38);
    fVar51 = fVar45 + fVar61;
    fVar53 = auVar67._12_4_ + fVar55;
    fVar61 = fVar61 + fVar45;
    fVar55 = fVar55 + auVar67._12_4_;
    auVar92._0_4_ = fVar53 + fVar51;
    auVar92._4_4_ = fVar51 + fVar53;
    auVar92._8_4_ = fVar55 + fVar61;
    auVar92._12_4_ = fVar61 + fVar55;
    auVar68._4_4_ = auVar92._8_4_;
    auVar68._0_4_ = fVar54;
    auVar68._8_4_ = fVar65;
    auVar68._12_4_ = auVar92._12_4_;
    auVar67 = rcpps(auVar68,auVar92);
    *(float *)pauVar20[2] = fVar46;
    *(float *)(pauVar20[2] + 4) = fVar52;
    *(float *)(pauVar20[2] + 8) = fVar54;
    *(float *)(pauVar20[2] + 0xc) = auVar92._12_4_;
    *(float *)pauVar20[1] = fVar62;
    *(float *)(pauVar20[1] + 4) = fVar72;
    *(float *)(pauVar20[1] + 8) = fVar73;
    *(float *)(pauVar20[1] + 0xc) =
         fVar17 * ((float)0x40000000 - auVar92._12_4_ * auVar67._12_4_) * auVar67._12_4_;
    uVar16 = hkUFloat8::getEncodedFloat(*(uchar *)(pfVar22 + 4));
    fVar17 = 0.0;
    if (uVar16 != 0) {
      fVar17 = (float)((uVar16 + 0x3b800) * 0x1000);
    }
    fVar88 = fVar88 + fVar17;
    fVar89 = fVar89 + *pfVar22;
    fVar17 = 1.8446726e+19;
    if ((*(byte *)((long)pfVar22 + 0x13) & 8) == 0) {
      fVar17 = pfVar24[7];
    }
    fVar46 = pfVar22[5];
    fVar54 = HK_CONTACT_LINEAR_ERROR_RECOVERY_VELOCITY * *(float *)(param_2 + 0xc);
    fVar65 = pfVar22[1] + (fVar17 - fVar46);
    fVar52 = -HK_CONTACT_EXPONENTIAL_ERROR_RECOVERY_VELOCITY * fVar46;
    if (fVar54 <= -HK_CONTACT_EXPONENTIAL_ERROR_RECOVERY_VELOCITY * fVar46) {
      fVar52 = fVar54;
    }
    fVar17 = (fVar17 - fVar46) - fVar52;
    fVar46 = fVar52 + fVar46;
    if (fVar52 + fVar52 + fVar54 < -fVar65) {
      fVar46 = fVar46 + fVar65;
      fVar17 = fVar17 - fVar65;
    }
    if (-1.1920929e-07 <= fVar46) {
      fVar46 = -1.1920929e-07;
    }
    pfVar22[5] = fVar46;
    *(float *)(*pauVar20 + 0xc) = -fVar17 * *(float *)(param_2 + 0x20);
    fVar85 = fVar85 + *pfVar24;
    fVar86 = fVar86 + pfVar24[1];
    fVar87 = fVar87 + pfVar24[2];
    pfVar4 = (float *)((long)pfVar24 + (lVar18 - (long)pfVar1));
    fVar74 = fVar74 + *pfVar4;
    fVar76 = fVar76 + pfVar4[1];
    fVar79 = fVar79 + pfVar4[2];
    fVar82 = fVar82 + pfVar4[3];
    if ((bVar6 & 2) == 0) {
      pauVar19 = pauVar20 + 3;
      uVar7 = *(uchar *)((long)pfVar22 + 0x12);
      (*pauVar20)[0] = 0x14;
      if (uVar7 != '\0') {
        (*pauVar20)[0] = 0x16;
        uVar16 = hkUFloat8::getEncodedFloat(uVar7);
        iVar25 = 0;
        if (uVar16 != 0) {
          iVar25 = (uVar16 + 0x3b800) * 0x1000;
        }
        *(int *)(pauVar20[2] + 0xc) = iVar25;
      }
    }
    else {
      fVar46 = *(float *)pauVar20[2];
      fVar52 = *(float *)(pauVar20[2] + 4);
      fVar54 = *(float *)(pauVar20[2] + 8);
      fVar65 = *(float *)(pauVar20[2] + 0xc);
      fVar61 = *(float *)(pauVar20[-1] + 4);
      fVar55 = *(float *)(pauVar20[-1] + 8);
      fVar62 = *(float *)(pauVar20[-1] + 0xc);
      fVar72 = *(float *)(lVar11 + 0x3c);
      auVar67 = *(undefined1 (*) [16])(lVar12 + 0x30);
      fVar17 = auVar67._12_4_;
      fVar73 = *(float *)pauVar20[1] * *(float *)pauVar20[-2] * *(float *)(lVar11 + 0x30) +
               fVar46 * *(float *)pauVar20[-1] * auVar67._0_4_ +
               (fVar17 + fVar72) * *(float *)*pauVar20 * *(float *)pauVar20[-3];
      fVar45 = *(float *)(pauVar20[1] + 4) * *(float *)(pauVar20[-2] + 4) *
               *(float *)(lVar11 + 0x34) + fVar52 * fVar61 * auVar67._4_4_ +
               (fVar17 + fVar72) * *(float *)(*pauVar20 + 4) * *(float *)(pauVar20[-3] + 4);
      fVar51 = *(float *)(pauVar20[1] + 8) * *(float *)(pauVar20[-2] + 8) *
               *(float *)(lVar11 + 0x38) + fVar54 * fVar55 * auVar67._8_4_ +
               (fVar17 + fVar72) * *(float *)(*pauVar20 + 8) * *(float *)(pauVar20[-3] + 8);
      fVar72 = (fVar51 + fVar45 + fVar73) * 0.99;
      fVar17 = (fVar51 + fVar45 + fVar73) * 0.99;
      fVar53 = (fVar51 + fVar45 + fVar73) * 0.99;
      fVar73 = (fVar51 + fVar45 + fVar73) * 0.99;
      auVar71._0_4_ = fVar62 * fVar65 - fVar72 * fVar72;
      auVar71._4_4_ = fVar62 * fVar65 - fVar17 * fVar17;
      auVar71._8_4_ = fVar62 * fVar65 - fVar53 * fVar53;
      auVar71._12_4_ = fVar62 * fVar65 - fVar73 * fVar73;
      fVar17 = *(float *)(param_2 + 0x24);
      pauVar20[-3][0] = 0x18;
      auVar67 = rcpps(auVar67,auVar71);
      fVar73 = fVar17 * ((float)0x40000000 - auVar71._12_4_ * auVar67._12_4_) * auVar67._12_4_;
      *(float *)pauVar20[-1] = *(float *)pauVar20[-1];
      *(float *)(pauVar20[-1] + 4) = fVar61;
      *(float *)(pauVar20[-1] + 8) = fVar55;
      *(float *)(pauVar20[-1] + 0xc) = fVar65 * fVar73;
      *(float *)pauVar20[2] = fVar46;
      *(float *)(pauVar20[2] + 4) = fVar52;
      *(float *)(pauVar20[2] + 8) = fVar54;
      *(float *)(pauVar20[2] + 0xc) = fVar62 * fVar73;
      *(float *)pauVar20[3] =
           (0.0 - fVar72) *
           fVar17 * ((float)0x40000000 - auVar71._0_4_ * auVar67._0_4_) * auVar67._0_4_;
      pauVar19 = pauVar20 + 4;
    }
    iVar23 = iVar23 + 1;
    pfVar22 = (float *)((long)pfVar22 + (ulong)bVar5);
    pfVar24 = pfVar24 + 8;
    pauVar20 = pauVar19;
  } while (iVar23 < (int)uVar21);
  fVar88 = fVar89 * fVar88 * fVar30;
  if (fVar88 <= 0.0) goto LAB_012dc1fc;
  fVar89 = fVar74 * fVar74;
  fVar17 = fVar76 * fVar76;
  fVar46 = fVar79 * fVar79;
  auVar47._0_4_ = fVar17 + fVar89;
  auVar47._4_4_ = fVar17 + fVar89;
  auVar47._8_4_ = fVar17 + fVar89;
  auVar47._12_4_ = fVar17 + fVar89;
  auVar26._0_4_ = fVar46 + auVar47._0_4_;
  auVar26._4_4_ = fVar46 + auVar47._4_4_;
  auVar26._8_4_ = fVar46 + auVar47._8_4_;
  auVar26._12_4_ = fVar46 + auVar47._12_4_;
  if (fVar30 * fVar30 * auVar26._0_4_ <= 0.9999) {
    if (0.1 < auVar26._0_4_) {
      auVar67 = rsqrtps(auVar47,auVar26);
      fVar89 = auVar67._0_4_;
      fVar17 = auVar67._4_4_;
      fVar46 = auVar67._8_4_;
      fVar52 = auVar67._12_4_;
      fVar74 = (float)(~-(uint)(auVar26._0_4_ <= 0.0) &
                      (uint)(fVar89 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar26._0_4_ * fVar89 * fVar89))) * fVar74;
      fVar76 = (float)(~-(uint)(auVar26._4_4_ <= 0.0) &
                      (uint)(fVar17 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar26._4_4_ * fVar17 * fVar17))) * fVar76;
      fVar79 = (float)(~-(uint)(auVar26._8_4_ <= 0.0) &
                      (uint)(fVar46 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar26._8_4_ * fVar46 * fVar46))) * fVar79;
      fVar82 = (float)(~-(uint)(auVar26._12_4_ <= 0.0) &
                      (uint)(fVar52 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar26._12_4_ * fVar52 * fVar52))) * fVar82;
    }
    else {
      fVar74 = *(float *)(param_1 + 0x40);
      fVar76 = *(float *)(param_1 + 0x44);
      fVar79 = *(float *)(param_1 + 0x48);
      fVar82 = *(float *)(param_1 + 0x4c);
      if (0.9 <= fVar79 * fVar79 + fVar76 * fVar76 + fVar74 * fVar74) goto LAB_012db8ad;
      fVar74 = (float)0;
      fVar76 = (float)0x3f800000;
      fVar79 = (float)0;
      fVar82 = (float)0;
      fVar88 = 0.0;
    }
  }
  else {
    fVar74 = *(float *)(param_1 + 0x40);
    fVar76 = *(float *)(param_1 + 0x44);
    fVar79 = *(float *)(param_1 + 0x48);
    fVar82 = *(float *)(param_1 + 0x4c);
LAB_012db8ad:
  }
  lVar18 = (ulong)*(ushort *)(param_1 + 0x12) * 0x10;
  auVar31._0_4_ =
       *(float *)(g_vectorfConstants + lVar18 + 0x1d0) * fVar76 -
       *(float *)(g_vectorfConstants + lVar18 + 0x1d4) * fVar74;
  auVar31._4_4_ =
       *(float *)(g_vectorfConstants + lVar18 + 0x1d4) * fVar79 -
       *(float *)(g_vectorfConstants + lVar18 + 0x1d8) * fVar76;
  auVar31._8_4_ =
       *(float *)(g_vectorfConstants + lVar18 + 0x1d8) * fVar74 -
       *(float *)(g_vectorfConstants + lVar18 + 0x1d0) * fVar79;
  auVar35._12_4_ =
       *(float *)(g_vectorfConstants + lVar18 + 0x1dc) * fVar82 -
       *(float *)(g_vectorfConstants + lVar18 + 0x1dc) * fVar82;
  auVar35._0_8_ = auVar31._4_8_;
  auVar35._8_4_ = auVar31._0_4_;
  fVar89 = auVar31._4_4_ * auVar31._4_4_;
  fVar17 = auVar31._8_4_ * auVar31._8_4_;
  fVar46 = auVar31._0_4_ * auVar31._0_4_;
  auVar69._4_4_ = fVar89;
  auVar69._0_4_ = fVar89;
  auVar69._8_4_ = fVar89;
  auVar69._12_4_ = fVar89;
  auVar48._0_4_ = fVar46 + fVar17 + fVar89;
  auVar48._4_4_ = fVar46 + fVar17 + fVar89;
  auVar48._8_4_ = fVar46 + fVar17 + fVar89;
  auVar48._12_4_ = fVar46 + fVar17 + fVar89;
  if (auVar48._0_4_ <= 0.1) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    fVar89 = ABS(fVar74);
    fVar17 = ABS(fVar76);
    fVar46 = ABS(fVar79);
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0;
    auVar36._0_8_ = CONCAT44(fVar74,fVar74) & 0x7fffffff7fffffff;
    auVar36._8_4_ = fVar89;
    auVar36._12_4_ = fVar89;
    auVar49._0_8_ = CONCAT44(fVar76,fVar76) & 0x7fffffff7fffffff;
    auVar49._8_4_ = fVar17;
    auVar49._12_4_ = fVar17;
    auVar67 = minps(auVar49,auVar36);
    auVar37._0_8_ = CONCAT44(fVar79,fVar79) & 0x7fffffff7fffffff;
    auVar37._8_4_ = fVar46;
    auVar37._12_4_ = fVar46;
    auVar67 = minps(auVar37,auVar67);
    auVar27._4_4_ = -(uint)(fVar17 <= auVar67._4_4_);
    auVar27._0_4_ = -(uint)(fVar89 <= auVar67._0_4_);
    auVar27._8_4_ = -(uint)(fVar46 <= auVar67._8_4_);
    auVar27._12_4_ = 0;
    iVar23 = movmskps((int)lVar18,auVar27);
    lVar18 = (ulong)(byte)hkVector4Comparison_maskToFirstIndex[iVar23] * 0x10;
    *(ushort *)(param_1 + 0x12) = (ushort)(byte)hkVector4Comparison_maskToFirstIndex[iVar23];
    auVar32._0_4_ =
         *(float *)(g_vectorfConstants + lVar18 + 0x1d0) * fVar76 -
         *(float *)(g_vectorfConstants + lVar18 + 0x1d4) * fVar74;
    auVar32._4_4_ =
         *(float *)(g_vectorfConstants + lVar18 + 0x1d4) * fVar79 -
         *(float *)(g_vectorfConstants + lVar18 + 0x1d8) * fVar76;
    auVar32._8_4_ =
         *(float *)(g_vectorfConstants + lVar18 + 0x1d8) * fVar74 -
         *(float *)(g_vectorfConstants + lVar18 + 0x1d0) * fVar79;
    auVar35._12_4_ =
         *(float *)(g_vectorfConstants + lVar18 + 0x1dc) * fVar82 -
         *(float *)(g_vectorfConstants + lVar18 + 0x1dc) * fVar82;
    auVar35._0_8_ = auVar32._4_8_;
    auVar35._8_4_ = auVar32._0_4_;
    fVar89 = auVar32._4_4_ * auVar32._4_4_;
    fVar17 = auVar32._8_4_ * auVar32._8_4_;
    fVar46 = auVar32._0_4_ * auVar32._0_4_;
    auVar48._0_4_ = fVar46 + fVar17 + fVar89;
    auVar48._4_4_ = fVar46 + fVar17 + fVar89;
    auVar48._8_4_ = fVar46 + fVar17 + fVar89;
    auVar48._12_4_ = fVar46 + fVar17 + fVar89;
  }
  auVar67 = rsqrtps(auVar69,auVar48);
  fVar85 = fVar85 * fVar30;
  fVar86 = fVar86 * fVar43;
  fVar87 = fVar87 * fVar44;
  fVar89 = auVar67._0_4_;
  fVar17 = auVar67._4_4_;
  fVar46 = auVar67._8_4_;
  fVar52 = auVar67._12_4_;
  fVar54 = (float)((int)*(short *)(param_1 + 0x14) << 0x10) * fVar88;
  fVar89 = (float)(~-(uint)(auVar48._0_4_ <= 0.0) &
                  (uint)(fVar89 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar48._0_4_ * fVar89 * fVar89))) * auVar35._0_4_;
  fVar17 = (float)(~-(uint)(auVar48._4_4_ <= 0.0) &
                  (uint)(fVar17 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar48._4_4_ * fVar17 * fVar17))) * auVar35._4_4_;
  fVar46 = (float)(~-(uint)(auVar48._8_4_ <= 0.0) &
                  (uint)(fVar46 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar48._8_4_ * fVar46 * fVar46))) * auVar35._8_4_;
  fVar52 = (float)(~-(uint)(auVar48._12_4_ <= 0.0) &
                  (uint)(fVar52 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar48._12_4_ * fVar52 * fVar52))) * auVar35._12_4_;
  auVar33._0_4_ = fVar74 * fVar17 - fVar76 * fVar89;
  auVar33._4_4_ = fVar76 * fVar46 - fVar79 * fVar17;
  auVar33._8_4_ = fVar79 * fVar89 - fVar74 * fVar46;
  auVar38._12_4_ = fVar82 * fVar52 - fVar82 * fVar52;
  auVar38._0_8_ = auVar33._4_8_;
  auVar38._8_4_ = auVar33._0_4_;
  if (0.0 < fVar54) {
    fVar82 = *(float *)(param_2 + 0x18);
    fVar61 = *(float *)(lVar11 + 0x5c);
    fVar55 = *(float *)(lVar11 + 0x4c);
    fVar62 = *(float *)(lVar11 + 0x6c);
    fVar65 = *(float *)(param_2 + 0x24);
    fVar72 = -auVar33._4_4_;
    fVar73 = auVar33._4_4_ * *(float *)(lVar11 + 0x40) + auVar33._8_4_ * *(float *)(lVar11 + 0x50) +
             auVar33._0_4_ * *(float *)(lVar11 + 0x60);
    fVar45 = auVar33._4_4_ * *(float *)(lVar11 + 0x44) + auVar33._8_4_ * *(float *)(lVar11 + 0x54) +
             auVar33._0_4_ * *(float *)(lVar11 + 100);
    fVar51 = auVar33._4_4_ * *(float *)(lVar11 + 0x48) + auVar33._8_4_ * *(float *)(lVar11 + 0x58) +
             auVar33._0_4_ * *(float *)(lVar11 + 0x68);
    uVar56 = CONCAT44(auVar33._0_4_,auVar33._0_4_);
    *(float *)*pauVar19 = fVar73;
    *(float *)(*pauVar19 + 4) = fVar45;
    *(float *)(*pauVar19 + 8) = fVar51;
    *(float *)(*pauVar19 + 0xc) =
         auVar33._4_4_ * fVar55 + auVar33._8_4_ * fVar61 + auVar33._0_4_ * fVar62;
    fVar61 = *(float *)(lVar12 + 0x5c);
    fVar55 = *(float *)(lVar12 + 0x4c);
    fVar62 = *(float *)(lVar12 + 0x6c);
    fVar53 = fVar72 * *(float *)(lVar12 + 0x40) + -auVar33._8_4_ * *(float *)(lVar12 + 0x50) +
             (float)(uVar56 ^ 0x8000000080000000) * *(float *)(lVar12 + 0x60);
    fVar77 = fVar72 * *(float *)(lVar12 + 0x44) + -auVar33._8_4_ * *(float *)(lVar12 + 0x54) +
             (float)((uVar56 ^ 0x8000000080000000) >> 0x20) * *(float *)(lVar12 + 100);
    fVar80 = fVar72 * *(float *)(lVar12 + 0x48) + -auVar33._8_4_ * *(float *)(lVar12 + 0x58) +
             -auVar33._0_4_ * *(float *)(lVar12 + 0x68);
    *(float *)pauVar19[1] = fVar53;
    *(float *)(pauVar19[1] + 4) = fVar77;
    *(float *)(pauVar19[1] + 8) = fVar80;
    *(float *)(pauVar19[1] + 0xc) =
         fVar72 * fVar55 + -auVar33._8_4_ * fVar61 + -auVar33._0_4_ * fVar62;
    auVar67 = (undefined1  [16])g_vectorfConstants._560_16_;
    fVar53 = fVar73 * fVar73 * *(float *)(lVar11 + 0x30) +
             fVar53 * fVar53 * *(float *)(lVar12 + 0x30);
    fVar77 = fVar45 * fVar45 * *(float *)(lVar11 + 0x34) +
             fVar77 * fVar77 * *(float *)(lVar12 + 0x34);
    fVar80 = fVar51 * fVar51 * *(float *)(lVar11 + 0x38) +
             fVar80 * fVar80 * *(float *)(lVar12 + 0x38);
    auVar91._4_4_ = fVar53;
    auVar91._0_4_ = fVar53;
    auVar91._8_4_ = fVar53;
    auVar91._12_4_ = fVar53;
    fVar61 = g_vectorfConstants._560_4_;
    fVar55 = g_vectorfConstants._564_4_;
    fVar62 = g_vectorfConstants._568_4_;
    fVar72 = g_vectorfConstants._572_4_;
    auVar57._0_4_ = fVar80 + fVar77 + fVar53 + fVar61;
    auVar57._4_4_ = fVar80 + fVar77 + fVar53 + fVar55;
    auVar57._8_4_ = fVar80 + fVar77 + fVar53 + fVar62;
    auVar57._12_4_ = fVar80 + fVar77 + fVar53 + fVar72;
    auVar92 = rcpps(auVar91,auVar57);
    *(float *)*pauVar19 = fVar73;
    *(float *)(*pauVar19 + 4) = fVar45;
    *(float *)(*pauVar19 + 8) = fVar51;
    *(float *)(*pauVar19 + 0xc) =
         fVar65 * ((float)0x40000000 - auVar57._12_4_ * auVar92._12_4_) * auVar92._12_4_;
    fVar63 = -fVar89;
    fVar64 = -fVar17;
    *(float *)(pauVar19[1] + 0xc) =
         (float)((int)*(short *)(param_1 + 0x18) << 0x10) * *(float *)(param_2 + 0x28);
    fVar73 = *(float *)(lVar11 + 0x5c);
    fVar45 = *(float *)(lVar11 + 0x4c);
    fVar51 = *(float *)(lVar11 + 0x6c);
    fVar65 = *(float *)(param_2 + 0x24);
    fVar53 = fVar89 * *(float *)(lVar11 + 0x40) + fVar17 * *(float *)(lVar11 + 0x50) +
             fVar46 * *(float *)(lVar11 + 0x60);
    fVar77 = fVar89 * *(float *)(lVar11 + 0x44) + fVar17 * *(float *)(lVar11 + 0x54) +
             fVar46 * *(float *)(lVar11 + 100);
    fVar80 = fVar89 * *(float *)(lVar11 + 0x48) + fVar17 * *(float *)(lVar11 + 0x58) +
             fVar46 * *(float *)(lVar11 + 0x68);
    uVar56 = CONCAT44(fVar46,fVar46) ^ 0x8000000080000000;
    *(float *)pauVar19[2] = fVar53;
    *(float *)(pauVar19[2] + 4) = fVar77;
    *(float *)(pauVar19[2] + 8) = fVar80;
    *(float *)(pauVar19[2] + 0xc) = fVar89 * fVar45 + fVar17 * fVar73 + fVar46 * fVar51;
    fVar73 = *(float *)(lVar12 + 0x5c);
    fVar45 = *(float *)(lVar12 + 0x4c);
    fVar51 = *(float *)(lVar12 + 0x6c);
    fVar75 = fVar63 * *(float *)(lVar12 + 0x40) + fVar64 * *(float *)(lVar12 + 0x50) +
             (float)uVar56 * *(float *)(lVar12 + 0x60);
    fVar78 = fVar63 * *(float *)(lVar12 + 0x44) + fVar64 * *(float *)(lVar12 + 0x54) +
             (float)(uVar56 >> 0x20) * *(float *)(lVar12 + 100);
    fVar81 = fVar63 * *(float *)(lVar12 + 0x48) + fVar64 * *(float *)(lVar12 + 0x58) +
             -fVar46 * *(float *)(lVar12 + 0x68);
    *(float *)pauVar19[3] = fVar75;
    *(float *)(pauVar19[3] + 4) = fVar78;
    *(float *)(pauVar19[3] + 8) = fVar81;
    *(float *)(pauVar19[3] + 0xc) = fVar63 * fVar45 + fVar64 * fVar73 + -fVar46 * fVar51;
    fVar73 = fVar53 * fVar53 * *(float *)(lVar11 + 0x30) +
             fVar75 * fVar75 * *(float *)(lVar12 + 0x30);
    fVar45 = fVar77 * fVar77 * *(float *)(lVar11 + 0x34) +
             fVar78 * fVar78 * *(float *)(lVar12 + 0x34);
    fVar51 = fVar80 * fVar80 * *(float *)(lVar11 + 0x38) +
             fVar81 * fVar81 * *(float *)(lVar12 + 0x38);
    auVar58._0_4_ = fVar51 + fVar45 + fVar73 + fVar61;
    auVar58._4_4_ = fVar51 + fVar45 + fVar73 + fVar55;
    auVar58._8_4_ = fVar51 + fVar45 + fVar73 + fVar62;
    auVar58._12_4_ = fVar51 + fVar45 + fVar73 + fVar72;
    auVar67 = rcpps(auVar67,auVar58);
    *(float *)pauVar19[2] = fVar53;
    *(float *)(pauVar19[2] + 4) = fVar77;
    *(float *)(pauVar19[2] + 8) = fVar80;
    *(float *)(pauVar19[2] + 0xc) =
         fVar65 * ((float)0x40000000 - auVar58._12_4_ * auVar67._12_4_) * auVar67._12_4_;
    *(float *)(pauVar19[3] + 0xc) =
         (float)((int)*(short *)(param_1 + 0x1a) << 0x10) * *(float *)(param_2 + 0x28);
    uVar8 = *(undefined2 *)(param_1 + 0x14);
    *(float *)pauVar19[4] = fVar82 * fVar54;
    (*pauVar19)[0] = 0x1c;
    *(undefined2 *)pauVar19[5] = uVar8;
    *(long *)(pauVar19[4] + 8) = lVar2;
    pauVar20 = pauVar19 + 6;
  }
  fVar82 = *(float *)(param_2 + 0x24);
  *pauVar20 = auVar38;
  fVar55 = fVar85 - *(float *)(lVar11 + 0x70);
  fVar62 = fVar86 - *(float *)(lVar11 + 0x74);
  fVar72 = fVar87 - *(float *)(lVar11 + 0x78);
  fVar54 = fVar85 - *(float *)(lVar12 + 0x70);
  fVar65 = fVar86 - *(float *)(lVar12 + 0x74);
  fVar61 = fVar87 - *(float *)(lVar12 + 0x78);
  pauVar19 = pauVar20 + 7;
  fVar53 = fVar55 * auVar33._8_4_ - fVar62 * auVar33._4_4_;
  fVar77 = fVar62 * auVar33._0_4_ - fVar72 * auVar33._8_4_;
  fVar80 = fVar72 * auVar33._4_4_ - fVar55 * auVar33._0_4_;
  fVar73 = fVar65 * auVar33._4_4_ - fVar54 * auVar33._8_4_;
  fVar45 = fVar61 * auVar33._8_4_ - fVar65 * auVar33._0_4_;
  fVar51 = fVar54 * auVar33._0_4_ - fVar61 * auVar33._4_4_;
  fVar54 = *(float *)(lVar11 + 0x4c);
  fVar65 = *(float *)(lVar11 + 0x5c);
  fVar61 = *(float *)(lVar11 + 0x6c);
  fVar55 = fVar77 * *(float *)(lVar11 + 0x40) + fVar80 * *(float *)(lVar11 + 0x50) +
           fVar53 * *(float *)(lVar11 + 0x60);
  fVar62 = fVar77 * *(float *)(lVar11 + 0x44) + fVar80 * *(float *)(lVar11 + 0x54) +
           fVar53 * *(float *)(lVar11 + 100);
  fVar72 = fVar77 * *(float *)(lVar11 + 0x48) + fVar80 * *(float *)(lVar11 + 0x58) +
           fVar53 * *(float *)(lVar11 + 0x68);
  *(float *)pauVar20[1] = fVar55;
  *(float *)(pauVar20[1] + 4) = fVar62;
  *(float *)(pauVar20[1] + 8) = fVar72;
  *(float *)(pauVar20[1] + 0xc) = fVar77 * fVar54 + fVar80 * fVar65 + fVar53 * fVar61;
  fVar54 = *(float *)(lVar12 + 0x5c);
  fVar65 = *(float *)(lVar12 + 0x4c);
  fVar61 = *(float *)(lVar12 + 0x6c);
  fVar53 = fVar45 * *(float *)(lVar12 + 0x40) + fVar51 * *(float *)(lVar12 + 0x50) +
           fVar73 * *(float *)(lVar12 + 0x60);
  fVar77 = fVar45 * *(float *)(lVar12 + 0x44) + fVar51 * *(float *)(lVar12 + 0x54) +
           fVar73 * *(float *)(lVar12 + 100);
  fVar63 = fVar45 * *(float *)(lVar12 + 0x48) + fVar51 * *(float *)(lVar12 + 0x58) +
           fVar73 * *(float *)(lVar12 + 0x68);
  *(float *)pauVar20[2] = fVar53;
  *(float *)(pauVar20[2] + 4) = fVar77;
  *(float *)(pauVar20[2] + 8) = fVar63;
  *(float *)(pauVar20[2] + 0xc) = fVar45 * fVar65 + fVar51 * fVar54 + fVar73 * fVar61;
  auVar83._0_4_ = *(float *)(lVar12 + 0x30) + *(float *)(lVar11 + 0x30);
  auVar83._4_4_ = *(float *)(lVar12 + 0x34) + *(float *)(lVar11 + 0x34);
  auVar83._8_4_ = *(float *)(lVar12 + 0x38) + *(float *)(lVar11 + 0x38);
  auVar83._12_4_ = *(float *)(lVar12 + 0x3c) + *(float *)(lVar11 + 0x3c);
  auVar14._8_8_ = 0x2880000028800000;
  auVar14._0_8_ = 0x2880000028800000;
  auVar67 = maxps(auVar83,auVar14);
  fVar54 = fVar55 * fVar55 * *(float *)(lVar11 + 0x30) + fVar53 * fVar53 * *(float *)(lVar12 + 0x30)
  ;
  fVar65 = fVar62 * fVar62 * *(float *)(lVar11 + 0x34) + fVar77 * fVar77 * *(float *)(lVar12 + 0x34)
  ;
  fVar61 = fVar72 * fVar72 * *(float *)(lVar11 + 0x38) + fVar63 * fVar63 * *(float *)(lVar12 + 0x38)
  ;
  auVar90._0_4_ = fVar61 + fVar54;
  auVar90._4_4_ = auVar67._12_4_ + fVar65;
  auVar90._8_4_ = fVar54 + fVar61;
  auVar90._12_4_ = fVar65 + auVar67._12_4_;
  auVar84._0_4_ = auVar90._4_4_ + auVar90._0_4_;
  auVar84._4_4_ = auVar90._0_4_ + auVar90._4_4_;
  auVar84._8_4_ = auVar90._12_4_ + auVar90._8_4_;
  auVar84._12_4_ = auVar90._8_4_ + auVar90._12_4_;
  auVar67 = rcpps(auVar90,auVar84);
  *(float *)pauVar20[2] = fVar53;
  *(float *)(pauVar20[2] + 4) = fVar77;
  *(float *)(pauVar20[2] + 8) = fVar63;
  *(float *)(pauVar20[2] + 0xc) = auVar84._12_4_;
  *(float *)pauVar20[1] = fVar55;
  *(float *)(pauVar20[1] + 4) = fVar62;
  *(float *)(pauVar20[1] + 8) = fVar72;
  *(float *)(pauVar20[1] + 0xc) =
       fVar82 * ((float)0x40000000 - auVar84._12_4_ * auVar67._12_4_) * auVar67._12_4_;
  *(float *)(*pauVar20 + 0xc) = *(float *)(param_2 + 0x28) * *(float *)(param_1 + 0x28);
  fVar82 = *(float *)(param_2 + 0x24);
  *(float *)pauVar20[3] = fVar89;
  *(float *)(pauVar20[3] + 4) = fVar17;
  *(float *)(pauVar20[3] + 8) = fVar46;
  *(float *)(pauVar20[3] + 0xc) = fVar52;
  fVar52 = fVar85 - *(float *)(lVar11 + 0x70);
  fVar54 = fVar86 - *(float *)(lVar11 + 0x74);
  fVar65 = fVar87 - *(float *)(lVar11 + 0x78);
  fVar61 = fVar85 - *(float *)(lVar12 + 0x70);
  fVar73 = fVar86 - *(float *)(lVar12 + 0x74);
  fVar45 = fVar87 - *(float *)(lVar12 + 0x78);
  fVar51 = fVar52 * fVar17 - fVar54 * fVar89;
  fVar80 = fVar54 * fVar46 - fVar65 * fVar17;
  fVar64 = fVar65 * fVar89 - fVar52 * fVar46;
  fVar52 = *(float *)(lVar11 + 0x5c);
  fVar54 = fVar73 * fVar89 - fVar61 * fVar17;
  fVar65 = fVar45 * fVar17 - fVar73 * fVar46;
  fVar46 = fVar61 * fVar46 - fVar45 * fVar89;
  fVar89 = *(float *)(lVar11 + 0x4c);
  fVar17 = *(float *)(lVar11 + 0x6c);
  fVar61 = fVar80 * *(float *)(lVar11 + 0x40) + fVar64 * *(float *)(lVar11 + 0x50) +
           fVar51 * *(float *)(lVar11 + 0x60);
  fVar73 = fVar80 * *(float *)(lVar11 + 0x44) + fVar64 * *(float *)(lVar11 + 0x54) +
           fVar51 * *(float *)(lVar11 + 100);
  fVar45 = fVar80 * *(float *)(lVar11 + 0x48) + fVar64 * *(float *)(lVar11 + 0x58) +
           fVar51 * *(float *)(lVar11 + 0x68);
  *(float *)pauVar20[4] = fVar61;
  *(float *)(pauVar20[4] + 4) = fVar73;
  *(float *)(pauVar20[4] + 8) = fVar45;
  *(float *)(pauVar20[4] + 0xc) = fVar80 * fVar89 + fVar64 * fVar52 + fVar51 * fVar17;
  fVar51 = fVar65 * *(float *)(lVar12 + 0x40) + fVar46 * *(float *)(lVar12 + 0x50) +
           fVar54 * *(float *)(lVar12 + 0x60);
  fVar80 = fVar65 * *(float *)(lVar12 + 0x44) + fVar46 * *(float *)(lVar12 + 0x54) +
           fVar54 * *(float *)(lVar12 + 100);
  fVar64 = fVar65 * *(float *)(lVar12 + 0x48) + fVar46 * *(float *)(lVar12 + 0x58) +
           fVar54 * *(float *)(lVar12 + 0x68);
  fVar65 = fVar65 * *(float *)(lVar12 + 0x4c) + fVar46 * *(float *)(lVar12 + 0x5c) +
           fVar54 * *(float *)(lVar12 + 0x6c);
  *(float *)pauVar20[5] = fVar51;
  *(float *)(pauVar20[5] + 4) = fVar80;
  *(float *)(pauVar20[5] + 8) = fVar64;
  *(float *)(pauVar20[5] + 0xc) = fVar65;
  auVar39._0_4_ = *(float *)(lVar12 + 0x30) + *(float *)(lVar11 + 0x30);
  auVar39._4_4_ = *(float *)(lVar12 + 0x34) + *(float *)(lVar11 + 0x34);
  auVar39._8_4_ = *(float *)(lVar12 + 0x38) + *(float *)(lVar11 + 0x38);
  auVar39._12_4_ = *(float *)(lVar12 + 0x3c) + *(float *)(lVar11 + 0x3c);
  auVar15._8_8_ = 0x2880000028800000;
  auVar15._0_8_ = 0x2880000028800000;
  auVar67 = maxps(auVar39,auVar15);
  fVar89 = fVar61 * fVar61 * *(float *)(lVar11 + 0x30) + fVar51 * fVar51 * *(float *)(lVar12 + 0x30)
  ;
  fVar17 = fVar73 * fVar73 * *(float *)(lVar11 + 0x34) + fVar80 * fVar80 * *(float *)(lVar12 + 0x34)
  ;
  fVar46 = fVar45 * fVar45 * *(float *)(lVar11 + 0x38) + fVar64 * fVar64 * *(float *)(lVar12 + 0x38)
  ;
  fVar52 = fVar46 + fVar89;
  fVar54 = auVar67._12_4_ + fVar17;
  fVar89 = fVar89 + fVar46;
  fVar17 = fVar17 + auVar67._12_4_;
  auVar28._0_4_ = fVar54 + fVar52;
  auVar28._4_4_ = fVar52 + fVar54;
  auVar28._8_4_ = fVar17 + fVar89;
  auVar28._12_4_ = fVar89 + fVar17;
  auVar40._4_4_ = auVar28._8_4_;
  auVar40._0_4_ = fVar64;
  auVar40._8_4_ = fVar65;
  auVar40._12_4_ = auVar28._12_4_;
  auVar67 = rcpps(auVar40,auVar28);
  *(float *)pauVar20[5] = fVar51;
  *(float *)(pauVar20[5] + 4) = fVar80;
  *(float *)(pauVar20[5] + 8) = fVar64;
  *(float *)(pauVar20[5] + 0xc) = auVar28._12_4_;
  *(float *)pauVar20[4] = fVar61;
  *(float *)(pauVar20[4] + 4) = fVar73;
  *(float *)(pauVar20[4] + 8) = fVar45;
  *(float *)(pauVar20[4] + 0xc) =
       fVar82 * ((float)0x40000000 - auVar28._12_4_ * auVar67._12_4_) * auVar67._12_4_;
  *(float *)(pauVar20[3] + 0xc) = *(float *)(param_2 + 0x28) * *(float *)(param_1 + 0x2c);
  auVar67 = *(undefined1 (*) [16])(lVar11 + 0x30);
  fVar82 = auVar67._12_4_;
  fVar89 = *(float *)(lVar12 + 0x3c);
  fVar17 = fVar61 * fVar55 * auVar67._0_4_ + fVar51 * fVar53 * *(float *)(lVar12 + 0x30) +
           (fVar89 + fVar82) * *(float *)pauVar20[3] * *(float *)*pauVar20;
  fVar46 = fVar73 * fVar62 * auVar67._4_4_ + fVar80 * fVar77 * *(float *)(lVar12 + 0x34) +
           (fVar89 + fVar82) * *(float *)(pauVar20[3] + 4) * *(float *)(*pauVar20 + 4);
  fVar52 = fVar45 * fVar72 * auVar67._8_4_ + fVar64 * fVar63 * *(float *)(lVar12 + 0x38) +
           (fVar89 + fVar82) * *(float *)(pauVar20[3] + 8) * *(float *)(*pauVar20 + 8);
  fVar89 = fVar52 + fVar46 + fVar17;
  fVar82 = fVar52 + fVar46 + fVar17;
  fVar54 = fVar52 + fVar46 + fVar17;
  fVar52 = fVar52 + fVar46 + fVar17;
  auVar41._0_4_ = auVar84._12_4_ * auVar28._12_4_ - fVar89 * fVar89;
  auVar41._4_4_ = auVar84._12_4_ * auVar28._12_4_ - fVar82 * fVar82;
  auVar41._8_4_ = auVar84._12_4_ * auVar28._12_4_ - fVar54 * fVar54;
  auVar41._12_4_ = auVar84._12_4_ * auVar28._12_4_ - fVar52 * fVar52;
  fVar82 = *(float *)(param_2 + 0x24);
  auVar67 = rcpps(auVar67,auVar41);
  fVar46 = fVar82 * ((float)0x40000000 - auVar41._0_4_ * auVar67._0_4_) * auVar67._0_4_;
  fVar52 = fVar82 * ((float)0x40000000 - auVar41._12_4_ * auVar67._12_4_) * auVar67._12_4_;
  auVar70._0_4_ = auVar84._12_4_ * fVar46;
  auVar70._4_4_ =
       auVar84._12_4_ * fVar82 * ((float)0x40000000 - auVar41._4_4_ * auVar67._4_4_) * auVar67._4_4_
  ;
  auVar70._8_4_ =
       auVar84._12_4_ * fVar82 * ((float)0x40000000 - auVar41._8_4_ * auVar67._8_4_) * auVar67._8_4_
  ;
  auVar70._12_4_ = auVar84._12_4_ * fVar52;
  fVar82 = 0.0;
  fVar17 = 0.0;
  *(float *)pauVar20[2] = fVar53;
  *(float *)(pauVar20[2] + 4) = fVar77;
  *(float *)(pauVar20[2] + 8) = fVar63;
  *(float *)(pauVar20[2] + 0xc) = auVar28._12_4_ * fVar52;
  *(float *)pauVar20[5] = fVar51;
  *(float *)(pauVar20[5] + 4) = fVar80;
  *(float *)(pauVar20[5] + 8) = fVar64;
  *(float *)(pauVar20[5] + 0xc) = auVar70._12_4_;
  fVar88 = fVar88 * *(float *)(param_2 + 0x18);
  *(long *)(pauVar20[6] + 8) = lVar2;
  (*pauVar20)[0] = 0x1a;
  fVar46 = (0.0 - fVar89) * fVar46;
  *(float *)(pauVar20[6] + 4) = fVar88;
  *(float *)pauVar20[6] = fVar46;
  if (uVar21 < 2) goto LAB_012dc1fc;
  fVar89 = *(float *)(param_1 + 0x1c);
  fVar52 = fVar89;
  fVar54 = fVar89;
  fVar65 = fVar89;
  if ((*(ushort *)(param_1 + 0x10) & 4) == 0) {
LAB_012dc093:
    fVar43 = *(float *)(lVar11 + 0x4c);
    fVar44 = *(float *)(lVar11 + 0x5c);
    fVar17 = -fVar74;
    fVar61 = -fVar76;
    fVar55 = -fVar79;
    fVar82 = *(float *)(lVar11 + 0x6c);
    fVar30 = *(float *)(param_2 + 0x24);
    fVar85 = fVar74 * *(float *)(lVar11 + 0x40) + fVar76 * *(float *)(lVar11 + 0x50) +
             fVar79 * *(float *)(lVar11 + 0x60);
    fVar86 = fVar74 * *(float *)(lVar11 + 0x44) + fVar76 * *(float *)(lVar11 + 0x54) +
             fVar79 * *(float *)(lVar11 + 100);
    fVar87 = fVar74 * *(float *)(lVar11 + 0x48) + fVar76 * *(float *)(lVar11 + 0x58) +
             fVar79 * *(float *)(lVar11 + 0x68);
    *(float *)pauVar20[6] = fVar85;
    *(float *)(pauVar20[6] + 4) = fVar86;
    *(float *)(pauVar20[6] + 8) = fVar87;
    *(float *)(pauVar20[6] + 0xc) = fVar74 * fVar43 + fVar76 * fVar44 + fVar79 * fVar82;
    fVar43 = *(float *)(lVar12 + 0x5c);
    fVar44 = *(float *)(lVar12 + 0x4c);
    fVar76 = *(float *)(lVar12 + 0x6c);
    fVar79 = fVar17 * *(float *)(lVar12 + 0x40) + fVar61 * *(float *)(lVar12 + 0x50) +
             fVar55 * *(float *)(lVar12 + 0x60);
    fVar74 = -fVar74 * *(float *)(lVar12 + 0x44) + fVar61 * *(float *)(lVar12 + 0x54) +
             fVar55 * *(float *)(lVar12 + 100);
    fVar82 = fVar17 * *(float *)(lVar12 + 0x48) + fVar61 * *(float *)(lVar12 + 0x58) +
             fVar55 * *(float *)(lVar12 + 0x68);
    *(float *)pauVar20[7] = fVar79;
    *(float *)(pauVar20[7] + 4) = fVar74;
    *(float *)(pauVar20[7] + 8) = fVar82;
    *(float *)(pauVar20[7] + 0xc) = fVar17 * fVar44 + fVar61 * fVar43 + fVar55 * fVar76;
    fVar43 = fVar85 * fVar85 * *(float *)(lVar11 + 0x30) +
             fVar79 * fVar79 * *(float *)(lVar12 + 0x30);
    fVar44 = fVar86 * fVar86 * *(float *)(lVar11 + 0x34) +
             fVar74 * fVar74 * *(float *)(lVar12 + 0x34);
    fVar74 = fVar87 * fVar87 * *(float *)(lVar11 + 0x38) +
             fVar82 * fVar82 * *(float *)(lVar12 + 0x38);
    auVar59._0_4_ = fVar44 + fVar43;
    auVar59._4_4_ = fVar44 + fVar43;
    auVar59._8_4_ = fVar44 + fVar43;
    auVar59._12_4_ = fVar44 + fVar43;
    auVar42._0_4_ = fVar74 + auVar59._0_4_ + (float)0x34000000;
    auVar42._4_4_ = fVar74 + auVar59._4_4_ + (float)0x34000000;
    auVar42._8_4_ = fVar74 + auVar59._8_4_ + (float)0x34000000;
    auVar42._12_4_ = fVar74 + auVar59._12_4_ + (float)0x34000000;
    pauVar19 = pauVar20 + 10;
    auVar60 = rcpps(auVar59,auVar42);
    auVar50._0_4_ = fVar30 * ((float)0x40000000 - auVar42._0_4_ * auVar60._0_4_) * auVar60._0_4_;
    auVar50._4_4_ = fVar30 * ((float)0x40000000 - auVar42._4_4_ * auVar60._4_4_) * auVar60._4_4_;
    auVar50._8_4_ = fVar30 * ((float)0x40000000 - auVar42._8_4_ * auVar60._8_4_) * auVar60._8_4_;
    auVar50._12_4_ = fVar30 * ((float)0x40000000 - auVar42._12_4_ * auVar60._12_4_) * auVar60._12_4_
    ;
    auVar34._4_4_ = fVar52;
    auVar34._0_4_ = fVar89;
    auVar34._8_4_ = fVar54;
    auVar34._12_4_ = fVar65;
    auVar60 = rcpps(auVar50,auVar34);
    *(float *)pauVar20[6] = fVar85;
    *(float *)(pauVar20[6] + 4) = fVar86;
    *(float *)(pauVar20[6] + 8) = fVar87;
    *(float *)(pauVar20[6] + 0xc) = auVar50._12_4_;
    fVar30 = *(float *)(param_2 + 0x28);
    fVar43 = *(float *)(param_1 + 0x24);
    *(float *)(pauVar20[8] + 8) = fVar89;
    *(float *)pauVar20[8] = fVar46;
    *(float *)(pauVar20[8] + 4) = fVar88;
    *(long *)pauVar20[9] = lVar2;
    *(float *)(pauVar20[7] + 0xc) = fVar30 * fVar43;
    (*pauVar20)[0] = 0x1b;
    *(float *)pauVar20[6] = fVar85;
    *(float *)(pauVar20[6] + 4) = fVar86;
    *(float *)(pauVar20[6] + 8) = fVar87;
    *(float *)(pauVar20[6] + 0xc) =
         auVar50._12_4_ * ((float)0x40000000 - fVar65 * auVar60._12_4_) * auVar60._12_4_;
  }
  else {
    lVar18 = 0;
    fVar54 = 0.0;
    fVar65 = 0.0;
    do {
      pfVar22 = (float *)((long)pfVar1 + lVar18);
      lVar18 = lVar18 + 0x20;
      fVar89 = (*pfVar22 - fVar85) * (*pfVar22 - fVar85);
      fVar52 = (pfVar22[1] - fVar86) * (pfVar22[1] - fVar86);
      fVar61 = (pfVar22[2] - fVar87) * (pfVar22[2] - fVar87);
      auVar29._0_4_ = fVar61 + fVar52 + fVar89;
      auVar29._4_4_ = fVar61 + fVar52 + fVar89;
      auVar29._8_4_ = fVar61 + fVar52 + fVar89;
      auVar29._12_4_ = fVar61 + fVar52 + fVar89;
      auVar67 = rsqrtps(auVar70,auVar29);
      fVar89 = auVar67._0_4_;
      fVar52 = auVar67._4_4_;
      fVar61 = auVar67._8_4_;
      fVar55 = auVar67._12_4_;
      auVar70._0_4_ = (float)0x40400000 - auVar29._0_4_ * fVar89 * fVar89;
      auVar70._4_4_ = (float)0x40400000 - auVar29._4_4_ * fVar52 * fVar52;
      auVar70._8_4_ = (float)0x40400000 - auVar29._8_4_ * fVar61 * fVar61;
      auVar70._12_4_ = (float)0x40400000 - auVar29._12_4_ * fVar55 * fVar55;
      fVar17 = fVar17 + (float)(~-(uint)(auVar29._0_4_ <= 0.0) &
                               (uint)(fVar89 * (float)0x3f000000 * auVar70._0_4_ * auVar29._0_4_));
      fVar82 = fVar82 + (float)(~-(uint)(auVar29._4_4_ <= 0.0) &
                               (uint)(fVar52 * (float)0x3f000000 * auVar70._4_4_ * auVar29._4_4_));
      fVar54 = fVar54 + (float)(~-(uint)(auVar29._8_4_ <= 0.0) &
                               (uint)(fVar61 * (float)0x3f000000 * auVar70._8_4_ * auVar29._8_4_));
      fVar65 = fVar65 + (float)(~-(uint)(auVar29._12_4_ <= 0.0) &
                               (uint)(fVar55 * (float)0x3f000000 * auVar70._12_4_ * auVar29._12_4_))
      ;
    } while (lVar18 != ((ulong)(uVar21 - 1) + 1) * 0x20);
    fVar89 = fVar17 * fVar30;
    fVar52 = fVar82 * fVar43;
    fVar54 = fVar54 * fVar44;
    fVar65 = fVar65 * auVar34._12_4_ * ((float)0x40000000 - auVar60._0_4_ * auVar34._12_4_);
    if (1e-06 <= fVar89) {
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xfffb;
      goto LAB_012dc093;
    }
  }
  *(float *)(param_1 + 0x1c) = fVar89;
LAB_012dc1fc:
  *param_4 = (long)pauVar19;
  return;
}

