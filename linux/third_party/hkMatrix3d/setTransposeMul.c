// hkMatrix3d::setTransposeMul(hkMatrix3d const&, hkMatrix3d const&)  Linux 0x1393440

/* hkMatrix3d::setTransposeMul(hkMatrix3d const&, hkMatrix3d const&) */

void __thiscall
hkMatrix3d::setTransposeMul(hkMatrix3d *this,hkMatrix3d *param_1,hkMatrix3d *param_2)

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
  double dVar16;
  double dVar17;
  double dVar18;
  
  dVar1 = *(double *)param_1;
  dVar2 = *(double *)(param_1 + 8);
  dVar3 = *(double *)param_2;
  dVar4 = *(double *)(param_2 + 8);
  dVar5 = *(double *)(param_1 + 0x20);
  dVar6 = *(double *)(param_1 + 0x28);
  dVar7 = *(double *)(param_1 + 0x40);
  dVar8 = *(double *)(param_1 + 0x48);
  dVar9 = *(double *)(param_1 + 0x10);
  dVar10 = *(double *)(param_1 + 0x30);
  dVar11 = *(double *)(param_2 + 0x10);
  dVar12 = *(double *)(param_1 + 0x50);
  dVar13 = *(double *)(param_2 + 0x20);
  dVar14 = *(double *)(param_2 + 0x28);
  dVar15 = *(double *)(param_2 + 0x30);
  dVar16 = *(double *)(param_2 + 0x40);
  dVar17 = *(double *)(param_2 + 0x48);
  dVar18 = *(double *)(param_2 + 0x50);
  *(double *)this = dVar1 * dVar3 + dVar2 * dVar4 + dVar9 * dVar11;
  *(double *)(this + 8) = dVar5 * dVar3 + dVar6 * dVar4 + dVar10 * dVar11;
  *(double *)(this + 0x10) = dVar7 * dVar3 + dVar8 * dVar4 + dVar11 * dVar12;
  *(undefined8 *)(this + 0x18) = 0;
  *(double *)(this + 0x20) = dVar1 * dVar13 + dVar2 * dVar14 + dVar9 * dVar15;
  *(double *)(this + 0x28) = dVar5 * dVar13 + dVar6 * dVar14 + dVar10 * dVar15;
  *(double *)(this + 0x30) = dVar13 * dVar7 + dVar14 * dVar8 + dVar15 * dVar12;
  *(undefined8 *)(this + 0x38) = 0;
  *(double *)(this + 0x40) = dVar1 * dVar16 + dVar2 * dVar17 + dVar9 * dVar18;
  *(double *)(this + 0x48) = dVar5 * dVar16 + dVar6 * dVar17 + dVar10 * dVar18;
  *(double *)(this + 0x50) = dVar16 * dVar7 + dVar17 * dVar8 + dVar12 * dVar18;
  *(undefined8 *)(this + 0x58) = 0;
  return;
}

