// hkQuaterniond::removeAxisComponent(hkVector4d const&)  Linux 0x13971c0

/* hkQuaterniond::removeAxisComponent(hkVector4d const&) */

void __thiscall hkQuaterniond::removeAxisComponent(hkQuaterniond *this,hkVector4d *param_1)

{
  double dVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  double dVar14;
  double dVar21;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar20;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  double dVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  hkSimdDouble64 local_50 [16];
  double local_40;
  double dStack_38;
  undefined1 local_30 [16];
  
  dVar22 = *(double *)this;
  dVar10 = *(double *)(this + 8);
  dVar12 = *(double *)param_1;
  dVar1 = *(double *)(param_1 + 8);
  dVar4 = *(double *)(this + 0x10);
  dVar7 = *(double *)(this + 0x18);
  auVar23 = *(undefined1 (*) [16])(param_1 + 0x10);
  dVar9 = auVar23._0_8_;
  dVar5 = auVar23._8_8_;
  dVar3 = dVar7 * dVar7 - (double)0x3fe0000000000000;
  dVar6 = dVar7 * dVar7 - (double)0x3fe0000000000000;
  dVar14 = dVar4 * dVar9 + dVar22 * dVar12 + dVar10 * dVar1;
  dVar21 = dVar4 * dVar9 + dVar22 * dVar12 + dVar10 * dVar1;
  dVar8 = dVar3 * dVar12 + dVar14 * dVar22 + (dVar10 * dVar9 - dVar4 * dVar1) * dVar7;
  dVar11 = dVar6 * dVar1 + dVar21 * dVar10 + (dVar4 * dVar12 - dVar22 * dVar9) * dVar7;
  dVar4 = dVar3 * dVar9 + dVar14 * dVar4 + (dVar22 * dVar1 - dVar10 * dVar12) * dVar7;
  dVar7 = dVar6 * dVar5 + dVar21 * dVar7 + (dVar7 * dVar5 - dVar7 * dVar5) * dVar7;
  dVar8 = dVar8 + dVar8;
  dVar11 = dVar11 + dVar11;
  dVar4 = dVar4 + dVar4;
  dVar7 = dVar7 + dVar7;
  dVar22 = dVar9 * dVar4 + dVar12 * dVar8 + dVar1 * dVar11;
  dVar10 = dVar9 * dVar4 + dVar12 * dVar8 + dVar1 * dVar11;
  if (-0.0010000000474974513 < dVar22 - (double)0x3ff0000000000000) {
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0x3ff0000000000000;
    return;
  }
  if (dVar22 + (double)0x3ff0000000000000 < 0.0010000000474974513) {
    dVar5 = dVar9 * dVar9 + dVar12 * dVar12;
    auVar15._0_8_ = dVar5 + 0.0;
    auVar15._8_8_ = dVar5 + 0.0;
    uVar2 = -(ulong)(dVar12 * dVar12 + dVar1 * dVar1 < auVar15._0_8_);
    dVar5 = (double)(~-(ulong)(dVar12 * dVar12 + dVar1 * dVar1 < auVar15._8_8_) & (ulong)dVar12);
    dVar22 = (double)((ulong)-dVar9 & uVar2 | ~uVar2 & (ulong)-dVar1);
    dVar12 = (double)(uVar2 & (ulong)dVar12);
    auVar23._0_4_ = (float)(dVar12 * dVar12 + dVar22 * dVar22 + dVar5 * dVar5);
    auVar23._4_4_ = (float)(dVar12 * dVar12 + dVar22 * dVar22 + dVar5 * dVar5);
    auVar23._8_8_ = 0;
    auVar16 = rsqrtps(auVar15,auVar23);
    fVar13 = auVar16._0_4_;
    fVar20 = auVar16._4_4_;
    dVar9 = (double)(float)(~-(uint)(auVar23._0_4_ <= 0.0) &
                           (uint)(fVar13 * (float)0x3f000000 *
                                 ((float)0x40400000 - auVar23._0_4_ * fVar13 * fVar13)));
    *(double *)this = dVar22 * dVar9;
    *(double *)(this + 8) =
         dVar5 * (double)(float)(~-(uint)(auVar23._4_4_ <= 0.0) &
                                (uint)(fVar20 * (float)0x3f000000 *
                                      ((float)0x40400000 - auVar23._4_4_ * fVar20 * fVar20)));
    *(double *)(this + 0x10) = dVar12 * dVar9;
    *(undefined8 *)(this + 0x18) = 0;
    return;
  }
  auVar26._0_8_ = ABS(dVar22);
  auVar26._8_8_ = ABS(dVar10);
  auVar16 = minpd(auVar26,hkMath::hkSse_doubleOne);
  dVar14 = auVar16._0_8_;
  dVar3 = hkMath::hkSse_doubleOne._0_8_ - dVar14;
  dVar21 = auVar16._8_8_;
  dVar6 = hkMath::hkSse_doubleOne._8_8_ - dVar21;
  auVar17._0_8_ =
       ((((dVar3 * 0.002967721961301243 + -0.5634242780008963) * dVar3 + 6.968710824104713) * dVar3
        + -25.56901049652825) * dVar3 + 28.536655482610616) * dVar3;
  auVar17._8_8_ =
       ((((dVar6 * 0.002967721961301243 + -0.5634242780008963) * dVar6 + 6.968710824104713) * dVar6
        + -25.56901049652825) * dVar6 + 28.536655482610616) * dVar6;
  auVar24._0_8_ = dVar3 + dVar3;
  auVar24._8_8_ = dVar6 + dVar6;
  auVar25 = sqrtpd(auVar24,auVar24);
  auVar16._8_8_ =
       (((dVar6 + -21.947795316429207) * dVar6 + 147.0656354026815) * dVar6 + -383.8770957603691) *
       dVar6 + 342.43986579130785;
  auVar16._0_8_ =
       (((dVar3 + -21.947795316429207) * dVar3 + 147.0656354026815) * dVar3 + -383.8770957603691) *
       dVar3 + 342.43986579130785;
  auVar16 = divpd(auVar17,auVar16);
  dVar3 = dVar14 * dVar14;
  dVar6 = dVar21 * dVar21;
  auVar18._0_8_ =
       (((((dVar3 * 0.004253011369004428 + -0.6019598008014124) * dVar3 + 5.444622390564711) * dVar3
         + -16.262479672107002) * dVar3 + 19.562619833175948) * dVar3 + -8.198089802484825) * dVar3;
  auVar18._8_8_ =
       (((((dVar6 * 0.004253011369004428 + -0.6019598008014124) * dVar6 + 5.444622390564711) * dVar6
         + -16.262479672107002) * dVar6 + 19.562619833175948) * dVar6 + -8.198089802484825) * dVar6;
  auVar19._8_8_ =
       ((((dVar6 + -14.740913729888538) * dVar6 + 70.49610280856842) * dVar6 + -147.1791292232726) *
        dVar6 + 139.51056146574857) * dVar6 + -49.18853881490881;
  auVar19._0_8_ =
       ((((dVar3 + -14.740913729888538) * dVar3 + 70.49610280856842) * dVar3 + -147.1791292232726) *
        dVar3 + 139.51056146574857) * dVar3 + -49.18853881490881;
  auVar19 = divpd(auVar18,auVar19);
  dVar10 = (double)0x3ff921fb54442d18 -
           (double)((~-(ulong)(dVar21 < 1e-08) &
                     (~-(ulong)(0.625 < dVar21) & (ulong)(auVar19._8_8_ * dVar21 + dVar21) |
                     (ulong)((((double)0x3fe921fb54442d18 - auVar25._8_8_) -
                             (auVar16._8_8_ * auVar25._8_8_ - 6.123233995736766e-17)) +
                            (double)0x3fe921fb54442d18) & -(ulong)(0.625 < dVar21)) |
                    (ulong)dVar21 & -(ulong)(dVar21 < 1e-08)) ^ (ulong)dVar10 & 0x8000000000000000);
  local_50._8_4_ = SUB84(dVar10,0);
  local_50._0_8_ =
       (double)0x3ff921fb54442d18 -
       (double)((~-(ulong)(dVar14 < 1e-08) &
                 (~-(ulong)(0.625 < dVar14) & (ulong)(auVar19._0_8_ * dVar14 + dVar14) |
                 (ulong)((((double)0x3fe921fb54442d18 - auVar25._0_8_) -
                         (auVar16._0_8_ * auVar25._0_8_ - 6.123233995736766e-17)) +
                        (double)0x3fe921fb54442d18) & -(ulong)(0.625 < dVar14)) |
                (ulong)dVar14 & -(ulong)(dVar14 < 1e-08)) ^ (ulong)dVar22 & 0x8000000000000000);
  local_50._12_4_ = (int)((ulong)dVar10 >> 0x20);
  dVar22 = dVar11 * dVar12 - dVar8 * dVar1;
  local_40 = dVar4 * dVar1 - dVar11 * dVar9;
  dStack_38 = dVar8 * dVar9 - dVar4 * dVar12;
  auVar25._0_4_ = (float)(dVar22 * dVar22 + local_40 * local_40 + dStack_38 * dStack_38);
  auVar25._4_4_ = (float)(dVar22 * dVar22 + local_40 * local_40 + dStack_38 * dStack_38);
  auVar25._8_8_ = 0;
  auVar23 = rsqrtps(auVar23,auVar25);
  fVar13 = auVar23._0_4_;
  fVar20 = auVar23._4_4_;
  dVar10 = (double)(float)(~-(uint)(auVar25._0_4_ <= 0.0) &
                          (uint)(fVar13 * (float)0x3f000000 *
                                ((float)0x40400000 - auVar25._0_4_ * fVar13 * fVar13)));
  dVar9 = (double)(float)(~-(uint)(auVar25._4_4_ <= 0.0) &
                         (uint)(fVar20 * (float)0x3f000000 *
                               ((float)0x40400000 - auVar25._4_4_ * fVar20 * fVar20)));
  local_40 = local_40 * dVar10;
  dStack_38 = dStack_38 * dVar9;
  dVar9 = (dVar7 * dVar5 - dVar7 * dVar5) * dVar9;
  local_30._8_4_ = SUB84(dVar9,0);
  local_30._0_8_ = dVar22 * dVar10;
  local_30._12_4_ = (int)((ulong)dVar9 >> 0x20);
  setAxisAngle(this,(hkVector4d *)&local_40,local_50);
  return;
}

