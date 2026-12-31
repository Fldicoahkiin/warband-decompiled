// hkRotationd::isOrthonormal(double) const  Linux 0x13924f0

/* hkRotationd::isOrthonormal(double) const */

bool __thiscall hkRotationd::isOrthonormal(hkRotationd *this,double param_1)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  undefined4 in_EDX;
  uint uVar12;
  bool bVar13;
  undefined1 auVar14 [16];
  
  dVar2 = *(double *)this;
  dVar3 = *(double *)(this + 8);
  dVar4 = *(double *)(this + 0x10);
  bVar13 = false;
  if ((dVar4 * dVar4 + dVar2 * dVar2 + dVar3 * dVar3) - (double)0x3ff0000000000000 <= param_1) {
    dVar5 = *(double *)(this + 0x20);
    dVar6 = *(double *)(this + 0x28);
    dVar7 = *(double *)(this + 0x30);
    if ((dVar7 * dVar7 + dVar5 * dVar5 + dVar6 * dVar6) - (double)0x3ff0000000000000 <= param_1) {
      dVar8 = *(double *)(this + 0x40);
      dVar9 = *(double *)(this + 0x48);
      dVar10 = *(double *)(this + 0x50);
      if ((dVar10 * dVar10 + dVar8 * dVar8 + dVar9 * dVar9) - (double)0x3ff0000000000000 <= param_1)
      {
        auVar14._8_8_ = -(ulong)(ABS((dVar5 * dVar4 - dVar2 * dVar7) - dVar9) <= param_1);
        auVar14._0_8_ = -(ulong)(ABS((dVar7 * dVar3 - dVar4 * dVar6) - dVar8) <= param_1);
        auVar1._8_8_ = -(ulong)(ABS((*(double *)(this + 0x38) * *(double *)(this + 0x18) -
                                    *(double *)(this + 0x18) * *(double *)(this + 0x38)) -
                                    *(double *)(this + 0x58)) <= param_1);
        auVar1._0_8_ = -(ulong)(ABS((dVar6 * dVar2 - dVar3 * dVar5) - dVar10) <= param_1);
        iVar11 = movmskpd(0,auVar1);
        uVar12 = movmskpd(in_EDX,auVar14);
        bVar13 = ((iVar11 << 2 | uVar12) & 7) == 7;
      }
    }
  }
  return bVar13;
}

