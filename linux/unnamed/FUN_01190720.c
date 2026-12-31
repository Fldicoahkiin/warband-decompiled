// FUN_01190720  Linux 0x1190720

void FUN_01190720(hkVariant *param_1,hkVariant *param_2)

{
  uint uVar1;
  float fVar2;
  uint *puVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar12;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 in_XMM8 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"cosineMaxKneeAngle");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"maxKneeAngleDegrees");
  puVar3 = (uint *)hkClassMemberAccessor::asReal(ahStack_38,0);
  auVar15 = hkMath::hkSse_floatOne;
  uVar1 = *puVar3;
  fVar13 = hkMath::hkSse_floatOne._0_4_;
  fVar9 = hkMath::hkSse_floatOne._4_4_;
  fVar2 = hkMath::hkSse_floatOne._12_4_;
  auVar7 = minps(ZEXT416(uVar1 & 0x7fffffff),hkMath::hkSse_floatOne);
  fVar6 = auVar7._0_4_;
  fVar12 = hkMath::hkSse_floatOne._8_4_;
  auVar10._0_4_ = (fVar13 - fVar6) * (float)0x3f000000;
  auVar10._4_4_ = (fVar9 - auVar7._4_4_) * (float)0x3f000000;
  auVar10._8_4_ = (fVar12 - auVar7._8_4_) * (float)0x3f000000;
  auVar10._12_4_ = (fVar2 - auVar7._12_4_) * (float)0x3f000000;
  uVar5 = -(uint)((float)0x3f000000 < fVar6);
  auVar7 = sqrtps(in_XMM8,auVar10);
  fVar8 = (float)(~uVar5 & (uint)(fVar6 * fVar6) | uVar5 & (uint)auVar10._0_4_);
  fVar14 = (float)(~uVar5 & (uint)fVar6 | auVar7._0_4_ & uVar5);
  fVar14 = ((((fVar8 * 0.0421632 + 0.024181312) * fVar8 + 0.045470025) * fVar8 + 0.074953005) *
            fVar8 + 0.16666752) * fVar8 * fVar14 + fVar14;
  pfVar4 = (float *)hkClassMemberAccessor::asReal(ahStack_28,0);
  *pfVar4 = ((float)0x3fc90fdb -
            (float)((~-(uint)(fVar6 < 0.0001) &
                     (~uVar5 & (uint)fVar14 | (uint)((float)0x3fc90fdb - (fVar14 + fVar14)) & uVar5)
                    | (uint)fVar6 & -(uint)(fVar6 < 0.0001)) ^ uVar1 & 0x80000000)) * 57.29578;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"cosineMinKneeAngle");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"minKneeAngleDegrees");
  puVar3 = (uint *)hkClassMemberAccessor::asReal(ahStack_38,0);
  uVar1 = *puVar3;
  auVar7 = minps(ZEXT416(uVar1 & 0x7fffffff),auVar15);
  fVar14 = auVar7._0_4_;
  auVar11._0_4_ = (fVar13 - fVar14) * (float)0x3f000000;
  auVar11._4_4_ = (fVar9 - auVar7._4_4_) * (float)0x3f000000;
  auVar11._8_4_ = (fVar12 - auVar7._8_4_) * (float)0x3f000000;
  auVar11._12_4_ = (fVar2 - auVar7._12_4_) * (float)0x3f000000;
  uVar5 = -(uint)((float)0x3f000000 < fVar14);
  auVar15 = sqrtps(auVar15,auVar11);
  fVar9 = (float)(~uVar5 & (uint)(fVar14 * fVar14) | uVar5 & (uint)auVar11._0_4_);
  fVar13 = (float)(~uVar5 & (uint)fVar14 | auVar15._0_4_ & uVar5);
  fVar13 = ((((fVar9 * 0.0421632 + 0.024181312) * fVar9 + 0.045470025) * fVar9 + 0.074953005) *
            fVar9 + 0.16666752) * fVar9 * fVar13 + fVar13;
  pfVar4 = (float *)hkClassMemberAccessor::asReal(ahStack_28,0);
  *pfVar4 = ((float)0x3fc90fdb -
            (float)((~-(uint)(fVar14 < 0.0001) &
                     (~uVar5 & (uint)fVar13 | (uint)((float)0x3fc90fdb - (fVar13 + fVar13)) & uVar5)
                    | (uint)fVar14 & -(uint)(fVar14 < 0.0001)) ^ uVar1 & 0x80000000)) * 57.29578;
  return;
}

