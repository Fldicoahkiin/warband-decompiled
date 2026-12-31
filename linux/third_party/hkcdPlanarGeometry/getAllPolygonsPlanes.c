// hkcdPlanarGeometry::getAllPolygonsPlanes(hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>&, bool, bool) const  Linux 0x112ee80

/* hkcdPlanarGeometry::getAllPolygonsPlanes(hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&,
   hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,
   hkContainerHeapAllocator>&, bool, bool) const */

void __thiscall
hkcdPlanarGeometry::getAllPolygonsPlanes
          (hkcdPlanarGeometry *this,hkArray *param_1,hkArray *param_2,bool param_3,bool param_4)

{
  long lVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  
  *(undefined4 *)(param_2 + 8) = 0;
  uVar4 = *(int *)(param_1 + 8) - 1;
  if ((int)uVar4 < 0) {
    uVar7 = *(undefined8 *)param_2;
    iVar6 = 0;
  }
  else {
    lVar8 = (long)(int)uVar4 * 4;
    lVar10 = 0;
    while( true ) {
      iVar9 = 0;
      iVar6 = -1;
      lVar1 = *(long *)(*(long *)(this + 0x20) + 0x10) +
              (long)*(int *)(*(long *)param_1 + lVar8) * 4;
      if ((param_3) &&
         (puVar3 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x10) +
                           (long)(*(int *)(*(long *)param_1 + lVar8) + 2) * 4),
         (*puVar3 & 0x20000000) == 0)) {
        do {
          puVar3 = puVar3 + 2;
          iVar9 = iVar9 + 2;
        } while ((*puVar3 & 0x20000000) == 0);
        iVar9 = iVar9 >> 1;
        iVar6 = iVar9 + -1;
      }
      iVar2 = (uint)param_4 + iVar9 + (int)lVar10;
      if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar2) {
        iVar5 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
        if (iVar5 <= iVar2) {
          iVar5 = iVar2;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar5,4);
        iVar2 = *(int *)(param_2 + 8) + (uint)param_4 + iVar9;
      }
      *(int *)(param_2 + 8) = iVar2;
      lVar10 = *(long *)param_2 + lVar10 * 4;
      puVar3 = (uint *)(lVar10 + (long)iVar6 * 4);
      for (; iVar6 != -1; iVar6 = iVar6 + -1) {
        *puVar3 = *(uint *)(lVar1 + 0xc + (long)(iVar6 * 2) * 4) & 0xfffffff;
        puVar3 = puVar3 + -1;
      }
      if (param_4) {
        *(uint *)(lVar10 + (long)iVar9 * 4) = *(uint *)(lVar1 + 8) & 0xfffffff;
      }
      if (lVar8 == ((long)(int)uVar4 - (ulong)uVar4) * 4) break;
      lVar10 = (long)*(int *)(param_2 + 8);
      lVar8 = lVar8 + -4;
    }
    iVar6 = *(int *)(param_2 + 8);
    uVar7 = *(undefined8 *)param_2;
    if (1 < iVar6) {
      hkAlgorithm::quickSortRecursive<unsigned_int,hkAlgorithm::less<unsigned_int>>
                (uVar7,0,iVar6 + -1);
      uVar7 = *(undefined8 *)param_2;
    }
  }
  iVar6 = hkAlgorithm::
          removeDuplicatesFromSortedList<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkAlgorithm::eq<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>>
                    (uVar7,iVar6);
  if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar6) {
    iVar9 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
    if (iVar9 <= iVar6) {
      iVar9 = iVar6;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar9,4);
  }
  *(int *)(param_2 + 8) = iVar6;
  return;
}

