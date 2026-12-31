// hkQuaternionf::getAngleSr() const  Linux 0x111e1c0

/* hkQuaternionf::getAngleSr() const */

float __thiscall hkQuaternionf::getAngleSr(hkQuaternionf *this)

{
  uint uVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  undefined1 in_XMM5 [16];
  
  uVar1 = *(uint *)(this + 0xc);
  auVar5._0_8_ = CONCAT44(uVar1,uVar1) & 0x7fffffff7fffffff;
  auVar5._8_4_ = uVar1 & 0x7fffffff;
  auVar5._12_4_ = uVar1 & 0x7fffffff;
  auVar5 = minps(auVar5,hkMath::hkSse_floatOne);
  fVar4 = auVar5._0_4_;
  auVar3._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar4) * (float)0x3f000000;
  auVar3._4_4_ = (hkMath::hkSse_floatOne._4_4_ - auVar5._4_4_) * (float)0x3f000000;
  auVar3._8_4_ = (hkMath::hkSse_floatOne._8_4_ - auVar5._8_4_) * (float)0x3f000000;
  auVar3._12_4_ = (hkMath::hkSse_floatOne._12_4_ - auVar5._12_4_) * (float)0x3f000000;
  uVar1 = -(uint)((float)0x3f000000 < fVar4);
  auVar5 = sqrtps(in_XMM5,auVar3);
  fVar2 = (float)(~uVar1 & (uint)(fVar4 * fVar4) | uVar1 & (uint)auVar3._0_4_);
  fVar6 = (float)(~uVar1 & (uint)fVar4 | auVar5._0_4_ & uVar1);
  fVar6 = ((((fVar2 * 0.0421632 + 0.024181312) * fVar2 + 0.045470025) * fVar2 + 0.074953005) * fVar2
          + 0.16666752) * fVar2 * fVar6 + fVar6;
  fVar2 = (float)0x3fc90fdb -
          (float)(~-(uint)(fVar4 < 0.0001) &
                  (~uVar1 & (uint)fVar6 | (uint)((float)0x3fc90fdb - (fVar6 + fVar6)) & uVar1) |
                 (uint)fVar4 & -(uint)(fVar4 < 0.0001));
  return fVar2 + fVar2;
}

