// hkpMotion::setMass(hkSimdFloat32 const&)  Linux 0x1257340

/* hkpMotion::setMass(hkSimdFloat32 const&) */

void __thiscall hkpMotion::setMass(hkpMotion *this,hkSimdFloat32 *param_1)

{
  undefined1 auVar1 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar2 [16];
  uint local_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  auVar1 = *(undefined1 (*) [16])param_1;
  auVar2 = rcpps(in_XMM2,auVar1);
  local_18 = ~-(uint)(auVar1._0_4_ == 0.0) &
             (uint)(((float)0x40000000 - auVar1._0_4_ * auVar2._0_4_) * auVar2._0_4_);
  uStack_14 = ~-(uint)(auVar1._4_4_ == 0.0) &
              (uint)(((float)0x40000000 - auVar1._4_4_ * auVar2._4_4_) * auVar2._4_4_);
  uStack_10 = ~-(uint)(auVar1._8_4_ == 0.0) &
              (uint)(((float)0x40000000 - auVar1._8_4_ * auVar2._8_4_) * auVar2._8_4_);
  uStack_c = ~-(uint)(auVar1._12_4_ == 0.0) &
             (uint)(((float)0x40000000 - auVar1._12_4_ * auVar2._12_4_) * auVar2._12_4_);
  (**(code **)(*(long *)this + 0x40))(this,&local_18);
  return;
}

