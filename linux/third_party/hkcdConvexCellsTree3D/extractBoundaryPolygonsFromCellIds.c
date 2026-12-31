// hkcdConvexCellsTree3D::extractBoundaryPolygonsFromCellIds(hkArray<hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator> const&, hkcdPlanarGeometry&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&) const  Linux 0x115fb90

/* hkcdConvexCellsTree3D::extractBoundaryPolygonsFromCellIds(hkArray<hkHandle<unsigned int,
   4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkContainerHeapAllocator> const&,
   hkcdPlanarGeometry&, hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&) const */

void __thiscall
hkcdConvexCellsTree3D::extractBoundaryPolygonsFromCellIds
          (hkcdConvexCellsTree3D *this,hkArray *param_1,hkcdPlanarGeometry *param_2,hkArray *param_3
          )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long local_78;
  int local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  uVar7 = *(int *)(param_1 + 8) - 1;
  if ((int)uVar7 < 0) {
    lVar10 = *(long *)(this + 0x20);
  }
  else {
    lVar10 = *(long *)(this + 0x20);
    local_78 = (long)(int)uVar7 * 4;
    do {
      iVar1 = *(int *)(local_78 + *(long *)param_1);
      lVar6 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)iVar1 * 0x48;
      iVar9 = *(int *)(lVar6 + 0x10) + -1;
      if (-1 < iVar9) {
        lVar12 = (long)iVar9 * 4;
        do {
          uVar8 = (ulong)*(uint *)(*(long *)(lVar6 + 8) + lVar12);
          lVar5 = uVar8 * 0x20 + *(long *)(lVar10 + 0x30);
          iVar11 = *(int *)(lVar5 + 4);
          if (((iVar11 != -1) && (iVar2 = *(int *)(lVar5 + 8), iVar2 != -1)) &&
             ((*(uint *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 0x40 + (long)iVar11 * 0x48) & 1)
              != (*(uint *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 0x40 + (long)iVar2 * 0x48) &
                 1))) {
            uVar4 = createPolygonFromFace(this,iVar1,uVar8,param_2);
            uVar3 = *(uint *)(param_3 + 8);
            if (uVar3 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,4);
              uVar3 = *(uint *)(param_3 + 8);
            }
            *(undefined4 *)(*(long *)param_3 + (long)(int)uVar3 * 4) = uVar4;
            *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
            lVar10 = *(long *)(this + 0x20);
          }
          lVar12 = lVar12 + -4;
          iVar9 = iVar9 + -1;
        } while (-1 < iVar9);
      }
      local_78 = local_78 + -4;
    } while (local_78 != ((long)(int)uVar7 - (ulong)uVar7) * 4 + -4);
  }
  iVar1 = *(int *)(lVar10 + 0x18);
  iVar9 = 0;
  lVar6 = 0;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  if (iVar1 != 0) {
    local_4c = iVar1 << 5;
    lVar6 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_4c);
    lVar10 = *(long *)(this + 0x20);
    local_3c = local_4c;
    if (local_4c < 0) {
      local_3c = local_4c + 0x1f;
    }
    iVar9 = *(int *)(lVar10 + 0x18);
    local_3c = local_3c >> 5;
    if (local_3c != 0) goto LAB_0115fcfb;
  }
  local_3c = -0x80000000;
LAB_0115fcfb:
  iVar11 = 0;
  lVar12 = 0;
  if (0 < iVar9) {
    do {
      lVar10 = *(long *)(lVar10 + 0x10);
      iVar11 = iVar11 + 1;
      *(undefined8 *)(lVar6 + lVar12) = *(undefined8 *)(lVar10 + 0x20 + lVar12 * 2);
      *(undefined8 *)(lVar6 + 8 + lVar12) = *(undefined8 *)(lVar10 + 0x28 + lVar12 * 2);
      *(undefined8 *)(lVar6 + 0x10 + lVar12) = *(undefined8 *)(lVar10 + 0x30 + lVar12 * 2);
      *(undefined8 *)(lVar6 + 0x18 + lVar12) = *(undefined8 *)(lVar10 + 0x38 + lVar12 * 2);
      lVar12 = lVar12 + 0x20;
      lVar10 = *(long *)(this + 0x20);
    } while (iVar11 < *(int *)(lVar10 + 0x18));
  }
  local_48 = lVar6;
  local_40 = iVar1;
  hkcdPlanarGeometry::setVerticesCacheFromArray(param_2,(hkArray *)&local_48);
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 5);
  }
  return;
}

