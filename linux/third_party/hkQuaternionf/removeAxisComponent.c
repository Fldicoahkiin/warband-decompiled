// hkQuaternionf::removeAxisComponent(hkVector4f const&)  Linux 0x111ead0

/* WARNING: Removing unreachable block (ram,0x0111ec55) */
/* WARNING: Removing unreachable block (ram,0x0111eba5) */
/* hkQuaternionf::removeAxisComponent(hkVector4f const&) */

void __thiscall hkQuaternionf::removeAxisComponent(hkQuaternionf *this,hkVector4f *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar9;
  float fVar10;
  undefined1 auVar7 [12];
  float fVar11;
  float fVar12;
  undefined1 auVar8 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar17 [12];
  float fVar22;
  undefined1 auVar21 [16];
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar29;
  float fVar30;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar31;
  float fVar32;
  float fVar34;
  float fVar35;
  undefined1 auVar33 [16];
  float fVar36;
  undefined1 in_XMM11 [16];
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar10 = *(float *)this;
  fVar12 = *(float *)(this + 4);
  fVar14 = *(float *)(this + 8);
  fVar15 = *(float *)(this + 0xc);
  auVar28 = *(undefined1 (*) [16])param_1;
  fVar6 = auVar28._0_4_;
  fVar22 = auVar28._4_4_;
  fVar11 = auVar28._8_4_;
  fVar16 = auVar28._12_4_;
  fVar13 = fVar10 * fVar6;
  fVar18 = fVar12 * fVar22;
  fVar19 = fVar14 * fVar11;
  fVar5 = (fVar15 * fVar15 - (float)0x3f000000) * fVar6 + (fVar19 + fVar18 + fVar13) * fVar10 +
          (fVar12 * fVar11 - fVar14 * fVar22) * fVar15;
  fVar9 = (fVar15 * fVar15 - (float)0x3f000000) * fVar22 + (fVar19 + fVar18 + fVar13) * fVar12 +
          (fVar14 * fVar6 - fVar10 * fVar11) * fVar15;
  fVar10 = (fVar15 * fVar15 - (float)0x3f000000) * fVar11 + (fVar19 + fVar18 + fVar13) * fVar14 +
           (fVar10 * fVar22 - fVar12 * fVar6) * fVar15;
  fVar12 = (fVar15 * fVar15 - (float)0x3f000000) * fVar16 + (fVar19 + fVar18 + fVar13) * fVar15 +
           (fVar15 * fVar16 - fVar15 * fVar16) * fVar15;
  fVar5 = fVar5 + fVar5;
  fVar9 = fVar9 + fVar9;
  fVar10 = fVar10 + fVar10;
  fVar12 = fVar12 + fVar12;
  fVar14 = fVar6 * fVar5;
  fVar13 = fVar22 * fVar9;
  fVar19 = fVar11 * fVar10;
  fVar15 = fVar19 + fVar13 + fVar14;
  fVar18 = fVar19 + fVar13 + fVar14;
  fVar20 = fVar19 + fVar13 + fVar14;
  fVar19 = fVar19 + fVar13 + fVar14;
  if (-0.001 < fVar15 - (float)0x3f800000) {
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0x3f80000000000000;
    return;
  }
  if (0.001 <= fVar15 + (float)0x3f800000) {
    auVar27._0_8_ = CONCAT44(fVar18,fVar15) & 0x7fffffff7fffffff;
    auVar27._8_4_ = ABS(fVar20);
    auVar27._12_4_ = ABS(fVar19);
    auVar28 = minps(auVar27,hkMath::hkSse_floatOne);
    fVar26 = auVar28._0_4_;
    fVar29 = auVar28._4_4_;
    fVar30 = auVar28._8_4_;
    fVar31 = auVar28._12_4_;
    uVar1 = -(uint)((float)0x3f000000 < fVar26);
    uVar2 = -(uint)((float)0x3f000000 < fVar29);
    uVar3 = -(uint)((float)0x3f000000 < fVar30);
    uVar4 = -(uint)((float)0x3f000000 < fVar31);
    auVar33._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar26) * (float)0x3f000000;
    auVar33._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar29) * (float)0x3f000000;
    auVar33._8_4_ = (hkMath::hkSse_floatOne._8_4_ - fVar30) * (float)0x3f000000;
    auVar33._12_4_ = (hkMath::hkSse_floatOne._12_4_ - fVar31) * (float)0x3f000000;
    auVar28 = sqrtps(in_XMM11,auVar33);
    fVar32 = (float)(~uVar1 & (uint)(fVar26 * fVar26) | uVar1 & (uint)auVar33._0_4_);
    fVar34 = (float)(~uVar2 & (uint)(fVar29 * fVar29) | uVar2 & (uint)auVar33._4_4_);
    fVar35 = (float)(~uVar3 & (uint)(fVar30 * fVar30) | uVar3 & (uint)auVar33._8_4_);
    fVar36 = (float)(~uVar4 & (uint)(fVar31 * fVar31) | uVar4 & (uint)auVar33._12_4_);
    fVar14 = (float)(~uVar1 & (uint)fVar26 | auVar28._0_4_ & uVar1);
    fVar13 = (float)(~uVar2 & (uint)fVar29 | auVar28._4_4_ & uVar2);
    fVar23 = (float)(~uVar3 & (uint)fVar30 | auVar28._8_4_ & uVar3);
    fVar24 = (float)(~uVar4 & (uint)fVar31 | auVar28._12_4_ & uVar4);
    fVar14 = ((((fVar32 * 0.0421632 + 0.024181312) * fVar32 + 0.045470025) * fVar32 + 0.074953005) *
              fVar32 + 0.16666752) * fVar32 * fVar14 + fVar14;
    fVar13 = ((((fVar34 * 0.0421632 + 0.024181312) * fVar34 + 0.045470025) * fVar34 + 0.074953005) *
              fVar34 + 0.16666752) * fVar34 * fVar13 + fVar13;
    fVar23 = ((((fVar35 * 0.0421632 + 0.024181312) * fVar35 + 0.045470025) * fVar35 + 0.074953005) *
              fVar35 + 0.16666752) * fVar35 * fVar23 + fVar23;
    fVar24 = ((((fVar36 * 0.0421632 + 0.024181312) * fVar36 + 0.045470025) * fVar36 + 0.074953005) *
              fVar36 + 0.16666752) * fVar36 * fVar24 + fVar24;
    local_28 = (float)0x3fc90fdb -
               (float)((~-(uint)(fVar26 < 0.0001) &
                        (~uVar1 & (uint)fVar14 |
                        (uint)((float)0x3fc90fdb - (fVar14 + fVar14)) & uVar1) |
                       (uint)fVar26 & -(uint)(fVar26 < 0.0001)) ^ (uint)fVar15 & 0x80000000);
    fStack_24 = (float)0x3fc90fdb -
                (float)((~-(uint)(fVar29 < 0.0001) &
                         (~uVar2 & (uint)fVar13 |
                         (uint)((float)0x3fc90fdb - (fVar13 + fVar13)) & uVar2) |
                        (uint)fVar29 & -(uint)(fVar29 < 0.0001)) ^ (uint)fVar18 & 0x80000000);
    fStack_20 = (float)0x3fc90fdb -
                (float)((~-(uint)(fVar30 < 0.0001) &
                         (~uVar3 & (uint)fVar23 |
                         (uint)((float)0x3fc90fdb - (fVar23 + fVar23)) & uVar3) |
                        (uint)fVar30 & -(uint)(fVar30 < 0.0001)) ^ (uint)fVar20 & 0x80000000);
    fStack_1c = (float)0x3fc90fdb -
                (float)((~-(uint)(fVar31 < 0.0001) &
                         (~uVar4 & (uint)fVar24 |
                         (uint)((float)0x3fc90fdb - (fVar24 + fVar24)) & uVar4) |
                        (uint)fVar31 & -(uint)(fVar31 < 0.0001)) ^ (uint)fVar19 & 0x80000000);
    fStack_10 = fVar9 * fVar6 - fVar5 * fVar22;
    local_18 = fVar10 * fVar22 - fVar9 * fVar11;
    fStack_14 = fVar5 * fVar11 - fVar10 * fVar6;
    fVar6 = local_18 * local_18;
    fVar22 = fStack_14 * fStack_14;
    fVar11 = fStack_10 * fStack_10;
    auVar8._0_4_ = fVar11 + fVar22 + fVar6;
    auVar8._4_4_ = fVar11 + fVar22 + fVar6;
    auVar8._8_4_ = fVar11 + fVar22 + fVar6;
    auVar8._12_4_ = fVar11 + fVar22 + fVar6;
    auVar28 = rsqrtps(ZEXT816(0),auVar8);
    fVar6 = auVar28._0_4_;
    fVar22 = auVar28._4_4_;
    fVar11 = auVar28._8_4_;
    fVar10 = auVar28._12_4_;
    local_18 = (float)(~-(uint)(auVar8._0_4_ <= 0.0) &
                      (uint)(fVar6 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar8._0_4_ * fVar6 * fVar6))) * local_18;
    fStack_14 = (float)(~-(uint)(auVar8._4_4_ <= 0.0) &
                       (uint)(fVar22 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar8._4_4_ * fVar22 * fVar22))) * fStack_14;
    fStack_10 = (float)(~-(uint)(auVar8._8_4_ <= 0.0) &
                       (uint)(fVar11 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar8._8_4_ * fVar11 * fVar11))) * fStack_10;
    fStack_c = (float)(~-(uint)(auVar8._12_4_ <= 0.0) &
                      (uint)(fVar10 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar8._12_4_ * fVar10 * fVar10))) *
               (fVar12 * fVar16 - fVar12 * fVar16);
    setAxisAngle(this,(hkVector4f *)&local_18,(hkSimdFloat32 *)&local_28);
    return;
  }
  fVar10 = fVar6 * fVar6;
  fVar12 = fVar22 * fVar22;
  fVar16 = fVar6 * fVar6 + fVar11 * fVar11;
  uVar1 = -(uint)(fVar12 + fVar10 < fVar16 + 0.0);
  auVar7._0_4_ = (uint)-fVar11 & uVar1;
  auVar7._4_4_ = 0;
  auVar7._8_4_ = (uint)fVar6 & -(uint)(fVar12 + fVar10 < fVar11 * fVar11 + fVar6 * fVar6 + 0.0);
  auVar17._0_4_ = ~uVar1 & (uint)-fVar22;
  auVar17._4_4_ = ~-(uint)(fVar12 + fVar10 < fVar16 + 0.0) & (uint)fVar6;
  auVar17._8_4_ = 0;
  auVar7 = auVar7 | auVar17;
  fVar6 = auVar7._0_4_;
  fVar22 = auVar7._4_4_;
  fVar11 = auVar7._8_4_;
  fVar16 = fVar6 * fVar6;
  fVar10 = fVar22 * fVar22;
  fVar12 = fVar11 * fVar11;
  auVar28._0_4_ = fVar12 + fVar10 + fVar16;
  auVar28._4_4_ = fVar12 + fVar10 + fVar16;
  auVar28._8_4_ = fVar12 + fVar10 + fVar16;
  auVar28._12_4_ = fVar12 + fVar10 + fVar16;
  auVar25 = rsqrtps(ZEXT816(0),auVar28);
  fVar16 = auVar25._0_4_;
  fVar10 = auVar25._4_4_;
  fVar12 = auVar25._8_4_;
  fVar14 = auVar25._12_4_;
  fVar22 = (float)(~-(uint)(auVar28._4_4_ <= 0.0) &
                  (uint)(fVar10 * (float)0x3f000000 *
                        ((float)0x40400000 - auVar28._4_4_ * fVar10 * fVar10))) * fVar22;
  auVar25._0_8_ =
       CONCAT44(fVar22,(float)(~-(uint)(auVar28._0_4_ <= 0.0) &
                              (uint)(fVar16 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar28._0_4_ * fVar16 * fVar16))) * fVar6)
  ;
  auVar25._8_4_ =
       (float)(~-(uint)(auVar28._8_4_ <= 0.0) &
              (uint)(fVar12 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar28._8_4_ * fVar12 * fVar12))) * fVar11;
  auVar25._12_4_ =
       (float)(~-(uint)(auVar28._12_4_ <= 0.0) &
              (uint)(fVar14 * (float)0x3f000000 *
                    ((float)0x40400000 - auVar28._12_4_ * fVar14 * fVar14))) * 0.0;
  auVar21._0_8_ = auVar25._0_8_ << 0x20;
  auVar21._8_8_ = auVar25._8_8_ << 0x20 | (ulong)(uint)fVar22;
  *(undefined1 (*) [16])this = auVar21 >> 0x20;
  return;
}

