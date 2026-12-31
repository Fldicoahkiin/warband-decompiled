// hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr(hkInt64Vector4 const&, hkInt64Vector4&, int)  Linux 0x1132f40

/* hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr(hkInt64Vector4 const&, hkInt64Vector4&, int) */

void hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr
               (hkInt64Vector4 *param_1,hkInt64Vector4 *param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 auVar5 [16];
  ulong uVar6;
  
  auVar1 = *(undefined1 (*) [16])param_1;
  auVar2 = *(undefined1 (*) [16])(param_1 + 0x10);
  iVar4 = auVar1._4_4_ >> 0x1f;
  auVar5._0_8_ = CONCAT44(iVar4,iVar4);
  auVar5._8_4_ = auVar1._12_4_ >> 0x1f;
  auVar5._12_4_ = auVar5._8_4_;
  iVar4 = auVar2._4_4_ >> 0x1f;
  auVar3._0_8_ = CONCAT44(iVar4,iVar4);
  auVar3._8_4_ = auVar2._12_4_ >> 0x1f;
  auVar3._12_4_ = auVar3._8_4_;
  uVar6 = (ulong)(0x40 - param_3);
  *(ulong *)param_2 = auVar1._0_8_ >> (ulong)(uint)param_3 | auVar5._0_8_ << uVar6;
  *(ulong *)(param_2 + 8) = auVar1._8_8_ >> (ulong)(uint)param_3 | auVar5._8_8_ << uVar6;
  *(ulong *)(param_2 + 0x10) = auVar2._0_8_ >> (ulong)(uint)param_3 | auVar3._0_8_ << uVar6;
  *(ulong *)(param_2 + 0x18) = auVar2._8_8_ >> (ulong)(uint)param_3 | auVar3._8_8_ << uVar6;
  return;
}

