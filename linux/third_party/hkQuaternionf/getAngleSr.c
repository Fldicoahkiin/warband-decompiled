// hkQuaternionf::getAngleSr() const  Linux 0x111e1c0

/* hkQuaternionf::getAngleSr() const */

void __thiscall hkQuaternionf::getAngleSr(hkQuaternionf *this)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 in_XMM5 [16];
  
  uVar1 = *(uint *)(this + 0xc);
  auVar3._0_8_ = CONCAT44(uVar1,uVar1) & 0x7fffffff7fffffff;
  auVar3._8_4_ = uVar1 & 0x7fffffff;
  auVar3._12_4_ = uVar1 & 0x7fffffff;
  auVar3 = minps(auVar3,hkMath::hkSse_floatOne);
  auVar2._0_4_ = (hkMath::hkSse_floatOne._0_4_ - auVar3._0_4_) * (float)0x3f000000;
  auVar2._4_4_ = (hkMath::hkSse_floatOne._4_4_ - auVar3._4_4_) * (float)0x3f000000;
  auVar2._8_4_ = (hkMath::hkSse_floatOne._8_4_ - auVar3._8_4_) * (float)0x3f000000;
  auVar2._12_4_ = (hkMath::hkSse_floatOne._12_4_ - auVar3._12_4_) * (float)0x3f000000;
  sqrtps(in_XMM5,auVar2);
  return;
}

