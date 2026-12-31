// hkMatrix3d::isApproximatelyEqualSimd(hkMatrix3d const&, hkSimdDouble64 const&) const  Linux 0x1393860

/* hkMatrix3d::isApproximatelyEqualSimd(hkMatrix3d const&, hkSimdDouble64 const&) const */

bool __thiscall
hkMatrix3d::isApproximatelyEqualSimd(hkMatrix3d *this,hkMatrix3d *param_1,hkSimdDouble64 *param_2)

{
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  auVar4._0_8_ = ABS(*(double *)(param_1 + 0x30) - *(double *)(this + 0x30));
  auVar4._8_8_ = ABS(*(double *)(param_1 + 0x38) - *(double *)(this + 0x38));
  auVar9._8_8_ = ABS(*(double *)(param_1 + 0x18) - *(double *)(this + 0x18));
  auVar9._0_8_ = ABS(*(double *)(param_1 + 0x10) - *(double *)(this + 0x10));
  auVar5 = maxpd(auVar4,auVar9);
  auVar8._0_8_ = ABS(*(double *)(param_1 + 0x20) - *(double *)(this + 0x20));
  auVar8._8_8_ = ABS(*(double *)(param_1 + 0x28) - *(double *)(this + 0x28));
  auVar1._8_8_ = ABS(*(double *)(param_1 + 8) - *(double *)(this + 8));
  auVar1._0_8_ = ABS(*(double *)param_1 - *(double *)this);
  auVar9 = maxpd(auVar8,auVar1);
  auVar6._8_8_ = ABS(*(double *)(param_1 + 0x58) - *(double *)(this + 0x58));
  auVar6._0_8_ = ABS(*(double *)(param_1 + 0x50) - *(double *)(this + 0x50));
  auVar6 = maxpd(auVar5,auVar6);
  auVar5._8_8_ = ABS(*(double *)(param_1 + 0x48) - *(double *)(this + 0x48));
  auVar5._0_8_ = ABS(*(double *)(param_1 + 0x40) - *(double *)(this + 0x40));
  auVar5 = maxpd(auVar9,auVar5);
  auVar7._8_8_ = -(ulong)(auVar6._8_8_ <= *(double *)(param_2 + 8));
  auVar7._0_8_ = -(ulong)(auVar6._0_8_ <= *(double *)param_2);
  auVar10._8_8_ = -(ulong)(auVar5._8_8_ <= *(double *)(param_2 + 8));
  auVar10._0_8_ = -(ulong)(auVar5._0_8_ <= *(double *)param_2);
  iVar2 = movmskpd(in_EAX,auVar7);
  uVar3 = movmskpd((int)param_2,auVar10);
  return ((iVar2 << 2 | uVar3) & 7) == 7;
}

