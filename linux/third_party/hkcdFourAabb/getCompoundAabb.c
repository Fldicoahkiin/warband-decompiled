// hkcdFourAabb::getCompoundAabb(hkAabb*) const  Linux 0x116b7c0

/* hkcdFourAabb::getCompoundAabb(hkAabb*) const */

void __thiscall hkcdFourAabb::getCompoundAabb(hkcdFourAabb *this,hkAabb *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  auVar1 = *(undefined1 (*) [16])(this + 0x40);
  auVar10 = *(undefined1 (*) [16])(this + 0x20);
  auVar5._8_4_ = auVar1._0_4_;
  auVar5._0_8_ = auVar1._8_8_;
  auVar5._12_4_ = auVar1._4_4_;
  auVar1 = minps(auVar5,auVar1);
  auVar4._4_4_ = auVar1._0_4_;
  auVar4._0_4_ = auVar1._4_4_;
  auVar4._8_4_ = auVar1._12_4_;
  auVar4._12_4_ = auVar1._8_4_;
  auVar5 = minps(auVar4,auVar1);
  auVar1._8_4_ = auVar10._0_4_;
  auVar1._0_8_ = auVar10._8_8_;
  auVar1._12_4_ = auVar10._4_4_;
  auVar1 = minps(auVar1,auVar10);
  auVar7._4_4_ = auVar1._0_4_;
  auVar7._0_4_ = auVar1._4_4_;
  auVar7._8_4_ = auVar1._12_4_;
  auVar7._12_4_ = auVar1._8_4_;
  auVar8 = minps(auVar7,auVar1);
  auVar1 = *(undefined1 (*) [16])this;
  auVar11._8_4_ = auVar1._0_4_;
  auVar11._0_8_ = auVar1._8_8_;
  auVar11._12_4_ = auVar1._4_4_;
  auVar1 = minps(auVar11,auVar1);
  auVar10._4_4_ = auVar1._0_4_;
  auVar10._0_4_ = auVar1._4_4_;
  auVar10._8_4_ = auVar1._12_4_;
  auVar10._12_4_ = auVar1._8_4_;
  auVar1 = minps(auVar10,auVar1);
  *(ulong *)param_1 = CONCAT44(auVar8._0_4_,auVar1._0_4_);
  *(ulong *)(param_1 + 8) = (ulong)auVar5._0_4_;
  auVar1 = *(undefined1 (*) [16])(this + 0x50);
  auVar10 = *(undefined1 (*) [16])(this + 0x30);
  auVar8._8_4_ = auVar1._0_4_;
  auVar8._0_8_ = auVar1._8_8_;
  auVar8._12_4_ = auVar1._4_4_;
  auVar1 = maxps(auVar8,auVar1);
  auVar6._4_4_ = auVar1._0_4_;
  auVar6._0_4_ = auVar1._4_4_;
  auVar6._8_4_ = auVar1._12_4_;
  auVar6._12_4_ = auVar1._8_4_;
  auVar5 = maxps(auVar6,auVar1);
  auVar2._8_4_ = auVar10._0_4_;
  auVar2._0_8_ = auVar10._8_8_;
  auVar2._12_4_ = auVar10._4_4_;
  auVar1 = maxps(auVar2,auVar10);
  auVar9._4_4_ = auVar1._0_4_;
  auVar9._0_4_ = auVar1._4_4_;
  auVar9._8_4_ = auVar1._12_4_;
  auVar9._12_4_ = auVar1._8_4_;
  auVar10 = maxps(auVar9,auVar1);
  auVar1 = *(undefined1 (*) [16])(this + 0x10);
  auVar12._8_4_ = auVar1._0_4_;
  auVar12._0_8_ = auVar1._8_8_;
  auVar12._12_4_ = auVar1._4_4_;
  auVar1 = maxps(auVar12,auVar1);
  auVar3._4_4_ = auVar1._0_4_;
  auVar3._0_4_ = auVar1._4_4_;
  auVar3._8_4_ = auVar1._12_4_;
  auVar3._12_4_ = auVar1._8_4_;
  auVar1 = maxps(auVar3,auVar1);
  *(ulong *)(param_1 + 0x10) = CONCAT44(auVar10._0_4_,auVar1._0_4_);
  *(ulong *)(param_1 + 0x18) = (ulong)auVar5._0_4_;
  return;
}

