// hkpEllipticalLimitConstraintAtom::makeStableByUsingConeAngle(float)  Linux 0x123f810

/* hkpEllipticalLimitConstraintAtom::makeStableByUsingConeAngle(float) */

void __thiscall
hkpEllipticalLimitConstraintAtom::makeStableByUsingConeAngle
          (hkpEllipticalLimitConstraintAtom *this,float param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  uint uVar12;
  uint uVar13;
  float local_18 [6];
  
  local_18[0] = *(float *)(this + 8);
  this[4] = (hkpEllipticalLimitConstraintAtom)0x0;
  local_18[1] = *(float *)(this + 0xc);
  this[3] = (hkpEllipticalLimitConstraintAtom)0x0;
  if (local_18[0] == local_18[1]) {
    *(float *)(this + 0x10) = local_18[0];
    if (3.1414928 <= local_18[0]) {
      this[4] = (hkpEllipticalLimitConstraintAtom)0x1;
      *(undefined4 *)(this + 0x1c) = 0x4071463b;
      return;
    }
    if (local_18[0] <= 0.01) {
      fVar6 = 0.01;
    }
    else {
      uVar2 = (int)(ABS(local_18[0]) * (float)0x3fa2f983) + 1;
      fVar6 = (float)(int)(uVar2 & 0xfffffffe);
      fVar4 = fVar6 * (float)0xbf490000 + ABS(local_18[0]) + fVar6 * (float)0xb97da000 +
              fVar6 * (float)0xb3222169;
      fVar3 = fVar4 * fVar4;
      fVar6 = (((fVar3 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar3 + (float)0x3d2aaaa5) * fVar3
              - (float)0x3f000000) * fVar3 + hkMath::hkSse_floatOne._0_4_;
      auVar5._4_4_ = hkMath::hkSse_floatOne._4_4_ + -0.0;
      auVar5._8_4_ = hkMath::hkSse_floatOne._8_4_ + -0.0;
      auVar5._12_4_ = hkMath::hkSse_floatOne._12_4_ + -0.0;
      fVar4 = ((fVar3 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar3 + (float)0xbe2aaaa3) * fVar3
              * fVar4 + fVar4;
      uVar13 = (uVar2 & 0xfffffffe) - 2;
      uVar8 = -(uint)((uVar2 & 2) == 0);
      uVar12 = -(uint)((uVar13 & 2) == 0);
      auVar10 = minps(ZEXT416(~uVar8 & (uint)fVar6 | (uint)fVar4 & uVar8),hkMath::hkSse_floatOne);
      auVar5._0_4_ = ~uVar12 & (uint)fVar6;
      auVar5 = minps(auVar5 | ZEXT416((uint)fVar4 & uVar12),hkMath::hkSse_floatOne);
      fVar6 = (float)(auVar10._0_4_ ^ (uint)local_18[0] & 0x80000000 ^ (uVar2 & 4) << 0x1d) *
              SQRT(2.0 / ((float)(auVar5._0_4_ ^ (~uVar13 & 4) << 0x1d) + 1.0));
    }
    *(float *)(this + 0x1c) = fVar6;
    this[4] = (hkpEllipticalLimitConstraintAtom)0x1;
    return;
  }
  this[3] = (hkpEllipticalLimitConstraintAtom)0x1;
  fVar6 = local_18[0];
  fVar4 = local_18[1];
  if (local_18[0] < local_18[1]) {
    fVar6 = local_18[1];
    fVar4 = local_18[0];
  }
  if (param_1 * fVar4 < fVar6) {
    *(float *)(this + 0x10) = fVar6;
    if (3.1414928 <= fVar6) {
      fVar3 = 3.7699115;
    }
    else if (fVar6 <= 0.01) {
      fVar3 = 0.01;
    }
    else {
      uVar2 = (int)(ABS(fVar6) * (float)0x3fa2f983) + 1;
      fVar3 = (float)(int)(uVar2 & 0xfffffffe);
      fVar7 = fVar3 * (float)0xbf490000 + ABS(fVar6) + fVar3 * (float)0xb97da000 +
              fVar3 * (float)0xb3222169;
      fVar11 = fVar7 * fVar7;
      fVar3 = (((fVar11 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar11 + (float)0x3d2aaaa5) *
               fVar11 - (float)0x3f000000) * fVar11 + hkMath::hkSse_floatOne._0_4_;
      auVar10._4_4_ = hkMath::hkSse_floatOne._4_4_ + -0.0;
      auVar10._8_4_ = hkMath::hkSse_floatOne._8_4_ + -0.0;
      auVar10._12_4_ = hkMath::hkSse_floatOne._12_4_ + -0.0;
      fVar7 = ((fVar11 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar11 + (float)0xbe2aaaa3) *
              fVar11 * fVar7 + fVar7;
      uVar13 = (uVar2 & 0xfffffffe) - 2;
      uVar8 = -(uint)((uVar2 & 2) == 0);
      uVar12 = -(uint)((uVar13 & 2) == 0);
      auVar9 = minps(ZEXT416(~uVar8 & (uint)fVar3 | (uint)fVar7 & uVar8),hkMath::hkSse_floatOne);
      auVar10._0_4_ = ~uVar12 & (uint)fVar3;
      auVar5 = minps(auVar10 | ZEXT416((uint)fVar7 & uVar12),hkMath::hkSse_floatOne);
      fVar3 = (float)(auVar9._0_4_ ^ (uint)fVar6 & 0x80000000 ^ (uVar2 & 4) << 0x1d) *
              SQRT(2.0 / ((float)(auVar5._0_4_ ^ (~uVar13 & 4) << 0x1d) + 1.0));
    }
    *(float *)(this + 0x1c) = fVar3;
    fVar4 = fVar6 / (param_1 * fVar4);
    this[4] = (hkpEllipticalLimitConstraintAtom)0x1;
    fVar6 = fVar6 * 1.1;
    if (fVar4 <= 1.0) {
      fVar4 = 1.0;
    }
    if (1.5 <= fVar4) {
      fVar4 = 1.5;
    }
    local_18[local_18[0] < local_18[1]] =
         (fVar4 + -1.0 + fVar4 + -1.0) *
         ((fVar6 * 1.2 - fVar6) +
         (float)(~-(uint)(0.0 < fVar6) & 0xbe4ccccd | -(uint)(0.0 < fVar6) & 0x3e4ccccd)) + fVar6;
  }
  if (3.1414928 <= local_18[0]) {
    fVar4 = 0.26525822;
    fVar6 = 3.7699115;
  }
  else if (local_18[0] <= 0.01) {
    fVar4 = 100.0;
    fVar6 = 0.01;
  }
  else {
    uVar2 = (int)(ABS(local_18[0]) * (float)0x3fa2f983) + 1;
    fVar6 = (float)(int)(uVar2 & 0xfffffffe);
    fVar4 = fVar6 * (float)0xbf490000 + ABS(local_18[0]) + fVar6 * (float)0xb97da000 +
            fVar6 * (float)0xb3222169;
    fVar3 = fVar4 * fVar4;
    fVar6 = (((fVar3 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar3 + (float)0x3d2aaaa5) * fVar3 -
            (float)0x3f000000) * fVar3 + hkMath::hkSse_floatOne._0_4_;
    auVar9._4_4_ = hkMath::hkSse_floatOne._4_4_ + -0.0;
    auVar9._8_4_ = hkMath::hkSse_floatOne._8_4_ + -0.0;
    auVar9._12_4_ = hkMath::hkSse_floatOne._12_4_ + -0.0;
    fVar4 = ((fVar3 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar3 + (float)0xbe2aaaa3) * fVar3 *
            fVar4 + fVar4;
    uVar13 = (uVar2 & 0xfffffffe) - 2;
    uVar8 = -(uint)((uVar2 & 2) == 0);
    uVar12 = -(uint)((uVar13 & 2) == 0);
    auVar10 = minps(ZEXT416(~uVar8 & (uint)fVar6 | (uint)fVar4 & uVar8),hkMath::hkSse_floatOne);
    auVar9._0_4_ = ~uVar12 & (uint)fVar6;
    auVar5 = minps(auVar9 | ZEXT416((uint)fVar4 & uVar12),hkMath::hkSse_floatOne);
    fVar6 = (float)(auVar10._0_4_ ^ (uint)local_18[0] & 0x80000000 ^ (uVar2 & 4) << 0x1d) *
            SQRT(2.0 / ((float)(auVar5._0_4_ ^ (~uVar13 & 4) << 0x1d) + 1.0));
    fVar4 = 1.0 / fVar6;
  }
  *(float *)(this + 0x14) = fVar6;
  if (3.1414928 <= local_18[1]) {
    *(float *)(this + 0x20) = fVar4;
    *(undefined4 *)(this + 0x24) = 0x3e87cfed;
    *(undefined4 *)(this + 0x18) = 0x4071463b;
    return;
  }
  if (local_18[1] <= 0.01) {
    *(float *)(this + 0x20) = fVar4;
    *(undefined4 *)(this + 0x24) = 0x42c80000;
    *(undefined4 *)(this + 0x18) = 0x3c23d70a;
    return;
  }
  *(float *)(this + 0x20) = fVar4;
  uVar2 = (int)(ABS(local_18[1]) * (float)0x3fa2f983) + 1;
  fVar6 = (float)(int)(uVar2 & 0xfffffffe);
  fVar4 = fVar6 * (float)0xbf490000 + ABS(local_18[1]) + fVar6 * (float)0xb97da000 +
          fVar6 * (float)0xb3222169;
  fVar3 = fVar4 * fVar4;
  fVar6 = (((fVar3 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar3 + (float)0x3d2aaaa5) * fVar3 -
          (float)0x3f000000) * fVar3 + hkMath::hkSse_floatOne._0_4_;
  auVar1._4_4_ = hkMath::hkSse_floatOne._4_4_ + -0.0;
  auVar1._8_4_ = hkMath::hkSse_floatOne._8_4_ + -0.0;
  auVar1._12_4_ = hkMath::hkSse_floatOne._12_4_ + -0.0;
  fVar4 = ((fVar3 * (float)0xb94ca1f9 + (float)0x3c08839e) * fVar3 + (float)0xbe2aaaa3) * fVar3 *
          fVar4 + fVar4;
  uVar13 = (uVar2 & 0xfffffffe) - 2;
  uVar8 = -(uint)((uVar2 & 2) == 0);
  uVar12 = -(uint)((uVar13 & 2) == 0);
  auVar10 = minps(ZEXT416(~uVar8 & (uint)fVar6 | (uint)fVar4 & uVar8),hkMath::hkSse_floatOne);
  auVar1._0_4_ = ~uVar12 & (uint)fVar6;
  auVar5 = minps(auVar1 | ZEXT416((uint)fVar4 & uVar12),hkMath::hkSse_floatOne);
  fVar6 = (float)(auVar10._0_4_ ^ (uint)local_18[1] & 0x80000000 ^ (uVar2 & 4) << 0x1d) *
          SQRT(2.0 / ((float)(auVar5._0_4_ ^ (~uVar13 & 4) << 0x1d) + 1.0));
  *(float *)(this + 0x18) = fVar6;
  *(float *)(this + 0x24) = 1.0 / fVar6;
  return;
}

