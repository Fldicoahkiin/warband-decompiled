// hkpCharacterMotion::setInertiaInvLocal(hkMatrix3f const&)  Linux 0x12844b0

/* hkpCharacterMotion::setInertiaInvLocal(hkMatrix3f const&) */

void __thiscall hkpCharacterMotion::setInertiaInvLocal(hkpCharacterMotion *this,hkMatrix3f *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  auVar6._4_4_ = uVar1;
  auVar6._0_4_ = uVar1;
  auVar6._8_4_ = uVar1;
  auVar6._12_4_ = uVar1;
  auVar7._4_4_ = uVar2;
  auVar7._0_4_ = uVar2;
  auVar7._8_4_ = uVar2;
  auVar7._12_4_ = uVar2;
  auVar7 = minps(auVar6,auVar7);
  auVar4._4_4_ = uVar3;
  auVar4._0_4_ = uVar3;
  auVar4._8_4_ = uVar3;
  auVar4._12_4_ = uVar3;
  auVar7 = minps(auVar4,auVar7);
  auVar5._0_12_ = auVar7._0_12_;
  auVar5._12_4_ = *(undefined4 *)(this + 0xdc);
  *(undefined1 (*) [16])(this + 0xd0) = auVar5;
  return;
}

