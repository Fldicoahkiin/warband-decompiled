// hkMatrix3d::isOk() const  Linux 0x13929e0

/* hkMatrix3d::isOk() const */

uint hkMatrix3d::isOk(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  undefined4 in_EDX;
  int iVar8;
  uint uVar9;
  double *in_RDI;
  
  uVar7 = 0;
  auVar1._8_8_ = -(ulong)!NAN(in_RDI[1]);
  auVar1._0_8_ = -(ulong)!NAN(*in_RDI);
  iVar8 = movmskpd(in_EDX,auVar1);
  if (iVar8 == 3) {
    auVar6._8_8_ = -(ulong)!NAN(in_RDI[3]);
    auVar6._0_8_ = -(ulong)!NAN(in_RDI[2]);
    uVar7 = movmskpd(0,auVar6);
    uVar7 = uVar7 & 1;
  }
  auVar2._8_8_ = -(ulong)!NAN(in_RDI[5]);
  auVar2._0_8_ = -(ulong)!NAN(in_RDI[4]);
  iVar8 = movmskpd(iVar8,auVar2);
  if (iVar8 == 3) {
    auVar5._8_8_ = -(ulong)!NAN(in_RDI[7]);
    auVar5._0_8_ = -(ulong)!NAN(in_RDI[6]);
    uVar9 = movmskpd(3,auVar5);
    iVar8 = 0;
    if ((uVar9 & 1) == 0) {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0;
  }
  auVar3._8_8_ = -(ulong)!NAN(in_RDI[9]);
  auVar3._0_8_ = -(ulong)!NAN(in_RDI[8]);
  iVar8 = movmskpd(iVar8,auVar3);
  if (iVar8 != 3) {
    return 0;
  }
  auVar4._8_8_ = -(ulong)!NAN(in_RDI[0xb]);
  auVar4._0_8_ = -(ulong)!NAN(in_RDI[10]);
  uVar9 = movmskpd(3,auVar4);
  if ((uVar9 & 1) == 0) {
    uVar7 = 0;
  }
  return uVar7;
}

