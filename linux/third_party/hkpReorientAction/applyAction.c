// hkpReorientAction::applyAction(hkStepInfo const&)  Linux 0x132aef0

/* hkpReorientAction::applyAction(hkStepInfo const&) */

void __thiscall hkpReorientAction::applyAction(hkpReorientAction *this,hkStepInfo *param_1)

{
  long lVar1;
  long lVar2;
  hkpEntity *this_00;
  undefined4 extraout_EDX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar10 [16];
  float fVar15;
  float fVar21;
  float fVar22;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar26;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 in_XMM7 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  undefined1 in_XMM10 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  this_00 = *(hkpEntity **)(this + 0x30);
  hkVector4f::setRotatedDir
            ((hkVector4f *)&local_58,(hkQuaternionf *)(this_00 + 0x1e0),(hkVector4f *)(this + 0x50))
  ;
  hkVector4f::setRotatedDir
            ((hkVector4f *)&local_48,(hkQuaternionf *)(this_00 + 0x1e0),(hkVector4f *)(this + 0x40))
  ;
  fVar8 = *(float *)(this + 0x50) * local_48;
  fVar11 = *(float *)(this + 0x54) * fStack_44;
  fVar13 = *(float *)(this + 0x58) * fStack_40;
  fVar9 = (0.0 - (fVar13 + fVar11 + fVar8)) * local_48 + *(float *)(this + 0x50);
  fVar12 = (0.0 - (fVar13 + fVar11 + fVar8)) * fStack_44 + *(float *)(this + 0x54);
  fVar14 = (0.0 - (fVar13 + fVar11 + fVar8)) * fStack_40 + *(float *)(this + 0x58);
  fVar15 = fVar9 * fVar9;
  fVar21 = fVar12 * fVar12;
  fVar22 = fVar14 * fVar14;
  auVar16._0_4_ = fVar22 + fVar21 + fVar15;
  auVar16._4_4_ = fVar22 + fVar21 + fVar15;
  auVar16._8_4_ = fVar22 + fVar21 + fVar15;
  auVar16._12_4_ = fVar22 + fVar21 + fVar15;
  auVar33 = rsqrtps(in_XMM7,auVar16);
  fVar15 = auVar33._0_4_;
  fVar21 = auVar33._4_4_;
  fVar22 = auVar33._8_4_;
  fVar35 = auVar33._12_4_;
  fVar9 = (float)(~-(uint)(auVar16._0_4_ <= 0.0) &
                 (uint)(fVar15 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar16._0_4_ * fVar15 * fVar15))) * fVar9;
  fVar12 = (float)(~-(uint)(auVar16._4_4_ <= 0.0) &
                  (uint)(fVar21 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar16._4_4_ * fVar21 * fVar21))) * fVar12;
  fVar14 = (float)(~-(uint)(auVar16._8_4_ <= 0.0) &
                  (uint)(fVar22 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar16._8_4_ * fVar22 * fVar22))) * fVar14;
  fVar26 = (float)(~-(uint)(auVar16._12_4_ <= 0.0) &
                  (uint)(fVar35 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar16._12_4_ * fVar35 * fVar35))) *
           ((0.0 - (fVar13 + fVar11 + fVar8)) * fStack_3c + *(float *)(this + 0x5c));
  fVar8 = local_58 * fVar9;
  fVar13 = fStack_54 * fVar12;
  fVar21 = fStack_50 * fVar14;
  fVar11 = fVar21 + fVar13 + fVar8;
  fVar15 = fVar21 + fVar13 + fVar8;
  fVar22 = fVar21 + fVar13 + fVar8;
  fVar21 = fVar21 + fVar13 + fVar8;
  uVar4 = -(uint)(fVar11 < (float)0x3f800000);
  uVar5 = -(uint)(fVar15 < (float)0x3f800000);
  uVar6 = -(uint)(fVar22 < (float)0x3f800000);
  uVar7 = -(uint)(fVar21 < (float)0x3f800000);
  auVar10._0_4_ = (uint)fVar11 & uVar4;
  auVar10._4_4_ = (uint)fVar15 & uVar5;
  auVar10._8_4_ = (uint)fVar22 & uVar6;
  auVar10._12_4_ = (uint)fVar21 & uVar7;
  auVar34._0_8_ = CONCAT44(~uVar5,~uVar4) & 0x3f8000003f800000;
  auVar34._8_4_ = ~uVar6 & 0x3f800000;
  auVar34._12_4_ = ~uVar7 & 0x3f800000;
  auVar10 = maxps(auVar10 | auVar34,(undefined1  [16])g_vectorfConstants._16_16_);
  auVar17._0_8_ = auVar10._0_8_ & 0x7fffffff7fffffff;
  auVar17._8_4_ = auVar10._8_4_ & 0x7fffffff;
  auVar17._12_4_ = auVar10._12_4_ & 0x7fffffff;
  auVar33 = minps(auVar17,hkMath::hkSse_floatOne);
  fVar21 = auVar33._0_4_;
  fVar22 = auVar33._4_4_;
  fVar35 = auVar33._8_4_;
  fVar36 = auVar33._12_4_;
  fVar8 = (hkMath::hkSse_floatOne._0_4_ - fVar21) * (float)0x3f000000;
  fVar11 = (hkMath::hkSse_floatOne._4_4_ - fVar22) * (float)0x3f000000;
  fVar13 = (hkMath::hkSse_floatOne._8_4_ - fVar35) * (float)0x3f000000;
  fVar15 = (hkMath::hkSse_floatOne._12_4_ - fVar36) * (float)0x3f000000;
  uVar4 = -(uint)((float)0x3f000000 < fVar21);
  uVar5 = -(uint)((float)0x3f000000 < fVar22);
  uVar6 = -(uint)((float)0x3f000000 < fVar35);
  uVar7 = -(uint)((float)0x3f000000 < fVar36);
  auVar33._4_4_ = fVar11;
  auVar33._0_4_ = fVar8;
  auVar33._8_4_ = fVar13;
  auVar33._12_4_ = fVar15;
  auVar33 = sqrtps(in_XMM10,auVar33);
  fVar27 = (float)(~uVar4 & (uint)(fVar21 * fVar21) | (uint)fVar8 & uVar4);
  fVar28 = (float)(~uVar5 & (uint)(fVar22 * fVar22) | (uint)fVar11 & uVar5);
  fVar29 = (float)(~uVar6 & (uint)(fVar35 * fVar35) | (uint)fVar13 & uVar6);
  fVar30 = (float)(~uVar7 & (uint)(fVar36 * fVar36) | (uint)fVar15 & uVar7);
  fVar8 = (float)(~uVar4 & (uint)fVar21 | auVar33._0_4_ & uVar4);
  fVar11 = (float)(~uVar5 & (uint)fVar22 | auVar33._4_4_ & uVar5);
  fVar13 = (float)(~uVar6 & (uint)fVar35 | auVar33._8_4_ & uVar6);
  fVar15 = (float)(~uVar7 & (uint)fVar36 | auVar33._12_4_ & uVar7);
  fVar8 = ((((fVar27 * 0.0421632 + 0.024181312) * fVar27 + 0.045470025) * fVar27 + 0.074953005) *
           fVar27 + 0.16666752) * fVar27 * fVar8 + fVar8;
  fVar11 = ((((fVar28 * 0.0421632 + 0.024181312) * fVar28 + 0.045470025) * fVar28 + 0.074953005) *
            fVar28 + 0.16666752) * fVar28 * fVar11 + fVar11;
  fVar13 = ((((fVar29 * 0.0421632 + 0.024181312) * fVar29 + 0.045470025) * fVar29 + 0.074953005) *
            fVar29 + 0.16666752) * fVar29 * fVar13 + fVar13;
  fVar15 = ((((fVar30 * 0.0421632 + 0.024181312) * fVar30 + 0.045470025) * fVar30 + 0.074953005) *
            fVar30 + 0.16666752) * fVar30 * fVar15 + fVar15;
  fVar21 = (float)0x3fc90fdb -
           (float)((~-(uint)(fVar21 < 0.0001) &
                    (~uVar4 & (uint)fVar8 | (uint)((float)0x3fc90fdb - (fVar8 + fVar8)) & uVar4) |
                   (uint)fVar21 & -(uint)(fVar21 < 0.0001)) ^ auVar10._0_4_ & 0x80000000);
  fVar22 = (float)0x3fc90fdb -
           (float)((~-(uint)(fVar22 < 0.0001) &
                    (~uVar5 & (uint)fVar11 | (uint)((float)0x3fc90fdb - (fVar11 + fVar11)) & uVar5)
                   | (uint)fVar22 & -(uint)(fVar22 < 0.0001)) ^ auVar10._4_4_ & 0x80000000);
  fVar35 = (float)0x3fc90fdb -
           (float)((~-(uint)(fVar35 < 0.0001) &
                    (~uVar6 & (uint)fVar13 | (uint)((float)0x3fc90fdb - (fVar13 + fVar13)) & uVar6)
                   | (uint)fVar35 & -(uint)(fVar35 < 0.0001)) ^ auVar10._8_4_ & 0x80000000);
  fVar36 = (float)0x3fc90fdb -
           (float)((~-(uint)(fVar36 < 0.0001) &
                    (~uVar7 & (uint)fVar15 | (uint)((float)0x3fc90fdb - (fVar15 + fVar15)) & uVar7)
                   | (uint)fVar36 & -(uint)(fVar36 < 0.0001)) ^ auVar10._12_4_ & 0x80000000);
  fVar8 = fVar12 * local_58 - fStack_54 * fVar9;
  fVar11 = fVar14 * fStack_54 - fStack_50 * fVar12;
  fVar13 = fVar9 * fStack_50 - local_58 * fVar14;
  fVar9 = ABS(fVar11);
  fVar12 = ABS(fVar13);
  fVar15 = ABS(fVar8);
  auVar23._0_8_ = CONCAT44(fVar11,fVar11) & 0x7fffffff7fffffff;
  auVar23._8_4_ = fVar9;
  auVar23._12_4_ = fVar9;
  auVar31._0_8_ = CONCAT44(fVar13,fVar13) & 0x7fffffff7fffffff;
  auVar31._8_4_ = fVar12;
  auVar31._12_4_ = fVar12;
  auVar33 = maxps(auVar31,auVar23);
  auVar24._0_8_ = CONCAT44(fVar8,fVar8) & 0x7fffffff7fffffff;
  auVar24._8_4_ = fVar15;
  auVar24._12_4_ = fVar15;
  auVar33 = maxps(auVar24,auVar33);
  auVar25._4_4_ = -(uint)(auVar33._4_4_ <= fVar12);
  auVar25._0_4_ = -(uint)(auVar33._0_4_ <= fVar9);
  auVar25._8_4_ = -(uint)(auVar33._8_4_ <= fVar15);
  auVar25._12_4_ = 0;
  iVar3 = movmskps(extraout_EDX,auVar25);
  iVar3 = (1 << (hkVector4Comparison_maskToLastIndex[iVar3] & 0x1f)) << 2;
  lVar1 = (long)iVar3 * 4;
  fVar9 = ABS(local_48);
  fVar12 = ABS(fStack_44);
  fVar15 = ABS(fStack_40);
  auVar18._0_8_ = CONCAT44(local_48,local_48) & 0x7fffffff7fffffff;
  auVar18._8_4_ = fVar9;
  auVar18._12_4_ = fVar9;
  auVar32._0_8_ = CONCAT44(fStack_44,fStack_44) & 0x7fffffff7fffffff;
  auVar32._8_4_ = fVar12;
  auVar32._12_4_ = fVar12;
  auVar33 = maxps(auVar32,auVar18);
  auVar19._0_8_ = CONCAT44(fStack_40,fStack_40) & 0x7fffffff7fffffff;
  auVar19._8_4_ = fVar15;
  auVar19._12_4_ = fVar15;
  auVar33 = maxps(auVar19,auVar33);
  auVar20._4_4_ = -(uint)(auVar33._4_4_ <= fVar12);
  auVar20._0_4_ = -(uint)(auVar33._0_4_ <= fVar9);
  auVar20._8_4_ = -(uint)(auVar33._8_4_ <= fVar15);
  auVar20._12_4_ = 0;
  iVar3 = movmskps(iVar3,auVar20);
  lVar2 = (long)((1 << (hkVector4Comparison_maskToLastIndex[iVar3] & 0x1f)) << 2) * 4;
  if ((float)(*(uint *)(&UNK_014f13dc + lVar2) & (uint)fStack_3c |
              *(uint *)(&UNK_014f13d4 + lVar2) & (uint)fStack_44 |
             *(uint *)(&UNK_014f13d8 + lVar2) & (uint)fStack_40 |
             *(uint *)(&DAT_014f13d0 + lVar2) & (uint)local_48) < 0.0 !=
      (float)((uint)(fVar26 * fStack_4c - fStack_4c * fVar26) & *(uint *)(&UNK_014f13dc + lVar1) |
              (uint)fVar13 & *(uint *)(&UNK_014f13d4 + lVar1) |
             (uint)fVar8 & *(uint *)(&UNK_014f13d8 + lVar1) |
             (uint)fVar11 & *(uint *)(&DAT_014f13d0 + lVar1)) < 0.0) {
    fVar21 = 0.0 - fVar21;
    fVar22 = 0.0 - fVar22;
    fVar35 = 0.0 - fVar35;
    fVar36 = 0.0 - fVar36;
  }
  fVar9 = *(float *)(this + 100) * *(float *)(param_1 + 0xc);
  fVar8 = *(float *)(this + 0x60) * *(float *)(param_1 + 0xc);
  local_38 = fVar8 * fVar21 * local_48 - fVar9 * *(float *)(this_00 + 0x240);
  fStack_34 = fVar8 * fVar22 * fStack_44 - fVar9 * *(float *)(this_00 + 0x244);
  fStack_30 = fVar8 * fVar35 * fStack_40 - fVar9 * *(float *)(this_00 + 0x248);
  fStack_2c = fVar8 * fVar36 * fStack_3c - fVar9 * *(float *)(this_00 + 0x24c);
  hkpEntity::activate(this_00);
  (**(code **)(*(long *)(this_00 + 0x150) + 0xd0))(this_00 + 0x150,&local_38);
  return;
}

