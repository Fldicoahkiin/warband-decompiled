// hkpWheelConstraintData::setSteeringAngle(float)  Linux 0x12497e0

/* hkpWheelConstraintData::setSteeringAngle(float) */

void __thiscall hkpWheelConstraintData::setSteeringAngle(hkpWheelConstraintData *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [12];
  uint uVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  uint uVar16;
  float fVar17;
  
  uVar12 = (int)(ABS(param_1) * (float)0x3fa2f983) + 1;
  fVar10 = (float)(int)(uVar12 & 0xfffffffe);
  fVar10 = fVar10 * (float)0xbf490000 + ABS(param_1) + fVar10 * (float)0xb97da000 +
           fVar10 * (float)0xb3222169;
  fVar17 = fVar10 * fVar10;
  uVar16 = -(uint)((uVar12 & 2) == 0);
  auVar14._4_8_ = 0;
  auVar14._0_4_ =
       ~uVar16 & (uint)((((fVar17 * (float)0x37ccf5ce + (float)0xbab6061a) * fVar17 +
                         (float)0x3d2aaaa5) * fVar17 - (float)0x3f000000) * fVar17 +
                       hkMath::hkSse_floatOne._0_4_);
  auVar14._12_4_ =
       ~-(uint)(SUB164((undefined1  [16])0x0,0xc) == 0) &
       (uint)(hkMath::hkSse_floatOne._12_4_ + -0.0);
  auVar15 = minps(auVar14 | ZEXT416((uint)(((fVar17 * (float)0xb94ca1f9 + (float)0x3c08839e) *
                                            fVar17 + (float)0xbe2aaaa3) * fVar17 * fVar10 + fVar10)
                                    & uVar16),hkMath::hkSse_floatOne);
  fVar10 = *(float *)(this + 0x180);
  fVar17 = *(float *)(this + 0x184);
  fVar1 = *(float *)(this + 0x188);
  fVar2 = *(float *)(this + 0x18c);
  fVar13 = (float)(auVar15._0_4_ ^ (uint)param_1 & 0x80000000 ^ (uVar12 & 4) << 0x1d);
  fVar5 = SQRT(1.0 - fVar13 * fVar13);
  fVar8 = *(float *)(this + 0x170);
  fVar9 = *(float *)(this + 0x174);
  fVar3 = *(float *)(this + 0x178);
  fVar4 = *(float *)(this + 0x17c);
  fVar6 = fVar5 * fVar8 + fVar13 * (fVar3 * fVar17 - fVar9 * fVar1);
  fVar7 = fVar5 * fVar9 + fVar13 * (fVar8 * fVar1 - fVar3 * fVar10);
  fVar8 = fVar5 * fVar3 + fVar13 * (fVar9 * fVar10 - fVar8 * fVar17);
  fVar9 = fVar5 * fVar4 + fVar13 * (fVar4 * fVar2 - fVar4 * fVar2);
  *(float *)(this + 0x130) = fVar6;
  *(float *)(this + 0x134) = fVar7;
  *(float *)(this + 0x138) = fVar8;
  *(float *)(this + 0x13c) = fVar9;
  auVar11._0_4_ = fVar6 * fVar17 - fVar7 * fVar10;
  auVar11._4_4_ = fVar7 * fVar1 - fVar8 * fVar17;
  auVar11._8_4_ = fVar8 * fVar10 - fVar6 * fVar1;
  auVar15._12_4_ = fVar9 * fVar2 - fVar9 * fVar2;
  auVar15._0_8_ = auVar11._4_8_;
  auVar15._8_4_ = auVar11._0_4_;
  *(undefined1 (*) [16])(this + 0x150) = auVar15;
  return;
}

