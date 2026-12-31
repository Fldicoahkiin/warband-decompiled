// hkMatrix3d::isOk() const  Linux 0x13929e0

/* hkMatrix3d::isOk() const */

uint __thiscall hkMatrix3d::isOk(hkMatrix3d *this)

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
  
  uVar7 = 0;
  auVar1._8_8_ = -(ulong)!NAN(*(double *)(this + 8));
  auVar1._0_8_ = -(ulong)!NAN(*(double *)this);
  iVar8 = movmskpd(in_EDX,auVar1);
  if (iVar8 == 3) {
    auVar6._8_8_ = -(ulong)!NAN(*(double *)(this + 0x18));
    auVar6._0_8_ = -(ulong)!NAN(*(double *)(this + 0x10));
    uVar7 = movmskpd(0,auVar6);
    uVar7 = uVar7 & 1;
  }
  auVar2._8_8_ = -(ulong)!NAN(*(double *)(this + 0x28));
  auVar2._0_8_ = -(ulong)!NAN(*(double *)(this + 0x20));
  iVar8 = movmskpd(iVar8,auVar2);
  if (iVar8 == 3) {
    auVar5._8_8_ = -(ulong)!NAN(*(double *)(this + 0x38));
    auVar5._0_8_ = -(ulong)!NAN(*(double *)(this + 0x30));
    uVar9 = movmskpd(3,auVar5);
    iVar8 = 0;
    if ((uVar9 & 1) == 0) {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0;
  }
  auVar3._8_8_ = -(ulong)!NAN(*(double *)(this + 0x48));
  auVar3._0_8_ = -(ulong)!NAN(*(double *)(this + 0x40));
  iVar8 = movmskpd(iVar8,auVar3);
  if (iVar8 != 3) {
    return 0;
  }
  auVar4._8_8_ = -(ulong)!NAN(*(double *)(this + 0x58));
  auVar4._0_8_ = -(ulong)!NAN(*(double *)(this + 0x50));
  uVar9 = movmskpd(3,auVar4);
  if ((uVar9 & 1) == 0) {
    uVar7 = 0;
  }
  return uVar7;
}

