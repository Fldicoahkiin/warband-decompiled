// hkcdPlanarGeometryPredicates::computeApproxDet3(hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkVector4dComparison&, hkVector4dComparison&)  Linux 0x11341e0

/* hkcdPlanarGeometryPredicates::computeApproxDet3(hkcdPlanarGeometryPrimitives::Plane const&,
   hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&,
   hkVector4dComparison&, hkVector4dComparison&) */

bool hkcdPlanarGeometryPredicates::computeApproxDet3
               (Plane *param_1,Plane *param_2,Plane *param_3,hkVector4dComparison *param_4,
               hkVector4dComparison *param_5)

{
  long lVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = (*(double *)(param_3 + 0x30) * *(double *)(param_2 + 0x28) -
          *(double *)(param_2 + 0x30) * *(double *)(param_3 + 0x28)) * *(double *)(param_1 + 0x20);
  dVar6 = (*(double *)(param_3 + 0x20) * *(double *)(param_2 + 0x30) -
          *(double *)(param_2 + 0x20) * *(double *)(param_3 + 0x30)) * *(double *)(param_1 + 0x28);
  dVar3 = (*(double *)(param_3 + 0x28) * *(double *)(param_2 + 0x20) -
          *(double *)(param_2 + 0x28) * *(double *)(param_3 + 0x20)) * *(double *)(param_1 + 0x30);
  dVar4 = dVar3 + dVar5 + dVar6;
  lVar1 = -(ulong)(dVar4 < 0.0);
  lVar2 = -(ulong)(dVar3 + dVar5 + dVar6 < 0.0);
  *(long *)param_4 = lVar1;
  *(long *)(param_4 + 8) = lVar2;
  *(long *)(param_4 + 0x10) = lVar1;
  *(long *)(param_4 + 0x18) = lVar2;
  *(undefined8 *)param_5 = 0;
  *(undefined8 *)(param_5 + 8) = 0;
  *(undefined8 *)(param_5 + 0x10) = 0;
  *(undefined8 *)(param_5 + 0x18) = 0;
  return 1.1324882507324219e-06 <= ABS(dVar4);
}

