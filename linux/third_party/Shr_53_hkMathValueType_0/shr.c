// hkSimdInt128Impl::Shr<53, (hkMathValueType)0>::shr(hkSimdInt<128> const&, hkSimdInt<128>&)  Linux 0x1134cc0

/* WARNING: Removing unreachable block (ram,0x01134cde) */
/* hkSimdInt128Impl::Shr<53, (hkMathValueType)0>::shr(hkSimdInt<128> const&, hkSimdInt<128>&) */

void hkSimdInt128Impl::Shr<53,(hkMathValueType)0>::shr(hkSimdInt *param_1,hkSimdInt *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined1 auVar4 [16];
  
  auVar1 = *(undefined1 (*) [16])param_1;
  iVar3 = auVar1._12_4_ >> 0x1f;
  auVar2._0_8_ = auVar1._6_8_ >> 5;
  auVar2._8_2_ = auVar1._14_2_ >> 5;
  auVar2._10_6_ = 0;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (ulong)auVar1._14_2_ << 0x3b;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = CONCAT44(iVar3,iVar3) << 0xb;
  *(undefined1 (*) [16])param_2 = auVar2 | auVar4 | auVar1 << 0x40;
  return;
}

