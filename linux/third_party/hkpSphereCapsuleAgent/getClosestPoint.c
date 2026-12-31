// hkpSphereCapsuleAgent::getClosestPoint(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkContactPoint&)  Linux 0x1217fc0

/* WARNING: Removing unreachable block (ram,0x01218143) */
/* hkpSphereCapsuleAgent::getClosestPoint(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkContactPoint&) */

undefined8
hkpSphereCapsuleAgent::getClosestPoint
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkContactPoint *param_4)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  long lVar16;
  undefined8 uVar17;
  int iVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar26;
  float fVar28;
  undefined1 auVar23 [12];
  float fVar27;
  float fVar29;
  undefined1 auVar24 [12];
  undefined1 auVar25 [16];
  undefined1 auVar30 [12];
  undefined1 auVar31 [12];
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  float local_48 [4];
  float local_38;
  float fStack_34;
  float fStack_30;
  
  pfVar1 = *(float **)(param_2 + 0x10);
  lVar2 = *(long *)param_2;
  iVar18 = 1;
  lVar3 = *(long *)(param_1 + 0x10);
  lVar4 = *(long *)param_1;
  fVar20 = *pfVar1;
  fVar32 = pfVar1[1];
  fVar21 = pfVar1[2];
  fVar26 = pfVar1[3];
  fVar28 = pfVar1[4];
  fVar22 = pfVar1[5];
  fVar27 = pfVar1[6];
  fVar29 = pfVar1[7];
  fVar5 = pfVar1[8];
  fVar6 = pfVar1[9];
  fVar7 = pfVar1[10];
  fVar8 = pfVar1[0xb];
  fVar9 = pfVar1[0xc];
  fVar10 = pfVar1[0xd];
  fVar11 = pfVar1[0xe];
  fVar12 = pfVar1[0xf];
  while( true ) {
    lVar16 = (long)iVar18;
    pfVar1 = (float *)(lVar2 + 0x20 + lVar16 * 0x10);
    fVar13 = *pfVar1;
    fVar14 = pfVar1[1];
    fVar15 = pfVar1[2];
    local_48[lVar16 * 4] = fVar13 * fVar20 + fVar14 * fVar28 + fVar15 * fVar5 + fVar9;
    local_48[lVar16 * 4 + 1] = fVar13 * fVar32 + fVar14 * fVar22 + fVar15 * fVar6 + fVar10;
    local_48[lVar16 * 4 + 2] = fVar13 * fVar21 + fVar14 * fVar27 + fVar15 * fVar7 + fVar11;
    local_48[lVar16 * 4 + 3] = fVar13 * fVar26 + fVar14 * fVar29 + fVar15 * fVar8 + fVar12;
    if (iVar18 != 1) break;
    iVar18 = 0;
  }
  hkLineSegmentUtil::closestPointLineSeg
            ((hkVector4f *)(lVar3 + 0x30),(hkVector4f *)local_48,(hkVector4f *)&local_38,
             (ClosestPointLineSegResult *)&local_58);
  uVar17 = 0;
  auVar30._0_4_ = *(float *)(lVar3 + 0x30) - local_58;
  auVar30._4_4_ = *(float *)(lVar3 + 0x34) - fStack_54;
  auVar30._8_4_ = *(float *)(lVar3 + 0x38) - fStack_50;
  fVar32 = *(float *)(lVar2 + 0x18) + *(float *)(lVar4 + 0x18);
  fVar21 = auVar30._0_4_ * auVar30._0_4_;
  fVar26 = auVar30._4_4_ * auVar30._4_4_;
  fVar28 = auVar30._8_4_ * auVar30._8_4_;
  fVar20 = *(float *)(param_3 + 0x10) + fVar32;
  auVar23._0_4_ = fVar28 + fVar26 + fVar21;
  auVar23._4_4_ = fVar28 + fVar26 + fVar21;
  auVar23._8_4_ = fVar28 + fVar26 + fVar21;
  auVar35._12_4_ = fVar28 + fVar26 + fVar21;
  auVar35._0_12_ = auVar23;
  if (auVar23._0_4_ < fVar20 * fVar20) {
    auVar33 = ZEXT816(0);
    if (auVar23._0_4_ <= 0.0) {
      local_38 = local_38 - local_48[0];
      fStack_34 = fStack_34 - local_48[1];
      fStack_30 = fStack_30 - local_48[2];
      fVar20 = local_38 * local_38;
      fVar21 = fStack_34 * fStack_34;
      fVar26 = local_38 * local_38 + fStack_30 * fStack_30;
      uVar19 = -(uint)(fVar21 + fVar20 < fVar26 + 0.0);
      auVar31._0_4_ = (uint)-fStack_30 & uVar19;
      auVar31._4_4_ = 0;
      auVar31._8_4_ =
           (uint)local_38 &
           -(uint)(fVar21 + fVar20 < fStack_30 * fStack_30 + local_38 * local_38 + 0.0);
      auVar24._0_4_ = ~uVar19 & (uint)-fStack_34;
      auVar24._4_4_ = ~-(uint)(fVar21 + fVar20 < fVar26 + 0.0) & (uint)local_38;
      auVar24._8_4_ = 0;
      auVar30 = auVar31 | auVar24;
      fVar20 = auVar30._0_4_ * auVar30._0_4_;
      fVar21 = auVar30._4_4_ * auVar30._4_4_;
      fVar26 = auVar30._8_4_ * auVar30._8_4_;
      auVar34._4_4_ = fVar20;
      auVar34._0_4_ = fVar20;
      auVar34._8_4_ = fVar20;
      auVar34._12_4_ = fVar20;
      auVar23._0_4_ = fVar26 + fVar21 + fVar20;
      auVar23._4_4_ = fVar26 + fVar21 + fVar20;
      auVar23._8_4_ = fVar26 + fVar21 + fVar20;
      auVar25._12_4_ = fVar26 + fVar21 + fVar20;
      auVar25._0_12_ = auVar23;
      auVar35 = rsqrtps(auVar34,auVar25);
      fVar20 = auVar35._0_4_;
      fVar21 = auVar35._4_4_;
      fVar26 = auVar35._8_4_;
      fVar20 = fVar20 * (float)0x3f000000 * ((float)0x40400000 - auVar23._0_4_ * fVar20 * fVar20);
      fVar21 = fVar21 * (float)0x3f000000 * ((float)0x40400000 - auVar23._4_4_ * fVar21 * fVar21);
      fVar26 = fVar26 * (float)0x3f000000 * ((float)0x40400000 - auVar23._8_4_ * fVar26 * fVar26);
    }
    else {
      auVar33 = rsqrtps(auVar33,auVar35);
      fVar20 = auVar33._0_4_;
      fVar21 = auVar33._4_4_;
      fVar26 = auVar33._8_4_;
      fVar28 = auVar33._12_4_;
      fVar20 = fVar20 * (float)0x3f000000 * ((float)0x40400000 - auVar23._0_4_ * fVar20 * fVar20);
      fVar21 = fVar21 * (float)0x3f000000 * ((float)0x40400000 - auVar23._4_4_ * fVar21 * fVar21);
      fVar26 = fVar26 * (float)0x3f000000 * ((float)0x40400000 - auVar23._8_4_ * fVar26 * fVar26);
      auVar33._0_4_ = auVar23._0_4_ * fVar20;
      auVar33._4_4_ = auVar23._4_4_ * fVar21;
      auVar33._8_4_ = auVar23._8_4_ * fVar26;
      auVar33._12_4_ =
           auVar35._12_4_ *
           fVar28 * (float)0x3f000000 * ((float)0x40400000 - auVar35._12_4_ * fVar28 * fVar28);
    }
    uVar17 = 1;
    fVar22 = (float)(~-(uint)(auVar23._0_4_ <= 0.0) & (uint)fVar20) * auVar30._0_4_;
    fVar27 = (float)(~-(uint)(auVar23._4_4_ <= 0.0) & (uint)fVar21) * auVar30._4_4_;
    fVar29 = (float)(~-(uint)(auVar23._8_4_ <= 0.0) & (uint)fVar26) * auVar30._8_4_;
    fVar32 = auVar33._12_4_ - fVar32;
    *(float *)(param_4 + 0x10) = fVar22;
    *(float *)(param_4 + 0x14) = fVar27;
    *(float *)(param_4 + 0x18) = fVar29;
    *(float *)(param_4 + 0x1c) = fVar32;
    fVar20 = *(float *)(lVar2 + 0x18);
    fVar21 = *(float *)(lVar3 + 0x34);
    fVar26 = *(float *)(lVar3 + 0x38);
    fVar28 = *(float *)(lVar3 + 0x3c);
    *(float *)param_4 = (fVar20 - auVar33._0_4_) * fVar22 + *(float *)(lVar3 + 0x30);
    *(float *)(param_4 + 4) = (fVar20 - auVar33._4_4_) * fVar27 + fVar21;
    *(float *)(param_4 + 8) = (fVar20 - auVar33._8_4_) * fVar29 + fVar26;
    *(float *)(param_4 + 0xc) = (fVar20 - auVar33._12_4_) * fVar32 + fVar28;
  }
  return uVar17;
}

