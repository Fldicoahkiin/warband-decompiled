// hkSimdInt<128>::setAdd(hkSimdInt<128> const&, hkSimdInt<128> const&)  Linux 0x1132bb0

/* WARNING: Removing unreachable block (ram,0x01132bf3) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkSimdInt<128>::setAdd(hkSimdInt<128> const&, hkSimdInt<128> const&) */

void __thiscall hkSimdInt<128>::setAdd(hkSimdInt<128> *this,hkSimdInt *param_1,hkSimdInt *param_2)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  int iVar5;
  undefined1 auVar4 [16];
  undefined1 auVar6 [16];
  int iVar7;
  undefined1 auVar8 [16];
  
  auVar8 = *(undefined1 (*) [16])param_1;
  auVar6._0_8_ = *(long *)param_2 + auVar8._0_8_;
  auVar6._8_8_ = *(long *)(param_2 + 8) + auVar8._8_8_;
  auVar8 = auVar8 ^ _DAT_0141d100;
  auVar4 = auVar6 ^ _DAT_0141d100;
  iVar7 = -(uint)(auVar4._0_4_ < auVar8._0_4_);
  iVar5 = -(uint)(auVar8._4_4_ < auVar4._4_4_);
  auVar3._4_4_ = -(uint)(auVar8._8_4_ < auVar4._8_4_);
  auVar3._0_4_ = iVar5;
  auVar3._8_4_ = -(uint)(auVar8._12_4_ < auVar4._12_4_);
  auVar1._4_8_ = auVar8._8_8_;
  auVar1._0_4_ = iVar7;
  auVar2._4_8_ = auVar3._4_8_;
  auVar2._0_4_ = iVar5;
  *(long *)this = auVar6._0_8_;
  *(long *)(this + 8) =
       auVar6._8_8_ -
       ((long)(~(auVar2._0_8_ << 0x20) &
              (CONCAT44(-(uint)(auVar4._4_4_ < auVar8._4_4_),iVar7) | auVar1._0_8_ << 0x20)) >> 0x3f
       );
  return;
}

