// hkQuaterniond::getAngleSr() const  Linux 0x13962c0

/* hkQuaterniond::getAngleSr() const */

double __thiscall hkQuaterniond::getAngleSr(hkQuaterniond *this)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  double dVar6;
  undefined1 auVar5 [16];
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  auVar9._8_8_ = *(ulong *)(this + 0x18) & 0x7fffffffffffffff;
  auVar9._0_8_ = *(ulong *)(this + 0x18) & 0x7fffffffffffffff;
  auVar10 = minpd(auVar9,hkMath::hkSse_doubleOne);
  dVar8 = auVar10._0_8_;
  dVar4 = hkMath::hkSse_doubleOne._0_8_ - dVar8;
  dVar7 = auVar10._8_8_;
  dVar6 = hkMath::hkSse_doubleOne._8_8_ - dVar7;
  auVar2._0_8_ = (((dVar4 + -21.947795316429207) * dVar4 + 147.0656354026815) * dVar4 +
                 -383.8770957603691) * dVar4 + 342.43986579130785;
  auVar2._8_8_ = (((dVar6 + -21.947795316429207) * dVar6 + 147.0656354026815) * dVar6 +
                 -383.8770957603691) * dVar6 + 342.43986579130785;
  auVar10._0_8_ =
       ((((dVar4 * 0.002967721961301243 + -0.5634242780008963) * dVar4 + 6.968710824104713) * dVar4
        + -25.56901049652825) * dVar4 + 28.536655482610616) * dVar4;
  auVar10._8_8_ =
       ((((dVar6 * 0.002967721961301243 + -0.5634242780008963) * dVar6 + 6.968710824104713) * dVar6
        + -25.56901049652825) * dVar6 + 28.536655482610616) * dVar6;
  auVar5._0_8_ = dVar4 + dVar4;
  auVar5._8_8_ = dVar6 + dVar6;
  auVar5 = sqrtpd(auVar5,auVar5);
  auVar10 = divpd(auVar10,auVar2);
  dVar4 = dVar8 * dVar8;
  dVar7 = dVar7 * dVar7;
  auVar3._0_8_ = ((((dVar4 + -14.740913729888538) * dVar4 + 70.49610280856842) * dVar4 +
                  -147.1791292232726) * dVar4 + 139.51056146574857) * dVar4 + -49.18853881490881;
  auVar3._8_8_ = ((((dVar7 + -14.740913729888538) * dVar7 + 70.49610280856842) * dVar7 +
                  -147.1791292232726) * dVar7 + 139.51056146574857) * dVar7 + -49.18853881490881;
  auVar1._0_8_ = (((((dVar4 * 0.004253011369004428 + -0.6019598008014124) * dVar4 +
                    5.444622390564711) * dVar4 + -16.262479672107002) * dVar4 + 19.562619833175948)
                  * dVar4 + -8.198089802484825) * dVar4;
  auVar1._8_8_ = (((((dVar7 * 0.004253011369004428 + -0.6019598008014124) * dVar7 +
                    5.444622390564711) * dVar7 + -16.262479672107002) * dVar7 + 19.562619833175948)
                  * dVar7 + -8.198089802484825) * dVar7;
  auVar1 = divpd(auVar1,auVar3);
  dVar4 = (double)0x3ff921fb54442d18 -
          (double)(~-(ulong)(dVar8 < 1e-08) &
                   (~-(ulong)(0.625 < dVar8) & (ulong)(auVar1._0_8_ * dVar8 + dVar8) |
                   (ulong)((((double)0x3fe921fb54442d18 - auVar5._0_8_) -
                           (auVar10._0_8_ * auVar5._0_8_ - 6.123233995736766e-17)) +
                          (double)0x3fe921fb54442d18) & -(ulong)(0.625 < dVar8)) |
                  (ulong)dVar8 & -(ulong)(dVar8 < 1e-08));
  return dVar4 + dVar4;
}

