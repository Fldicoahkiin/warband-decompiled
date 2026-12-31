// hkcdPlanarGeometry::computePolygonApproxVertices(hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&)  Linux 0x1128950

/* hkcdPlanarGeometry::computePolygonApproxVertices(hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&) */

void __thiscall
hkcdPlanarGeometry::computePolygonApproxVertices(hkcdPlanarGeometry *this,hkHandle *param_1)

{
  long lVar1;
  hkcdPlanarGeometryPlanesCollection *phVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  Plane local_100 [64];
  undefined1 local_c0 [64];
  undefined1 local_80 [80];
  
  lVar1 = *(long *)(*(long *)(this + 0x20) + 0x10) + (long)*(int *)param_1 * 4;
  puVar8 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x10) + (long)(*(int *)param_1 + 2) * 4);
  if ((*puVar8 & 0x20000000) == 0) {
    iVar7 = 0;
    do {
      puVar8 = puVar8 + 2;
      iVar7 = iVar7 + 2;
    } while ((*puVar8 & 0x20000000) == 0);
    phVar2 = *(hkcdPlanarGeometryPlanesCollection **)(this + 0x18);
    iVar7 = iVar7 >> 1;
    uVar5 = *(uint *)(lVar1 + 0xc + (long)(iVar7 * 2 + -2) * 4);
    hkcdPlanarGeometryPlanesCollection::getPlane(phVar2,*(uint *)(lVar1 + 8) & 0x1fffffff,local_100)
    ;
    if (0 < iVar7) {
      iVar9 = 0;
      uVar5 = uVar5 & 0x1fffffff;
      do {
        while( true ) {
          lVar4 = (long)(iVar9 * 2) + 2;
          uVar6 = *(uint *)(lVar1 + 0xc + (long)(iVar9 * 2) * 4) & 0x1fffffff;
          if ((*(uint *)(lVar1 + 8 + lVar4 * 4) & 0x1fffffff) != 0x1fffffff) break;
          hkcdPlanarGeometryPlanesCollection::getPlane(phVar2,uVar5,local_c0);
          hkcdPlanarGeometryPlanesCollection::getPlane(phVar2,uVar6,local_80);
          lVar3 = *(long *)(this + 0x28);
          uVar5 = *(uint *)(lVar3 + 0x18);
          if (uVar5 == (*(uint *)(lVar3 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar3 + 0x10),0x20);
            uVar5 = *(uint *)(lVar3 + 0x18);
          }
          *(uint *)(lVar3 + 0x18) = uVar5 + 1;
          iVar9 = iVar9 + 1;
          hkcdPlanarGeometryPredicates::approximateIntersectionFast
                    (local_100,(hkVector4d *)((long)(int)uVar5 * 0x20 + *(long *)(lVar3 + 0x10)));
          puVar8 = (uint *)(lVar4 * 4 + lVar1 + 8);
          *puVar8 = *puVar8 & 0xe0000000 | *(int *)(*(long *)(this + 0x28) + 0x18) - 1U & 0x1fffffff
          ;
          uVar5 = uVar6;
          if (iVar9 == iVar7) {
            return;
          }
        }
        iVar9 = iVar9 + 1;
        uVar5 = uVar6;
      } while (iVar9 != iVar7);
    }
  }
  else {
    hkcdPlanarGeometryPlanesCollection::getPlane
              (*(hkcdPlanarGeometryPlanesCollection **)(this + 0x18),
               *(uint *)(lVar1 + 8) & 0x1fffffff,local_100);
  }
  return;
}

