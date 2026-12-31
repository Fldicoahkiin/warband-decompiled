// hkcdPlanarGeometryPredicates::approximateIntersection(hkcdPlanarGeometryPrimitives::Plane const (&) [3], hkIntVector&)  Linux 0x1135dd0

/* hkcdPlanarGeometryPredicates::approximateIntersection(hkcdPlanarGeometryPrimitives::Plane const
   (&) [3], hkIntVector&) */

void hkcdPlanarGeometryPredicates::approximateIntersection(Plane *param_1,hkIntVector *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  hkSimdInt ahStack_98 [32];
  hkSimdInt local_78 [32];
  hkSimdInt local_58 [32];
  hkSimdInt local_38 [32];
  
  computeIntersectionDeterminants(param_1,ahStack_98,local_78,local_58,local_38);
  uVar1 = hkSimdInt<256>::computeDiv32(ahStack_98,local_38);
  uVar2 = hkSimdInt<256>::computeDiv32(local_78,local_38);
  uVar3 = hkSimdInt<256>::computeDiv32(local_58,local_38);
  *(ulong *)param_2 = CONCAT44(uVar2,uVar1);
  *(ulong *)(param_2 + 8) = CONCAT44(uVar3,uVar3);
  return;
}

