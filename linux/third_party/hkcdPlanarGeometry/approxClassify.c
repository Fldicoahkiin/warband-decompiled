// hkcdPlanarGeometry::approxClassify(hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkcdPlanarGeometryPrimitives::Plane const&) const  Linux 0x1127e50

/* hkcdPlanarGeometry::approxClassify(hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkcdPlanarGeometryPrimitives::Plane
   const&) const */

uint __thiscall
hkcdPlanarGeometry::approxClassify(hkcdPlanarGeometry *this,int param_2,long param_3)

{
  int iVar1;
  uint *puVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  
  puVar2 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x10) + (long)(param_2 + 2) * 4);
  if ((*puVar2 & 0x20000000) == 0) {
    iVar4 = 0;
    do {
      puVar2 = puVar2 + 2;
      iVar4 = iVar4 + 2;
    } while ((*puVar2 & 0x20000000) == 0);
    if (iVar4 >> 1 != 0) {
      iVar6 = 0;
      iVar7 = 0;
      iVar5 = 0;
      do {
        pdVar3 = (double *)
                 ((ulong)(*(uint *)(*(long *)(*(long *)(this + 0x20) + 0x10) + (long)param_2 * 4 +
                                    0x10 + (long)(iVar5 * 2) * 4) & 0x1fffffff) * 0x20 +
                 *(long *)(*(long *)(this + 0x28) + 0x10));
        dVar8 = pdVar3[1] * *(double *)(param_3 + 0x28) +
                *(double *)(param_3 + 0x38) * (double)0x3ff0000000000000 +
                *pdVar3 * *(double *)(param_3 + 0x20) + pdVar3[2] * *(double *)(param_3 + 0x30);
        if (dVar8 < 0.0) {
          iVar7 = iVar7 + 1;
          iVar1 = iVar6;
joined_r0x01127ecd:
          if (iVar1 != 0) {
            return 3;
          }
        }
        else if (dVar8 != 0.0) {
          iVar6 = iVar6 + 1;
          iVar1 = iVar7;
          goto joined_r0x01127ecd;
        }
        iVar5 = iVar5 + 1;
        if (iVar4 >> 1 == iVar5) {
          if (iVar6 == 0) {
            return (int)((uint)(iVar7 != 0) << 0x1f) >> 0x1f & 2;
          }
          return (-(uint)(iVar7 == 0) & 0xfffffffe) + 3;
        }
      } while( true );
    }
  }
  return 0;
}

