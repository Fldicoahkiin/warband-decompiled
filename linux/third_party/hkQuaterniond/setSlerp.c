// hkQuaterniond::setSlerp(hkQuaterniond const&, hkQuaterniond const&, hkSimdDouble64 const&)  Linux 0x1396920

/* hkQuaterniond::setSlerp(hkQuaterniond const&, hkQuaterniond const&, hkSimdDouble64 const&) */

void __thiscall
hkQuaterniond::setSlerp
          (hkQuaterniond *this,hkQuaterniond *param_1,hkQuaterniond *param_2,hkSimdDouble64 *param_3
          )

{
  undefined1 auVar1 [12];
  double dVar2;
  double dVar6;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar7;
  float fVar11;
  double dVar12;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  int iVar20;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  double dVar21;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  double dVar22;
  double dVar23;
  double dVar24;
  float fVar25;
  uint uVar26;
  float fVar27;
  uint uVar28;
  double dVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  
  dVar2 = *(double *)param_1 * *(double *)param_2 +
          *(double *)(param_1 + 0x10) * *(double *)(param_2 + 0x10);
  dVar6 = *(double *)(param_1 + 8) * *(double *)(param_2 + 8) +
          *(double *)(param_1 + 0x18) * *(double *)(param_2 + 0x18);
  dVar22 = dVar6 + dVar2;
  dVar2 = dVar2 + dVar6;
  uVar13 = -(ulong)(dVar22 < 0.0) & 0x8000000000000000;
  uVar14 = -(ulong)(dVar2 < 0.0) & 0x8000000000000000;
  dVar22 = (double)((ulong)dVar22 ^ uVar13);
  dVar2 = (double)((ulong)dVar2 ^ uVar14);
  if (dVar22 < 0.9990000128746033) {
    auVar16._0_8_ = ABS(dVar22);
    auVar16._8_8_ = ABS(dVar2);
    auVar8 = minpd(auVar16,hkMath::hkSse_doubleOne);
    dVar6 = auVar8._0_8_;
    dVar23 = hkMath::hkSse_doubleOne._0_8_ - dVar6;
    dVar12 = auVar8._8_8_;
    dVar24 = hkMath::hkSse_doubleOne._8_8_ - dVar12;
    fVar25 = (float)((double)0x3ff0000000000000 - dVar22 * dVar22);
    fVar27 = (float)((double)0x3ff0000000000000 - dVar2 * dVar2);
    auVar9._0_8_ = (((dVar23 + -21.947795316429207) * dVar23 + 147.0656354026815) * dVar23 +
                   -383.8770957603691) * dVar23 + 342.43986579130785;
    auVar9._8_8_ = (((dVar24 + -21.947795316429207) * dVar24 + 147.0656354026815) * dVar24 +
                   -383.8770957603691) * dVar24 + 342.43986579130785;
    auVar4._0_8_ = ((((dVar23 * 0.002967721961301243 + -0.5634242780008963) * dVar23 +
                     6.968710824104713) * dVar23 + -25.56901049652825) * dVar23 + 28.536655482610616
                   ) * dVar23;
    auVar4._8_8_ = ((((dVar24 * 0.002967721961301243 + -0.5634242780008963) * dVar24 +
                     6.968710824104713) * dVar24 + -25.56901049652825) * dVar24 + 28.536655482610616
                   ) * dVar24;
    auVar30._0_8_ = dVar23 + dVar23;
    auVar30._8_8_ = dVar24 + dVar24;
    auVar31 = sqrtpd(auVar30,auVar30);
    auVar4 = divpd(auVar4,auVar9);
    dVar2 = dVar6 * dVar6;
    dVar12 = dVar12 * dVar12;
    auVar10._0_8_ =
         ((((dVar2 + -14.740913729888538) * dVar2 + 70.49610280856842) * dVar2 + -147.1791292232726)
          * dVar2 + 139.51056146574857) * dVar2 + -49.18853881490881;
    auVar10._8_8_ =
         ((((dVar12 + -14.740913729888538) * dVar12 + 70.49610280856842) * dVar12 +
          -147.1791292232726) * dVar12 + 139.51056146574857) * dVar12 + -49.18853881490881;
    auVar5._0_8_ = (((((dVar2 * 0.004253011369004428 + -0.6019598008014124) * dVar2 +
                      5.444622390564711) * dVar2 + -16.262479672107002) * dVar2 + 19.562619833175948
                    ) * dVar2 + -8.198089802484825) * dVar2;
    auVar5._8_8_ = (((((dVar12 * 0.004253011369004428 + -0.6019598008014124) * dVar12 +
                      5.444622390564711) * dVar12 + -16.262479672107002) * dVar12 +
                    19.562619833175948) * dVar12 + -8.198089802484825) * dVar12;
    auVar5 = divpd(auVar5,auVar10);
    auVar8._4_4_ = fVar27;
    auVar8._0_4_ = fVar25;
    auVar8._8_8_ = 0;
    auVar8 = rsqrtps(auVar10,auVar8);
    fVar7 = auVar8._0_4_;
    fVar11 = auVar8._4_4_;
    dVar12 = (double)0x3ff921fb54442d18 -
             (double)((~-(ulong)(dVar6 < 1e-08) &
                       (~-(ulong)(0.625 < dVar6) & (ulong)(auVar5._0_8_ * dVar6 + dVar6) |
                       (ulong)((((double)0x3fe921fb54442d18 - auVar31._0_8_) -
                               (auVar4._0_8_ * auVar31._0_8_ - 6.123233995736766e-17)) +
                              (double)0x3fe921fb54442d18) & -(ulong)(0.625 < dVar6)) |
                      (ulong)dVar6 & -(ulong)(dVar6 < 1e-08)) ^ (ulong)dVar22 & 0x8000000000000000);
    dVar23 = *(double *)param_3 * dVar12;
    dVar22 = (double)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar25 * fVar7 * fVar7));
    dVar29 = (double)(fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar27 * fVar11 * fVar11));
    dVar12 = dVar12 - dVar23;
    dVar24 = ABS(dVar12);
    uVar26 = (int)(dVar24 * (double)0x3ff45f306dc9c883) + 1;
    uVar28 = (int)(ABS(dVar23) * (double)0x3ff45f306dc9c883) + 1;
    dVar2 = (double)(int)(uVar26 & 0xfffffffe);
    dVar6 = (double)(int)(uVar28 & 0xfffffffe);
    auVar1._4_8_ = 0;
    auVar1._0_4_ = (uVar26 & 4) << 0x1d;
    auVar17._0_12_ = auVar1 << 0x20;
    auVar17._12_4_ = (uVar28 & 4) << 0x1d;
    dVar2 = dVar2 * (double)0xbfe921fb40000000 + dVar24 + dVar2 * (double)0xbe64442d00000000 +
            dVar2 * (double)0xbce8469898cc5170;
    dVar6 = dVar6 * (double)0xbfe921fb40000000 + ABS(dVar23) + dVar6 * (double)0xbe64442d00000000 +
            dVar6 * (double)0xbce8469898cc5170;
    dVar24 = dVar2 * dVar2;
    dVar21 = dVar6 * dVar6;
    iVar15 = -(uint)((uVar26 & 2) == 0);
    iVar20 = -(uint)((uVar28 & 2) == 0);
    auVar18._0_8_ = CONCAT44(iVar15,iVar15);
    auVar18._8_4_ = iVar20;
    auVar18._12_4_ = iVar20;
    auVar31._0_8_ =
         (ulong)((((((dVar24 * (double)0x3de5d8fd1fd19ccd + -2.5050747762857807e-08) * dVar24 +
                    2.7557313621385722e-06) * dVar24 + -0.0001984126982958954) * dVar24 +
                  0.008333333333322118) * dVar24 + -0.1666666666666663) * dVar24 * dVar2 + dVar2) &
         auVar18._0_8_;
    auVar31._8_8_ =
         (ulong)((((((dVar21 * (double)0x3de5d8fd1fd19ccd + -2.5050747762857807e-08) * dVar21 +
                    2.7557313621385722e-06) * dVar21 + -0.0001984126982958954) * dVar21 +
                  0.008333333333322118) * dVar21 + -0.1666666666666663) * dVar21 * dVar6 + dVar6) &
         auVar18._8_8_;
    auVar19._0_8_ =
         ~auVar18._0_8_ &
         (ulong)(((((((dVar24 * (double)0xbda8fa49a0861a9b + 2.087570084197473e-09) * dVar24 +
                     -2.755731417929674e-07) * dVar24 + 2.4801587288851704e-05) * dVar24 +
                   -0.0013888888888873056) * dVar24 + 0.041666666666666595) * dVar24 -
                 (double)0x3fe0000000000000) * dVar24 + hkMath::hkSse_doubleOne._0_8_);
    auVar19._8_8_ =
         ~auVar18._8_8_ &
         (ulong)(((((((dVar21 * (double)0xbda8fa49a0861a9b + 2.087570084197473e-09) * dVar21 +
                     -2.755731417929674e-07) * dVar21 + 2.4801587288851704e-05) * dVar21 +
                   -0.0013888888888873056) * dVar21 + 0.041666666666666595) * dVar21 -
                 (double)0x3fe0000000000000) * dVar21 + hkMath::hkSse_doubleOne._8_8_);
    auVar8 = minpd(auVar19 | auVar31,hkMath::hkSse_doubleOne);
    dVar6 = (double)(auVar8._0_8_ ^ (ulong)dVar12 & 0x8000000000000000 ^ auVar17._0_8_);
    dVar12 = (double)(auVar8._8_8_ ^ (ulong)dVar23 & 0x8000000000000000 ^ auVar17._8_8_);
    dVar2 = dVar6 * dVar22;
    dVar6 = dVar6 * dVar29;
    dVar22 = dVar12 * dVar22;
    dVar12 = dVar12 * dVar29;
  }
  else {
    dVar22 = *(double *)param_3;
    dVar12 = *(double *)(param_3 + 8);
    dVar2 = (double)0x3ff0000000000000 - dVar22;
    dVar6 = (double)0x3ff0000000000000 - dVar12;
  }
  dVar22 = (double)((ulong)dVar22 ^ uVar13);
  dVar12 = (double)((ulong)dVar12 ^ uVar14);
  dVar23 = *(double *)param_1 * dVar2 + *(double *)param_2 * dVar22;
  dVar24 = *(double *)(param_1 + 8) * dVar6 + *(double *)(param_2 + 8) * dVar12;
  dVar22 = *(double *)(param_1 + 0x10) * dVar2 + dVar22 * *(double *)(param_2 + 0x10);
  dVar12 = *(double *)(param_1 + 0x18) * dVar6 + dVar12 * *(double *)(param_2 + 0x18);
  dVar2 = dVar23 * dVar23 + dVar22 * dVar22;
  dVar6 = dVar24 * dVar24 + dVar12 * dVar12;
  auVar3._0_4_ = (float)(dVar6 + dVar2);
  auVar3._4_4_ = (float)(dVar2 + dVar6);
  auVar3._8_8_ = 0;
  auVar8 = rsqrtps(ZEXT816(0),auVar3);
  fVar7 = auVar8._0_4_;
  fVar11 = auVar8._4_4_;
  dVar2 = (double)(float)(~-(uint)(auVar3._0_4_ <= 0.0) &
                         (uint)(fVar7 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar3._0_4_ * fVar7 * fVar7)));
  dVar6 = (double)(float)(~-(uint)(auVar3._4_4_ <= 0.0) &
                         (uint)(fVar11 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar3._4_4_ * fVar11 * fVar11)));
  *(double *)this = dVar23 * dVar2;
  *(double *)(this + 8) = dVar24 * dVar6;
  *(double *)(this + 0x10) = dVar22 * dVar2;
  *(double *)(this + 0x18) = dVar12 * dVar6;
  return;
}

