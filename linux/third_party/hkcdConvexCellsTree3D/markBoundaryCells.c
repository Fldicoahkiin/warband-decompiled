// hkcdConvexCellsTree3D::markBoundaryCells(hkcdPlanarGeometry const&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, hkcdPlanarEntityDebugger*)  Linux 0x1161680

/* hkcdConvexCellsTree3D::markBoundaryCells(hkcdPlanarGeometry const&, hkArray<hkHandle<unsigned
   int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>
   const&, hkcdPlanarEntityDebugger*) */

void hkcdConvexCellsTree3D::markBoundaryCells
               (hkcdPlanarGeometry *param_1,hkArray *param_2,hkcdPlanarEntityDebugger *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  int *piVar9;
  int iVar10;
  long lVar11;
  uint *puVar12;
  bool bVar13;
  long local_c8;
  int local_b8 [4];
  undefined4 local_a8 [4];
  long local_98;
  int local_90;
  int local_8c;
  undefined8 local_88;
  undefined4 local_80;
  int local_7c;
  long local_78;
  int local_70;
  int local_6c;
  hkcdPlanarGeometry local_68 [56];
  
  local_90 = 0;
  local_98 = 0;
  local_8c = -0x80000000;
  hkArrayBase<hkArray<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,hkContainerHeapAllocator>>
  ::_setSize((hkArrayBase<hkArray<hkHandle<unsigned_int,0u,hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,hkContainerHeapAllocator>>
              *)&local_98,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
             *(int *)(*(long *)(param_1 + 0x28) + 0x28));
  uVar6 = *(int *)(param_3 + 8) - 1;
  if (-1 < (int)uVar6) {
    lVar11 = (long)(int)uVar6 * 4;
    do {
      lVar4 = *(long *)param_3;
      iVar10 = *(int *)(lVar4 + lVar11);
      plVar8 = (long *)((ulong)(*(uint *)(*(long *)(*(long *)(param_2 + 0x20) + 0x10) + 8 +
                                         (long)iVar10 * 4) & 0xfffffff) * 0x10 + local_98);
      uVar2 = *(uint *)(plVar8 + 1);
      if (uVar2 == (*(uint *)((long)plVar8 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar8,4);
        uVar2 = *(uint *)(plVar8 + 1);
        iVar10 = *(int *)(lVar4 + lVar11);
      }
      lVar11 = lVar11 + -4;
      *(int *)(*plVar8 + (long)(int)uVar2 * 4) = iVar10;
      *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
    } while (lVar11 != ((long)(int)uVar6 - (ulong)uVar6) * 4 + -4);
  }
  hkcdPlanarGeometry::hkcdPlanarGeometry
            (local_68,*(hkcdPlanarGeometryPlanesCollection **)(param_1 + 0x28),0,
             (hkcdPlanarEntityDebugger *)0x0);
  local_88 = 0;
  local_80 = 0;
  local_7c = -0x80000000;
  collectLeafCells((hkcdConvexCellsTree3D *)param_1,(hkArray *)&local_88);
  local_70 = 0;
  local_78 = 0;
  local_6c = -0x80000000;
  getUniqueFaceIdsFromCellIds
            ((hkcdConvexCellsTree3D *)param_1,(hkArray *)&local_88,(hkArray *)&local_78);
  uVar6 = local_70 - 1;
  if (-1 < (int)uVar6) {
    local_c8 = (long)(int)uVar6 * 4;
    do {
      uVar2 = *(uint *)(local_78 + local_c8);
      puVar12 = (uint *)((ulong)uVar2 * 0x20 + *(long *)(*(long *)(param_1 + 0x20) + 0x30));
      uVar1 = *(ushort *)((long)puVar12 + 0x1a);
      if ((uVar1 & 0xf) != 4) {
        uVar3 = *puVar12;
        plVar8 = (long *)((long)(int)(uVar3 & 0xefffffff) * 0x10 + local_98);
        uVar7 = (int)plVar8[1] - 1;
        if (-1 < (int)uVar7) {
          lVar11 = (long)(int)uVar7 * 4;
          while( true ) {
            local_b8[0] = *(int *)(*plVar8 + lVar11);
            bVar13 = (*(uint *)(*(long *)(*(long *)(param_2 + 0x20) + 0x10) + 8 +
                               (long)local_b8[0] * 4) & 0x1fffffff) == uVar3;
            if (bVar13) {
              uVar1 = uVar1 & 2;
            }
            else {
              uVar1 = uVar1 & 1;
            }
            if (uVar1 == 0) {
              local_a8[0] = createPolygonFromFace
                                      ((hkcdConvexCellsTree3D *)param_1,puVar12[1],uVar2,local_68);
              cVar5 = hkcdPlanarGeometry::check2dIntersection
                                ((hkcdPlanarGeometry *)param_2,(hkHandle *)local_b8,local_68,
                                 (hkHandle *)local_a8);
              if (cVar5 != '\0') {
                *(ushort *)((long)puVar12 + 0x1a) =
                     *(ushort *)((long)puVar12 + 0x1a) | ~-(ushort)bVar13 + 2;
              }
            }
            if (lVar11 == ((long)(int)uVar7 - (ulong)uVar7) * 4) break;
            uVar1 = *(ushort *)((long)puVar12 + 0x1a);
            lVar11 = lVar11 + -4;
          }
        }
      }
      local_c8 = local_c8 + -4;
    } while (local_c8 != ((long)(int)uVar6 - (ulong)uVar6) * 4 + -4);
  }
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c * 4);
  }
  local_6c = 0x80000000;
  local_78 = 0;
  local_80 = 0;
  if (-1 < local_7c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_88,local_7c * 4);
  }
  local_7c = 0x80000000;
  local_88 = 0;
  hkcdPlanarGeometry::~hkcdPlanarGeometry(local_68);
  iVar10 = local_90 + -1;
  if (-1 < iVar10) {
    piVar9 = (int *)(local_98 + 0xc + (long)iVar10 * 0x10);
    do {
      piVar9[-1] = 0;
      if (-1 < *piVar9) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar9 + -3),*piVar9 << 2);
      }
      iVar10 = iVar10 + -1;
      piVar9[-3] = 0;
      piVar9[-2] = 0;
      *piVar9 = -0x80000000;
      piVar9 = piVar9 + -4;
    } while (iVar10 != -1);
  }
  local_90 = 0;
  if (-1 < local_8c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_98,local_8c << 4);
  }
  return;
}

