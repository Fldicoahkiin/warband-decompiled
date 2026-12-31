// hkcdPlanarGeometry::keepPolygons(hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&)  Linux 0x1128770

/* hkcdPlanarGeometry::keepPolygons(hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&) */

void __thiscall hkcdPlanarGeometry::keepPolygons(hkcdPlanarGeometry *this,hkArray *param_1)

{
  Collection<28> *pCVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = hkcdPlanarGeometryPrimitives::Collection<28>::getPrevAllocatedAddress
                    (*(Collection<28> **)(this + 0x20),
                     *(int *)(*(Collection<28> **)(this + 0x20) + 0x18) + -4);
  iVar6 = *(int *)(param_1 + 8) + -1;
  while (-1 < iVar6) {
    if (uVar2 == 0) {
      return;
    }
    uVar5 = *(uint *)(*(long *)param_1 + (long)iVar6 * 4);
    if (uVar2 < uVar5) {
      iVar6 = iVar6 + -1;
    }
    else if (uVar5 == uVar2) {
      iVar6 = iVar6 + -1;
      uVar2 = hkcdPlanarGeometryPrimitives::Collection<28>::getPrevAllocatedAddress
                        (*(Collection<28> **)(this + 0x20),uVar2);
    }
    else {
      pCVar1 = *(Collection<28> **)(this + 0x20);
      uVar3 = hkcdPlanarGeometryPrimitives::Collection<28>::getPrevAllocatedAddress(pCVar1,uVar2);
      uVar5 = uVar2;
      do {
        lVar4 = (long)(int)uVar5;
        uVar5 = uVar5 + 1;
      } while ((*(byte *)(*(long *)(pCVar1 + 0x10) + 3 + lVar4 * 4) & 0x20) == 0);
      hkcdPlanarGeometryPrimitives::Collection<28>::blockFree(pCVar1,uVar2,uVar5 - uVar2);
      uVar2 = uVar3;
    }
  }
  if (uVar2 == 0) {
    return;
  }
  do {
    pCVar1 = *(Collection<28> **)(this + 0x20);
    uVar3 = hkcdPlanarGeometryPrimitives::Collection<28>::getPrevAllocatedAddress(pCVar1,uVar2);
    uVar5 = uVar2;
    do {
      lVar4 = (long)(int)uVar5;
      uVar5 = uVar5 + 1;
    } while ((*(byte *)(*(long *)(pCVar1 + 0x10) + 3 + lVar4 * 4) & 0x20) == 0);
    hkcdPlanarGeometryPrimitives::Collection<28>::blockFree(pCVar1,uVar2,uVar5 - uVar2);
    uVar2 = uVar3;
  } while (uVar3 != 0);
  return;
}

