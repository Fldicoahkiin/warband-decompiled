// hkpEllipticalLimitConstraintAtom::getLimitProjectedOntoSphere(float, hkVector4f&, hkBool&) const  Linux 0x12400b0

/* hkpEllipticalLimitConstraintAtom::getLimitProjectedOntoSphere(float, hkVector4f&, hkBool&) const
    */

void __thiscall
hkpEllipticalLimitConstraintAtom::getLimitProjectedOntoSphere
          (hkpEllipticalLimitConstraintAtom *this,float param_1,hkVector4f *param_2,hkBool *param_3)

{
  uint uVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  float fVar8;
  uint uVar9;
  
  uVar1 = (int)(ABS(param_1) * (float)0x3fa2f983) + 1;
  fVar2 = (float)(int)(uVar1 & 0xfffffffe);
  fVar5 = fVar2 * (float)0xbf490000 + ABS(param_1) + fVar2 * (float)0xb97da000 +
          fVar2 * (float)0xb3222169;
  fVar8 = fVar5 * fVar5;
  fVar2 = (((fVar8 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar8 + (float)0x3d2aaaa5) * fVar8 -
          (float)0x3f000000) * fVar8 + hkMath::hkSse_floatOne._0_4_;
  fVar5 = ((fVar8 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar8 + (float)0xbe2aaaa3) * fVar8 *
          fVar5 + fVar5;
  uVar9 = (uVar1 & 0xfffffffe) - 2;
  uVar6 = -(uint)((uVar1 & 2) == 0);
  auVar7 = minps(ZEXT416(~uVar6 & (uint)fVar2 | (uint)fVar5 & uVar6),hkMath::hkSse_floatOne);
  uVar6 = -(uint)((uVar9 & 2) == 0);
  auVar3._0_4_ = ~uVar6 & (uint)fVar2;
  auVar3._4_4_ = hkMath::hkSse_floatOne._4_4_ + -0.0;
  auVar3._8_4_ = hkMath::hkSse_floatOne._8_4_ + -0.0;
  auVar3._12_4_ = hkMath::hkSse_floatOne._12_4_ + -0.0;
  auVar3 = minps(auVar3 | ZEXT416((uint)fVar5 & uVar6),hkMath::hkSse_floatOne);
  if (this[3] == (hkpEllipticalLimitConstraintAtom)0x0) {
    fVar5 = 3.1415927;
    fVar2 = fVar5;
  }
  else {
    fVar2 = *(float *)(this + 0x18);
    fVar5 = *(float *)(this + 0x14);
    *param_3 = 1;
  }
  fVar2 = fVar2 * (float)(auVar7._0_4_ ^ (uint)param_1 & 0x80000000 ^ (uVar1 & 4) << 0x1d);
  fVar5 = (float)(auVar3._0_4_ ^ (~uVar9 & 4) << 0x1d) * fVar5;
  fVar8 = fVar5 * fVar5 + fVar2 * fVar2;
  if (this[4] != (hkpEllipticalLimitConstraintAtom)0x0) {
    if (*(float *)(this + 0x1c) < SQRT(fVar8)) {
      fVar8 = *(float *)(this + 0x1c) / SQRT(fVar8);
      *param_3 = 0;
      fVar2 = fVar2 * fVar8;
      fVar5 = fVar5 * fVar8;
      fVar8 = fVar2 * fVar2 + fVar5 * fVar5;
    }
  }
  fVar4 = SQRT(1.0 - fVar8 * 0.25);
  auVar7._4_4_ = fVar2 * fVar4;
  auVar7._0_4_ = 1.0 - fVar8 * 0.5;
  auVar7._8_4_ = fVar4 * fVar5;
  auVar7._12_4_ = 0;
  *(undefined1 (*) [16])param_2 = auVar7;
  return;
}

