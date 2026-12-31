// hkRotationd::isOrthonormal(double) const  Linux 0x13924f0

/* hkRotationd::isOrthonormal(double) const */

bool hkRotationd::isOrthonormal(double param_1)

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
  double *in_RDI;
  bool bVar13;
  undefined1 auVar14 [16];
  
  dVar2 = *in_RDI;
  dVar3 = in_RDI[1];
  dVar4 = in_RDI[2];
  bVar13 = false;
  if ((dVar4 * dVar4 + dVar2 * dVar2 + dVar3 * dVar3) - (double)0x3ff0000000000000 <= param_1) {
    dVar5 = in_RDI[4];
    dVar6 = in_RDI[5];
    dVar7 = in_RDI[6];
    if ((dVar7 * dVar7 + dVar5 * dVar5 + dVar6 * dVar6) - (double)0x3ff0000000000000 <= param_1) {
      dVar8 = in_RDI[8];
      dVar9 = in_RDI[9];
      dVar10 = in_RDI[10];
      if ((dVar10 * dVar10 + dVar8 * dVar8 + dVar9 * dVar9) - (double)0x3ff0000000000000 <= param_1)
      {
        auVar14._8_8_ = -(ulong)(ABS((dVar5 * dVar4 - dVar2 * dVar7) - dVar9) <= param_1);
        auVar14._0_8_ = -(ulong)(ABS((dVar7 * dVar3 - dVar4 * dVar6) - dVar8) <= param_1);
        auVar1._8_8_ = -(ulong)(ABS((in_RDI[7] * in_RDI[3] - in_RDI[3] * in_RDI[7]) - in_RDI[0xb])
                               <= param_1);
        auVar1._0_8_ = -(ulong)(ABS((dVar6 * dVar2 - dVar3 * dVar5) - dVar10) <= param_1);
        iVar11 = movmskpd(0,auVar1);
        uVar12 = movmskpd(in_EDX,auVar14);
        bVar13 = ((iVar11 << 2 | uVar12) & 7) == 7;
      }
    }
  }
  return bVar13;
}

