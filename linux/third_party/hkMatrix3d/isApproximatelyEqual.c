// hkMatrix3d::isApproximatelyEqual(hkMatrix3d const&, double) const  Linux 0x1393780

/* hkMatrix3d::isApproximatelyEqual(hkMatrix3d const&, double) const */

bool hkMatrix3d::isApproximatelyEqual(hkMatrix3d *param_1,double param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 in_EAX;
  uint uVar7;
  undefined4 in_ECX;
  undefined4 in_EDX;
  int iVar8;
  double *in_RSI;
  bool bVar9;
  
  auVar1._8_8_ = -(ulong)(ABS(*(double *)(param_1 + 0x18) - in_RSI[3]) <= param_2);
  auVar1._0_8_ = -(ulong)(ABS(*(double *)(param_1 + 0x10) - in_RSI[2]) <= param_2);
  iVar8 = movmskpd(in_EDX,auVar1);
  auVar4._8_8_ = -(ulong)(ABS(*(double *)(param_1 + 8) - in_RSI[1]) <= param_2);
  auVar4._0_8_ = -(ulong)(ABS(*(double *)param_1 - *in_RSI) <= param_2);
  uVar7 = movmskpd(in_EAX,auVar4);
  bVar9 = false;
  if (((iVar8 << 2 | uVar7) & 7) == 7) {
    auVar2._8_8_ = -(ulong)(ABS(*(double *)(param_1 + 0x38) - in_RSI[7]) <= param_2);
    auVar2._0_8_ = -(ulong)(ABS(*(double *)(param_1 + 0x30) - in_RSI[6]) <= param_2);
    iVar8 = movmskpd(7,auVar2);
    auVar5._8_8_ = -(ulong)(ABS(*(double *)(param_1 + 0x28) - in_RSI[5]) <= param_2);
    auVar5._0_8_ = -(ulong)(ABS(*(double *)(param_1 + 0x20) - in_RSI[4]) <= param_2);
    uVar7 = movmskpd(in_ECX,auVar5);
    if (((iVar8 << 2 | uVar7) & 7) == 7) {
      auVar3._8_8_ = -(ulong)(ABS(*(double *)(param_1 + 0x58) - in_RSI[0xb]) <= param_2);
      auVar3._0_8_ = -(ulong)(ABS(*(double *)(param_1 + 0x50) - in_RSI[10]) <= param_2);
      iVar8 = movmskpd(0,auVar3);
      auVar6._8_8_ = -(ulong)(ABS(*(double *)(param_1 + 0x48) - in_RSI[9]) <= param_2);
      auVar6._0_8_ = -(ulong)(ABS(*(double *)(param_1 + 0x40) - in_RSI[8]) <= param_2);
      uVar7 = movmskpd(7,auVar6);
      bVar9 = ((iVar8 << 2 | uVar7) & 7) == 7;
    }
  }
  return bVar9;
}

