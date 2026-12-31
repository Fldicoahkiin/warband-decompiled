// _hkRigidMotionUtilApplyAccumulators  Linux 0x1261250

/* WARNING: Removing unreachable block (ram,0x012618e6) */
/* WARNING: Removing unreachable block (ram,0x01261951) */
/* WARNING: Removing unreachable block (ram,0x01261d28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint hkRigidMotionUtilApplyAccumulators
               (long param_1,undefined4 *param_2,long param_3,long *param_4,int param_5,int param_6)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [13];
  char cVar22;
  ushort uVar23;
  uint uVar24;
  long lVar25;
  uint uVar26;
  uint uVar27;
  long lVar28;
  undefined1 uVar34;
  float fVar29;
  float fVar30;
  float fVar39;
  undefined1 auVar31 [12];
  float fVar35;
  float fVar36;
  undefined8 extraout_XMM0_Qa;
  float fVar37;
  float fVar38;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar32 [16];
  float fVar40;
  undefined1 auVar33 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar47;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar51;
  float fVar52;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar53;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  int local_8c;
  float local_58 [4];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  local_8c = param_5 + -1;
  local_58[0] = 0.0;
  local_58[1] = 0.0;
  local_58[2] = 0.0;
  local_58[3] = 0.0;
  if (local_8c < 0) {
    uVar27 = 0x7fffffff;
  }
  else {
    auVar32._8_4_ = 0.4052847;
    auVar32._0_8_ = 0x3ecf817a3ecf817a;
    auVar32._12_4_ = 0.4052847;
    uVar27 = 0x7fffffff;
    do {
      lVar28 = (long)param_6 + *param_4;
      cVar22 = *(char *)(lVar28 + 0xc);
      switch(cVar22) {
      case '\0':
      case '\x06':
        auVar43 = *(undefined1 (*) [16])(lVar28 + 0xd0);
        auVar32 = rcpps(auVar32,auVar43);
        fVar29 = *(float *)(lVar28 + 0x20);
        fVar30 = *(float *)(lVar28 + 0x24);
        fVar35 = *(float *)(lVar28 + 0x28);
        fVar52 = *(float *)(lVar28 + 0x2c);
        fVar53 = *(float *)(lVar28 + 0x30);
        fVar56 = *(float *)(lVar28 + 0x34);
        fVar57 = *(float *)(lVar28 + 0x38);
        fVar47 = *(float *)(lVar28 + 0x3c);
        fVar39 = *(float *)(lVar28 + 0x40);
        fVar40 = *(float *)(lVar28 + 0x44);
        fVar58 = *(float *)(lVar28 + 0x48);
        fVar59 = *(float *)(lVar28 + 0x4c);
        fVar36 = *(float *)(param_3 + 0x20) *
                 ((float)0x40000000 - auVar43._0_4_ * auVar32._0_4_) * auVar32._0_4_;
        fVar37 = *(float *)(param_3 + 0x24) *
                 ((float)0x40000000 - auVar43._4_4_ * auVar32._4_4_) * auVar32._4_4_;
        fVar38 = *(float *)(param_3 + 0x28) *
                 ((float)0x40000000 - auVar43._8_4_ * auVar32._8_4_) * auVar32._8_4_;
        local_58[1] = fVar36 * fVar30 + fVar37 * fVar56 + fVar38 * fVar40;
        local_58[0] = fVar36 * fVar29 + fVar37 * fVar53 + fVar38 * fVar39;
        local_58[3] = fVar36 * fVar52 + fVar37 * fVar47 + fVar38 * fVar59;
        local_58[2] = fVar36 * fVar35 + fVar37 * fVar57 + fVar38 * fVar58;
        goto LAB_01261bf1;
      default:
        goto switchD_012612fb_caseD_1;
      case '\x02':
      case '\a':
        uVar15 = *(undefined8 *)(param_3 + 0x18);
        *(undefined8 *)(lVar28 + 0xe0) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(lVar28 + 0xe8) = uVar15;
        uVar15 = *(undefined8 *)(param_3 + 0x28);
        *(undefined8 *)(lVar28 + 0xf0) = *(undefined8 *)(param_3 + 0x20);
        *(undefined8 *)(lVar28 + 0xf8) = uVar15;
        fVar37 = *(float *)(param_3 + 0x40);
        fVar38 = *(float *)(param_3 + 0x44);
        fVar51 = *(float *)(param_3 + 0x48);
        fVar36 = *(float *)(param_3 + 0x4c);
        fVar29 = *(float *)(param_3 + 0x50);
        fVar30 = *(float *)(param_3 + 0x54);
        fVar35 = *(float *)(param_3 + 0x58);
        fVar52 = *(float *)(param_3 + 0x5c);
        break;
      case '\x03':
        fVar29 = *(float *)(lVar28 + 0x20);
        fVar30 = *(float *)(lVar28 + 0x24);
        fVar35 = *(float *)(lVar28 + 0x28);
        fVar52 = *(float *)(lVar28 + 0x2c);
        fVar53 = *(float *)(lVar28 + 0x30);
        fVar56 = *(float *)(lVar28 + 0x34);
        fVar57 = *(float *)(lVar28 + 0x38);
        fVar47 = *(float *)(lVar28 + 0x3c);
        fVar39 = *(float *)(lVar28 + 0x40);
        fVar40 = *(float *)(lVar28 + 0x44);
        fVar58 = *(float *)(lVar28 + 0x48);
        fVar59 = *(float *)(lVar28 + 0x4c);
LAB_01261bf1:
        uVar15 = *(undefined8 *)(param_3 + 0x18);
        *(undefined8 *)(lVar28 + 0xe0) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(lVar28 + 0xe8) = uVar15;
        fVar36 = *(float *)(param_3 + 0x20);
        fVar37 = *(float *)(param_3 + 0x24);
        fVar38 = *(float *)(param_3 + 0x28);
        *(float *)(lVar28 + 0xf0) =
             fVar36 * *(float *)(lVar28 + 0x20) + fVar37 * *(float *)(lVar28 + 0x30) +
             fVar38 * *(float *)(lVar28 + 0x40);
        *(float *)(lVar28 + 0xf4) =
             fVar36 * *(float *)(lVar28 + 0x24) + fVar37 * *(float *)(lVar28 + 0x34) +
             fVar38 * *(float *)(lVar28 + 0x44);
        *(float *)(lVar28 + 0xf8) =
             fVar36 * *(float *)(lVar28 + 0x28) + fVar37 * *(float *)(lVar28 + 0x38) +
             fVar38 * *(float *)(lVar28 + 0x48);
        *(float *)(lVar28 + 0xfc) =
             fVar36 * *(float *)(lVar28 + 0x2c) + fVar37 * *(float *)(lVar28 + 0x3c) +
             fVar38 * *(float *)(lVar28 + 0x4c);
        fVar12 = *(float *)(param_3 + 0x50);
        fVar13 = *(float *)(param_3 + 0x54);
        fVar14 = *(float *)(param_3 + 0x58);
        fVar37 = *(float *)(param_3 + 0x40);
        fVar38 = *(float *)(param_3 + 0x44);
        fVar51 = *(float *)(param_3 + 0x48);
        fVar36 = *(float *)(param_3 + 0x4c);
        fVar29 = fVar12 * fVar29 + fVar13 * fVar53 + fVar14 * fVar39;
        fVar30 = fVar12 * fVar30 + fVar13 * fVar56 + fVar14 * fVar40;
        fVar35 = fVar12 * fVar35 + fVar13 * fVar57 + fVar14 * fVar58;
        fVar52 = fVar12 * fVar52 + fVar13 * fVar47 + fVar14 * fVar59;
        break;
      case '\x04':
        fVar29 = *(float *)(lVar28 + 0xf0);
        fVar30 = *(float *)(lVar28 + 0xf4);
        fVar35 = *(float *)(lVar28 + 0xf8);
        fVar52 = *(float *)(lVar28 + 0xfc);
        fVar37 = *(float *)(lVar28 + 0xe0);
        fVar38 = *(float *)(lVar28 + 0xe4);
        fVar51 = *(float *)(lVar28 + 0xe8);
        fVar36 = *(float *)(lVar28 + 0xec);
      }
      fVar53 = (float)((int)*(short *)(lVar28 + 200) << 0x10) * (float)param_2[2];
      auVar43._0_4_ = -(uint)(ABS(fVar29) < (float)0x49742400 && ABS(fVar37) < (float)0x49742400);
      auVar43._4_4_ = -(uint)(ABS(fVar30) < (float)0x49742400 && ABS(fVar38) < (float)0x49742400);
      auVar43._8_4_ = -(uint)(ABS(fVar35) < (float)0x49742400 && ABS(fVar51) < (float)0x49742400);
      auVar43._12_4_ = -(uint)(ABS(fVar52) < (float)0x49742400 && ABS(fVar36) < (float)0x49742400);
      uVar24 = movmskps(0x14f6330,auVar43);
      if ((uVar24 & 7) != 7) {
        fVar29 = (float)0x3f800000;
        fVar30 = (float)0;
        fVar35 = (float)0;
        fVar36 = (float)0;
        fVar37 = fVar29;
        fVar38 = fVar30;
        fVar51 = fVar35;
      }
      uVar3 = *param_2;
      *(undefined4 *)(lVar28 + 0x60) = *(undefined4 *)(lVar28 + 0x70);
      *(undefined4 *)(lVar28 + 100) = *(undefined4 *)(lVar28 + 0x74);
      *(undefined4 *)(lVar28 + 0x68) = *(undefined4 *)(lVar28 + 0x78);
      *(undefined4 *)(lVar28 + 0x6c) = uVar3;
      uVar23 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar28 + 0xca));
      fVar52 = 0.0;
      if (uVar23 != 0) {
        fVar52 = (float)((uVar23 + 0x3b800) * 0x1000);
      }
      fVar56 = fVar37 * fVar37;
      fVar57 = fVar38 * fVar38;
      fVar47 = fVar51 * fVar51;
      auVar63._4_4_ = fVar56;
      auVar63._0_4_ = fVar56;
      auVar63._8_4_ = fVar56;
      auVar63._12_4_ = fVar56;
      auVar44._0_4_ = fVar47 + fVar57 + fVar56;
      auVar44._4_4_ = fVar47 + fVar57 + fVar56;
      auVar44._8_4_ = fVar47 + fVar57 + fVar56;
      auVar44._12_4_ = fVar47 + fVar57 + fVar56;
      if (fVar52 * fVar52 < auVar44._0_4_) {
        auVar32 = rsqrtps(auVar63,auVar44);
        fVar56 = auVar32._0_4_;
        fVar57 = auVar32._4_4_;
        fVar47 = auVar32._8_4_;
        fVar39 = auVar32._12_4_;
        fVar37 = fVar37 * fVar56 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar44._0_4_ * fVar56 * fVar56) * fVar52;
        fVar38 = fVar38 * fVar57 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar44._4_4_ * fVar57 * fVar57) * fVar52;
        fVar51 = fVar51 * fVar47 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar44._8_4_ * fVar47 * fVar47) * fVar52;
        fVar36 = fVar36 * fVar39 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar44._12_4_ * fVar39 * fVar39) * fVar52;
      }
      uVar15 = *(undefined8 *)(lVar28 + 0x90);
      uVar16 = *(undefined8 *)(lVar28 + 0x98);
      fVar29 = fVar53 * (float)0x3f000000 * fVar29;
      fVar30 = fVar53 * (float)0x3f000000 * fVar30;
      fVar35 = fVar53 * (float)0x3f000000 * fVar35;
      *(float *)(lVar28 + 0x70) = fVar37 * fVar53 + *(float *)(lVar28 + 0x70);
      *(float *)(lVar28 + 0x74) = fVar38 * fVar53 + *(float *)(lVar28 + 0x74);
      *(float *)(lVar28 + 0x78) = fVar51 * fVar53 + *(float *)(lVar28 + 0x78);
      *(float *)(lVar28 + 0x7c) = fVar36 * fVar53 + *(float *)(lVar28 + 0x7c);
      uVar3 = param_2[3];
      *(undefined8 *)(lVar28 + 0x80) = uVar15;
      *(undefined8 *)(lVar28 + 0x88) = uVar16;
      *(undefined4 *)(lVar28 + 0x7c) = uVar3;
      fVar36 = fVar29 * fVar29;
      fVar38 = fVar30 * fVar30;
      fVar52 = fVar35 * fVar35;
      fVar37 = (fVar52 + fVar38 + fVar36) * 0.4052847;
      fVar51 = (fVar52 + fVar38 + fVar36) * 0.4052847;
      fVar56 = (fVar52 + fVar38 + fVar36) * 0.4052847;
      fVar38 = (fVar52 + fVar38 + fVar36) * 0.4052847;
      uVar23 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar28 + 0xcb));
      fVar36 = 0.0;
      auVar50._4_4_ = fVar51;
      auVar50._0_4_ = fVar37;
      auVar50._8_4_ = fVar56;
      auVar50._12_4_ = fVar38;
      local_128 = (float)uVar15;
      fStack_124 = (float)((ulong)uVar15 >> 0x20);
      fStack_120 = (float)uVar16;
      fStack_11c = (float)((ulong)uVar16 >> 0x20);
      auVar17._4_4_ = fVar53;
      auVar17._0_4_ = fVar53;
      auVar17._8_4_ = fVar53;
      auVar17._12_4_ = fVar53;
      auVar19._8_8_ = 0x40490fdb40490fdb;
      auVar19._0_8_ = 0x40490fdb40490fdb;
      if (uVar23 != 0) {
        fVar36 = (float)((uVar23 + 0x3b800) * 0x1000);
      }
      auVar32 = rcpps(auVar17,auVar19);
      auVar54._8_4_ = 0x3f666666;
      auVar54._0_8_ = 0x3f6666663f666666;
      auVar54._12_4_ = 0x3f666666;
      auVar48._0_4_ =
           fVar36 * fVar53 * ((float)0x40000000 - auVar32._0_4_ * 3.1415927) * auVar32._0_4_;
      auVar48._4_4_ =
           fVar36 * fVar53 * ((float)0x40000000 - auVar32._4_4_ * 3.1415927) * auVar32._4_4_;
      auVar48._8_4_ =
           fVar36 * fVar53 * ((float)0x40000000 - auVar32._8_4_ * 3.1415927) * auVar32._8_4_;
      auVar48._12_4_ =
           fVar36 * fVar53 * ((float)0x40000000 - auVar32._12_4_ * 3.1415927) * auVar32._12_4_;
      auVar32 = minps(auVar54,auVar48);
      fVar52 = auVar32._0_4_;
      fVar53 = auVar32._4_4_;
      fVar57 = auVar32._8_4_;
      auVar49._0_4_ = fVar52 * fVar52;
      auVar49._4_4_ = fVar53 * fVar53;
      auVar49._8_4_ = fVar57 * fVar57;
      auVar49._12_4_ = auVar32._12_4_ * auVar32._12_4_;
      if (fVar37 <= auVar49._0_4_) {
        fVar36 = (((float)0x3f800000 - fVar38 * 0.822948) - fVar38 * fVar38 * 0.130529) -
                 fVar38 * 0.044408 * fVar38 * fVar38;
      }
      else {
        auVar32 = rsqrtps(ZEXT416((uint)fVar36),auVar50);
        fVar36 = auVar32._0_4_;
        fVar38 = auVar32._4_4_;
        fVar47 = auVar32._8_4_;
        fVar29 = (float)(~-(uint)(fVar37 <= 0.0) &
                        (uint)(fVar36 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar37 * fVar36 * fVar36))) * fVar52 * fVar29;
        fVar30 = (float)(~-(uint)(fVar51 <= 0.0) &
                        (uint)(fVar38 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar51 * fVar38 * fVar38))) * fVar53 * fVar30;
        fVar35 = (float)(~-(uint)(fVar56 <= 0.0) &
                        (uint)(fVar47 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar56 * fVar47 * fVar47))) * fVar57 * fVar35;
        fVar36 = (((float)0x3f800000 - auVar49._12_4_ * 0.822948) -
                 auVar49._12_4_ * auVar49._12_4_ * 0.130529) -
                 auVar49._12_4_ * 0.044408 * auVar49._12_4_ * auVar49._12_4_;
        auVar50 = auVar49;
      }
      fVar57 = auVar50._12_4_;
      fVar52 = local_128 * fVar29;
      fVar53 = fStack_124 * fVar30;
      fVar37 = (fStack_120 * fVar30 - fVar35 * fStack_124) + fVar36 * local_128 +
               fStack_11c * fVar29;
      fVar38 = (local_128 * fVar35 - fVar29 * fStack_120) + fVar36 * fStack_124 +
               fStack_11c * fVar30;
      fVar51 = (fStack_124 * fVar29 - fVar30 * local_128) + fVar36 * fStack_120 +
               fStack_11c * fVar35;
      auVar60._0_4_ = fVar53 + fVar52;
      auVar60._4_4_ = fVar53 + fVar52;
      auVar60._8_4_ = fVar53 + fVar52;
      auVar60._12_4_ = fVar53 + fVar52;
      fVar47 = fStack_11c * fVar36 - (fStack_120 * fVar35 + auVar60._12_4_);
      fVar36 = fVar51 * fVar51 + fVar37 * fVar37;
      fVar52 = fVar47 * fVar47 + fVar38 * fVar38;
      fVar53 = fVar37 * fVar37 + fVar51 * fVar51;
      fVar56 = fVar38 * fVar38 + fVar47 * fVar47;
      auVar55._0_4_ = fVar52 + fVar36;
      auVar55._4_4_ = fVar36 + fVar52;
      auVar55._8_4_ = fVar56 + fVar53;
      auVar55._12_4_ = fVar53 + fVar56;
      auVar32 = rsqrtps(auVar60,auVar55);
      fVar36 = auVar32._0_4_;
      fVar52 = auVar32._4_4_;
      fVar53 = auVar32._8_4_;
      fVar56 = auVar32._12_4_;
      auVar61._0_4_ = (float)0x40400000 - auVar55._0_4_ * fVar36 * fVar36;
      auVar61._4_4_ = (float)0x40400000 - auVar55._4_4_ * fVar52 * fVar52;
      auVar61._8_4_ = (float)0x40400000 - auVar55._8_4_ * fVar53 * fVar53;
      auVar61._12_4_ = (float)0x40400000 - auVar55._12_4_ * fVar56 * fVar56;
      auVar32 = rsqrtps(auVar61,auVar50);
      fVar39 = auVar32._12_4_;
      *(float *)(lVar28 + 0x90) = fVar36 * (float)0x3f000000 * auVar61._0_4_ * fVar37;
      *(float *)(lVar28 + 0x94) = fVar52 * (float)0x3f000000 * auVar61._4_4_ * fVar38;
      *(float *)(lVar28 + 0x98) = fVar53 * (float)0x3f000000 * auVar61._8_4_ * fVar51;
      *(float *)(lVar28 + 0x9c) = fVar56 * (float)0x3f000000 * auVar61._12_4_ * fVar47;
      *(float *)(lVar28 + 0xb0) = fVar29 + fVar29;
      *(float *)(lVar28 + 0xb4) = fVar30 + fVar30;
      *(float *)(lVar28 + 0xb8) = fVar35 + fVar35;
      *(float *)(lVar28 + 0xbc) =
           (float)(~-(uint)(fVar57 <= 0.0) &
                  (uint)(fVar39 * (float)0x3f000000 * ((float)0x40400000 - fVar57 * fVar39 * fVar39)
                        * fVar57)) * 3.1415927;
      hkRotationf::set((hkRotationf *)(lVar28 + 0x20),(hkQuaternionf *)(lVar28 + 0x90));
      cVar22 = *(char *)(lVar28 + 0xc);
      fVar29 = *(float *)(lVar28 + 0xa0);
      fVar30 = *(float *)(lVar28 + 0xa4);
      fVar35 = *(float *)(lVar28 + 0xa8);
      *(float *)(lVar28 + 0x50) =
           *(float *)(lVar28 + 0x70) -
           (fVar29 * *(float *)(lVar28 + 0x20) + fVar30 * *(float *)(lVar28 + 0x30) +
           fVar35 * *(float *)(lVar28 + 0x40));
      *(float *)(lVar28 + 0x54) =
           *(float *)(lVar28 + 0x74) -
           (fVar29 * *(float *)(lVar28 + 0x24) + fVar30 * *(float *)(lVar28 + 0x34) +
           fVar35 * *(float *)(lVar28 + 0x44));
      *(float *)(lVar28 + 0x58) =
           *(float *)(lVar28 + 0x78) -
           (fVar29 * *(float *)(lVar28 + 0x28) + fVar30 * *(float *)(lVar28 + 0x38) +
           fVar35 * *(float *)(lVar28 + 0x48));
      *(float *)(lVar28 + 0x5c) =
           *(float *)(lVar28 + 0x7c) -
           (fVar29 * *(float *)(lVar28 + 0x2c) + fVar30 * *(float *)(lVar28 + 0x3c) +
           fVar35 * *(float *)(lVar28 + 0x4c));
switchD_012612fb_caseD_1:
      if (cVar22 == '\x06') {
        uVar15 = *(undefined8 *)(param_3 + 0x18);
        *(undefined8 *)(lVar28 + 0xe0) = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(lVar28 + 0xe8) = uVar15;
        hkVector4f::setRotatedInverseDir
                  ((hkVector4f *)&local_48,(hkMatrix3f *)(lVar28 + 0x20),(hkVector4f *)local_58);
        local_48 = local_48 * *(float *)(lVar28 + 0xd0);
        fStack_44 = fStack_44 * *(float *)(lVar28 + 0xd4);
        fStack_40 = fStack_40 * *(float *)(lVar28 + 0xd8);
        fStack_3c = fStack_3c * *(float *)(lVar28 + 0xdc);
        hkVector4f::setRotatedDir
                  ((hkVector4f *)(lVar28 + 0xf0),(hkMatrix3f *)(lVar28 + 0x20),
                   (hkVector4f *)&local_48);
      }
      fVar29 = *(float *)(lVar28 + 0xe0) * *(float *)(lVar28 + 0xe0);
      fVar35 = *(float *)(lVar28 + 0xe4) * *(float *)(lVar28 + 0xe4);
      fVar37 = *(float *)(lVar28 + 0xe8) * *(float *)(lVar28 + 0xe8);
      fVar30 = *(float *)(lVar28 + 0xf0) * *(float *)(lVar28 + 0xf0);
      fVar36 = *(float *)(lVar28 + 0xf4) * *(float *)(lVar28 + 0xf4);
      fVar38 = *(float *)(lVar28 + 0xf8) * *(float *)(lVar28 + 0xf8);
      fVar53 = fVar37 + fVar35 + fVar29;
      fVar56 = fVar37 + fVar35 + fVar29;
      fVar57 = fVar37 + fVar35 + fVar29;
      fVar37 = fVar37 + fVar35 + fVar29;
      fVar35 = fVar38 + fVar36 + fVar30;
      fVar51 = fVar38 + fVar36 + fVar30;
      fVar52 = fVar38 + fVar36 + fVar30;
      fVar38 = fVar38 + fVar36 + fVar30;
      uVar23 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar28 + 0xca));
      fVar29 = 0.0;
      if (uVar23 != 0) {
        fVar29 = (float)((uVar23 + 0x3b800) * 0x1000);
      }
      uVar23 = hkUFloat8::getEncodedFloat(*(uchar *)(lVar28 + 0xcb));
      auVar32._8_8_ = extraout_XMM0_Qb;
      auVar32._0_8_ = extraout_XMM0_Qa;
      fVar30 = 0.0;
      auVar20._4_4_ = fVar51;
      auVar20._0_4_ = fVar35;
      auVar20._8_4_ = fVar52;
      auVar20._12_4_ = fVar38;
      auVar18._4_4_ = fVar56;
      auVar18._0_4_ = fVar53;
      auVar18._8_4_ = fVar57;
      auVar18._12_4_ = fVar37;
      if (uVar23 != 0) {
        fVar30 = (float)((uVar23 + 0x3b800) * 0x1000);
      }
      if (fVar29 * fVar29 < fVar53) {
        auVar32 = rsqrtps(ZEXT816(0),auVar18);
        fVar36 = auVar32._0_4_;
        fVar47 = auVar32._4_4_;
        fVar39 = auVar32._8_4_;
        fVar40 = auVar32._12_4_;
        auVar62._0_4_ =
             (float)(~-(uint)(fVar53 <= 0.0) &
                    (uint)(fVar36 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar53 * fVar36 * fVar36))) * fVar29 *
             *(float *)(lVar28 + 0xe0);
        auVar62._4_4_ =
             (float)(~-(uint)(fVar56 <= 0.0) &
                    (uint)(fVar47 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar56 * fVar47 * fVar47))) * fVar29 *
             *(float *)(lVar28 + 0xe4);
        auVar62._8_4_ =
             (float)(~-(uint)(fVar57 <= 0.0) &
                    (uint)(fVar39 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar57 * fVar39 * fVar39))) * fVar29 *
             *(float *)(lVar28 + 0xe8);
        auVar62._12_4_ =
             (float)(~-(uint)(fVar37 <= 0.0) &
                    (uint)(fVar40 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar37 * fVar40 * fVar40))) * fVar29 *
             *(float *)(lVar28 + 0xec);
        *(undefined1 (*) [16])(lVar28 + 0xe0) = auVar62;
      }
      if (fVar30 * fVar30 < fVar35) {
        auVar32 = rsqrtps(ZEXT816(0),auVar20);
        fVar29 = auVar32._0_4_;
        fVar36 = auVar32._4_4_;
        fVar37 = auVar32._8_4_;
        fVar53 = auVar32._12_4_;
        *(float *)(lVar28 + 0xf0) =
             (float)(~-(uint)(fVar35 <= 0.0) &
                    (uint)(fVar29 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar35 * fVar29 * fVar29))) * fVar30 *
             *(float *)(lVar28 + 0xf0);
        *(float *)(lVar28 + 0xf4) =
             (float)(~-(uint)(fVar51 <= 0.0) &
                    (uint)(fVar36 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar51 * fVar36 * fVar36))) * fVar30 *
             *(float *)(lVar28 + 0xf4);
        *(float *)(lVar28 + 0xf8) =
             (float)(~-(uint)(fVar52 <= 0.0) &
                    (uint)(fVar37 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar52 * fVar37 * fVar37))) * fVar30 *
             *(float *)(lVar28 + 0xf8);
        *(float *)(lVar28 + 0xfc) =
             (float)(~-(uint)(fVar38 <= 0.0) &
                    (uint)(fVar53 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar38 * fVar53 * fVar53))) * fVar30 *
             *(float *)(lVar28 + 0xfc);
      }
      uVar24 = *(byte *)(lVar28 + 0xd) + 1;
      *(char *)(lVar28 + 0xd) = (char)uVar24;
      if ((uVar24 & 3) == 0) {
        if ((uVar24 & 0xf) == 0) {
          if (uVar24 == 0x100) {
            *(undefined1 *)(lVar28 + 0xd) = 0xff;
            goto LAB_01261b40;
          }
          *(undefined1 *)(lVar28 + 0xd) = 0;
          lVar25 = 1;
        }
        else {
          lVar25 = 0;
        }
        pauVar1 = (undefined1 (*) [16])(lVar28 + (lVar25 + 0x10) * 0x10);
        auVar31 = ZEXT812(0x3f800000);
        if (*(float *)(lVar28 + 0xc0) <= auVar31._0_4_) {
          auVar31._4_8_ = auVar31._4_8_;
          auVar31._0_4_ = *(float *)(lVar28 + 0xc0);
        }
        fVar37 = *(float *)(lVar28 + 0xe0) * *(float *)(lVar28 + 0xe0);
        fVar51 = *(float *)(lVar28 + 0xe4) * *(float *)(lVar28 + 0xe4);
        fVar53 = *(float *)(lVar28 + 0xe8) * *(float *)(lVar28 + 0xe8);
        fVar36 = auVar31._0_4_;
        fVar38 = *(float *)(lVar28 + 0xf0) * *(float *)(lVar28 + 0xf0);
        fVar52 = *(float *)(lVar28 + 0xf4) * *(float *)(lVar28 + 0xf4);
        fVar56 = *(float *)(lVar28 + 0xf8) * *(float *)(lVar28 + 0xf8);
        fVar29 = *(float *)*pauVar1;
        fVar30 = *(float *)(*pauVar1 + 4);
        fVar35 = *(float *)(*pauVar1 + 8);
        uVar3 = *(undefined4 *)(*pauVar1 + 0xc);
        auVar33._0_4_ = fVar36 * fVar36 * (fVar56 + fVar52 + fVar38) + fVar53 + fVar51 + fVar37;
        auVar33._4_4_ = fVar36 * fVar36 * (fVar56 + fVar52 + fVar38) + fVar53 + fVar51 + fVar37;
        auVar33._8_4_ = fVar36 * fVar36 * (fVar56 + fVar52 + fVar38) + fVar53 + fVar51 + fVar37;
        auVar33._12_4_ = fVar36 * fVar36 * (fVar56 + fVar52 + fVar38) + fVar53 + fVar51 + fVar37;
        auVar45._4_4_ = uVar3;
        auVar45._0_4_ = uVar3;
        auVar45._8_4_ = uVar3;
        auVar45._12_4_ = uVar3;
        auVar32 = maxps(auVar45,auVar33);
        *(float *)*pauVar1 = fVar29;
        *(float *)(*pauVar1 + 4) = fVar30;
        *(float *)(*pauVar1 + 8) = fVar35;
        *(int *)(*pauVar1 + 0xc) = auVar32._12_4_;
        auVar43 = *(undefined1 (*) [16])(lVar28 + 0x70);
        fVar29 = fVar29 - auVar43._0_4_;
        fVar30 = fVar30 - auVar43._4_4_;
        fVar35 = fVar35 - auVar43._8_4_;
        lVar2 = param_1 + 4 + ((ulong)*(byte *)(lVar28 + 0xcc) + 3) * 0x20;
        if (fVar35 * fVar35 + fVar30 * fVar30 + fVar29 * fVar29 <=
            *(float *)(lVar2 + (lVar25 + 4) * 4)) {
          uVar3 = *(undefined4 *)(lVar28 + (lVar25 + 0x48) * 4);
          uVar34 = (undefined1)((uint)uVar3 >> 8);
          uVar11 = (ulong)CONCAT12(uVar34,(short)uVar3) & 0xffffffffffff00ff;
          auVar8._8_4_ = 0;
          auVar8._0_8_ = uVar11;
          auVar8[0xc] = (char)((uint)uVar3 >> 0x18);
          auVar9[8] = (char)((uint)uVar3 >> 0x10);
          auVar9._0_8_ = uVar11;
          auVar9[9] = 0;
          auVar9._10_3_ = auVar8._10_3_;
          auVar21._5_8_ = 0;
          auVar21._0_5_ = auVar9._8_5_;
          auVar10[4] = uVar34;
          auVar10._0_4_ = (uint)uVar11;
          auVar10[5] = 0;
          auVar10._6_7_ = SUB137(auVar21 << 0x40,6);
          fVar29 = (float)(int)(((uint)uVar11 & 0xffff) - 0x80) * 0.00859375 -
                   *(float *)(lVar28 + 0x90);
          fVar30 = (float)(auVar10._4_4_ + -0x80) * 0.00859375 - *(float *)(lVar28 + 0x94);
          fVar35 = (float)(auVar9._8_4_ + -0x80) * 0.00859375 - *(float *)(lVar28 + 0x98);
          fVar36 = (float)(int)((uint3)(auVar8._10_3_ >> 0x10) - 0x80) * 0.00859375 -
                   *(float *)(lVar28 + 0x9c);
          fVar29 = fVar29 * fVar29;
          fVar30 = fVar30 * fVar30;
          fVar35 = fVar35 * fVar35;
          fVar36 = fVar36 * fVar36;
          fVar37 = fVar35 + fVar29;
          fVar38 = fVar36 + fVar30;
          fVar29 = fVar29 + fVar35;
          fVar30 = fVar30 + fVar36;
          auVar32._0_4_ = fVar38 + fVar37;
          auVar32._4_4_ = fVar37 + fVar38;
          auVar32._8_4_ = fVar30 + fVar29;
          auVar32._12_4_ = fVar29 + fVar30;
          if (auVar32._0_4_ <= *(float *)(lVar2 + 8 + (lVar25 + 4) * 4)) {
            uVar24 = *(ushort *)(lVar28 + 0xe + lVar25 * 2) & 0x7f;
            *(ushort *)(lVar28 + 0xe + lVar25 * 2) =
                 (ushort)(uVar24 << 7) | (ushort)*(byte *)(param_1 + 0x13d + lVar25) << 0xe |
                 ((short)uVar24 + 1) - (short)((int)uVar24 >> 6);
            goto LAB_01261b40;
          }
        }
        auVar46._0_8_ = auVar43._0_8_ << 0x20;
        auVar46._8_8_ = auVar43._8_8_ << 0x20 | auVar43._0_8_ >> 0x20;
        *(ushort *)(lVar28 + 0xe + lVar25 * 2) =
             (*(ushort *)(lVar28 + 0xe + lVar25 * 2) & 0x7f) << 7 |
             (ushort)*(byte *)(param_1 + 0x13d + lVar25) << 0xe;
        *pauVar1 = auVar46 >> 0x20;
        fVar29 = *(float *)(lVar28 + 0x90) * 116.36363 + (float)0x3f000000;
        fVar30 = *(float *)(lVar28 + 0x94) * 116.36363 + (float)0x3f000000;
        fVar35 = *(float *)(lVar28 + 0x98) * 116.36363 + (float)0x3f000000;
        fVar36 = *(float *)(lVar28 + 0x9c) * 116.36363 + (float)0x3f000000;
        auVar41._4_4_ = -(uint)((float)0x4f000000 <= fVar30);
        auVar41._0_4_ = -(uint)((float)0x4f000000 <= fVar29);
        auVar41._8_4_ = -(uint)((float)0x4f000000 <= fVar35);
        auVar41._12_4_ = -(uint)((float)0x4f000000 <= fVar36);
        auVar32._0_4_ = (float)(int)fVar29;
        auVar32._4_4_ = (float)(int)fVar30;
        auVar32._8_4_ = (float)(int)fVar35;
        auVar32._12_4_ = (float)(int)fVar36;
        auVar41 = auVar41 ^ auVar32;
        auVar42._0_4_ = auVar41._0_4_ + 0x80;
        auVar42._4_4_ = auVar41._4_4_ + 0x80;
        auVar42._8_4_ = auVar41._8_4_ + 0x80;
        auVar42._12_4_ = auVar41._12_4_ + 0x80;
        auVar43 = packssdw(auVar42 & _DAT_014e3b80,auVar42 & _DAT_014e3b80);
        sVar4 = auVar43._0_2_;
        sVar5 = auVar43._2_2_;
        sVar6 = auVar43._4_2_;
        sVar7 = auVar43._6_2_;
        *(uint *)(lVar28 + (lVar25 + 0x48) * 4) =
             CONCAT13((0 < sVar7) * (sVar7 < 0x100) * auVar43[6] - (0xff < sVar7),
                      CONCAT12((0 < sVar6) * (sVar6 < 0x100) * auVar43[4] - (0xff < sVar6),
                               CONCAT11((0 < sVar5) * (sVar5 < 0x100) * auVar43[2] - (0xff < sVar5),
                                        (0 < sVar4) * (sVar4 < 0x100) * auVar43[0] - (0xff < sVar4))
                              ));
      }
LAB_01261b40:
      uVar26 = *(ushort *)(lVar28 + 0x10) & 0x7f;
      uVar24 = *(ushort *)(lVar28 + 0xe) & 0x7f;
      if (uVar24 < uVar26) {
        uVar24 = uVar26;
      }
      if (uVar24 < uVar27) {
        uVar27 = uVar24;
      }
      param_4 = param_4 + 1;
      param_3 = param_3 + 0x80;
      local_8c = local_8c + -1;
    } while (local_8c != -1);
  }
  return uVar27;
}

