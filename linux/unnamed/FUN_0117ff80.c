// FUN_0117ff80  Linux 0x117ff80

void FUN_0117ff80(hkVariant *param_1)

{
  float fVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  float *pfVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar25;
  float fVar26;
  undefined1 in_XMM8 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_48,param_1,"anglesAreNotStoredInHavok30Format");
  cVar2 = hkClassMemberAccessor::isOk(ahStack_48);
  if (cVar2 != '\0') {
    pcVar3 = (char *)hkClassMemberAccessor::asBool(ahStack_48,0);
    if (*pcVar3 == '\0') {
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"coneMinAngle");
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"planeMaxAngle");
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_1,"planeMinAngle");
      cVar2 = hkClassMemberAccessor::isOk(ahStack_38);
      if (cVar2 != '\0') {
        cVar2 = hkClassMemberAccessor::isOk(ahStack_28);
        if (cVar2 != '\0') {
          cVar2 = hkClassMemberAccessor::isOk(ahStack_18);
          if (cVar2 != '\0') {
            puVar4 = (undefined1 *)hkClassMemberAccessor::asBool(ahStack_48,0);
            *puVar4 = 1;
            pfVar5 = (float *)hkClassMemberAccessor::asReal(ahStack_38,0);
            puVar6 = (uint *)hkClassMemberAccessor::asReal(ahStack_38,0);
            auVar20 = hkMath::hkSse_floatOne;
            fVar25 = hkMath::hkSse_floatOne._0_4_;
            fVar18 = hkMath::hkSse_floatOne._4_4_;
            fVar1 = hkMath::hkSse_floatOne._12_4_;
            auVar15 = minps(ZEXT416(*puVar6 & 0x7fffffff),hkMath::hkSse_floatOne);
            fVar12 = auVar15._0_4_;
            fVar22 = hkMath::hkSse_floatOne._8_4_;
            uVar8 = -(uint)(fVar12 < 0.0001);
            auVar27._4_4_ = -(uint)(auVar15._4_4_ < 0.0001);
            auVar27._0_4_ = uVar8;
            auVar27._8_4_ = -(uint)(auVar15._8_4_ < 0.0001);
            auVar27._12_4_ = -(uint)(auVar15._12_4_ < 0.0001);
            uVar9 = -(uint)((float)0x3f000000 < fVar12);
            auVar28._0_4_ = (fVar25 - fVar12) * (float)0x3f000000;
            auVar28._4_4_ = (fVar18 - auVar15._4_4_) * (float)0x3f000000;
            auVar28._8_4_ = (fVar22 - auVar15._8_4_) * (float)0x3f000000;
            auVar28._12_4_ = (fVar1 - auVar15._12_4_) * (float)0x3f000000;
            auVar15 = sqrtps(in_XMM8,auVar28);
            fVar16 = (float)(~uVar9 & (uint)(fVar12 * fVar12) | uVar9 & (uint)auVar28._0_4_);
            fVar26 = (float)(~uVar9 & (uint)fVar12 | auVar15._0_4_ & uVar9);
            fVar26 = ((((fVar16 * 0.0421632 + 0.024181312) * fVar16 + 0.045470025) * fVar16 +
                      0.074953005) * fVar16 + 0.16666752) * fVar16 * fVar26 + fVar26;
            *pfVar5 = (float)0x3fc90fdb -
                      (float)((~uVar8 & (~uVar9 & (uint)fVar26 |
                                        (uint)((float)0x3fc90fdb - (fVar26 + fVar26)) & uVar9) |
                              (uint)fVar12 & uVar8) ^ *puVar6 & 0x80000000);
            puVar6 = (uint *)hkClassMemberAccessor::asReal(ahStack_28,0);
            puVar7 = (uint *)hkClassMemberAccessor::asReal(ahStack_28,0);
            auVar15 = minps(ZEXT416(*puVar7 & 0x7fffffff),auVar20);
            fVar14 = auVar15._0_4_;
            fVar12 = auVar15._4_4_;
            fVar16 = auVar15._8_4_;
            fVar13 = auVar15._12_4_;
            uVar8 = -(uint)((float)0x3f000000 < fVar14);
            uVar9 = -(uint)((float)0x3f000000 < fVar12);
            uVar10 = -(uint)((float)0x3f000000 < fVar16);
            uVar11 = -(uint)((float)0x3f000000 < fVar13);
            auVar15._0_4_ = (fVar25 - fVar14) * (float)0x3f000000;
            auVar15._4_4_ = (fVar18 - fVar12) * (float)0x3f000000;
            auVar15._8_4_ = (fVar22 - fVar16) * (float)0x3f000000;
            auVar15._12_4_ = (fVar1 - fVar13) * (float)0x3f000000;
            auVar28 = sqrtps(auVar27,auVar15);
            fVar17 = (float)(~uVar8 & (uint)(fVar14 * fVar14) | uVar8 & (uint)auVar15._0_4_);
            fVar21 = (float)(~uVar9 & (uint)(fVar12 * fVar12) | uVar9 & (uint)auVar15._4_4_);
            fVar23 = (float)(~uVar10 & (uint)(fVar16 * fVar16) | uVar10 & (uint)auVar15._8_4_);
            fVar24 = (float)(~uVar11 & (uint)(fVar13 * fVar13) | uVar11 & (uint)auVar15._12_4_);
            fVar26 = (float)(~uVar8 & (uint)fVar14 | auVar28._0_4_ & uVar8);
            fVar12 = (float)(~uVar9 & (uint)fVar12 | auVar28._4_4_ & uVar9);
            fVar16 = (float)(~uVar10 & (uint)fVar16 | auVar28._8_4_ & uVar10);
            fVar13 = (float)(~uVar11 & (uint)fVar13 | auVar28._12_4_ & uVar11);
            fVar26 = ((((fVar17 * 0.0421632 + 0.024181312) * fVar17 + 0.045470025) * fVar17 +
                      0.074953005) * fVar17 + 0.16666752) * fVar17 * fVar26 + fVar26;
            fVar12 = ((((fVar21 * 0.0421632 + 0.024181312) * fVar21 + 0.045470025) * fVar21 +
                      0.074953005) * fVar21 + 0.16666752) * fVar21 * fVar12 + fVar12;
            fVar16 = ((((fVar23 * 0.0421632 + 0.024181312) * fVar23 + 0.045470025) * fVar23 +
                      0.074953005) * fVar23 + 0.16666752) * fVar23 * fVar16 + fVar16;
            fVar13 = ((((fVar24 * 0.0421632 + 0.024181312) * fVar24 + 0.045470025) * fVar24 +
                      0.074953005) * fVar24 + 0.16666752) * fVar24 * fVar13 + fVar13;
            auVar19._0_4_ = (uint)((float)0x3fc90fdb - (fVar26 + fVar26)) & uVar8;
            auVar19._4_4_ = (uint)((float)0x3fc90fdb - (fVar12 + fVar12)) & uVar9;
            auVar19._8_4_ = (uint)((float)0x3fc90fdb - (fVar16 + fVar16)) & uVar10;
            auVar19._12_4_ = (uint)((float)0x3fc90fdb - (fVar13 + fVar13)) & uVar11;
            *puVar6 = (~-(uint)(fVar14 < 0.0001) & (~uVar8 & (uint)fVar26 | auVar19._0_4_) |
                      (uint)fVar14 & -(uint)(fVar14 < 0.0001)) ^ *puVar7 & 0x80000000;
            puVar6 = (uint *)hkClassMemberAccessor::asReal(ahStack_18,0);
            puVar7 = (uint *)hkClassMemberAccessor::asReal(ahStack_18,0);
            auVar15 = minps(ZEXT416(*puVar7 & 0x7fffffff),auVar20);
            fVar26 = auVar15._0_4_;
            fVar12 = (fVar25 - fVar26) * (float)0x3f000000;
            uVar8 = -(uint)((float)0x3f000000 < fVar26);
            auVar20._4_4_ = (fVar18 - auVar15._4_4_) * (float)0x3f000000;
            auVar20._0_4_ = fVar12;
            auVar20._8_4_ = (fVar22 - auVar15._8_4_) * (float)0x3f000000;
            auVar20._12_4_ = (fVar1 - auVar15._12_4_) * (float)0x3f000000;
            auVar20 = sqrtps(auVar19,auVar20);
            fVar25 = (float)(~uVar8 & (uint)fVar26 | auVar20._0_4_ & uVar8);
            fVar18 = (float)(~uVar8 & (uint)(fVar26 * fVar26) | (uint)fVar12 & uVar8);
            fVar25 = ((((fVar18 * 0.0421632 + 0.024181312) * fVar18 + 0.045470025) * fVar18 +
                      0.074953005) * fVar18 + 0.16666752) * fVar18 * fVar25 + fVar25;
            *puVar6 = (~-(uint)(fVar26 < 0.0001) &
                       (~uVar8 & (uint)fVar25 |
                       (uint)((float)0x3fc90fdb - (fVar25 + fVar25)) & uVar8) |
                      (uint)fVar26 & -(uint)(fVar26 < 0.0001)) ^ *puVar7 & 0x80000000;
            return;
          }
        }
      }
    }
  }
  return;
}

