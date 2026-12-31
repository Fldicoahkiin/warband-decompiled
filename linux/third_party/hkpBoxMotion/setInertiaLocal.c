// hkpBoxMotion::setInertiaLocal(hkMatrix3f const&)  Linux 0x1280b90

/* hkpBoxMotion::setInertiaLocal(hkMatrix3f const&) */

void __thiscall hkpBoxMotion::setInertiaLocal(hkpBoxMotion *this,hkMatrix3f *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar2._4_4_ = 0;
  auVar2._0_4_ = *(uint *)param_1;
  auVar2._8_4_ = *(undefined4 *)(param_1 + 8);
  auVar2._12_4_ = *(undefined4 *)(param_1 + 0xc);
  auVar2 = ZEXT416(*(uint *)(param_1 + 0x14)) << 0x20 | auVar2;
  auVar1._8_4_ = 0;
  auVar1._0_8_ = auVar2._0_8_;
  auVar1._12_4_ = auVar2._12_4_;
  auVar1 = ZEXT416(*(uint *)(param_1 + 0x28)) << 0x40 | auVar1;
  auVar2 = rcpps(auVar2,auVar1);
  *(float *)(this + 0xd0) = ((float)0x40000000 - auVar1._0_4_ * auVar2._0_4_) * auVar2._0_4_;
  *(float *)(this + 0xd4) = ((float)0x40000000 - auVar1._4_4_ * auVar2._4_4_) * auVar2._4_4_;
  *(float *)(this + 0xd8) = ((float)0x40000000 - auVar1._8_4_ * auVar2._8_4_) * auVar2._8_4_;
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)(this + 0xdc);
  return;
}

