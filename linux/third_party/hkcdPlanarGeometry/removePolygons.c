// hkcdPlanarGeometry::removePolygons(hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&)  Linux 0x1128890

/* hkcdPlanarGeometry::removePolygons(hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&) */

void __thiscall hkcdPlanarGeometry::removePolygons(hkcdPlanarGeometry *this,hkArray *param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  uVar3 = *(int *)(param_1 + 8) - 1;
  if (-1 < (int)uVar3) {
    lVar5 = (long)(int)uVar3 * 4;
    do {
      uVar1 = *(uint *)(*(long *)param_1 + lVar5);
      uVar4 = uVar1;
      do {
        lVar2 = (long)(int)uVar4;
        uVar4 = uVar4 + 1;
      } while ((*(byte *)(*(long *)(*(Collection<28> **)(this + 0x20) + 0x10) + 3 + lVar2 * 4) &
               0x20) == 0);
      lVar5 = lVar5 + -4;
      hkcdPlanarGeometryPrimitives::Collection<28>::blockFree
                (*(Collection<28> **)(this + 0x20),uVar1,uVar4 - uVar1);
    } while (lVar5 != ((long)(int)uVar3 - (ulong)uVar3) * 4 + -4);
  }
  return;
}

