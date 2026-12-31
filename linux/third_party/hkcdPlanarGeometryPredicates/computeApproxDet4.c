// hkcdPlanarGeometryPredicates::computeApproxDet4(hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkVector4dComparison&, hkVector4dComparison&)  Linux 0x11342a0

/* hkcdPlanarGeometryPredicates::computeApproxDet4(hkcdPlanarGeometryPrimitives::Plane const&,
   hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&,
   hkcdPlanarGeometryPrimitives::Plane const&, hkVector4dComparison&, hkVector4dComparison&) */

bool hkcdPlanarGeometryPredicates::computeApproxDet4
               (Plane *param_1,Plane *param_2,Plane *param_3,Plane *param_4,
               hkVector4dComparison *param_5,hkVector4dComparison *param_6)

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
  long lVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  dVar14 = *(double *)(param_1 + 0x20);
  dVar15 = *(double *)(param_1 + 0x28);
  dVar1 = *(double *)(param_2 + 0x20);
  dVar2 = *(double *)(param_2 + 0x28);
  dVar20 = *(double *)(param_2 + 0x30);
  dVar16 = *(double *)(param_2 + 0x38);
  dVar3 = *(double *)(param_1 + 0x30);
  dVar19 = *(double *)(param_1 + 0x38);
  dVar4 = *(double *)(param_3 + 0x20);
  dVar5 = *(double *)(param_3 + 0x28);
  dVar6 = *(double *)(param_4 + 0x20);
  dVar7 = *(double *)(param_4 + 0x28);
  dVar8 = *(double *)(param_4 + 0x30);
  dVar9 = *(double *)(param_4 + 0x38);
  dVar10 = *(double *)(param_3 + 0x30);
  dVar11 = *(double *)(param_3 + 0x38);
  dVar17 = (dVar8 * dVar5 - dVar10 * dVar7) * (dVar14 * dVar16 - dVar1 * dVar19);
  dVar18 = (dVar6 * dVar10 - dVar4 * dVar8) * (dVar15 * dVar16 - dVar2 * dVar19);
  dVar16 = (dVar7 * dVar4 - dVar5 * dVar6) * (dVar16 * dVar3 - dVar19 * dVar20);
  dVar19 = (dVar20 * dVar15 - dVar3 * dVar2) * (dVar4 * dVar9 - dVar6 * dVar11);
  dVar20 = (dVar1 * dVar3 - dVar14 * dVar20) * (dVar5 * dVar9 - dVar7 * dVar11);
  dVar14 = (dVar2 * dVar14 - dVar15 * dVar1) * (dVar9 * dVar10 - dVar11 * dVar8);
  dVar15 = dVar14 + dVar19 + dVar20 + dVar16 + dVar17 + dVar18;
  lVar12 = -(ulong)(dVar15 < 0.0);
  lVar13 = -(ulong)(dVar14 + dVar19 + dVar20 + dVar16 + dVar17 + dVar18 < 0.0);
  *(long *)param_5 = lVar12;
  *(long *)(param_5 + 8) = lVar13;
  *(long *)(param_5 + 0x10) = lVar12;
  *(long *)(param_5 + 0x18) = lVar13;
  *(undefined8 *)param_6 = 0;
  *(undefined8 *)(param_6 + 8) = 0;
  *(undefined8 *)(param_6 + 0x10) = 0;
  *(undefined8 *)(param_6 + 0x18) = 0;
  return 1.0000000116860974e-07 <= ABS(dVar15);
}

