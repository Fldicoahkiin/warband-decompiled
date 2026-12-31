// _hkGskManifold_verifyAndGetPoints  Linux 0x12c4970

undefined4
hkGskManifold_verifyAndGetPoints
          (byte *param_1,long param_2,uint param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  byte bVar5;
  ushort uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  bool bVar15;
  undefined8 uVar16;
  bool bVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  uint uVar21;
  ulong uVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined4 uVar25;
  uint uVar26;
  uint uVar27;
  ulong uVar28;
  float fVar29;
  float fVar30;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar62;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 in_XMM14 [16];
  undefined1 in_XMM15 [16];
  undefined1 auVar72 [16];
  
  bVar5 = param_1[2];
  if (bVar5 <= param_3) {
    return 0;
  }
  uVar28 = (ulong)bVar5;
  uVar25 = 0;
  do {
    uVar22 = (ulong)param_3;
    pfVar7 = (float *)*param_4;
    switch((param_1[uVar22 * 8 + 5] - 5) + (uint)param_1[uVar22 * 8 + 4] * 4) {
    case 0:
      auVar72 = *(undefined1 (*) [16])((ulong)param_1[uVar22 * 8 + 8] + param_2);
      pfVar1 = (float *)((ulong)param_1[uVar22 * 8 + 9] + param_2);
      fVar46 = auVar72._0_4_ - *pfVar1;
      fVar48 = auVar72._4_4_ - pfVar1[1];
      fVar50 = auVar72._8_4_ - pfVar1[2];
      if (fVar50 * fVar50 + fVar48 * fVar48 + fVar46 * fVar46 <= *(float *)(param_2 + 300)) {
        fVar39 = *(float *)(param_2 + 0x100);
        fVar40 = *(float *)(param_2 + 0x104);
        fVar41 = *(float *)(param_2 + 0x108);
        break;
      }
      fVar39 = 0.0;
      fVar40 = 0.0;
      fVar41 = 0.0;
      bVar17 = false;
      bVar15 = false;
      fVar46 = 0.0;
      fVar48 = 0.0;
      fVar50 = 0.0;
      goto LAB_012c4b9f;
    case 1:
      fVar39 = *(float *)(param_2 + 0x100);
      fVar40 = *(float *)(param_2 + 0x104);
      fVar41 = *(float *)(param_2 + 0x108);
      auVar72 = *(undefined1 (*) [16])((ulong)param_1[uVar22 * 8 + 8] + param_2);
      fVar46 = auVar72._0_4_;
      fVar48 = auVar72._4_4_;
      fVar50 = auVar72._8_4_;
      pfVar1 = (float *)((ulong)param_1[uVar22 * 8 + 9] + param_2);
      fVar8 = *pfVar1;
      fVar9 = pfVar1[1];
      fVar30 = pfVar1[2];
      pfVar2 = (float *)((ulong)param_1[uVar22 * 8 + 10] + param_2);
      fVar35 = *pfVar2;
      fVar38 = pfVar2[1];
      fVar47 = pfVar2[2];
      fVar29 = fVar35 - fVar8;
      fVar42 = fVar38 - fVar9;
      fVar34 = fVar47 - fVar30;
      fVar53 = pfVar2[3] - pfVar1[3];
      fVar55 = fVar35 - fVar46;
      fVar57 = fVar38 - fVar48;
      fVar44 = fVar47 - fVar50;
      fVar36 = pfVar2[3] - auVar72._12_4_;
      fVar45 = fVar57 * fVar29 - fVar42 * fVar55;
      fVar49 = fVar44 * fVar42 - fVar34 * fVar57;
      fVar51 = fVar55 * fVar34 - fVar29 * fVar44;
      fVar53 = fVar36 * fVar53 - fVar53 * fVar36;
      fVar51 = fVar51 * fVar51;
      fVar53 = fVar53 * fVar53;
      fVar55 = fVar57 * fVar42 + fVar55 * fVar29 + fVar44 * fVar34;
      fVar57 = (fVar48 - fVar9) * fVar42 + (fVar46 - fVar8) * fVar29 + (fVar50 - fVar30) * fVar34;
      fVar49 = fVar51 + fVar49 * fVar49 + fVar45 * fVar45;
      fVar45 = *(float *)(param_2 + 300);
      auVar64._4_4_ = fVar45;
      auVar64._0_4_ = fVar45;
      auVar64._8_4_ = fVar45;
      auVar64._12_4_ = fVar45;
      if (fVar49 <= fVar45 * (fVar34 * fVar34 + fVar42 * fVar42 + fVar29 * fVar29)) {
        auVar11._4_4_ = -(uint)(fVar57 < 0.0);
        auVar11._0_4_ = -(uint)(fVar55 < 0.0);
        auVar11._8_4_ = -(uint)(fVar49 < 0.0);
        auVar11._12_4_ = -(uint)(fVar53 + fVar51 + fVar53 < 0.0);
        uVar27 = movmskps((uint)param_1[uVar22 * 8 + 10],auVar11);
        if ((uVar27 & 3) == 0) {
          auVar13._4_4_ = fVar57 + fVar55;
          auVar13._0_4_ = fVar57 + fVar55;
          auVar13._8_4_ = fVar57 + fVar55;
          auVar13._12_4_ = fVar57 + fVar55;
          auVar71 = rcpps(auVar64,auVar13);
          fVar46 = fVar46 - (((float)0x40000000 - (fVar57 + fVar55) * auVar71._0_4_) * auVar71._0_4_
                             * fVar55 * (fVar8 - fVar35) + fVar35);
          fVar48 = fVar48 - (((float)0x40000000 - (fVar57 + fVar55) * auVar71._4_4_) * auVar71._4_4_
                             * fVar55 * (fVar9 - fVar38) + fVar38);
          fVar50 = fVar50 - (((float)0x40000000 - (fVar57 + fVar55) * auVar71._8_4_) * auVar71._8_4_
                             * fVar55 * (fVar30 - fVar47) + fVar47);
          break;
        }
LAB_012c53a8:
        fVar46 = 0.0;
        fVar48 = 0.0;
        fVar50 = 0.0;
        bVar17 = false;
        bVar15 = true;
        goto LAB_012c4b9f;
      }
LAB_012c5380:
      bVar15 = false;
      goto LAB_012c5391;
    case 2:
      auVar72 = *(undefined1 (*) [16])((ulong)param_1[uVar22 * 8 + 8] + param_2);
      fVar45 = auVar72._0_4_;
      fVar8 = auVar72._4_4_;
      fVar9 = auVar72._8_4_;
      pfVar1 = (float *)((ulong)param_1[uVar22 * 8 + 9] + param_2);
      fVar30 = *pfVar1;
      fVar35 = pfVar1[1];
      fVar38 = pfVar1[2];
      fVar46 = fVar45 - fVar30;
      fVar48 = fVar8 - fVar35;
      fVar50 = fVar9 - fVar38;
      pfVar1 = (float *)((ulong)param_1[uVar22 * 8 + 10] + param_2);
      fVar47 = *pfVar1;
      fVar49 = pfVar1[1];
      fVar51 = pfVar1[2];
      pfVar1 = (float *)((ulong)param_1[uVar22 * 8 + 0xb] + param_2);
      fVar53 = *pfVar1;
      fVar55 = pfVar1[1];
      fVar57 = pfVar1[2];
      fVar44 = fVar30 - fVar53;
      fVar36 = fVar35 - fVar55;
      fVar37 = fVar38 - fVar57;
      fVar43 = fVar53 - fVar47;
      fVar52 = fVar55 - fVar49;
      fVar54 = fVar57 - fVar51;
      fVar29 = fVar43 * fVar36 - fVar44 * fVar52;
      fVar42 = fVar52 * fVar37 - fVar36 * fVar54;
      fVar34 = fVar54 * fVar44 - fVar37 * fVar43;
      fVar39 = fVar42 * fVar42;
      fVar40 = fVar34 * fVar34;
      fVar41 = fVar29 * fVar29;
      auVar61._0_4_ = fVar41 + fVar40 + fVar39;
      auVar61._4_4_ = fVar41 + fVar40 + fVar39;
      auVar61._8_4_ = fVar41 + fVar40 + fVar39;
      auVar61._12_4_ = fVar41 + fVar40 + fVar39;
      auVar71 = rsqrtps(in_XMM14,auVar61);
      fVar39 = auVar71._0_4_;
      fVar40 = auVar71._4_4_;
      fVar56 = auVar71._8_4_;
      in_XMM14._0_4_ = (float)0x40400000 - auVar61._0_4_ * fVar39 * fVar39;
      in_XMM14._4_4_ = (float)0x40400000 - auVar61._4_4_ * fVar40 * fVar40;
      in_XMM14._8_4_ = (float)0x40400000 - auVar61._8_4_ * fVar56 * fVar56;
      in_XMM14._12_4_ = (float)0x40400000 - auVar61._12_4_ * auVar71._12_4_ * auVar71._12_4_;
      fVar41 = fVar42 * *(float *)(param_2 + 0x100) + fVar34 * *(float *)(param_2 + 0x104) +
               fVar29 * *(float *)(param_2 + 0x108);
      auVar12._4_4_ =
           -(uint)((fVar37 * (fVar8 - fVar55) - (fVar9 - fVar57) * fVar36) * fVar42 +
                   (fVar44 * (fVar9 - fVar57) - (fVar45 - fVar53) * fVar37) * fVar34 +
                   (fVar36 * (fVar45 - fVar53) - (fVar8 - fVar55) * fVar44) * fVar29 < 0.0);
      auVar12._0_4_ =
           -(uint)((fVar54 * (fVar8 - fVar49) - (fVar9 - fVar51) * fVar52) * fVar42 +
                   (fVar43 * (fVar9 - fVar51) - (fVar45 - fVar47) * fVar54) * fVar34 +
                   (fVar52 * (fVar45 - fVar47) - (fVar8 - fVar49) * fVar43) * fVar29 < 0.0);
      auVar12._8_4_ =
           -(uint)(((fVar51 - fVar38) * fVar48 - fVar50 * (fVar49 - fVar35)) * fVar42 +
                   ((fVar47 - fVar30) * fVar50 - fVar46 * (fVar51 - fVar38)) * fVar34 +
                   ((fVar49 - fVar35) * fVar46 - fVar48 * (fVar47 - fVar30)) * fVar29 < 0.0);
      auVar12._12_4_ = -(uint)(fVar41 < 0.0);
      uVar27 = movmskps(0x1445b80,auVar12);
      fVar39 = (float)((uint)((float)(~-(uint)(auVar61._0_4_ <= 0.0) &
                                     (uint)(fVar39 * (float)0x3f000000 * in_XMM14._0_4_)) * fVar42)
                      ^ -(uint)(fVar41 < 0.0) & 0x80000000);
      fVar40 = (float)((uint)((float)(~-(uint)(auVar61._4_4_ <= 0.0) &
                                     (uint)(fVar40 * (float)0x3f000000 * in_XMM14._4_4_)) * fVar34)
                      ^ -(uint)(fVar41 < 0.0) & 0x80000000);
      fVar41 = (float)((uint)((float)(~-(uint)(auVar61._8_4_ <= 0.0) &
                                     (uint)(fVar56 * (float)0x3f000000 * in_XMM14._8_4_)) * fVar29)
                      ^ -(uint)(fVar41 < 0.0) & 0x80000000);
      goto joined_r0x012c4b94;
    default:
      goto switchD_012c49db_caseD_3;
    case 4:
      fVar39 = *(float *)(param_2 + 0x100);
      fVar40 = *(float *)(param_2 + 0x104);
      fVar41 = *(float *)(param_2 + 0x108);
      pfVar1 = (float *)((ulong)param_1[uVar22 * 8 + 8] + param_2);
      fVar35 = *pfVar1;
      fVar38 = pfVar1[1];
      fVar47 = pfVar1[2];
      auVar72 = *(undefined1 (*) [16])((ulong)param_1[uVar22 * 8 + 9] + param_2);
      fVar45 = auVar72._0_4_;
      fVar8 = auVar72._4_4_;
      fVar9 = auVar72._8_4_;
      fVar30 = auVar72._12_4_;
      fVar29 = fVar45 - fVar35;
      fVar34 = fVar8 - fVar38;
      fVar44 = fVar9 - fVar47;
      fVar55 = fVar30 - pfVar1[3];
      pfVar2 = (float *)((ulong)param_1[uVar22 * 8 + 10] + param_2);
      fVar46 = *pfVar2;
      fVar48 = pfVar2[1];
      fVar50 = pfVar2[2];
      fVar57 = fVar45 - fVar46;
      fVar36 = fVar8 - fVar48;
      fVar37 = fVar9 - fVar50;
      fVar42 = fVar29 * fVar29;
      fVar49 = fVar36 * fVar29 - fVar34 * fVar57;
      fVar51 = fVar37 * fVar34 - fVar44 * fVar36;
      fVar53 = fVar57 * fVar44 - fVar29 * fVar37;
      fVar55 = (fVar30 - pfVar2[3]) * fVar55 - fVar55 * (fVar30 - pfVar2[3]);
      fVar53 = fVar53 * fVar53;
      fVar55 = fVar55 * fVar55;
      fVar57 = fVar36 * fVar34 + fVar57 * fVar29 + fVar37 * fVar44;
      fVar29 = (fVar48 - fVar38) * fVar34 + (fVar46 - fVar35) * fVar29 + (fVar50 - fVar47) * fVar44;
      fVar49 = fVar53 + fVar51 * fVar51 + fVar49 * fVar49;
      auVar60._4_4_ = fVar42;
      auVar60._0_4_ = fVar42;
      auVar60._8_4_ = fVar42;
      auVar60._12_4_ = fVar42;
      if (*(float *)(param_2 + 300) * (fVar44 * fVar44 + fVar34 * fVar34 + fVar42) < fVar49)
      goto LAB_012c5380;
      auVar33._4_4_ = -(uint)(fVar29 < 0.0);
      auVar33._0_4_ = -(uint)(fVar57 < 0.0);
      auVar33._8_4_ = -(uint)(fVar49 < 0.0);
      auVar33._12_4_ = -(uint)(fVar55 + fVar53 + fVar55 < 0.0);
      uVar27 = movmskps((uint)param_1[uVar22 * 8 + 10],auVar33);
      if ((uVar27 & 3) != 0) goto LAB_012c53a8;
      auVar10._4_4_ = fVar29 + fVar57;
      auVar10._0_4_ = fVar29 + fVar57;
      auVar10._8_4_ = fVar29 + fVar57;
      auVar10._12_4_ = fVar29 + fVar57;
      auVar71 = rcpps(auVar60,auVar10);
      auVar72._0_4_ =
           ((float)0x40000000 - (fVar29 + fVar57) * auVar71._0_4_) * auVar71._0_4_ * fVar57 *
           (fVar35 - fVar45) + fVar45;
      auVar72._4_4_ =
           ((float)0x40000000 - (fVar29 + fVar57) * auVar71._4_4_) * auVar71._4_4_ * fVar57 *
           (fVar38 - fVar8) + fVar8;
      auVar72._8_4_ =
           ((float)0x40000000 - (fVar29 + fVar57) * auVar71._8_4_) * auVar71._8_4_ * fVar57 *
           (fVar47 - fVar9) + fVar9;
      auVar72._12_4_ =
           ((float)0x40000000 - (fVar29 + fVar57) * auVar71._12_4_) * auVar71._12_4_ * fVar57 *
           (pfVar1[3] - fVar30) + fVar30;
      fVar46 = auVar72._0_4_ - fVar46;
      fVar48 = auVar72._4_4_ - fVar48;
      fVar50 = auVar72._8_4_ - fVar50;
      break;
    case 5:
      pfVar1 = (float *)((ulong)param_1[uVar22 * 8 + 8] + param_2);
      fVar46 = *pfVar1;
      fVar48 = pfVar1[1];
      fVar50 = pfVar1[2];
      pfVar2 = (float *)((ulong)param_1[uVar22 * 8 + 9] + param_2);
      fVar44 = *pfVar2 - fVar46;
      fVar36 = pfVar2[1] - fVar48;
      fVar37 = pfVar2[2] - fVar50;
      pfVar3 = (float *)((ulong)param_1[uVar22 * 8 + 10] + param_2);
      fVar45 = *pfVar3;
      fVar8 = pfVar3[1];
      fVar9 = pfVar3[2];
      pfVar3 = (float *)((ulong)param_1[uVar22 * 8 + 0xb] + param_2);
      fVar43 = *pfVar2 - *pfVar3;
      fVar52 = pfVar2[1] - pfVar3[1];
      fVar54 = pfVar2[2] - pfVar3[2];
      fVar29 = *pfVar3 - fVar45;
      fVar42 = pfVar3[1] - fVar8;
      fVar34 = pfVar3[2] - fVar9;
      fVar30 = fVar44 * fVar42 - fVar29 * fVar36;
      fVar35 = fVar36 * fVar34 - fVar42 * fVar37;
      fVar38 = fVar37 * fVar29 - fVar34 * fVar44;
      fVar39 = *(float *)(param_2 + 0x100);
      fVar40 = *(float *)(param_2 + 0x104);
      fVar41 = *(float *)(param_2 + 0x108);
      fVar47 = fVar44 * fVar38 - fVar36 * fVar35;
      fVar49 = fVar36 * fVar30 - fVar37 * fVar38;
      fVar51 = fVar37 * fVar35 - fVar44 * fVar30;
      fVar53 = fVar38 * fVar29 - fVar35 * fVar42;
      fVar55 = fVar30 * fVar42 - fVar38 * fVar34;
      fVar57 = fVar35 * fVar34 - fVar30 * fVar29;
      fVar35 = (fVar48 - fVar8) * fVar51;
      fVar30 = (fVar48 - fVar8) * fVar57;
      fVar38 = fVar55 * fVar43;
      fVar57 = fVar57 * fVar52;
      fVar51 = fVar51 * fVar52;
      auVar69._4_4_ = fVar57;
      auVar69._0_4_ = fVar38;
      auVar70._4_4_ = fVar35;
      auVar70._0_4_ = fVar30;
      auVar69._8_4_ = fVar57;
      auVar69._12_4_ = fVar51;
      auVar70._8_8_ = auVar69._8_8_;
      fVar30 = (fVar46 - fVar45) * fVar55 + fVar30 + (fVar50 - fVar9) * fVar53;
      fVar35 = (fVar46 - fVar45) * fVar49 + fVar35 + (fVar50 - fVar9) * fVar47;
      fVar38 = fVar38 + fVar57 + fVar53 * fVar54;
      fVar47 = fVar49 * fVar43 + fVar51 + fVar47 * fVar54;
      auVar31._4_4_ = -(uint)(fVar35 < 0.0);
      auVar31._0_4_ = -(uint)(fVar30 < 0.0);
      auVar31._8_4_ = -(uint)(fVar38 < 0.0);
      auVar31._12_4_ = -(uint)(fVar47 < 0.0);
      iVar19 = movmskps((uint)param_1[uVar22 * 8 + 0xb],auVar31);
      if ((iVar19 != 0xc) && (iVar19 != 3)) {
        fVar46 = 0.0;
        fVar48 = 0.0;
        fVar50 = 0.0;
        bVar17 = true;
        bVar15 = false;
        goto LAB_012c4b9f;
      }
      auVar14._4_4_ = fVar30 - fVar38;
      auVar14._0_4_ = fVar30 - fVar38;
      auVar14._8_4_ = fVar30 - fVar38;
      auVar14._12_4_ = fVar30 - fVar38;
      auVar71 = rcpps(auVar70,auVar14);
      auVar63._0_4_ = fVar35 - fVar47;
      auVar63._4_4_ = fVar35 - fVar47;
      auVar63._8_4_ = fVar35 - fVar47;
      auVar63._12_4_ = fVar35 - fVar47;
      auVar72._0_4_ =
           ((float)0x40000000 - (fVar30 - fVar38) * auVar71._0_4_) * auVar71._0_4_ * fVar30 * fVar44
           + fVar46;
      auVar72._4_4_ =
           ((float)0x40000000 - (fVar30 - fVar38) * auVar71._4_4_) * auVar71._4_4_ * fVar30 * fVar36
           + fVar48;
      auVar72._8_4_ =
           ((float)0x40000000 - (fVar30 - fVar38) * auVar71._8_4_) * auVar71._8_4_ * fVar30 * fVar37
           + fVar50;
      auVar72._12_4_ =
           ((float)0x40000000 - (fVar30 - fVar38) * auVar71._12_4_) * auVar71._12_4_ * fVar30 *
           (pfVar2[3] - pfVar1[3]) + pfVar1[3];
      auVar71 = rcpps(auVar63,auVar63);
      fVar46 = auVar72._0_4_ -
               (((float)0x40000000 - auVar63._0_4_ * auVar71._0_4_) * auVar71._0_4_ * fVar35 *
                fVar29 + fVar45);
      fVar48 = auVar72._4_4_ -
               (((float)0x40000000 - auVar63._4_4_ * auVar71._4_4_) * auVar71._4_4_ * fVar35 *
                fVar42 + fVar8);
      fVar50 = auVar72._8_4_ -
               (((float)0x40000000 - auVar63._8_4_ * auVar71._8_4_) * auVar71._8_4_ * fVar35 *
                fVar34 + fVar9);
      break;
    case 8:
      pfVar1 = (float *)((ulong)param_1[uVar22 * 8 + 0xb] + param_2);
      fVar45 = *pfVar1;
      fVar8 = pfVar1[1];
      fVar9 = pfVar1[2];
      pfVar2 = (float *)((ulong)param_1[uVar22 * 8 + 8] + param_2);
      fVar30 = *pfVar2;
      fVar35 = pfVar2[1];
      fVar38 = pfVar2[2];
      fVar46 = fVar30 - fVar45;
      fVar48 = fVar35 - fVar8;
      fVar50 = fVar38 - fVar9;
      pfVar3 = (float *)((ulong)param_1[uVar22 * 8 + 9] + param_2);
      fVar47 = *pfVar3;
      fVar49 = pfVar3[1];
      fVar51 = pfVar3[2];
      pfVar4 = (float *)((ulong)param_1[uVar22 * 8 + 10] + param_2);
      fVar53 = *pfVar4;
      fVar55 = pfVar4[1];
      fVar57 = pfVar4[2];
      fVar52 = fVar30 - fVar53;
      fVar54 = fVar35 - fVar55;
      fVar56 = fVar38 - fVar57;
      fVar58 = pfVar2[3] - pfVar4[3];
      fVar65 = fVar53 - fVar47;
      fVar66 = fVar55 - fVar49;
      fVar67 = fVar57 - fVar51;
      fVar68 = pfVar4[3] - pfVar3[3];
      fVar29 = fVar65 * fVar54 - fVar52 * fVar66;
      fVar34 = fVar66 * fVar56 - fVar54 * fVar67;
      fVar36 = fVar67 * fVar52 - fVar56 * fVar65;
      fVar39 = fVar34 * fVar34;
      fVar41 = fVar36 * fVar36;
      fVar43 = fVar29 * fVar29;
      fVar40 = fVar43 + fVar41 + fVar39;
      fVar42 = fVar43 + fVar41 + fVar39;
      fVar44 = fVar43 + fVar41 + fVar39;
      fVar43 = fVar43 + fVar41 + fVar39;
      auVar71._4_4_ = fVar42;
      auVar71._0_4_ = fVar40;
      auVar71._8_4_ = fVar44;
      auVar71._12_4_ = fVar43;
      auVar72 = rsqrtps(in_XMM15,auVar71);
      fVar39 = auVar72._0_4_;
      fVar41 = auVar72._4_4_;
      fVar37 = auVar72._8_4_;
      fVar62 = auVar72._12_4_;
      in_XMM15._0_4_ = (float)0x40400000 - fVar40 * fVar39 * fVar39;
      in_XMM15._4_4_ = (float)0x40400000 - fVar42 * fVar41 * fVar41;
      in_XMM15._8_4_ = (float)0x40400000 - fVar44 * fVar37 * fVar37;
      in_XMM15._12_4_ = (float)0x40400000 - fVar43 * fVar62 * fVar62;
      in_XMM14._0_4_ = fVar39 * (float)0x3f000000 * in_XMM15._0_4_;
      in_XMM14._4_4_ = fVar41 * (float)0x3f000000 * in_XMM15._4_4_;
      in_XMM14._8_4_ = fVar37 * (float)0x3f000000 * in_XMM15._8_4_;
      in_XMM14._12_4_ = fVar62 * (float)0x3f000000 * in_XMM15._12_4_;
      fVar39 = (float)(~-(uint)(fVar40 <= 0.0) & (uint)in_XMM14._0_4_) * fVar34;
      fVar40 = (float)(~-(uint)(fVar42 <= 0.0) & (uint)in_XMM14._4_4_) * fVar36;
      fVar41 = (float)(~-(uint)(fVar44 <= 0.0) & (uint)in_XMM14._8_4_) * fVar29;
      fVar42 = fVar46 * fVar39;
      fVar44 = fVar48 * fVar40;
      fVar37 = fVar50 * fVar41;
      fVar62 = fVar34 * *(float *)(param_2 + 0x100) + fVar36 * *(float *)(param_2 + 0x104) +
               fVar29 * *(float *)(param_2 + 0x108);
      auVar59._4_4_ =
           -(uint)((fVar56 * (fVar8 - fVar55) - (fVar9 - fVar57) * fVar54) * fVar34 +
                   (fVar52 * (fVar9 - fVar57) - (fVar45 - fVar53) * fVar56) * fVar36 +
                   (fVar54 * (fVar45 - fVar53) - (fVar8 - fVar55) * fVar52) * fVar29 < 0.0);
      auVar59._0_4_ =
           -(uint)((fVar67 * (fVar8 - fVar49) - (fVar9 - fVar51) * fVar66) * fVar34 +
                   (fVar65 * (fVar9 - fVar51) - (fVar45 - fVar47) * fVar67) * fVar36 +
                   (fVar66 * (fVar45 - fVar47) - (fVar8 - fVar49) * fVar65) * fVar29 < 0.0);
      auVar59._8_4_ =
           -(uint)(((fVar51 - fVar38) * (fVar8 - fVar35) - (fVar9 - fVar38) * (fVar49 - fVar35)) *
                   fVar34 + ((fVar47 - fVar30) * (fVar9 - fVar38) -
                            (fVar45 - fVar30) * (fVar51 - fVar38)) * fVar36 +
                   ((fVar49 - fVar35) * (fVar45 - fVar30) - (fVar8 - fVar35) * (fVar47 - fVar30)) *
                   fVar29 < 0.0);
      auVar59._12_4_ = -(uint)(fVar62 < 0.0);
      uVar27 = movmskps(0x1445b80,auVar59);
      auVar72._0_4_ = (fVar37 + fVar44 + fVar42) * fVar39 + fVar45;
      auVar72._4_4_ = (fVar37 + fVar44 + fVar42) * fVar40 + fVar8;
      auVar72._8_4_ = (fVar37 + fVar44 + fVar42) * fVar41 + fVar9;
      auVar72._12_4_ =
           (fVar37 + fVar44 + fVar42) *
           (float)(~-(uint)(fVar43 <= 0.0) & (uint)in_XMM14._12_4_) *
           (fVar68 * fVar58 - fVar58 * fVar68) + pfVar1[3];
      fVar39 = (float)(-(uint)(fVar62 < 0.0) & 0x80000000 ^ (uint)fVar39);
      fVar40 = (float)(-(uint)(fVar62 < 0.0) & 0x80000000 ^ (uint)fVar40);
      fVar41 = (float)(-(uint)(fVar62 < 0.0) & 0x80000000 ^ (uint)fVar41);
joined_r0x012c4b94:
      if ((~uVar27 & 7) == 0) break;
      bVar17 = true;
      bVar15 = false;
LAB_012c4b9f:
      if (bVar17) {
        if ((fVar41 * fVar50 + fVar40 * fVar48 + fVar39 * fVar46) -
            (*(float *)(param_2 + 0x120) + *(float *)(param_2 + 0x124)) <
            *(float *)(param_2 + 0x128)) {
          uVar25 = 1;
        }
      }
      else {
LAB_012c5391:
        if (bVar15) {
          uVar25 = 1;
        }
      }
      goto switchD_012c49db_caseD_3;
    }
    fVar39 = fVar39 * fVar46;
    fVar40 = fVar40 * fVar48;
    fVar41 = fVar41 * fVar50;
    fVar46 = *(float *)(param_2 + 0x120);
    fVar50 = fVar41 + fVar40 + fVar39;
    fVar45 = fVar41 + fVar40 + fVar39;
    fVar48 = *(float *)(param_2 + 0x124);
    if (*(float *)(param_2 + 0x128) <= fVar50 - (fVar46 + fVar48)) {
switchD_012c49db_caseD_3:
      if (*(short *)(param_1 + uVar22 * 8 + 6) != -1) {
        (**(code **)(*param_5 + 0x38))(param_5,*(short *)(param_1 + uVar22 * 8 + 6),param_4[1]);
      }
      uVar28 = (ulong)((int)uVar28 - 1);
      param_3 = param_3 - 1;
      *(undefined8 *)(param_1 + uVar22 * 8 + 4) = *(undefined8 *)(param_1 + uVar28 * 8 + 4);
    }
    else {
      fVar8 = *(float *)(param_2 + 0x104);
      fVar9 = *(float *)(param_2 + 0x108);
      fVar30 = *(float *)(param_2 + 0x10c);
      *pfVar7 = (fVar48 - fVar50) * *(float *)(param_2 + 0x100) + auVar72._0_4_;
      pfVar7[1] = (fVar48 - (fVar41 + fVar40 + fVar39)) * fVar8 + auVar72._4_4_;
      pfVar7[2] = (fVar48 - (fVar41 + fVar40 + fVar39)) * fVar9 + auVar72._8_4_;
      pfVar7[3] = (fVar48 - fVar45) * fVar30 + auVar72._12_4_;
      auVar32._0_12_ = SUB1612(*(undefined1 (*) [16])(param_2 + 0x110),0);
      auVar32._12_4_ = fVar45 - (fVar46 + fVar48);
      *(undefined1 (*) [16])(pfVar7 + 4) = auVar32;
      uVar6 = *(ushort *)(param_1 + uVar22 * 8 + 6);
      pfVar7[9] = 1.4013e-45;
      pfVar7[8] = (float)(uint)uVar6;
      *param_4 = *param_4 + 0x30;
    }
    param_3 = param_3 + 1;
    uVar27 = (uint)uVar28;
  } while (param_3 < uVar27);
  if (bVar5 <= uVar27) {
    return uVar25;
  }
  param_1[2] = (byte)uVar28;
  pbVar24 = param_1 + (long)(int)uVar27 * 8 + 4;
  pbVar23 = param_1 + (ulong)bVar5 * 8 + 4;
  uVar27 = (int)((*param_1 - 1) + (uint)param_1[1]) >> 1;
  uVar22 = (ulong)uVar27;
  if (uVar27 != 0xffffffff) {
    uVar21 = uVar27 + 1;
    uVar26 = uVar21 >> 2;
    if (((param_1 + uVar28 * 8 + 0x14 <= param_1 + (ulong)bVar5 * 8 + 4 ||
         param_1 + (ulong)bVar5 * 8 + 0x14 <= param_1 + uVar28 * 8 + 4) && 0xb < uVar21) &&
       (uVar26 != 0)) {
      lVar20 = 0;
      uVar18 = 0;
      do {
        uVar16 = *(undefined8 *)(param_1 + lVar20 + (ulong)bVar5 * 8 + 4 + 8);
        uVar18 = uVar18 + 1;
        *(undefined8 *)(param_1 + lVar20 + uVar28 * 8 + 4) =
             *(undefined8 *)(param_1 + lVar20 + (ulong)bVar5 * 8 + 4);
        *(undefined8 *)(param_1 + lVar20 + uVar28 * 8 + 4 + 8) = uVar16;
        lVar20 = lVar20 + 0x10;
      } while (uVar18 < uVar26);
      uVar22 = (ulong)(uVar27 + uVar26 * -4);
      lVar20 = (ulong)(uVar26 * 4) * 4;
      pbVar23 = pbVar23 + lVar20;
      pbVar24 = pbVar24 + lVar20;
      if (uVar21 == uVar26 * 4) goto LAB_012c4d3f;
    }
    lVar20 = 0;
    do {
      *(undefined4 *)(pbVar24 + lVar20) = *(undefined4 *)(pbVar23 + lVar20);
      lVar20 = lVar20 + 4;
    } while (lVar20 != uVar22 * 4 + 4);
  }
LAB_012c4d3f:
  FUN_012c46e0(param_1);
  return uVar25;
}

