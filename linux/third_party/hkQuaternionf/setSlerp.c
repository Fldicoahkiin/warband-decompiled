// hkQuaternionf::setSlerp(hkQuaternionf const&, hkQuaternionf const&, hkSimdFloat32 const&)  Linux 0x111e590

/* hkQuaternionf::setSlerp(hkQuaternionf const&, hkQuaternionf const&, hkSimdFloat32 const&) */

void __thiscall
hkQuaternionf::setSlerp
          (hkQuaternionf *this,hkQuaternionf *param_1,hkQuaternionf *param_2,hkSimdFloat32 *param_3)

{
  undefined1 auVar1 [16];
  uint uVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar9;
  float fVar10;
  undefined1 auVar8 [16];
  float fVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  uint uVar17;
  float fVar18;
  uint uVar19;
  uint uVar20;
  uint uVar23;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar24;
  undefined1 in_XMM4 [16];
  undefined1 auVar25 [16];
  float fVar28;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 in_XMM6 [16];
  float fVar29;
  
  fVar11 = *(float *)param_1 * *(float *)param_2;
  fVar14 = *(float *)(param_1 + 4) * *(float *)(param_2 + 4);
  fVar16 = *(float *)(param_1 + 8) * *(float *)(param_2 + 8);
  fVar18 = *(float *)(param_1 + 0xc) * *(float *)(param_2 + 0xc);
  fVar3 = fVar16 + fVar11;
  fVar4 = fVar18 + fVar14;
  fVar11 = fVar11 + fVar16;
  fVar14 = fVar14 + fVar18;
  fVar16 = fVar4 + fVar3;
  fVar3 = fVar3 + fVar4;
  fVar4 = fVar14 + fVar11;
  fVar11 = fVar11 + fVar14;
  uVar12 = -(uint)(fVar16 < 0.0) & 0x80000000;
  uVar15 = -(uint)(fVar3 < 0.0) & 0x80000000;
  uVar17 = -(uint)(fVar4 < 0.0) & 0x80000000;
  uVar19 = -(uint)(fVar11 < 0.0) & 0x80000000;
  fVar16 = (float)((uint)fVar16 ^ uVar12);
  fVar3 = (float)((uint)fVar3 ^ uVar15);
  fVar4 = (float)((uint)fVar4 ^ uVar17);
  fVar11 = (float)((uint)fVar11 ^ uVar19);
  if (fVar16 < 0.999) {
    auVar26._0_8_ = CONCAT44(fVar3,fVar16) & 0x7fffffff7fffffff;
    auVar26._8_4_ = ABS(fVar4);
    auVar26._12_4_ = ABS(fVar11);
    auVar21._0_4_ = fVar16 * fVar16;
    auVar21._4_4_ = fVar3 * fVar3;
    auVar21._8_4_ = fVar4 * fVar4;
    auVar21._12_4_ = fVar11 * fVar11;
    auVar27 = minps(auVar26,hkMath::hkSse_floatOne);
    auVar8._0_4_ = (float)0x3f800000 - auVar21._0_4_;
    auVar8._4_4_ = (float)0x3f800000 - auVar21._4_4_;
    auVar8._8_4_ = (float)0x3f800000 - auVar21._8_4_;
    auVar8._12_4_ = (float)0x3f800000 - auVar21._12_4_;
    fVar14 = auVar27._0_4_;
    auVar25 = rsqrtps(auVar21,auVar8);
    fVar3 = (hkMath::hkSse_floatOne._0_4_ - fVar14) * (float)0x3f000000;
    uVar2 = -(uint)((float)0x3f000000 < fVar14);
    fVar11 = auVar25._0_4_;
    fVar18 = auVar25._4_4_;
    fVar9 = auVar25._8_4_;
    fVar10 = auVar25._12_4_;
    auVar25._4_4_ = (hkMath::hkSse_floatOne._4_4_ - auVar27._4_4_) * (float)0x3f000000;
    auVar25._0_4_ = fVar3;
    auVar25._8_4_ = (hkMath::hkSse_floatOne._8_4_ - auVar27._8_4_) * (float)0x3f000000;
    auVar25._12_4_ = (hkMath::hkSse_floatOne._12_4_ - auVar27._12_4_) * (float)0x3f000000;
    auVar25 = sqrtps(in_XMM6,auVar25);
    fVar4 = (float)(~uVar2 & (uint)fVar14 | auVar25._0_4_ & uVar2);
    fVar3 = (float)(~uVar2 & (uint)(fVar14 * fVar14) | (uint)fVar3 & uVar2);
    fVar4 = ((((fVar3 * 0.0421632 + 0.024181312) * fVar3 + 0.045470025) * fVar3 + 0.074953005) *
             fVar3 + 0.16666752) * fVar3 * fVar4 + fVar4;
    fVar14 = (float)0x3fc90fdb -
             (float)((~-(uint)(fVar14 < 0.0001) &
                      (~uVar2 & (uint)fVar4 | (uint)((float)0x3fc90fdb - (fVar4 + fVar4)) & uVar2) |
                     (uint)fVar14 & -(uint)(fVar14 < 0.0001)) ^ (uint)fVar16 & 0x80000000);
    fVar13 = *(float *)param_3 * fVar14;
    fVar3 = fVar11 * (float)0x3f000000 * ((float)0x40400000 - auVar8._0_4_ * fVar11 * fVar11);
    fVar4 = fVar18 * (float)0x3f000000 * ((float)0x40400000 - auVar8._4_4_ * fVar18 * fVar18);
    fVar11 = fVar9 * (float)0x3f000000 * ((float)0x40400000 - auVar8._8_4_ * fVar9 * fVar9);
    fVar29 = fVar10 * (float)0x3f000000 * ((float)0x40400000 - auVar8._12_4_ * fVar10 * fVar10);
    fVar14 = fVar14 - fVar13;
    fVar24 = ABS(fVar14);
    uVar2 = (int)(fVar24 * (float)0x3fa2f983) + 1;
    uVar5 = (int)(ABS(fVar13) * (float)0x3fa2f983) + 1;
    uVar6 = (int)(ABS(fVar13) * (float)0x3fa2f983) + 1;
    uVar7 = (int)(ABS(fVar13) * (float)0x3fa2f983) + 1;
    fVar16 = (float)(int)(uVar2 & 0xfffffffe);
    fVar18 = (float)(int)(uVar5 & 0xfffffffe);
    fVar9 = (float)(int)(uVar6 & 0xfffffffe);
    fVar10 = (float)(int)(uVar7 & 0xfffffffe);
    fVar16 = fVar16 * (float)0xbf490000 + fVar24 + fVar16 * (float)0xb97da000 +
             fVar16 * (float)0xb3222169;
    fVar18 = fVar18 * (float)0xbf490000 + ABS(fVar13) + fVar18 * (float)0xb97da000 +
             fVar18 * (float)0xb3222169;
    fVar9 = fVar9 * (float)0xbf490000 + ABS(fVar13) + fVar9 * (float)0xb97da000 +
            fVar9 * (float)0xb3222169;
    fVar10 = fVar10 * (float)0xbf490000 + ABS(fVar13) + fVar10 * (float)0xb97da000 +
             fVar10 * (float)0xb3222169;
    in_XMM4._0_4_ = fVar16 * fVar16;
    in_XMM4._4_4_ = fVar18 * fVar18;
    in_XMM4._8_4_ = fVar9 * fVar9;
    in_XMM4._12_4_ = fVar10 * fVar10;
    uVar20 = -(uint)((uVar2 & 2) == 0);
    uVar23 = -(uint)((uVar5 & 2) == 0);
    uVar6 = -(uint)((uVar6 & 2) == 0);
    uVar7 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == (uVar7 & 2));
    auVar22._0_4_ =
         ~uVar20 & (uint)((((in_XMM4._0_4_ * (float)0x37ccf5ce + (float)0xbab6061a) * in_XMM4._0_4_
                           + (float)0x3d2aaaa5) * in_XMM4._0_4_ - (float)0x3f000000) * in_XMM4._0_4_
                         + hkMath::hkSse_floatOne._0_4_);
    auVar22._4_4_ =
         ~uVar23 & (uint)((((in_XMM4._4_4_ * (float)0x37ccf5ce + (float)0xbab6061a) * in_XMM4._4_4_
                           + (float)0x3d2aaaa5) * in_XMM4._4_4_ - (float)0x3f000000) * in_XMM4._4_4_
                         + hkMath::hkSse_floatOne._4_4_);
    auVar22._8_4_ =
         ~uVar6 & (uint)((((in_XMM4._8_4_ * (float)0x37ccf5ce + (float)0xbab6061a) * in_XMM4._8_4_ +
                          (float)0x3d2aaaa5) * in_XMM4._8_4_ - (float)0x3f000000) * in_XMM4._8_4_ +
                        hkMath::hkSse_floatOne._8_4_);
    auVar22._12_4_ =
         ~uVar7 & (uint)((((in_XMM4._12_4_ * (float)0x37ccf5ce + (float)0xbab6061a) * in_XMM4._12_4_
                          + (float)0x3d2aaaa5) * in_XMM4._12_4_ - (float)0x3f000000) *
                         in_XMM4._12_4_ + hkMath::hkSse_floatOne._12_4_);
    auVar27._4_4_ =
         (uint)(((in_XMM4._4_4_ * (float)0xb94ca1f9 + (float)0x3c08839e) * in_XMM4._4_4_ +
                (float)0xbe2aaaa3) * in_XMM4._4_4_ * fVar18 + fVar18) & uVar23;
    auVar27._0_4_ =
         (uint)(((in_XMM4._0_4_ * (float)0xb94ca1f9 + (float)0x3c08839e) * in_XMM4._0_4_ +
                (float)0xbe2aaaa3) * in_XMM4._0_4_ * fVar16 + fVar16) & uVar20;
    auVar27._8_4_ =
         (uint)(((in_XMM4._8_4_ * (float)0xb94ca1f9 + (float)0x3c08839e) * in_XMM4._8_4_ +
                (float)0xbe2aaaa3) * in_XMM4._8_4_ * fVar9 + fVar9) & uVar6;
    auVar27._12_4_ =
         (uint)(((in_XMM4._12_4_ * (float)0xb94ca1f9 + (float)0x3c08839e) * in_XMM4._12_4_ +
                (float)0xbe2aaaa3) * in_XMM4._12_4_ * fVar10 + fVar10) & uVar7;
    auVar25 = minps(auVar22 | auVar27,hkMath::hkSse_floatOne);
    fVar10 = (float)(auVar25._0_4_ ^ (uint)fVar14 & 0x80000000 ^ (uVar2 & 4) << 0x1d);
    fVar14 = (float)(auVar25._4_4_ ^ (uint)fVar13 & 0x80000000 ^ (uVar5 & 4) << 0x1d);
    fVar16 = fVar10 * fVar3;
    fVar18 = fVar10 * fVar4;
    fVar9 = fVar10 * fVar11;
    fVar10 = fVar10 * fVar29;
    fVar3 = fVar14 * fVar3;
    fVar4 = fVar14 * fVar4;
    fVar11 = fVar14 * fVar11;
    fVar14 = fVar14 * fVar29;
  }
  else {
    fVar3 = *(float *)param_3;
    fVar4 = *(float *)(param_3 + 4);
    fVar11 = *(float *)(param_3 + 8);
    fVar14 = *(float *)(param_3 + 0xc);
    fVar16 = (float)0x3f800000 - fVar3;
    fVar18 = (float)0x3f800000 - fVar4;
    fVar9 = (float)0x3f800000 - fVar11;
    fVar10 = (float)0x3f800000 - fVar14;
  }
  fVar16 = fVar16 * *(float *)param_1 + (float)(uVar12 ^ (uint)fVar3) * *(float *)param_2;
  fVar18 = fVar18 * *(float *)(param_1 + 4) +
           (float)(uVar15 ^ (uint)fVar4) * *(float *)(param_2 + 4);
  fVar9 = fVar9 * *(float *)(param_1 + 8) + (float)(uVar17 ^ (uint)fVar11) * *(float *)(param_2 + 8)
  ;
  fVar10 = fVar10 * *(float *)(param_1 + 0xc) +
           (float)(uVar19 ^ (uint)fVar14) * *(float *)(param_2 + 0xc);
  fVar3 = fVar9 * fVar9 + fVar16 * fVar16;
  fVar4 = fVar10 * fVar10 + fVar18 * fVar18;
  fVar11 = fVar16 * fVar16 + fVar9 * fVar9;
  fVar14 = fVar18 * fVar18 + fVar10 * fVar10;
  fVar13 = fVar4 + fVar3;
  fVar3 = fVar3 + fVar4;
  fVar4 = fVar14 + fVar11;
  fVar11 = fVar11 + fVar14;
  auVar1._4_4_ = fVar3;
  auVar1._0_4_ = fVar13;
  auVar1._8_4_ = fVar4;
  auVar1._12_4_ = fVar11;
  auVar25 = rsqrtps(in_XMM4,auVar1);
  fVar14 = auVar25._0_4_;
  fVar24 = auVar25._4_4_;
  fVar29 = auVar25._8_4_;
  fVar28 = auVar25._12_4_;
  *(float *)this =
       (float)(~-(uint)(fVar13 <= 0.0) &
              (uint)(fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar13 * fVar14 * fVar14))) *
       fVar16;
  *(float *)(this + 4) =
       (float)(~-(uint)(fVar3 <= 0.0) &
              (uint)(fVar24 * (float)0x3f000000 * ((float)0x40400000 - fVar3 * fVar24 * fVar24))) *
       fVar18;
  *(float *)(this + 8) =
       (float)(~-(uint)(fVar4 <= 0.0) &
              (uint)(fVar29 * (float)0x3f000000 * ((float)0x40400000 - fVar4 * fVar29 * fVar29))) *
       fVar9;
  *(float *)(this + 0xc) =
       (float)(~-(uint)(fVar11 <= 0.0) &
              (uint)(fVar28 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar28 * fVar28))) *
       fVar10;
  return;
}

