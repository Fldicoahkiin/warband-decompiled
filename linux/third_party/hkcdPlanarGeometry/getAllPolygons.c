// hkcdPlanarGeometry::getAllPolygons(hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&) const  Linux 0x1128270

/* hkcdPlanarGeometry::getAllPolygons(hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&) const */

void __thiscall hkcdPlanarGeometry::getAllPolygons(hkcdPlanarGeometry *this,hkArray *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress
                    (*(Collection<28> **)(this + 0x20),0);
  if (uVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 8);
    do {
      if ((*(uint *)(param_1 + 0xc) & 0x3fffffff) == uVar2) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4)
        ;
        uVar2 = *(uint *)(param_1 + 8);
      }
      *(uint *)(*(long *)param_1 + (long)(int)uVar2 * 4) = uVar1;
      uVar2 = *(int *)(param_1 + 8) + 1;
      *(uint *)(param_1 + 8) = uVar2;
      uVar1 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress
                        (*(Collection<28> **)(this + 0x20),uVar1);
    } while (uVar1 != 0);
  }
  return;
}

