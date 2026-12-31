// hkpSphereBoxAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Linux 0x1216ec0

/* hkpSphereBoxAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpCdPointCollector&) */

void __thiscall
hkpSphereBoxAgent::getClosestPoints
          (hkpSphereBoxAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
          hkpCdPointCollector *param_4)

{
  float fVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  int iVar9;
  undefined8 *in_FS_OFFSET;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  undefined1 auVar15 [16];
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  float fVar25;
  undefined1 auVar21 [16];
  float fVar24;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar26 [12];
  float fVar28;
  float fVar29;
  undefined1 auVar27 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar32;
  float local_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  hkpCdBody *local_38;
  hkpCdBody *local_30;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TtSphereBox";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  pfVar4 = *(float **)(param_2 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  fVar14 = pfVar4[9];
  fVar13 = *(float *)(lVar2 + 0x30) - pfVar4[0xc];
  fVar16 = *(float *)(lVar2 + 0x34) - pfVar4[0xd];
  fVar17 = *(float *)(lVar2 + 0x38) - pfVar4[0xe];
  lVar5 = *(long *)param_2;
  fVar1 = *(float *)(*(long *)param_1 + 0x18);
  auVar23 = *(undefined1 (*) [16])(lVar5 + 0x20);
  fVar10 = fVar13 * *pfVar4 + pfVar4[1] * fVar16 + pfVar4[2] * fVar17;
  fVar11 = fVar13 * pfVar4[4] + pfVar4[5] * fVar16 + pfVar4[6] * fVar17;
  fVar12 = fVar13 * pfVar4[8] + fVar14 * fVar16 + pfVar4[10] * fVar17;
  fVar13 = fVar13 * fVar14 + pfVar4[0xb] * fVar16 + pfVar4[0xb] * fVar17;
  fVar16 = *(float *)(lVar5 + 0x18) + fVar1;
  auVar31._0_8_ = CONCAT44(fVar11,fVar10) & 0x7fffffff7fffffff;
  auVar31._8_4_ = ABS(fVar12);
  auVar31._12_4_ = ABS(fVar13);
  auVar21 = minps(auVar23,auVar31);
  fVar17 = auVar21._0_4_ - ABS(fVar10);
  fVar24 = auVar21._4_4_ - ABS(fVar11);
  fVar25 = auVar21._8_4_ - auVar31._8_4_;
  auVar30._4_4_ = -(uint)(fVar24 < 0.0);
  auVar30._0_4_ = -(uint)(fVar17 < 0.0);
  auVar30._8_4_ = -(uint)(fVar25 < 0.0);
  auVar30._12_4_ = -(uint)(auVar21._12_4_ - auVar31._12_4_ < 0.0);
  uVar8 = movmskps((int)lVar5,auVar30);
  if ((uVar8 & 7) == 0) {
    fVar14 = ABS(fVar10) - auVar23._0_4_;
    fVar17 = (float)(auVar31._0_8_ >> 0x20) - auVar23._4_4_;
    fVar24 = auVar31._8_4_ - auVar23._8_4_;
    auVar22._4_4_ = fVar17;
    auVar22._0_4_ = fVar17;
    auVar22._8_4_ = fVar17;
    auVar22._12_4_ = fVar17;
    auVar7._4_4_ = fVar14;
    auVar7._0_4_ = fVar14;
    auVar7._8_4_ = fVar14;
    auVar7._12_4_ = fVar14;
    auVar23 = maxps(auVar22,auVar7);
    auVar27._4_4_ = fVar24;
    auVar27._0_4_ = fVar24;
    auVar27._8_4_ = fVar24;
    auVar27._12_4_ = fVar24;
    auVar23 = maxps(auVar27,auVar23);
    fStack_4c = auVar23._12_4_;
    auVar26._0_4_ = auVar23._0_4_ - fVar16;
    auVar26._4_4_ = auVar23._4_4_ - fVar16;
    auVar26._8_4_ = auVar23._8_4_ - fVar16;
    auVar15._4_4_ = -(uint)(auVar23._4_4_ <= fVar17);
    auVar15._0_4_ = -(uint)(auVar23._0_4_ <= fVar14);
    auVar15._8_4_ = -(uint)(auVar23._8_4_ <= fVar24);
    auVar15._12_4_ = 0;
    iVar9 = movmskps(0,auVar15);
    lVar5 = (long)(4 << (hkVector4Comparison_maskToLastIndex[iVar9] & 0x1f)) * 4;
    uVar8 = (uint)fVar13 & *(uint *)(&UNK_014e614c + lVar5);
    uVar18 = (uint)fVar12 & *(uint *)(&UNK_014e6148 + lVar5) |
             (uint)fVar10 & *(uint *)(&DAT_014e6140 + lVar5);
    uVar19 = uVar8 | (uint)fVar11 & *(uint *)(&UNK_014e6144 + lVar5);
    pfVar4 = pfVar4 + (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar9] * 4;
    local_58 = (float)(-(uint)((float)(uVar19 | uVar18) < 0.0) & 0x80000000 ^ (uint)*pfVar4);
    fStack_54 = (float)(-(uint)((float)(uVar18 | uVar19) < 0.0) & 0x80000000 ^ (uint)pfVar4[1]);
    fStack_50 = (float)(-(uint)((float)((uint)fVar11 & *(uint *)(&UNK_014e6144 + lVar5) | uVar8 |
                                       (uint)fVar10 & *(uint *)(&DAT_014e6140 + lVar5) |
                                       (uint)fVar12 & *(uint *)(&UNK_014e6148 + lVar5)) < 0.0) &
                        0x80000000 ^ (uint)pfVar4[2]);
  }
  else {
    fVar13 = fVar17 * fVar17;
    fVar28 = fVar24 * fVar24;
    fVar29 = fVar25 * fVar25;
    auVar21._4_4_ = fVar13;
    auVar21._0_4_ = fVar13;
    auVar21._8_4_ = fVar13;
    auVar21._12_4_ = fVar13;
    auVar23._0_4_ = fVar29 + fVar28 + fVar13;
    auVar23._4_4_ = fVar29 + fVar28 + fVar13;
    auVar23._8_4_ = fVar29 + fVar28 + fVar13;
    auVar23._12_4_ = fVar29 + fVar28 + fVar13;
    auVar31 = rsqrtps(auVar21,auVar23);
    fVar13 = auVar31._0_4_;
    fVar28 = auVar31._4_4_;
    fVar29 = auVar31._8_4_;
    fVar32 = auVar31._12_4_;
    fVar13 = (float)(~-(uint)(auVar23._0_4_ <= 0.0) &
                    (uint)(fVar13 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar23._0_4_ * fVar13 * fVar13)));
    fVar28 = (float)(~-(uint)(auVar23._4_4_ <= 0.0) &
                    (uint)(fVar28 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar23._4_4_ * fVar28 * fVar28)));
    fVar29 = (float)(~-(uint)(auVar23._8_4_ <= 0.0) &
                    (uint)(fVar29 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar23._8_4_ * fVar29 * fVar29)));
    fStack_4c = auVar23._12_4_ *
                (float)(~-(uint)(auVar23._12_4_ <= 0.0) &
                       (uint)(fVar32 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar23._12_4_ * fVar32 * fVar32)));
    auVar26._0_4_ = auVar23._0_4_ * fVar13 - fVar16;
    auVar26._4_4_ = auVar23._4_4_ * fVar28 - fVar16;
    auVar26._8_4_ = auVar23._8_4_ * fVar29 - fVar16;
    if (*(float *)(param_3 + 0x10) < auVar26._0_4_) goto LAB_012170b0;
    fVar10 = (float)((uint)(fVar17 * fVar13) ^ (uint)fVar10 & 0x80000000);
    fVar13 = (float)((uint)(fVar25 * fVar29) ^ (uint)fVar12 & 0x80000000);
    fVar12 = -fVar10;
    fVar11 = -(float)((uint)(fVar24 * fVar28) ^ (uint)fVar11 & 0x80000000);
    uVar20 = CONCAT44(fVar13,fVar13) ^ 0x8000000080000000;
    local_58 = fVar12 * *pfVar4 + fVar11 * pfVar4[4] + (float)uVar20 * pfVar4[8];
    fStack_54 = -fVar10 * pfVar4[1] + fVar11 * pfVar4[5] + (float)(uVar20 >> 0x20) * fVar14;
    fStack_50 = fVar12 * pfVar4[2] + fVar11 * pfVar4[6] + -fVar13 * pfVar4[10];
  }
  fStack_4c = fStack_4c - fVar16;
  local_68 = ((0.0 - auVar26._0_4_) - fVar1) * local_58 + *(float *)(lVar2 + 0x30);
  fStack_64 = ((0.0 - auVar26._4_4_) - fVar1) * fStack_54 + *(float *)(lVar2 + 0x34);
  fStack_60 = ((0.0 - auVar26._8_4_) - fVar1) * fStack_50 + *(float *)(lVar2 + 0x38);
  uStack_5c = 0x3f800000;
  local_48 = local_58;
  fStack_44 = fStack_54;
  fStack_40 = fStack_50;
  fStack_3c = fStack_4c;
  local_38 = param_1;
  local_30 = param_2;
  (**(code **)(*(long *)param_4 + 0x10))(param_4,&local_68);
LAB_012170b0:
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

