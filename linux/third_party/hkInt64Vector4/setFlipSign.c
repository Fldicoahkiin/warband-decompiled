// hkInt64Vector4::setFlipSign(hkInt64Vector4 const&, hkVector4fComparison const&)  Linux 0x1133050

/* hkInt64Vector4::setFlipSign(hkInt64Vector4 const&, hkVector4fComparison const&) */

void __thiscall
hkInt64Vector4::setFlipSign
          (hkInt64Vector4 *this,hkInt64Vector4 *param_1,hkVector4fComparison *param_2)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  undefined1 auVar6 [16];
  
  auVar1 = *(undefined1 (*) [16])param_2;
  uVar2 = *(ulong *)(param_1 + 8);
  auVar3._8_8_ = -*(long *)(param_1 + 0x18);
  auVar3._0_8_ = -*(long *)(param_1 + 0x10);
  auVar6._0_8_ = auVar1._0_8_;
  auVar6._8_4_ = auVar1._4_4_;
  auVar6._12_4_ = auVar1._4_4_;
  uVar5 = CONCAT44(auVar1._0_4_,auVar1._0_4_);
  auVar4._4_4_ = auVar1._8_4_;
  auVar4._0_4_ = auVar1._8_4_;
  auVar4._12_4_ = auVar1._12_4_;
  auVar4._8_4_ = auVar4._12_4_;
  *(ulong *)this = -*(ulong *)param_1 & uVar5 | ~uVar5 & *(ulong *)param_1;
  *(ulong *)(this + 8) = -uVar2 & auVar6._8_8_ | ~auVar6._8_8_ & uVar2;
  *(undefined1 (*) [16])(this + 0x10) =
       auVar3 & auVar4 | ~auVar4 & *(undefined1 (*) [16])(param_1 + 0x10);
  return;
}

