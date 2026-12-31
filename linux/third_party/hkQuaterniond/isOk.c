// hkQuaterniond::isOk(double) const  Linux 0x1396490

/* hkQuaterniond::isOk(double) const */

bool __thiscall hkQuaterniond::isOk(hkQuaterniond *this,double param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 in_EDX;
  int iVar7;
  
  dVar3 = *(double *)this;
  dVar4 = *(double *)(this + 8);
  dVar5 = *(double *)(this + 0x10);
  dVar6 = *(double *)(this + 0x18);
  auVar1._8_8_ = -(ulong)!NAN(dVar4);
  auVar1._0_8_ = -(ulong)!NAN(dVar3);
  iVar7 = movmskpd(in_EDX,auVar1);
  if ((iVar7 == 3) &&
     (auVar2._8_8_ = -(ulong)!NAN(dVar6), auVar2._0_8_ = -(ulong)!NAN(dVar5),
     iVar7 = movmskpd(3,auVar2), iVar7 == 3)) {
    return ABS((dVar4 * dVar4 + dVar6 * dVar6 + dVar3 * dVar3 + dVar5 * dVar5) -
               (double)0x3ff0000000000000) < param_1;
  }
  return false;
}

