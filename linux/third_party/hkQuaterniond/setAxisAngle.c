// hkQuaterniond::setAxisAngle(hkVector4d const&, hkSimdDouble64 const&)  Linux 0x1395750

/* hkQuaterniond::setAxisAngle(hkVector4d const&, hkSimdDouble64 const&) */

void __thiscall
hkQuaterniond::setAxisAngle(hkQuaterniond *this,hkVector4d *param_1,hkSimdDouble64 *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  double dVar3;
  uint uVar4;
  uint uVar7;
  double dVar5;
  double dVar8;
  undefined1 auVar6 [16];
  double dVar9;
  double dVar10;
  int iVar11;
  double dVar12;
  undefined1 auVar13 [16];
  int iVar16;
  double dVar17;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  
  dVar3 = *(double *)(param_2 + 8);
  dVar9 = ABS(*(double *)param_2 * (double)0x3fe0000000000000);
  dVar10 = ABS(dVar3 * (double)0x3fe0000000000000);
  uVar4 = (int)(dVar9 * (double)0x3ff45f306dc9c883) + 1;
  uVar7 = (int)(dVar10 * (double)0x3ff45f306dc9c883) + 1;
  dVar5 = (double)(int)(uVar4 & 0xfffffffe);
  dVar8 = (double)(int)(uVar7 & 0xfffffffe);
  auVar1._4_8_ = 0;
  auVar1._0_4_ = (uVar4 & 4) << 0x1d;
  auVar13._0_12_ = auVar1 << 0x20;
  auVar13._12_4_ = (uVar7 & 4) << 0x1d;
  auVar2._4_8_ = 0;
  auVar2._0_4_ = (~((uVar4 & 0xfffffffe) - 2) & 4) << 0x1d;
  auVar20._0_12_ = auVar2 << 0x20;
  auVar20._12_4_ = (~((uVar7 & 0xfffffffe) - 2) & 4) << 0x1d;
  dVar9 = dVar5 * (double)0xbfe921fb40000000 + dVar9 + dVar5 * (double)0xbe64442d00000000 +
          dVar5 * (double)0xbce8469898cc5170;
  dVar10 = dVar8 * (double)0xbfe921fb40000000 + dVar10 + dVar8 * (double)0xbe64442d00000000 +
           dVar8 * (double)0xbce8469898cc5170;
  dVar12 = dVar9 * dVar9;
  dVar17 = dVar10 * dVar10;
  dVar5 = ((((((dVar12 * (double)0xbda8fa49a0861a9b + 2.087570084197473e-09) * dVar12 +
              -2.755731417929674e-07) * dVar12 + 2.4801587288851704e-05) * dVar12 +
            -0.0013888888888873056) * dVar12 + 0.041666666666666595) * dVar12 -
          (double)0x3fe0000000000000) * dVar12 + hkMath::hkSse_doubleOne._0_8_;
  dVar8 = ((((((dVar17 * (double)0xbda8fa49a0861a9b + 2.087570084197473e-09) * dVar17 +
              -2.755731417929674e-07) * dVar17 + 2.4801587288851704e-05) * dVar17 +
            -0.0013888888888873056) * dVar17 + 0.041666666666666595) * dVar17 -
          (double)0x3fe0000000000000) * dVar17 + hkMath::hkSse_doubleOne._8_8_;
  iVar11 = -(uint)((uVar4 & 2) == 0);
  iVar16 = -(uint)((uVar7 & 2) == 0);
  auVar15._0_8_ = CONCAT44(iVar11,iVar11);
  auVar15._8_4_ = iVar16;
  auVar15._12_4_ = iVar16;
  dVar9 = (((((dVar12 * (double)0x3de5d8fd1fd19ccd + -2.5050747762857807e-08) * dVar12 +
             2.7557313621385722e-06) * dVar12 + -0.0001984126982958954) * dVar12 +
           0.008333333333322118) * dVar12 + -0.1666666666666663) * dVar12 * dVar9 + dVar9;
  dVar10 = (((((dVar17 * (double)0x3de5d8fd1fd19ccd + -2.5050747762857807e-08) * dVar17 +
              2.7557313621385722e-06) * dVar17 + -0.0001984126982958954) * dVar17 +
            0.008333333333322118) * dVar17 + -0.1666666666666663) * dVar17 * dVar10 + dVar10;
  dVar18 = (double)((ulong)dVar9 & auVar15._0_8_);
  dVar19 = (double)((ulong)dVar10 & auVar15._8_8_);
  dVar12 = (double)(~auVar15._0_8_ & (ulong)dVar5);
  dVar17 = (double)(~auVar15._8_8_ & (ulong)dVar8);
  auVar14._0_8_ = dVar12 + dVar18;
  auVar14._8_8_ = dVar17 + dVar19;
  auVar15 = minpd(auVar14,hkMath::hkSse_doubleOne);
  auVar6._0_8_ = (dVar5 - dVar12) + (dVar9 - dVar18);
  auVar6._8_8_ = (dVar8 - dVar17) + (dVar10 - dVar19);
  dVar5 = *(double *)(param_1 + 8);
  dVar9 = (double)(auVar15._0_8_ ^
                  (ulong)(*(double *)param_2 * (double)0x3fe0000000000000) & 0x8000000000000000 ^
                  auVar13._0_8_);
  dVar8 = *(double *)(param_1 + 0x10);
  auVar6 = minpd(auVar6,hkMath::hkSse_doubleOne);
  *(double *)this = *(double *)param_1 * dVar9;
  *(double *)(this + 8) =
       dVar5 * (double)(auVar15._8_8_ ^
                       (ulong)(dVar3 * (double)0x3fe0000000000000) & 0x8000000000000000 ^
                       auVar13._8_8_);
  *(double *)(this + 0x10) = dVar9 * dVar8;
  *(ulong *)(this + 0x18) = auVar6._8_8_ ^ auVar20._8_8_;
  return;
}

