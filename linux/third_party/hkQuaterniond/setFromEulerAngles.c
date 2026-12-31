// hkQuaterniond::setFromEulerAngles(hkSimdDouble64 const&, hkSimdDouble64 const&, hkSimdDouble64 const&)  Linux 0x1395a30

/* hkQuaterniond::setFromEulerAngles(hkSimdDouble64 const&, hkSimdDouble64 const&, hkSimdDouble64
   const&) */

void __thiscall
hkQuaterniond::setFromEulerAngles
          (hkQuaterniond *this,hkSimdDouble64 *param_1,hkSimdDouble64 *param_2,
          hkSimdDouble64 *param_3)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  double dVar5;
  uint uVar6;
  uint uVar9;
  double dVar7;
  double dVar10;
  undefined1 auVar8 [16];
  int iVar11;
  double dVar12;
  int iVar15;
  undefined1 auVar13 [16];
  double dVar16;
  undefined1 auVar14 [16];
  double dVar17;
  double dVar18;
  double dVar22;
  double dVar23;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  uint uVar31;
  undefined1 auVar29 [16];
  double dVar32;
  undefined1 auVar30 [16];
  double dVar33;
  double dVar34;
  double dVar36;
  undefined1 auVar35 [16];
  
  dVar5 = *(double *)param_2 * (double)0x3fe0000000000000;
  dVar33 = *(double *)param_1 * (double)0x3fe0000000000000;
  dVar17 = ABS(dVar5);
  dVar22 = ABS(*(double *)param_2 * (double)0x3fe0000000000000);
  uVar6 = (int)(dVar17 * (double)0x3ff45f306dc9c883) + 1;
  uVar9 = (int)(dVar22 * (double)0x3ff45f306dc9c883) + 1;
  uVar31 = uVar9 & 0xfffffffe;
  dVar7 = (double)(int)(uVar6 & 0xfffffffe);
  dVar10 = (double)(int)uVar31;
  auVar3._4_8_ = 0;
  auVar3._0_4_ = (~((uVar6 & 0xfffffffe) - 2) & 4) << 0x1d;
  auVar24._0_12_ = auVar3 << 0x20;
  auVar24._12_4_ = (~(uVar31 - 2) & 4) << 0x1d;
  dVar34 = dVar7 * (double)0xbfe921fb40000000 + dVar17 + dVar7 * (double)0xbe64442d00000000 +
           dVar7 * (double)0xbce8469898cc5170;
  dVar36 = dVar10 * (double)0xbfe921fb40000000 + dVar22 + dVar10 * (double)0xbe64442d00000000 +
           dVar10 * (double)0xbce8469898cc5170;
  dVar17 = dVar34 * dVar34;
  dVar22 = dVar36 * dVar36;
  dVar7 = hkMath::hkSse_doubleOne._0_8_;
  dVar10 = hkMath::hkSse_doubleOne._8_8_;
  dVar18 = ((((((dVar17 * (double)0xbda8fa49a0861a9b + 2.087570084197473e-09) * dVar17 +
               -2.755731417929674e-07) * dVar17 + 2.4801587288851704e-05) * dVar17 +
             -0.0013888888888873056) * dVar17 + 0.041666666666666595) * dVar17 -
           (double)0x3fe0000000000000) * dVar17 + dVar7;
  dVar23 = ((((((dVar22 * (double)0xbda8fa49a0861a9b + 2.087570084197473e-09) * dVar22 +
               -2.755731417929674e-07) * dVar22 + 2.4801587288851704e-05) * dVar22 +
             -0.0013888888888873056) * dVar22 + 0.041666666666666595) * dVar22 -
           (double)0x3fe0000000000000) * dVar22 + dVar10;
  iVar11 = -(uint)((uVar6 & 2) == 0);
  iVar15 = -(uint)((uVar9 & 2) == 0);
  auVar13._0_8_ = CONCAT44(iVar11,iVar11);
  auVar13._8_4_ = iVar15;
  auVar13._12_4_ = iVar15;
  dVar34 = (((((dVar17 * (double)0x3de5d8fd1fd19ccd + -2.5050747762857807e-08) * dVar17 +
              2.7557313621385722e-06) * dVar17 + -0.0001984126982958954) * dVar17 +
            0.008333333333322118) * dVar17 + -0.1666666666666663) * dVar17 * dVar34 + dVar34;
  dVar36 = (((((dVar22 * (double)0x3de5d8fd1fd19ccd + -2.5050747762857807e-08) * dVar22 +
              2.7557313621385722e-06) * dVar22 + -0.0001984126982958954) * dVar22 +
            0.008333333333322118) * dVar22 + -0.1666666666666663) * dVar22 * dVar36 + dVar36;
  dVar17 = (double)((ulong)dVar34 & auVar13._0_8_);
  dVar22 = (double)((ulong)dVar36 & auVar13._8_8_);
  dVar12 = (double)(~auVar13._0_8_ & (ulong)dVar18);
  dVar16 = (double)(~auVar13._8_8_ & (ulong)dVar23);
  auVar20._0_8_ = dVar17 + dVar12;
  auVar20._8_8_ = dVar22 + dVar16;
  auVar19._0_8_ = (dVar18 - dVar12) + (dVar34 - dVar17);
  auVar19._8_8_ = (dVar23 - dVar16) + (dVar36 - dVar22);
  auVar8 = minpd(auVar20,hkMath::hkSse_doubleOne);
  auVar20 = minpd(auVar19,hkMath::hkSse_doubleOne);
  dVar12 = (double)(auVar8._0_8_ ^
                   (ulong)dVar5 & 0x8000000000000000 ^ (ulong)((uVar6 & 4) << 0x1d) << 0x20);
  dVar17 = (double)(auVar20._8_8_ ^ auVar24._8_8_);
  dVar16 = ABS(dVar33);
  dVar18 = ABS(*(double *)param_1 * (double)0x3fe0000000000000);
  uVar6 = (int)(dVar16 * (double)0x3ff45f306dc9c883) + 1;
  uVar9 = (int)(dVar18 * (double)0x3ff45f306dc9c883) + 1;
  uVar31 = uVar9 & 0xfffffffe;
  dVar5 = (double)(int)(uVar6 & 0xfffffffe);
  dVar22 = (double)(int)uVar31;
  iVar11 = -(uint)((uVar6 & 2) == 0);
  iVar15 = -(uint)((uVar9 & 2) == 0);
  auVar29._0_8_ = CONCAT44(iVar11,iVar11);
  auVar29._8_4_ = iVar15;
  auVar29._12_4_ = iVar15;
  auVar4._4_8_ = 0;
  auVar4._0_4_ = (~((uVar6 & 0xfffffffe) - 2) & 4) << 0x1d;
  auVar35._0_12_ = auVar4 << 0x20;
  auVar35._12_4_ = (~(uVar31 - 2) & 4) << 0x1d;
  dVar16 = dVar5 * (double)0xbfe921fb40000000 + dVar16 + dVar5 * (double)0xbe64442d00000000 +
           dVar5 * (double)0xbce8469898cc5170;
  dVar18 = dVar22 * (double)0xbfe921fb40000000 + dVar18 + dVar22 * (double)0xbe64442d00000000 +
           dVar22 * (double)0xbce8469898cc5170;
  dVar5 = dVar16 * dVar16;
  dVar22 = dVar18 * dVar18;
  dVar16 = (((((dVar5 * (double)0x3de5d8fd1fd19ccd + -2.5050747762857807e-08) * dVar5 +
              2.7557313621385722e-06) * dVar5 + -0.0001984126982958954) * dVar5 +
            0.008333333333322118) * dVar5 + -0.1666666666666663) * dVar5 * dVar16 + dVar16;
  dVar18 = (((((dVar22 * (double)0x3de5d8fd1fd19ccd + -2.5050747762857807e-08) * dVar22 +
              2.7557313621385722e-06) * dVar22 + -0.0001984126982958954) * dVar22 +
            0.008333333333322118) * dVar22 + -0.1666666666666663) * dVar22 * dVar18 + dVar18;
  dVar5 = ((((((dVar5 * (double)0xbda8fa49a0861a9b + 2.087570084197473e-09) * dVar5 +
              -2.755731417929674e-07) * dVar5 + 2.4801587288851704e-05) * dVar5 +
            -0.0013888888888873056) * dVar5 + 0.041666666666666595) * dVar5 -
          (double)0x3fe0000000000000) * dVar5 + dVar7;
  dVar22 = ((((((dVar22 * (double)0xbda8fa49a0861a9b + 2.087570084197473e-09) * dVar22 +
               -2.755731417929674e-07) * dVar22 + 2.4801587288851704e-05) * dVar22 +
             -0.0013888888888873056) * dVar22 + 0.041666666666666595) * dVar22 -
           (double)0x3fe0000000000000) * dVar22 + dVar10;
  dVar23 = (double)((ulong)dVar16 & auVar29._0_8_);
  dVar34 = (double)((ulong)dVar18 & auVar29._8_8_);
  dVar36 = (double)(~auVar29._0_8_ & (ulong)dVar5);
  dVar32 = (double)(~auVar29._8_8_ & (ulong)dVar22);
  auVar14._0_8_ = dVar23 + dVar36;
  auVar14._8_8_ = dVar34 + dVar32;
  auVar8._0_8_ = (dVar5 - dVar36) + (dVar16 - dVar23);
  auVar8._8_8_ = (dVar22 - dVar32) + (dVar18 - dVar34);
  auVar20 = minpd(auVar14,hkMath::hkSse_doubleOne);
  auVar8 = minpd(auVar8,hkMath::hkSse_doubleOne);
  dVar22 = (double)(auVar20._0_8_ ^
                   (ulong)dVar33 & 0x8000000000000000 ^ (ulong)((uVar6 & 4) << 0x1d) << 0x20);
  dVar5 = (double)(auVar8._8_8_ ^ auVar35._8_8_);
  dVar34 = dVar5 * dVar17;
  dVar5 = dVar5 * dVar12;
  dVar17 = dVar22 * dVar17;
  dVar22 = dVar22 * dVar12;
  dVar12 = ABS(*(double *)param_3 * (double)0x3fe0000000000000);
  dVar16 = ABS(*(double *)(param_3 + 8) * (double)0x3fe0000000000000);
  uVar6 = (int)(dVar12 * (double)0x3ff45f306dc9c883) + 1;
  uVar9 = (int)(dVar16 * (double)0x3ff45f306dc9c883) + 1;
  dVar18 = (double)(int)(uVar6 & 0xfffffffe);
  dVar23 = (double)(int)(uVar9 & 0xfffffffe);
  iVar11 = -(uint)((uVar6 & 2) == 0);
  iVar15 = -(uint)((uVar9 & 2) == 0);
  auVar1._4_8_ = 0;
  auVar1._0_4_ = (uVar6 & 4) << 0x1d;
  auVar27._0_12_ = auVar1 << 0x20;
  auVar27._12_4_ = (uVar9 & 4) << 0x1d;
  auVar28._8_4_ = 0xffffffff;
  auVar28._0_8_ = 0xffffffff00000000;
  auVar28._12_4_ = 0xffffffff;
  auVar25._0_8_ = CONCAT44(iVar11,iVar11);
  auVar25._8_4_ = iVar15;
  auVar25._12_4_ = iVar15;
  auVar2._4_8_ = 0;
  auVar2._0_4_ = (~((uVar6 & 0xfffffffe) - 2) & 4) << 0x1d;
  auVar30._0_12_ = auVar2 << 0x20;
  auVar30._12_4_ = (~((uVar9 & 0xfffffffe) - 2) & 4) << 0x1d;
  dVar12 = dVar18 * (double)0xbfe921fb40000000 + dVar12 + dVar18 * (double)0xbe64442d00000000 +
           dVar18 * (double)0xbce8469898cc5170;
  dVar18 = dVar23 * (double)0xbfe921fb40000000 + dVar16 + dVar23 * (double)0xbe64442d00000000 +
           dVar23 * (double)0xbce8469898cc5170;
  dVar16 = dVar12 * dVar12;
  dVar23 = dVar18 * dVar18;
  dVar12 = (((((dVar16 * (double)0x3de5d8fd1fd19ccd + -2.5050747762857807e-08) * dVar16 +
              2.7557313621385722e-06) * dVar16 + -0.0001984126982958954) * dVar16 +
            0.008333333333322118) * dVar16 + -0.1666666666666663) * dVar16 * dVar12 + dVar12;
  dVar18 = (((((dVar23 * (double)0x3de5d8fd1fd19ccd + -2.5050747762857807e-08) * dVar23 +
              2.7557313621385722e-06) * dVar23 + -0.0001984126982958954) * dVar23 +
            0.008333333333322118) * dVar23 + -0.1666666666666663) * dVar23 * dVar18 + dVar18;
  dVar7 = ((((((dVar16 * (double)0xbda8fa49a0861a9b + 2.087570084197473e-09) * dVar16 +
              -2.755731417929674e-07) * dVar16 + 2.4801587288851704e-05) * dVar16 +
            -0.0013888888888873056) * dVar16 + 0.041666666666666595) * dVar16 -
          (double)0x3fe0000000000000) * dVar16 + dVar7;
  dVar10 = ((((((dVar23 * (double)0xbda8fa49a0861a9b + 2.087570084197473e-09) * dVar23 +
               -2.755731417929674e-07) * dVar23 + 2.4801587288851704e-05) * dVar23 +
             -0.0013888888888873056) * dVar23 + 0.041666666666666595) * dVar23 -
           (double)0x3fe0000000000000) * dVar23 + dVar10;
  dVar16 = (double)((ulong)dVar12 & auVar25._0_8_);
  dVar23 = (double)((ulong)dVar18 & auVar25._8_8_);
  dVar36 = (double)(~auVar25._0_8_ & (ulong)dVar7);
  dVar32 = (double)(~auVar25._8_8_ & (ulong)dVar10);
  auVar26._0_8_ = dVar36 + dVar16;
  auVar26._8_8_ = dVar32 + dVar23;
  auVar21._0_8_ = (dVar7 - dVar36) + (dVar12 - dVar16);
  auVar21._8_8_ = (dVar10 - dVar32) + (dVar18 - dVar23);
  auVar20 = minpd(auVar26,hkMath::hkSse_doubleOne);
  auVar8 = minpd(auVar21,hkMath::hkSse_doubleOne);
  dVar12 = (double)(auVar20._0_8_ ^
                   (ulong)(*(double *)param_3 * (double)0x3fe0000000000000) & 0x8000000000000000 ^
                   auVar27._0_8_);
  dVar16 = (double)(auVar20._8_8_ ^
                   (ulong)(*(double *)(param_3 + 8) * (double)0x3fe0000000000000) &
                   0x8000000000000000 ^ auVar27._8_8_);
  dVar7 = (double)(auVar8._0_8_ ^ auVar30._0_8_);
  dVar10 = (double)(auVar8._8_8_ ^ auVar30._8_8_);
  *(double *)this = dVar12 * dVar34 + dVar22 * dVar10;
  *(double *)(this + 8) = dVar16 * dVar5 + dVar17 * dVar7;
  *(double *)(this + 0x10) = -(dVar12 * dVar17) + dVar5 * dVar10;
  *(double *)(this + 0x18) =
       (double)((ulong)(dVar16 * dVar22) ^ auVar28._8_8_ & 0x8000000000000000) + dVar34 * dVar7;
  return;
}

