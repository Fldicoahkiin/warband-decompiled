// _hkRigidMotionUtilApplyForcesAndStep  Linux 0x125f880

/* WARNING: Removing unreachable block (ram,0x012600f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint hkRigidMotionUtilApplyForcesAndStep
               (long param_1,undefined4 *param_2,float *param_3,long *param_4,int param_5,
               int param_6)

{
  hkMatrix3f *this;
  undefined1 (*pauVar1) [16];
  long lVar2;
  undefined4 uVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [13];
  ushort uVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  undefined1 auVar30 [12];
  undefined1 uVar37;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 extraout_XMM1_Qa;
  float fVar46;
  undefined1 auVar41 [16];
  float fVar45;
  float fVar47;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar44 [16];
  float fVar48;
  float fVar53;
  float fVar54;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  int iVar61;
  int iVar66;
  int iVar67;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  int iVar68;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 in_XMM9 [16];
  float fVar76;
  float fVar77;
  undefined1 in_XMM13 [16];
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  undefined1 local_e8 [8];
  float fStack_e0;
  float fStack_dc;
  undefined1 local_d8 [8];
  float fStack_d0;
  float fStack_cc;
  hkVector4f local_58 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  param_5 = param_5 + -1;
  if (param_5 < 0) {
    uVar28 = 0x7fffffff;
  }
  else {
    uVar28 = 0x7fffffff;
    do {
      auVar41 = (undefined1  [16])g_vectorfConstants._32_16_;
      lVar29 = (long)param_6 + *param_4;
      bVar4 = *(byte *)(lVar29 + 0xc);
      fVar24 = (float)((int)*(short *)(lVar29 + 0x132) << 0x10);
      fVar25 = (float)((int)*(short *)(lVar29 + 200) << 0x10);
      if (bVar4 != 5) {
        if (bVar4 < 6) {
          if (bVar4 != 4) {
LAB_0125f901:
            fVar48 = fVar24 * fVar25 * *param_3 + *(float *)(lVar29 + 0xe0);
            fVar53 = fVar24 * fVar25 * param_3[1] + *(float *)(lVar29 + 0xe4);
            fVar54 = fVar24 * fVar25 * param_3[2] + *(float *)(lVar29 + 0xe8);
            fVar24 = fVar24 * fVar25 * param_3[3] + *(float *)(lVar29 + 0xec);
            *(float *)(lVar29 + 0xe0) = fVar48;
            *(float *)(lVar29 + 0xe4) = fVar53;
            *(float *)(lVar29 + 0xe8) = fVar54;
            *(float *)(lVar29 + 0xec) = fVar24;
            goto LAB_0125f91c;
          }
          fVar48 = *(float *)(lVar29 + 0xe0);
          fVar53 = *(float *)(lVar29 + 0xe4);
          fVar54 = *(float *)(lVar29 + 0xe8);
          fVar24 = *(float *)(lVar29 + 0xec);
          fVar39 = *(float *)(lVar29 + 0xf0);
          fVar21 = *(float *)(lVar29 + 0xf4);
          fVar22 = *(float *)(lVar29 + 0xf8);
          fVar47 = *(float *)(lVar29 + 0xfc);
LAB_0125f9b0:
          fVar25 = (float)param_2[2] * fVar25;
          auVar31._0_4_ =
               -(uint)(ABS(fVar48) < (float)0x49742400 && ABS(fVar39) < (float)0x49742400);
          auVar31._4_4_ =
               -(uint)(ABS(fVar53) < (float)0x49742400 && ABS(fVar21) < (float)0x49742400);
          auVar31._8_4_ =
               -(uint)(ABS(fVar54) < (float)0x49742400 && ABS(fVar22) < (float)0x49742400);
          auVar31._12_4_ =
               -(uint)(ABS(fVar24) < (float)0x49742400 && ABS(fVar47) < (float)0x49742400);
          uVar23 = movmskps(0x14f6330,auVar31);
          if ((uVar23 & 7) != 7) {
            *(undefined8 *)(lVar29 + 0xe0) = 0x3f800000;
            *(undefined8 *)(lVar29 + 0xe8) = 0;
            *(undefined8 *)(lVar29 + 0xf0) = 0x3f800000;
            *(undefined8 *)(lVar29 + 0xf8) = 0;
          }
          uVar3 = *param_2;
          *(undefined4 *)(lVar29 + 0x60) = *(undefined4 *)(lVar29 + 0x70);
          *(undefined4 *)(lVar29 + 100) = *(undefined4 *)(lVar29 + 0x74);
          *(undefined4 *)(lVar29 + 0x68) = *(undefined4 *)(lVar29 + 0x78);
          *(undefined4 *)(lVar29 + 0x6c) = uVar3;
          uVar20 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar29 + 0xca));
          fVar24 = 0.0;
          if (uVar20 != 0) {
            fVar24 = (float)((uVar20 + 0x3b800) * 0x1000);
          }
          fVar48 = *(float *)(lVar29 + 0xe0);
          fVar53 = *(float *)(lVar29 + 0xe4);
          fVar54 = *(float *)(lVar29 + 0xe8);
          fVar39 = *(float *)(lVar29 + 0xec);
          fVar21 = fVar48 * fVar48;
          fVar22 = fVar53 * fVar53;
          fVar47 = fVar54 * fVar54;
          auVar69._4_4_ = fVar21;
          auVar69._0_4_ = fVar21;
          auVar69._8_4_ = fVar21;
          auVar69._12_4_ = fVar21;
          auVar32._0_4_ = fVar47 + fVar22 + fVar21;
          auVar32._4_4_ = fVar47 + fVar22 + fVar21;
          auVar32._8_4_ = fVar47 + fVar22 + fVar21;
          auVar32._12_4_ = fVar47 + fVar22 + fVar21;
          if (fVar24 * fVar24 < auVar32._0_4_) {
            auVar41 = rsqrtps(auVar69,auVar32);
            fVar21 = auVar41._0_4_;
            fVar22 = auVar41._4_4_;
            fVar47 = auVar41._8_4_;
            fVar40 = auVar41._12_4_;
            fVar48 = fVar48 * fVar21 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar32._0_4_ * fVar21 * fVar21) * fVar24;
            fVar53 = fVar53 * fVar22 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar32._4_4_ * fVar22 * fVar22) * fVar24;
            fVar54 = fVar54 * fVar47 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar32._8_4_ * fVar47 * fVar47) * fVar24;
            fVar39 = fVar39 * fVar40 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar32._12_4_ * fVar40 * fVar40) * fVar24;
            *(float *)(lVar29 + 0xe0) = fVar48;
            *(float *)(lVar29 + 0xe4) = fVar53;
            *(float *)(lVar29 + 0xe8) = fVar54;
            *(float *)(lVar29 + 0xec) = fVar39;
          }
          auVar41 = (undefined1  [16])g_vectorfConstants._288_16_;
          fVar24 = g_vectorfConstants._300_4_;
          _local_e8 = (undefined1  [16])g_vectorfConstants._288_16_;
          fVar21 = *(float *)(lVar29 + 0xfc);
          fVar40 = g_vectorfConstants._288_4_ * fVar25 * *(float *)(lVar29 + 0xf0);
          fVar45 = g_vectorfConstants._292_4_ * fVar25 * *(float *)(lVar29 + 0xf4);
          fVar46 = g_vectorfConstants._296_4_ * fVar25 * *(float *)(lVar29 + 0xf8);
          *(float *)(lVar29 + 0x70) = fVar48 * fVar25 + *(float *)(lVar29 + 0x70);
          *(float *)(lVar29 + 0x74) = fVar53 * fVar25 + *(float *)(lVar29 + 0x74);
          *(float *)(lVar29 + 0x78) = fVar54 * fVar25 + *(float *)(lVar29 + 0x78);
          *(float *)(lVar29 + 0x7c) = fVar39 * fVar25 + *(float *)(lVar29 + 0x7c);
          uVar13 = *(undefined8 *)(lVar29 + 0x90);
          uVar14 = *(undefined8 *)(lVar29 + 0x98);
          *(undefined4 *)(lVar29 + 0x7c) = param_2[3];
          *(undefined8 *)(lVar29 + 0x80) = uVar13;
          *(undefined8 *)(lVar29 + 0x88) = uVar14;
          fVar48 = fVar40 * fVar40;
          fVar54 = fVar45 * fVar45;
          fVar22 = fVar46 * fVar46;
          local_188 = (float)uVar13;
          fStack_184 = (float)((ulong)uVar13 >> 0x20);
          fStack_180 = (float)uVar14;
          fStack_17c = (float)((ulong)uVar14 >> 0x20);
          fVar53 = (fVar22 + fVar54 + fVar48) * 0.4052847;
          fVar39 = (fVar22 + fVar54 + fVar48) * 0.4052847;
          fVar47 = (fVar22 + fVar54 + fVar48) * 0.4052847;
          fVar54 = (fVar22 + fVar54 + fVar48) * 0.4052847;
          uVar20 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar29 + 0xcb));
          fVar48 = 0.0;
          auVar57._4_4_ = fVar39;
          auVar57._0_4_ = fVar53;
          auVar57._8_4_ = fVar47;
          auVar57._12_4_ = fVar54;
          auVar17._8_4_ = 0x40490fdb;
          auVar17._0_8_ = 0x40490fdb40490fdb;
          auVar17._12_4_ = 0x40490fdb;
          if (uVar20 != 0) {
            fVar48 = (float)((uVar20 + 0x3b800) * 0x1000);
          }
          auVar41 = rcpps(auVar41,auVar17);
          auVar55._0_4_ =
               fVar48 * fVar25 * ((float)0x40000000 - auVar41._0_4_ * 3.1415927) * auVar41._0_4_;
          auVar55._4_4_ =
               fVar48 * fVar25 * ((float)0x40000000 - auVar41._4_4_ * 3.1415927) * auVar41._4_4_;
          auVar55._8_4_ =
               fVar48 * fVar25 * ((float)0x40000000 - auVar41._8_4_ * 3.1415927) * auVar41._8_4_;
          auVar55._12_4_ =
               fVar48 * fVar25 * ((float)0x40000000 - auVar41._12_4_ * 3.1415927) * auVar41._12_4_;
          auVar62._8_4_ = 0x3f666666;
          auVar62._0_8_ = 0x3f6666663f666666;
          auVar62._12_4_ = 0x3f666666;
          auVar41 = minps(auVar62,auVar55);
          fVar48 = auVar41._0_4_;
          fVar22 = auVar41._4_4_;
          fVar76 = auVar41._8_4_;
          fVar38 = auVar41._12_4_;
          auVar56._0_4_ = fVar48 * fVar48;
          auVar56._4_4_ = fVar22 * fVar22;
          auVar56._8_4_ = fVar76 * fVar76;
          auVar56._12_4_ = fVar38 * fVar38;
          if (fVar53 <= auVar56._0_4_) {
            fVar48 = ((1.0 - fVar54 * 0.822948) - fVar54 * fVar54 * 0.130529) -
                     fVar54 * 0.044408 * fVar54 * fVar54;
            in_XMM13._4_4_ =
                 ((1.0 - fVar47 * 0.822948) - fVar47 * fVar47 * 0.130529) -
                 fVar47 * 0.044408 * fVar47 * fVar47;
            in_XMM13._0_4_ = fVar46;
            in_XMM13._8_4_ = fVar24 * fVar25 * fVar21;
            in_XMM13._12_4_ = fVar48;
          }
          else {
            auVar41 = rsqrtps(in_XMM13,auVar57);
            fVar24 = auVar41._0_4_;
            fVar25 = auVar41._4_4_;
            fVar21 = auVar41._8_4_;
            fVar77 = auVar41._12_4_;
            in_XMM13._0_4_ = 3.0 - fVar53 * fVar24 * fVar24;
            in_XMM13._4_4_ = 3.0 - fVar39 * fVar25 * fVar25;
            in_XMM13._8_4_ = (float)0x40400000 - fVar47 * fVar21 * fVar21;
            in_XMM13._12_4_ = (float)0x40400000 - fVar54 * fVar77 * fVar77;
            fVar48 = (float)(~-(uint)(fVar53 <= 0.0) & (uint)(fVar24 * 0.5 * in_XMM13._0_4_)) *
                     fVar48;
            fVar22 = (float)(~-(uint)(fVar39 <= 0.0) & (uint)(fVar25 * 0.5 * in_XMM13._4_4_)) *
                     fVar22;
            fVar76 = (float)(~-(uint)(fVar47 <= 0.0) &
                            (uint)(fVar21 * (float)0x3f000000 * in_XMM13._8_4_)) * fVar76;
            fVar40 = fVar40 * fVar48;
            fVar45 = fVar45 * fVar22;
            fVar46 = fVar46 * fVar76;
            *(float *)(lVar29 + 0xf0) = *(float *)(lVar29 + 0xf0) * fVar48;
            *(float *)(lVar29 + 0xf4) = *(float *)(lVar29 + 0xf4) * fVar22;
            *(float *)(lVar29 + 0xf8) = *(float *)(lVar29 + 0xf8) * fVar76;
            *(float *)(lVar29 + 0xfc) =
                 *(float *)(lVar29 + 0xfc) *
                 (float)(~-(uint)(fVar54 <= 0.0) &
                        (uint)(fVar77 * (float)0x3f000000 * in_XMM13._12_4_)) * fVar38;
            fVar48 = ((1.0 - auVar56._12_4_ * 0.822948) - auVar56._12_4_ * auVar56._12_4_ * 0.130529
                     ) - auVar56._12_4_ * 0.044408 * auVar56._12_4_ * auVar56._12_4_;
            auVar57 = auVar56;
          }
          fVar54 = local_188 * fVar40;
          fVar39 = fStack_184 * fVar45;
          fVar22 = auVar57._12_4_;
          fVar24 = (fStack_180 * fVar45 - fVar46 * fStack_184) + fVar48 * local_188 +
                   fStack_17c * fVar40;
          fVar25 = (local_188 * fVar46 - fVar40 * fStack_180) + fVar48 * fStack_184 +
                   fStack_17c * fVar45;
          fVar53 = (fStack_184 * fVar40 - fVar45 * local_188) + fVar48 * fStack_180 +
                   fStack_17c * fVar46;
          auVar74._0_4_ = fVar39 + fVar54;
          auVar74._4_4_ = fVar39 + fVar54;
          auVar74._8_4_ = fVar39 + fVar54;
          auVar74._12_4_ = fVar39 + fVar54;
          fVar47 = fStack_17c * fVar48 - (fStack_180 * fVar46 + auVar74._12_4_);
          fVar48 = fVar53 * fVar53 + fVar24 * fVar24;
          fVar54 = fVar47 * fVar47 + fVar25 * fVar25;
          fVar39 = fVar24 * fVar24 + fVar53 * fVar53;
          fVar21 = fVar25 * fVar25 + fVar47 * fVar47;
          auVar63._0_4_ = fVar54 + fVar48;
          auVar63._4_4_ = fVar48 + fVar54;
          auVar63._8_4_ = fVar21 + fVar39;
          auVar63._12_4_ = fVar39 + fVar21;
          auVar41 = rsqrtps(auVar74,auVar63);
          fVar48 = auVar41._0_4_;
          fVar54 = auVar41._4_4_;
          fVar39 = auVar41._8_4_;
          fVar21 = auVar41._12_4_;
          auVar75._0_4_ = 3.0 - auVar63._0_4_ * fVar48 * fVar48;
          auVar75._4_4_ = 3.0 - auVar63._4_4_ * fVar54 * fVar54;
          auVar75._8_4_ = (float)0x40400000 - auVar63._8_4_ * fVar39 * fVar39;
          auVar75._12_4_ = (float)0x40400000 - auVar63._12_4_ * fVar21 * fVar21;
          auVar41 = rsqrtps(auVar75,auVar57);
          in_XMM9._4_4_ = -(uint)(auVar57._4_4_ <= 0.0);
          in_XMM9._0_4_ = -(uint)(auVar57._0_4_ <= 0.0);
          in_XMM9._8_4_ = -(uint)(auVar57._8_4_ <= 0.0);
          in_XMM9._12_4_ = -(uint)(fVar22 <= 0.0);
          fVar76 = auVar41._12_4_;
          *(float *)(lVar29 + 0x90) = fVar48 * 0.5 * auVar75._0_4_ * fVar24;
          *(float *)(lVar29 + 0x94) = fVar54 * 0.5 * auVar75._4_4_ * fVar25;
          *(float *)(lVar29 + 0x98) = fVar39 * (float)0x3f000000 * auVar75._8_4_ * fVar53;
          *(float *)(lVar29 + 0x9c) = fVar21 * (float)0x3f000000 * auVar75._12_4_ * fVar47;
          *(float *)(lVar29 + 0xb0) = fVar40 + fVar40;
          *(float *)(lVar29 + 0xb4) = fVar45 + fVar45;
          *(float *)(lVar29 + 0xb8) = fVar46 + fVar46;
          *(float *)(lVar29 + 0xbc) =
               (float)(~-(uint)(fVar22 <= 0.0) &
                      (uint)(fVar76 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar22 * fVar76 * fVar76) * fVar22)) * 3.1415927;
          hkRotationf::set((hkRotationf *)(lVar29 + 0x20),(hkQuaternionf *)(lVar29 + 0x90));
          fVar24 = *(float *)(lVar29 + 0xa0);
          fVar25 = *(float *)(lVar29 + 0xa4);
          fVar48 = *(float *)(lVar29 + 0xa8);
          *(float *)(lVar29 + 0x50) =
               *(float *)(lVar29 + 0x70) -
               (fVar24 * *(float *)(lVar29 + 0x20) + fVar25 * *(float *)(lVar29 + 0x30) +
               fVar48 * *(float *)(lVar29 + 0x40));
          *(float *)(lVar29 + 0x54) =
               *(float *)(lVar29 + 0x74) -
               (fVar24 * *(float *)(lVar29 + 0x24) + fVar25 * *(float *)(lVar29 + 0x34) +
               fVar48 * *(float *)(lVar29 + 0x44));
          *(float *)(lVar29 + 0x58) =
               *(float *)(lVar29 + 0x78) -
               (fVar24 * *(float *)(lVar29 + 0x28) + fVar25 * *(float *)(lVar29 + 0x38) +
               fVar48 * *(float *)(lVar29 + 0x48));
          *(float *)(lVar29 + 0x5c) =
               *(float *)(lVar29 + 0x7c) -
               (fVar24 * *(float *)(lVar29 + 0x2c) + fVar25 * *(float *)(lVar29 + 0x3c) +
               fVar48 * *(float *)(lVar29 + 0x4c));
        }
        else {
          if (bVar4 != 6) {
            if (bVar4 != 7) goto LAB_0125f901;
            fVar48 = *(float *)(lVar29 + 0xe0);
            fVar53 = *(float *)(lVar29 + 0xe4);
            fVar54 = *(float *)(lVar29 + 0xe8);
            fVar24 = *(float *)(lVar29 + 0xec);
LAB_0125f91c:
            fVar39 = (float)param_2[2];
            fVar21 = (float)((int)*(short *)(lVar29 + 0xc4) << 0x10);
            fVar22 = (float)((int)*(short *)(lVar29 + 0xc6) << 0x10);
            auVar49._0_4_ = (float)0x3f800000 - fVar21 * fVar39;
            auVar49._4_4_ = (float)0x3f800000 - fVar21 * fVar39;
            auVar49._8_4_ = (float)0x3f800000 - fVar21 * fVar39;
            auVar49._12_4_ = (float)0x3f800000 - fVar21 * fVar39;
            auVar49 = maxps(auVar49,(undefined1  [16])g_vectorfConstants._32_16_);
            auVar41._0_4_ = 1.0 - fVar22 * fVar39;
            auVar41._4_4_ = 1.0 - fVar22 * fVar39;
            auVar41._8_4_ = 1.0 - fVar22 * fVar39;
            auVar41._12_4_ = 1.0 - fVar22 * fVar39;
            fVar48 = auVar49._0_4_ * fVar48;
            fVar53 = auVar49._4_4_ * fVar53;
            fVar54 = auVar49._8_4_ * fVar54;
            fVar24 = auVar49._12_4_ * fVar24;
            auVar41 = maxps(auVar41,(undefined1  [16])g_vectorfConstants._32_16_);
            *(float *)(lVar29 + 0xe0) = fVar48;
            *(float *)(lVar29 + 0xe4) = fVar53;
            *(float *)(lVar29 + 0xe8) = fVar54;
            *(float *)(lVar29 + 0xec) = fVar24;
            fVar39 = auVar41._0_4_ * *(float *)(lVar29 + 0xf0);
            fVar21 = auVar41._4_4_ * *(float *)(lVar29 + 0xf4);
            fVar22 = auVar41._8_4_ * *(float *)(lVar29 + 0xf8);
            fVar47 = auVar41._12_4_ * *(float *)(lVar29 + 0xfc);
            *(float *)(lVar29 + 0xf0) = fVar39;
            *(float *)(lVar29 + 0xf4) = fVar21;
            *(float *)(lVar29 + 0xf8) = fVar22;
            *(float *)(lVar29 + 0xfc) = fVar47;
            goto LAB_0125f9b0;
          }
          this = (hkMatrix3f *)(lVar29 + 0x20);
          fVar48 = (float)((int)*(short *)(lVar29 + 0xc4) << 0x10);
          fVar53 = fVar24 * fVar25 * *param_3 + *(float *)(lVar29 + 0xe0);
          fVar54 = fVar24 * fVar25 * param_3[1] + *(float *)(lVar29 + 0xe4);
          fVar39 = fVar24 * fVar25 * param_3[2] + *(float *)(lVar29 + 0xe8);
          fVar21 = fVar24 * fVar25 * param_3[3] + *(float *)(lVar29 + 0xec);
          *(float *)(lVar29 + 0xe0) = fVar53;
          *(float *)(lVar29 + 0xe4) = fVar54;
          *(float *)(lVar29 + 0xe8) = fVar39;
          *(float *)(lVar29 + 0xec) = fVar21;
          fVar25 = (float)((int)*(short *)(lVar29 + 0xc6) << 0x10);
          fVar24 = (float)param_2[2];
          auVar43._4_4_ = (float)0x3f800000 - fVar48 * fVar24;
          auVar43._0_4_ = (float)0x3f800000 - fVar48 * fVar24;
          auVar43._8_4_ = (float)0x3f800000 - fVar48 * fVar24;
          auVar43._12_4_ = (float)0x3f800000 - fVar48 * fVar24;
          auVar49 = maxps(auVar43,auVar41);
          *(float *)(lVar29 + 0xe0) = auVar49._0_4_ * fVar53;
          *(float *)(lVar29 + 0xe4) = auVar49._4_4_ * fVar54;
          *(float *)(lVar29 + 0xe8) = auVar49._8_4_ * fVar39;
          *(float *)(lVar29 + 0xec) = auVar49._12_4_ * fVar21;
          auVar34._4_4_ = (float)0x3f800000 - fVar25 * fVar24;
          auVar34._0_4_ = (float)0x3f800000 - fVar25 * fVar24;
          auVar34._8_4_ = (float)0x3f800000 - fVar25 * fVar24;
          auVar34._12_4_ = (float)0x3f800000 - fVar25 * fVar24;
          auVar41 = maxps(auVar34,auVar41);
          *(float *)(lVar29 + 0xf0) = auVar41._0_4_ * *(float *)(lVar29 + 0xf0);
          *(float *)(lVar29 + 0xf4) = auVar41._4_4_ * *(float *)(lVar29 + 0xf4);
          *(float *)(lVar29 + 0xf8) = auVar41._8_4_ * *(float *)(lVar29 + 0xf8);
          *(float *)(lVar29 + 0xfc) = auVar41._12_4_ * *(float *)(lVar29 + 0xfc);
          hkVector4f::setRotatedInverseDir
                    ((hkVector4f *)&local_48,this,(hkVector4f *)(lVar29 + 0xf0));
          auVar44._8_8_ = extraout_XMM1_Qb;
          auVar44._0_8_ = extraout_XMM1_Qa;
          auVar41 = *(undefined1 (*) [16])(lVar29 + 0xd0);
          auVar49 = rcpps(auVar44,auVar41);
          local_48 = ((float)0x40000000 - auVar41._0_4_ * auVar49._0_4_) * auVar49._0_4_ * local_48;
          fStack_44 = ((float)0x40000000 - auVar41._4_4_ * auVar49._4_4_) * auVar49._4_4_ *
                      fStack_44;
          fStack_40 = ((float)0x40000000 - auVar41._8_4_ * auVar49._8_4_) * auVar49._8_4_ *
                      fStack_40;
          fStack_3c = ((float)0x40000000 - auVar41._12_4_ * auVar49._12_4_) * auVar49._12_4_ *
                      fStack_3c;
          hkVector4f::setRotatedDir(local_58,this,(hkVector4f *)&local_48);
          fVar24 = (float)((int)*(short *)(lVar29 + 200) << 0x10) * (float)param_2[2];
          auVar35._0_4_ =
               -(uint)(ABS(*(float *)(lVar29 + 0xe0)) < (float)0x49742400 &&
                      ABS(*(float *)(lVar29 + 0xf0)) < (float)0x49742400);
          auVar35._4_4_ =
               -(uint)(ABS(*(float *)(lVar29 + 0xe4)) < (float)0x49742400 &&
                      ABS(*(float *)(lVar29 + 0xf4)) < (float)0x49742400);
          auVar35._8_4_ =
               -(uint)(ABS(*(float *)(lVar29 + 0xe8)) < (float)0x49742400 &&
                      ABS(*(float *)(lVar29 + 0xf8)) < (float)0x49742400);
          auVar35._12_4_ =
               -(uint)(ABS(*(float *)(lVar29 + 0xec)) < (float)0x49742400 &&
                      ABS(*(float *)(lVar29 + 0xfc)) < (float)0x49742400);
          uVar23 = movmskps(0x14f6330,auVar35);
          if ((uVar23 & 7) != 7) {
            *(undefined8 *)(lVar29 + 0xe0) = 0x3f800000;
            *(undefined8 *)(lVar29 + 0xe8) = 0;
            *(undefined8 *)(lVar29 + 0xf0) = 0x3f800000;
            *(undefined8 *)(lVar29 + 0xf8) = 0;
          }
          uVar3 = *param_2;
          *(undefined4 *)(lVar29 + 0x60) = *(undefined4 *)(lVar29 + 0x70);
          *(undefined4 *)(lVar29 + 100) = *(undefined4 *)(lVar29 + 0x74);
          *(undefined4 *)(lVar29 + 0x68) = *(undefined4 *)(lVar29 + 0x78);
          *(undefined4 *)(lVar29 + 0x6c) = uVar3;
          uVar20 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar29 + 0xca));
          auVar41 = hkMath::hkSse_floatHalf;
          fVar25 = 0.0;
          if (uVar20 != 0) {
            fVar25 = (float)((uVar20 + 0x3b800) * 0x1000);
          }
          fVar48 = *(float *)(lVar29 + 0xe0);
          fVar53 = *(float *)(lVar29 + 0xe4);
          fVar54 = *(float *)(lVar29 + 0xe8);
          fVar39 = *(float *)(lVar29 + 0xec);
          fVar21 = fVar48 * fVar48;
          fVar22 = fVar53 * fVar53;
          fVar47 = fVar54 * fVar54;
          auVar70._4_4_ = fVar21;
          auVar70._0_4_ = fVar21;
          auVar70._8_4_ = fVar21;
          auVar70._12_4_ = fVar21;
          auVar36._0_4_ = fVar47 + fVar22 + fVar21;
          auVar36._4_4_ = fVar47 + fVar22 + fVar21;
          auVar36._8_4_ = fVar47 + fVar22 + fVar21;
          auVar36._12_4_ = fVar47 + fVar22 + fVar21;
          if (fVar25 * fVar25 < auVar36._0_4_) {
            auVar49 = rsqrtps(auVar70,auVar36);
            fVar21 = auVar49._0_4_;
            fVar22 = auVar49._4_4_;
            fVar47 = auVar49._8_4_;
            fVar40 = auVar49._12_4_;
            _local_d8 = hkMath::hkSse_floatHalf;
            fVar48 = fVar48 * hkMath::hkSse_floatHalf._0_4_ * fVar21 *
                              ((float)0x40400000 - auVar36._0_4_ * fVar21 * fVar21) * fVar25;
            fVar53 = fVar53 * hkMath::hkSse_floatHalf._4_4_ * fVar22 *
                              ((float)0x40400000 - auVar36._4_4_ * fVar22 * fVar22) * fVar25;
            fVar54 = fVar54 * hkMath::hkSse_floatHalf._8_4_ * fVar47 *
                              ((float)0x40400000 - auVar36._8_4_ * fVar47 * fVar47) * fVar25;
            fVar39 = fVar39 * hkMath::hkSse_floatHalf._12_4_ * fVar40 *
                              ((float)0x40400000 - auVar36._12_4_ * fVar40 * fVar40) * fVar25;
            *(float *)(lVar29 + 0xe0) = fVar48;
            *(float *)(lVar29 + 0xe4) = fVar53;
            *(float *)(lVar29 + 0xe8) = fVar54;
            *(float *)(lVar29 + 0xec) = fVar39;
          }
          else {
            _fStack_d0 = 0x3f0000003f000000;
            local_d8 = (undefined1  [8])0x3f0000003f000000;
            auVar41 = in_XMM9;
          }
          auVar49 = (undefined1  [16])g_vectorfConstants._288_16_;
          _local_e8 = (undefined1  [16])g_vectorfConstants._288_16_;
          fVar22 = g_vectorfConstants._288_4_ * fVar24 * *(float *)(lVar29 + 0xf0);
          fVar47 = g_vectorfConstants._292_4_ * fVar24 * *(float *)(lVar29 + 0xf4);
          fVar40 = g_vectorfConstants._296_4_ * fVar24 * *(float *)(lVar29 + 0xf8);
          *(float *)(lVar29 + 0x70) = fVar48 * fVar24 + *(float *)(lVar29 + 0x70);
          *(float *)(lVar29 + 0x74) = fVar53 * fVar24 + *(float *)(lVar29 + 0x74);
          *(float *)(lVar29 + 0x78) = fVar54 * fVar24 + *(float *)(lVar29 + 0x78);
          *(float *)(lVar29 + 0x7c) = fVar39 * fVar24 + *(float *)(lVar29 + 0x7c);
          uVar13 = *(undefined8 *)(lVar29 + 0x90);
          uVar14 = *(undefined8 *)(lVar29 + 0x98);
          *(undefined4 *)(lVar29 + 0x7c) = param_2[3];
          *(undefined8 *)(lVar29 + 0x80) = uVar13;
          *(undefined8 *)(lVar29 + 0x88) = uVar14;
          fVar25 = fVar22 * fVar22;
          fVar53 = fVar47 * fVar47;
          fVar39 = fVar40 * fVar40;
          local_188 = (float)uVar13;
          fStack_184 = (float)((ulong)uVar13 >> 0x20);
          fStack_180 = (float)uVar14;
          fStack_17c = (float)((ulong)uVar14 >> 0x20);
          fVar48 = (fVar39 + fVar53 + fVar25) * 0.4052847;
          fVar54 = (fVar39 + fVar53 + fVar25) * 0.4052847;
          fVar21 = (fVar39 + fVar53 + fVar25) * 0.4052847;
          fVar53 = (fVar39 + fVar53 + fVar25) * 0.4052847;
          uVar20 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar29 + 0xcb));
          fVar25 = 0.0;
          auVar60._4_4_ = fVar54;
          auVar60._0_4_ = fVar48;
          auVar60._8_4_ = fVar21;
          auVar60._12_4_ = fVar53;
          auVar16._8_4_ = 0x40490fdb;
          auVar16._0_8_ = 0x40490fdb40490fdb;
          auVar16._12_4_ = 0x40490fdb;
          if (uVar20 != 0) {
            fVar25 = (float)((uVar20 + 0x3b800) * 0x1000);
          }
          auVar41 = rcpps(auVar41,auVar16);
          auVar58._0_4_ =
               fVar25 * fVar24 * ((float)0x40000000 - auVar41._0_4_ * 3.1415927) * auVar41._0_4_;
          auVar58._4_4_ =
               fVar25 * fVar24 * ((float)0x40000000 - auVar41._4_4_ * 3.1415927) * auVar41._4_4_;
          auVar58._8_4_ =
               fVar25 * fVar24 * ((float)0x40000000 - auVar41._8_4_ * 3.1415927) * auVar41._8_4_;
          auVar58._12_4_ =
               fVar25 * fVar24 * ((float)0x40000000 - auVar41._12_4_ * 3.1415927) * auVar41._12_4_;
          auVar64._8_4_ = 0x3f666666;
          auVar64._0_8_ = 0x3f6666663f666666;
          auVar64._12_4_ = 0x3f666666;
          auVar41 = minps(auVar64,auVar58);
          fVar24 = auVar41._0_4_;
          fVar25 = auVar41._4_4_;
          fVar39 = auVar41._8_4_;
          fVar45 = auVar41._12_4_;
          auVar59._0_4_ = fVar24 * fVar24;
          auVar59._4_4_ = fVar25 * fVar25;
          auVar59._8_4_ = fVar39 * fVar39;
          auVar59._12_4_ = fVar45 * fVar45;
          if (fVar48 <= auVar59._0_4_) {
            fVar24 = (((float)0x3f800000 - fVar53 * 0.822948) - fVar53 * fVar53 * 0.130529) -
                     fVar53 * 0.044408 * fVar53 * fVar53;
          }
          else {
            auVar41 = rsqrtps(auVar49,auVar60);
            fVar46 = auVar41._0_4_;
            fVar76 = auVar41._4_4_;
            fVar38 = auVar41._8_4_;
            fVar77 = auVar41._12_4_;
            fVar24 = (float)(~-(uint)(fVar48 <= 0.0) &
                            (uint)((float)local_d8._0_4_ * fVar46 * (3.0 - fVar48 * fVar46 * fVar46)
                                  )) * fVar24;
            fVar25 = (float)(~-(uint)(fVar54 <= 0.0) &
                            (uint)((float)local_d8._4_4_ * fVar76 * (3.0 - fVar54 * fVar76 * fVar76)
                                  )) * fVar25;
            fVar39 = (float)(~-(uint)(fVar21 <= 0.0) &
                            (uint)(fStack_d0 * fVar38 * (3.0 - fVar21 * fVar38 * fVar38))) * fVar39;
            fVar22 = fVar22 * fVar24;
            fVar47 = fVar47 * fVar25;
            fVar40 = fVar40 * fVar39;
            *(float *)(lVar29 + 0xf0) = *(float *)(lVar29 + 0xf0) * fVar24;
            *(float *)(lVar29 + 0xf4) = *(float *)(lVar29 + 0xf4) * fVar25;
            *(float *)(lVar29 + 0xf8) = *(float *)(lVar29 + 0xf8) * fVar39;
            *(float *)(lVar29 + 0xfc) =
                 *(float *)(lVar29 + 0xfc) *
                 (float)(~-(uint)(fVar53 <= 0.0) &
                        (uint)(fStack_cc * fVar77 * (3.0 - fVar53 * fVar77 * fVar77))) * fVar45;
            fVar24 = (((float)0x3f800000 - auVar59._12_4_ * 0.822948) -
                     auVar59._12_4_ * auVar59._12_4_ * 0.130529) -
                     auVar59._12_4_ * 0.044408 * auVar59._12_4_ * auVar59._12_4_;
            auVar60 = auVar59;
          }
          auVar73._4_4_ = fVar24;
          auVar73._0_4_ = fVar24;
          auVar73._8_4_ = fVar24;
          auVar73._12_4_ = fVar24;
          fVar54 = local_188 * fVar22;
          fVar39 = fStack_184 * fVar47;
          auVar49 = rsqrtps(auVar73,auVar60);
          fVar25 = (fStack_180 * fVar47 - fVar40 * fStack_184) + fVar24 * local_188 +
                   fStack_17c * fVar22;
          fVar48 = (local_188 * fVar40 - fVar22 * fStack_180) + fVar24 * fStack_184 +
                   fStack_17c * fVar47;
          fVar53 = (fStack_184 * fVar22 - fVar47 * local_188) + fVar24 * fStack_180 +
                   fStack_17c * fVar40;
          auVar72._0_4_ = fVar39 + fVar54;
          auVar72._4_4_ = fVar39 + fVar54;
          auVar72._8_4_ = fVar39 + fVar54;
          auVar72._12_4_ = fVar39 + fVar54;
          fVar45 = fStack_17c * fVar24 - (fStack_180 * fVar40 + auVar72._12_4_);
          fVar24 = fVar53 * fVar53 + fVar25 * fVar25;
          fVar54 = fVar45 * fVar45 + fVar48 * fVar48;
          fVar39 = fVar25 * fVar25 + fVar53 * fVar53;
          fVar21 = fVar48 * fVar48 + fVar45 * fVar45;
          auVar65._0_4_ = fVar54 + fVar24;
          auVar65._4_4_ = fVar24 + fVar54;
          auVar65._8_4_ = fVar21 + fVar39;
          auVar65._12_4_ = fVar39 + fVar21;
          auVar41 = rsqrtps(auVar72,auVar65);
          fVar54 = auVar41._0_4_;
          fVar39 = auVar41._4_4_;
          fVar21 = auVar41._8_4_;
          fVar46 = auVar41._12_4_;
          fVar24 = auVar60._12_4_;
          fVar76 = auVar49._12_4_;
          in_XMM13._0_4_ = 3.0 - auVar65._0_4_ * fVar54 * fVar54;
          in_XMM13._4_4_ = 3.0 - auVar65._4_4_ * fVar39 * fVar39;
          in_XMM13._8_4_ = 3.0 - auVar65._8_4_ * fVar21 * fVar21;
          in_XMM13._12_4_ = 3.0 - auVar65._12_4_ * fVar46 * fVar46;
          *(float *)(lVar29 + 0x90) = (float)local_d8._0_4_ * fVar54 * in_XMM13._0_4_ * fVar25;
          *(float *)(lVar29 + 0x94) = (float)local_d8._4_4_ * fVar39 * in_XMM13._4_4_ * fVar48;
          *(float *)(lVar29 + 0x98) = fStack_d0 * fVar21 * in_XMM13._8_4_ * fVar53;
          *(float *)(lVar29 + 0x9c) = fStack_cc * fVar46 * in_XMM13._12_4_ * fVar45;
          *(float *)(lVar29 + 0xb0) = fVar22 + fVar22;
          *(float *)(lVar29 + 0xb4) = fVar47 + fVar47;
          *(float *)(lVar29 + 0xb8) = fVar40 + fVar40;
          *(float *)(lVar29 + 0xbc) =
               (float)(~-(uint)(fVar24 <= 0.0) &
                      (uint)(fStack_cc * fVar76 * (3.0 - fVar24 * fVar76 * fVar76) * fVar24)) *
               3.1415927;
          hkRotationf::set((hkRotationf *)this,(hkQuaternionf *)(lVar29 + 0x90));
          fVar24 = *(float *)(lVar29 + 0xa0);
          fVar25 = *(float *)(lVar29 + 0xa4);
          fVar48 = *(float *)(lVar29 + 0xa8);
          *(float *)(lVar29 + 0x50) =
               *(float *)(lVar29 + 0x70) -
               (fVar24 * *(float *)(lVar29 + 0x20) + fVar25 * *(float *)(lVar29 + 0x30) +
               fVar48 * *(float *)(lVar29 + 0x40));
          *(float *)(lVar29 + 0x54) =
               *(float *)(lVar29 + 0x74) -
               (fVar24 * *(float *)(lVar29 + 0x24) + fVar25 * *(float *)(lVar29 + 0x34) +
               fVar48 * *(float *)(lVar29 + 0x44));
          *(float *)(lVar29 + 0x58) =
               *(float *)(lVar29 + 0x78) -
               (fVar24 * *(float *)(lVar29 + 0x28) + fVar25 * *(float *)(lVar29 + 0x38) +
               fVar48 * *(float *)(lVar29 + 0x48));
          *(float *)(lVar29 + 0x5c) =
               *(float *)(lVar29 + 0x7c) -
               (fVar24 * *(float *)(lVar29 + 0x2c) + fVar25 * *(float *)(lVar29 + 0x3c) +
               fVar48 * *(float *)(lVar29 + 0x4c));
          hkVector4f::setRotatedInverseDir((hkVector4f *)&local_48,this,local_58);
          local_48 = local_48 * *(float *)(lVar29 + 0xd0);
          fStack_44 = fStack_44 * *(float *)(lVar29 + 0xd4);
          fStack_40 = fStack_40 * *(float *)(lVar29 + 0xd8);
          fStack_3c = fStack_3c * *(float *)(lVar29 + 0xdc);
          hkVector4f::setRotatedDir((hkVector4f *)(lVar29 + 0xf0),this,(hkVector4f *)&local_48);
          fVar24 = *(float *)(lVar29 + 0xe0) * *(float *)(lVar29 + 0xe0);
          fVar48 = *(float *)(lVar29 + 0xe4) * *(float *)(lVar29 + 0xe4);
          fVar54 = *(float *)(lVar29 + 0xe8) * *(float *)(lVar29 + 0xe8);
          fVar25 = *(float *)(lVar29 + 0xf0) * *(float *)(lVar29 + 0xf0);
          fVar53 = *(float *)(lVar29 + 0xf4) * *(float *)(lVar29 + 0xf4);
          fVar39 = *(float *)(lVar29 + 0xf8) * *(float *)(lVar29 + 0xf8);
          fVar47 = fVar54 + fVar48 + fVar24;
          fVar40 = fVar54 + fVar48 + fVar24;
          fVar45 = fVar54 + fVar48 + fVar24;
          fVar54 = fVar54 + fVar48 + fVar24;
          fVar48 = fVar39 + fVar53 + fVar25;
          fVar21 = fVar39 + fVar53 + fVar25;
          fVar22 = fVar39 + fVar53 + fVar25;
          fVar39 = fVar39 + fVar53 + fVar25;
          uVar20 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar29 + 0xca));
          fVar24 = 0.0;
          if (uVar20 != 0) {
            fVar24 = (float)((uVar20 + 0x3b800) * 0x1000);
          }
          in_XMM9 = ZEXT416((uint)fVar24);
          uVar20 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar29 + 0xcb));
          fVar25 = 0.0;
          auVar18._4_4_ = fVar21;
          auVar18._0_4_ = fVar48;
          auVar18._8_4_ = fVar22;
          auVar18._12_4_ = fVar39;
          auVar15._4_4_ = fVar40;
          auVar15._0_4_ = fVar47;
          auVar15._8_4_ = fVar45;
          auVar15._12_4_ = fVar54;
          if (uVar20 != 0) {
            fVar25 = (float)((uVar20 + 0x3b800) * 0x1000);
          }
          if (fVar24 * fVar24 < fVar47) {
            auVar41 = rsqrtps(ZEXT816(0),auVar15);
            fVar53 = auVar41._0_4_;
            fVar46 = auVar41._4_4_;
            fVar76 = auVar41._8_4_;
            fVar38 = auVar41._12_4_;
            auVar71._0_4_ =
                 (float)(~-(uint)(fVar47 <= 0.0) &
                        (uint)((float)local_d8._0_4_ * fVar53 * (3.0 - fVar47 * fVar53 * fVar53))) *
                 fVar24 * *(float *)(lVar29 + 0xe0);
            auVar71._4_4_ =
                 (float)(~-(uint)(fVar40 <= 0.0) &
                        (uint)((float)local_d8._4_4_ * fVar46 * (3.0 - fVar40 * fVar46 * fVar46))) *
                 fVar24 * *(float *)(lVar29 + 0xe4);
            auVar71._8_4_ =
                 (float)(~-(uint)(fVar45 <= 0.0) &
                        (uint)(fStack_d0 * fVar76 * (3.0 - fVar45 * fVar76 * fVar76))) * fVar24 *
                 *(float *)(lVar29 + 0xe8);
            auVar71._12_4_ =
                 (float)(~-(uint)(fVar54 <= 0.0) &
                        (uint)(fStack_cc * fVar38 * (3.0 - fVar54 * fVar38 * fVar38))) * fVar24 *
                 *(float *)(lVar29 + 0xec);
            *(undefined1 (*) [16])(lVar29 + 0xe0) = auVar71;
          }
          if (fVar25 * fVar25 < fVar48) {
            auVar41 = rsqrtps(ZEXT816(0),auVar18);
            fVar24 = auVar41._0_4_;
            fVar53 = auVar41._4_4_;
            fVar54 = auVar41._8_4_;
            fVar47 = auVar41._12_4_;
            auVar52._0_4_ =
                 (float)(~-(uint)(fVar48 <= 0.0) &
                        (uint)((float)local_d8._0_4_ * fVar24 * (3.0 - fVar48 * fVar24 * fVar24))) *
                 fVar25 * *(float *)(lVar29 + 0xf0);
            auVar52._4_4_ =
                 (float)(~-(uint)(fVar21 <= 0.0) &
                        (uint)((float)local_d8._4_4_ * fVar53 * (3.0 - fVar21 * fVar53 * fVar53))) *
                 fVar25 * *(float *)(lVar29 + 0xf4);
            auVar52._8_4_ =
                 (float)(~-(uint)(fVar22 <= 0.0) &
                        (uint)(fStack_d0 * fVar54 * (3.0 - fVar22 * fVar54 * fVar54))) * fVar25 *
                 *(float *)(lVar29 + 0xf8);
            auVar52._12_4_ =
                 (float)(~-(uint)(fVar39 <= 0.0) &
                        (uint)(fStack_cc * fVar47 * (3.0 - fVar39 * fVar47 * fVar47))) * fVar25 *
                 *(float *)(lVar29 + 0xfc);
            *(undefined1 (*) [16])(lVar29 + 0xf0) = auVar52;
          }
        }
        uVar23 = *(byte *)(lVar29 + 0xd) + 1;
        *(char *)(lVar29 + 0xd) = (char)uVar23;
        if ((uVar23 & 3) == 0) {
          if ((uVar23 & 0xf) == 0) {
            if (uVar23 == 0x100) {
              *(undefined1 *)(lVar29 + 0xd) = 0xff;
              goto LAB_01260000;
            }
            *(undefined1 *)(lVar29 + 0xd) = 0;
            lVar26 = 1;
          }
          else {
            lVar26 = 0;
          }
          pauVar1 = (undefined1 (*) [16])(lVar29 + (lVar26 + 0x10) * 0x10);
          auVar30 = ZEXT812(0x3f800000);
          if (*(float *)(lVar29 + 0xc0) <= auVar30._0_4_) {
            auVar30._4_8_ = auVar30._4_8_;
            auVar30._0_4_ = *(float *)(lVar29 + 0xc0);
          }
          fVar54 = *(float *)(lVar29 + 0xe0) * *(float *)(lVar29 + 0xe0);
          fVar21 = *(float *)(lVar29 + 0xe4) * *(float *)(lVar29 + 0xe4);
          fVar47 = *(float *)(lVar29 + 0xe8) * *(float *)(lVar29 + 0xe8);
          fVar53 = auVar30._0_4_;
          fVar39 = *(float *)(lVar29 + 0xf0) * *(float *)(lVar29 + 0xf0);
          fVar22 = *(float *)(lVar29 + 0xf4) * *(float *)(lVar29 + 0xf4);
          fVar40 = *(float *)(lVar29 + 0xf8) * *(float *)(lVar29 + 0xf8);
          fVar24 = *(float *)*pauVar1;
          fVar25 = *(float *)(*pauVar1 + 4);
          fVar48 = *(float *)(*pauVar1 + 8);
          uVar3 = *(undefined4 *)(*pauVar1 + 0xc);
          auVar33._0_4_ = fVar53 * fVar53 * (fVar40 + fVar22 + fVar39) + fVar47 + fVar21 + fVar54;
          auVar33._4_4_ = fVar53 * fVar53 * (fVar40 + fVar22 + fVar39) + fVar47 + fVar21 + fVar54;
          auVar33._8_4_ = fVar53 * fVar53 * (fVar40 + fVar22 + fVar39) + fVar47 + fVar21 + fVar54;
          auVar33._12_4_ = fVar53 * fVar53 * (fVar40 + fVar22 + fVar39) + fVar47 + fVar21 + fVar54;
          auVar50._4_4_ = uVar3;
          auVar50._0_4_ = uVar3;
          auVar50._8_4_ = uVar3;
          auVar50._12_4_ = uVar3;
          auVar41 = maxps(auVar50,auVar33);
          *(float *)*pauVar1 = fVar24;
          *(float *)(*pauVar1 + 4) = fVar25;
          *(float *)(*pauVar1 + 8) = fVar48;
          *(int *)(*pauVar1 + 0xc) = auVar41._12_4_;
          auVar41 = *(undefined1 (*) [16])(lVar29 + 0x70);
          fVar24 = fVar24 - auVar41._0_4_;
          fVar25 = fVar25 - auVar41._4_4_;
          fVar48 = fVar48 - auVar41._8_4_;
          lVar2 = param_1 + 4 + ((ulong)*(byte *)(lVar29 + 0xcc) + 3) * 0x20;
          iVar61 = (int)DAT_014e3b70;
          iVar66 = DAT_014e3b70._4_4_;
          iVar67 = DAT_014e3b70._8_4_;
          iVar68 = DAT_014e3b70._12_4_;
          if (fVar48 * fVar48 + fVar25 * fVar25 + fVar24 * fVar24 <=
              *(float *)(lVar2 + (lVar26 + 4) * 4)) {
            uVar3 = *(undefined4 *)(lVar29 + (lVar26 + 0x48) * 4);
            uVar37 = (undefined1)((uint)uVar3 >> 8);
            uVar12 = (ulong)CONCAT12(uVar37,(short)uVar3) & 0xffffffffffff00ff;
            auVar9._8_4_ = 0;
            auVar9._0_8_ = uVar12;
            auVar9[0xc] = (char)((uint)uVar3 >> 0x18);
            auVar10[8] = (char)((uint)uVar3 >> 0x10);
            auVar10._0_8_ = uVar12;
            auVar10[9] = 0;
            auVar10._10_3_ = auVar9._10_3_;
            auVar19._5_8_ = 0;
            auVar19._0_5_ = auVar10._8_5_;
            auVar11[4] = uVar37;
            auVar11._0_4_ = (uint)uVar12;
            auVar11[5] = 0;
            auVar11._6_7_ = SUB137(auVar19 << 0x40,6);
            fVar24 = (float)(int)(((uint)uVar12 & 0xffff) - iVar61) * 0.00859375 -
                     *(float *)(lVar29 + 0x90);
            fVar25 = (float)(auVar11._4_4_ - iVar66) * 0.00859375 - *(float *)(lVar29 + 0x94);
            fVar48 = (float)(auVar10._8_4_ - iVar67) * 0.00859375 - *(float *)(lVar29 + 0x98);
            fVar53 = (float)(int)((uint)(uint3)(auVar9._10_3_ >> 0x10) - iVar68) * 0.00859375 -
                     *(float *)(lVar29 + 0x9c);
            if (fVar53 * fVar53 + fVar25 * fVar25 + fVar48 * fVar48 + fVar24 * fVar24 <=
                *(float *)(lVar2 + 8 + (lVar26 + 4) * 4)) {
              uVar23 = *(ushort *)(lVar29 + 0xe + lVar26 * 2) & 0x7f;
              *(ushort *)(lVar29 + 0xe + lVar26 * 2) =
                   (ushort)(uVar23 << 7) | (ushort)*(byte *)(param_1 + 0x13d + lVar26) << 0xe |
                   ((short)uVar23 + 1) - (short)((int)uVar23 >> 6);
              goto LAB_01260000;
            }
          }
          auVar51._0_8_ = auVar41._0_8_ << 0x20;
          auVar51._8_8_ = auVar41._8_8_ << 0x20 | auVar41._0_8_ >> 0x20;
          *(ushort *)(lVar29 + 0xe + lVar26 * 2) =
               (*(ushort *)(lVar29 + 0xe + lVar26 * 2) & 0x7f) << 7 |
               (ushort)*(byte *)(param_1 + 0x13d + lVar26) << 0xe;
          *pauVar1 = auVar51 >> 0x20;
          fVar24 = *(float *)(lVar29 + 0x90) * 116.36363 + (float)local_e8._0_4_;
          fVar25 = *(float *)(lVar29 + 0x94) * 116.36363 + (float)local_e8._4_4_;
          fStack_e0 = *(float *)(lVar29 + 0x98) * 116.36363 + fStack_e0;
          fStack_dc = *(float *)(lVar29 + 0x9c) * 116.36363 + fStack_dc;
          auVar42._0_4_ = (-(uint)((float)0x4f000000 <= fVar24) ^ (int)fVar24) + iVar61;
          auVar42._4_4_ = (-(uint)((float)0x4f000000 <= fVar25) ^ (int)fVar25) + iVar66;
          auVar42._8_4_ = (-(uint)((float)0x4f000000 <= fStack_e0) ^ (int)fStack_e0) + iVar67;
          auVar42._12_4_ = (-(uint)((float)0x4f000000 <= fStack_dc) ^ (int)fStack_dc) + iVar68;
          auVar41 = packssdw(auVar42 & _DAT_014e3b80,auVar42 & _DAT_014e3b80);
          sVar5 = auVar41._0_2_;
          sVar6 = auVar41._2_2_;
          sVar7 = auVar41._4_2_;
          sVar8 = auVar41._6_2_;
          *(uint *)(lVar29 + (lVar26 + 0x48) * 4) =
               CONCAT13((0 < sVar8) * (sVar8 < 0x100) * auVar41[6] - (0xff < sVar8),
                        CONCAT12((0 < sVar7) * (sVar7 < 0x100) * auVar41[4] - (0xff < sVar7),
                                 CONCAT11((0 < sVar6) * (sVar6 < 0x100) * auVar41[2] -
                                          (0xff < sVar6),
                                          (0 < sVar5) * (sVar5 < 0x100) * auVar41[0] -
                                          (0xff < sVar5))));
        }
LAB_01260000:
        uVar27 = *(ushort *)(lVar29 + 0x10) & 0x7f;
        uVar23 = *(ushort *)(lVar29 + 0xe) & 0x7f;
        if (uVar23 < uVar27) {
          uVar23 = uVar27;
        }
        if (uVar23 < uVar28) {
          uVar28 = uVar23;
        }
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
    } while (param_5 != -1);
  }
  return uVar28;
}

