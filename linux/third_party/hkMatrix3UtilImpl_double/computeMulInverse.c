// hkMatrix3UtilImpl<double>::_computeMulInverse(hkMatrix3d const&, hkRotationd const&, hkMatrix3d&)  Linux 0x1395540

/* hkMatrix3UtilImpl<double>::_computeMulInverse(hkMatrix3d const&, hkRotationd const&, hkMatrix3d&)
    */

void hkMatrix3UtilImpl<double>::_computeMulInverse
               (hkMatrix3d *param_1,hkRotationd *param_2,hkMatrix3d *param_3)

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
  double dVar19;
  double dVar20;
  double dVar21;
  
  dVar2 = *(double *)param_2;
  dVar3 = *(double *)(param_2 + 8);
  dVar4 = *(double *)(param_2 + 0x40);
  dVar5 = *(double *)(param_2 + 0x48);
  dVar6 = *(double *)(param_2 + 0x20);
  dVar7 = *(double *)(param_2 + 0x28);
  dVar8 = *(double *)(param_2 + 0x50);
  dVar9 = *(double *)(param_2 + 0x10);
  dVar10 = *(double *)param_1;
  dVar11 = *(double *)(param_1 + 8);
  dVar1 = *(double *)(param_2 + 0x30);
  dVar12 = *(double *)(param_1 + 0x20);
  dVar13 = *(double *)(param_1 + 0x28);
  dVar14 = *(double *)(param_1 + 0x10);
  dVar15 = *(double *)(param_1 + 0x18);
  dVar16 = *(double *)(param_1 + 0x30);
  dVar17 = *(double *)(param_1 + 0x38);
  dVar18 = *(double *)(param_1 + 0x40);
  dVar19 = *(double *)(param_1 + 0x48);
  dVar20 = *(double *)(param_1 + 0x50);
  dVar21 = *(double *)(param_1 + 0x58);
  *(double *)(param_3 + 0x20) = dVar18 * dVar5 + dVar12 * dVar7 + dVar10 * dVar3;
  *(double *)param_3 = dVar18 * dVar4 + dVar12 * dVar6 + dVar10 * dVar2;
  *(double *)(param_3 + 0x30) = dVar5 * dVar20 + dVar7 * dVar16 + dVar3 * dVar14;
  *(double *)(param_3 + 0x10) = dVar4 * dVar20 + dVar6 * dVar16 + dVar14 * dVar2;
  *(double *)(param_3 + 0x40) = dVar18 * dVar8 + dVar12 * dVar1 + dVar10 * dVar9;
  *(double *)(param_3 + 0x50) = dVar8 * dVar20 + dVar1 * dVar16 + dVar9 * dVar14;
  *(double *)(param_3 + 8) = dVar19 * dVar4 + dVar13 * dVar6 + dVar11 * dVar2;
  *(double *)(param_3 + 0x18) = dVar4 * dVar21 + dVar6 * dVar17 + dVar15 * dVar2;
  *(double *)(param_3 + 0x28) = dVar19 * dVar5 + dVar13 * dVar7 + dVar11 * dVar3;
  *(double *)(param_3 + 0x38) = dVar5 * dVar21 + dVar7 * dVar17 + dVar3 * dVar15;
  *(double *)(param_3 + 0x48) = dVar19 * dVar8 + dVar13 * dVar1 + dVar11 * dVar9;
  *(double *)(param_3 + 0x58) = dVar8 * dVar21 + dVar1 * dVar17 + dVar9 * dVar15;
  return;
}

