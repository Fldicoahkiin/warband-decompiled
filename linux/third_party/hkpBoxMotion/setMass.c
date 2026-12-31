// hkpBoxMotion::setMass(hkSimdFloat32 const&)  Linux 0x1280ad0

/* hkpBoxMotion::setMass(hkSimdFloat32 const&) */

undefined8 __thiscall hkpBoxMotion::setMass(hkpBoxMotion *this,hkSimdFloat32 *param_1)

{
  undefined1 auVar1 [16];
  undefined1 in_XMM1 [16];
  undefined1 auVar2 [16];
  
  auVar1 = *(undefined1 (*) [16])param_1;
  auVar2 = rcpps(in_XMM1,auVar1);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(this + 0xd0);
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)(this + 0xd4);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0xd8);
  *(float *)(this + 0xdc) = ((float)0x40000000 - auVar1._12_4_ * auVar2._12_4_) * auVar2._12_4_;
  return CONCAT44(((float)0x40000000 - auVar1._4_4_ * auVar2._4_4_) * auVar2._4_4_,
                  ((float)0x40000000 - auVar1._0_4_ * auVar2._0_4_) * auVar2._0_4_);
}

