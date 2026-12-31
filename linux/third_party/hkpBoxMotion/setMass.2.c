// hkpBoxMotion::setMass(float)  Linux 0x1280b10

/* hkpBoxMotion::setMass(float) */

void __thiscall hkpBoxMotion::setMass(hkpBoxMotion *this,float param_1)

{
  undefined1 in_XMM2 [16];
  undefined1 auVar1 [16];
  
  auVar1._4_4_ = param_1;
  auVar1._0_4_ = param_1;
  auVar1._8_4_ = param_1;
  auVar1._12_4_ = param_1;
  auVar1 = rcpps(in_XMM2,auVar1);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(this + 0xd0);
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)(this + 0xd4);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0xd8);
  *(float *)(this + 0xdc) = ((float)0x40000000 - param_1 * auVar1._12_4_) * auVar1._12_4_;
  return;
}

