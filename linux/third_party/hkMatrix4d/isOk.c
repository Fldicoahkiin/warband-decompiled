// hkMatrix4d::isOk() const  Linux 0x1391b40

/* hkMatrix4d::isOk() const */

uint hkMatrix4d::isOk(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 in_EAX;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 in_ECX;
  undefined4 in_ESI;
  double *in_RDI;
  bool bVar12;
  
  bVar12 = false;
  auVar1._8_8_ = -(ulong)!NAN(in_RDI[1]);
  auVar1._0_8_ = -(ulong)!NAN(*in_RDI);
  iVar9 = movmskpd(in_EAX,auVar1);
  if (iVar9 == 3) {
    auVar8._8_8_ = -(ulong)!NAN(in_RDI[3]);
    auVar8._0_8_ = -(ulong)!NAN(in_RDI[2]);
    iVar9 = movmskpd(3,auVar8);
    bVar12 = iVar9 == 3;
  }
  auVar2._8_8_ = -(ulong)!NAN(in_RDI[5]);
  auVar2._0_8_ = -(ulong)!NAN(in_RDI[4]);
  iVar9 = movmskpd(iVar9,auVar2);
  if (iVar9 == 3) {
    auVar7._8_8_ = -(ulong)!NAN(in_RDI[7]);
    auVar7._0_8_ = -(ulong)!NAN(in_RDI[6]);
    iVar9 = movmskpd(3,auVar7);
    if (iVar9 != 3) {
      bVar12 = false;
    }
  }
  else {
    bVar12 = false;
  }
  uVar10 = 0;
  auVar3._8_8_ = -(ulong)!NAN(in_RDI[9]);
  auVar3._0_8_ = -(ulong)!NAN(in_RDI[8]);
  iVar9 = movmskpd(in_ECX,auVar3);
  if (iVar9 == 3) {
    auVar6._8_8_ = -(ulong)!NAN(in_RDI[0xb]);
    auVar6._0_8_ = -(ulong)!NAN(in_RDI[10]);
    iVar9 = movmskpd(0,auVar6);
    uVar10 = CONCAT31((int3)((uint)iVar9 >> 8),iVar9 == 3);
  }
  auVar4._8_8_ = -(ulong)!NAN(in_RDI[0xd]);
  auVar4._0_8_ = -(ulong)!NAN(in_RDI[0xc]);
  iVar9 = movmskpd(in_ESI,auVar4);
  if (iVar9 != 3) {
    return 0;
  }
  auVar5._8_8_ = -(ulong)!NAN(in_RDI[0xf]);
  auVar5._0_8_ = -(ulong)!NAN(in_RDI[0xe]);
  iVar9 = movmskpd(0,auVar5);
  uVar11 = 0;
  if (bVar12) {
    uVar11 = CONCAT31((int3)((uint)iVar9 >> 8),iVar9 == 3) & uVar10;
  }
  return uVar11;
}

