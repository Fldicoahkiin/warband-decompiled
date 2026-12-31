// hkpCharacterMotion::setInertiaLocal(hkMatrix3f const&)  Linux 0x1284510

/* hkpCharacterMotion::setInertiaLocal(hkMatrix3f const&) */

void __thiscall hkpCharacterMotion::setInertiaLocal(hkpCharacterMotion *this,hkMatrix3f *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar6 [16];
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  auVar4._4_4_ = uVar1;
  auVar4._0_4_ = uVar1;
  auVar4._8_4_ = uVar1;
  auVar4._12_4_ = uVar1;
  auVar5._4_4_ = uVar2;
  auVar5._0_4_ = uVar2;
  auVar5._8_4_ = uVar2;
  auVar5._12_4_ = uVar2;
  auVar5 = maxps(auVar4,auVar5);
  auVar6._4_4_ = uVar3;
  auVar6._0_4_ = uVar3;
  auVar6._8_4_ = uVar3;
  auVar6._12_4_ = uVar3;
  auVar5 = maxps(auVar6,auVar5);
  auVar6 = rcpps(in_XMM3,auVar5);
  *(uint *)(this + 0xd0) =
       ~-(uint)(auVar5._0_4_ == 0.0) &
       (uint)(((float)0x40000000 - auVar5._0_4_ * auVar6._0_4_) * auVar6._0_4_);
  *(uint *)(this + 0xd4) =
       ~-(uint)(auVar5._4_4_ == 0.0) &
       (uint)(((float)0x40000000 - auVar5._4_4_ * auVar6._4_4_) * auVar6._4_4_);
  *(uint *)(this + 0xd8) =
       ~-(uint)(auVar5._8_4_ == 0.0) &
       (uint)(((float)0x40000000 - auVar5._8_4_ * auVar6._8_4_) * auVar6._8_4_);
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)(this + 0xdc);
  return;
}

