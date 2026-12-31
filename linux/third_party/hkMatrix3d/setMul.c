// hkMatrix3d::setMul(hkMatrix3d const&, hkMatrix3d const&)  Linux 0x1392ee0

/* hkMatrix3d::setMul(hkMatrix3d const&, hkMatrix3d const&) */

void __thiscall hkMatrix3d::setMul(hkMatrix3d *this,hkMatrix3d *param_1,hkMatrix3d *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  dVar1 = *(double *)(param_2 + 0x40);
  dVar2 = *(double *)(param_2 + 0x48);
  dVar3 = *(double *)param_1;
  dVar4 = *(double *)(param_1 + 8);
  dVar5 = *(double *)(param_1 + 0x20);
  dVar6 = *(double *)(param_1 + 0x28);
  dVar7 = *(double *)(param_1 + 0x10);
  dVar8 = *(double *)(param_1 + 0x18);
  dVar9 = *(double *)(param_1 + 0x30);
  dVar10 = *(double *)(param_1 + 0x38);
  dVar11 = *(double *)(param_1 + 0x40);
  dVar12 = *(double *)(param_1 + 0x48);
  dVar13 = *(double *)(param_1 + 0x50);
  dVar14 = *(double *)(param_1 + 0x58);
  dVar15 = *(double *)(param_2 + 0x50);
  *(double *)(this + 0x40) = dVar3 * dVar1 + dVar5 * dVar2 + dVar11 * dVar15;
  *(double *)(this + 0x48) = dVar4 * dVar1 + dVar6 * dVar2 + dVar12 * dVar15;
  *(double *)(this + 0x50) = dVar1 * dVar7 + dVar2 * dVar9 + dVar15 * dVar13;
  *(double *)(this + 0x58) = dVar1 * dVar8 + dVar2 * dVar10 + dVar15 * dVar14;
  dVar1 = *(double *)(param_2 + 0x20);
  dVar2 = *(double *)(param_2 + 0x28);
  dVar15 = *(double *)(param_2 + 0x30);
  *(double *)(this + 0x20) = dVar3 * dVar1 + dVar5 * dVar2 + dVar11 * dVar15;
  *(double *)(this + 0x28) = dVar4 * dVar1 + dVar6 * dVar2 + dVar12 * dVar15;
  *(double *)(this + 0x30) = dVar1 * dVar7 + dVar2 * dVar9 + dVar15 * dVar13;
  *(double *)(this + 0x38) = dVar1 * dVar8 + dVar2 * dVar10 + dVar15 * dVar14;
  dVar1 = *(double *)param_2;
  dVar2 = *(double *)(param_2 + 8);
  dVar15 = *(double *)(param_2 + 0x10);
  *(double *)this = dVar3 * dVar1 + dVar5 * dVar2 + dVar11 * dVar15;
  *(double *)(this + 8) = dVar4 * dVar1 + dVar6 * dVar2 + dVar12 * dVar15;
  *(double *)(this + 0x10) = dVar7 * dVar1 + dVar2 * dVar9 + dVar15 * dVar13;
  *(double *)(this + 0x18) = dVar8 * dVar1 + dVar2 * dVar10 + dVar15 * dVar14;
  return;
}

