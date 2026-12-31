// hkcdPlanarGeometry::appendGeometryPolygons(hkcdPlanarGeometry const&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&)  Linux 0x112e490

/* hkcdPlanarGeometry::appendGeometryPolygons(hkcdPlanarGeometry const&, hkArray<hkHandle<unsigned
   int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>
   const&, hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator>&) */

void __thiscall
hkcdPlanarGeometry::appendGeometryPolygons
          (hkcdPlanarGeometry *this,hkcdPlanarGeometry *param_1,hkArray *param_2,hkArray *param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint *puVar6;
  long lVar7;
  VertexStorage *pVVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  undefined8 *in_FS_OFFSET;
  ulong local_490;
  long local_488;
  uint local_47c;
  undefined1 *local_458;
  int local_450;
  uint local_44c;
  undefined1 local_448 [512];
  undefined1 *local_248;
  int local_240;
  uint local_23c;
  undefined1 local_238 [520];
  
  iVar3 = *(int *)(param_2 + 8);
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar3) {
    iVar11 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    iVar14 = iVar3;
    if (iVar3 <= iVar11) {
      iVar14 = iVar11;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar14,4);
  }
  *(int *)(param_3 + 8) = iVar3;
  if (*(long *)(this + 0x28) == 0) {
    pVVar8 = (VertexStorage *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
    *(undefined8 *)(pVVar8 + 0x10) = 0;
    *(undefined4 *)(pVVar8 + 0x18) = 0;
    *(undefined4 *)(pVVar8 + 8) = 0xffff0001;
    *(undefined4 *)(pVVar8 + 0x1c) = 0x80000000;
    *(undefined ***)pVVar8 = &PTR__VertexStorage_0196de90;
    hkRefPtr<hkcdPlanarGeometry::VertexStorage>::setAndDontIncrementRefCount
              ((hkRefPtr<hkcdPlanarGeometry::VertexStorage> *)(this + 0x28),pVVar8);
  }
  local_458 = local_448;
  local_450 = 0;
  local_248 = local_238;
  local_44c = 0x80000080;
  local_240 = 0;
  local_23c = 0x80000080;
  if (0 < iVar3) {
    local_488 = 0;
    do {
      puVar1 = (undefined4 *)
               (*(long *)(*(long *)(param_1 + 0x20) + 0x10) +
               (long)*(int *)(*(long *)param_2 + local_488) * 4);
      puVar6 = (uint *)(*(long *)(*(long *)(param_1 + 0x20) + 0x10) +
                       (long)(*(int *)(*(long *)param_2 + local_488) + 2) * 4);
      if ((*puVar6 & 0x20000000) == 0) {
        iVar14 = 0;
        do {
          puVar6 = puVar6 + 2;
          iVar14 = iVar14 + 2;
        } while ((*puVar6 & 0x20000000) == 0);
        iVar14 = iVar14 >> 1;
        iVar11 = iVar14 + -1;
        local_47c = puVar1[2] & 0x1fffffff;
        local_490 = CONCAT44(*puVar1,puVar1[1]) & 0x1fffffff1fffffff;
        if ((int)(local_44c & 0x3fffffff) < iVar14) {
          iVar15 = (local_44c & 0x3fffffff) * 2;
          iVar9 = iVar14;
          if (iVar14 <= iVar15) {
            iVar9 = iVar15;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_458,iVar9,4);
        }
      }
      else {
        iVar14 = 0;
        iVar11 = -1;
        local_47c = puVar1[2] & 0x1fffffff;
        local_490 = CONCAT44(*puVar1,puVar1[1]) & 0x1fffffff1fffffff;
      }
      local_450 = iVar14;
      if ((int)(local_23c & 0x3fffffff) < iVar14) {
        iVar15 = (local_23c & 0x3fffffff) * 2;
        if (iVar15 <= iVar14) {
          iVar15 = iVar14;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_248,iVar15,4);
      }
      local_240 = iVar14;
      if (iVar11 != -1) {
        lVar7 = (long)iVar11 << 2;
        lVar16 = 0;
        iVar15 = iVar11;
        do {
          *(uint *)(local_458 + lVar7) = puVar1[(long)(iVar15 * 2) + 3] & 0x1fffffff;
          lVar4 = *(long *)(this + 0x28);
          uVar12 = *(uint *)(lVar4 + 0x18);
          if (uVar12 == (*(uint *)(lVar4 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar4 + 0x10),0x20);
            uVar12 = *(uint *)(lVar4 + 0x18);
          }
          *(uint *)(lVar4 + 0x18) = uVar12 + 1;
          iVar15 = iVar15 + -1;
          lVar7 = lVar7 + -4;
          puVar10 = (undefined8 *)((long)(int)uVar12 * 0x20 + *(long *)(lVar4 + 0x10));
          puVar13 = (undefined8 *)
                    ((ulong)(puVar1[(long)((int)lVar16 * 2) + 4] & 0x1fffffff) * 0x20 +
                    *(long *)(*(long *)(param_1 + 0x28) + 0x10));
          *puVar10 = *puVar13;
          puVar10[1] = puVar13[1];
          puVar10[2] = puVar13[2];
          puVar10[3] = puVar13[3];
          *(int *)(local_248 + lVar16 * 4) = *(int *)(*(long *)(this + 0x28) + 0x18) + -1;
          lVar16 = lVar16 + 1;
        } while (iVar15 != -1);
      }
      iVar15 = hkcdPlanarGeometryPolygonCollection::alloc
                         (*(hkcdPlanarGeometryPolygonCollection **)(this + 0x20),local_47c,local_490
                          ,iVar14);
      iVar9 = 0;
      lVar7 = *(long *)(*(long *)(this + 0x20) + 0x10) + (long)iVar15 * 4;
      if (0 < iVar14) {
        do {
          iVar5 = iVar9 * 2;
          iVar9 = iVar9 + 1;
          puVar6 = (uint *)(lVar7 + 0x10 + (long)iVar5 * 4);
          *puVar6 = *puVar6 | 0x1fffffff;
        } while (iVar9 != iVar14);
        lVar7 = *(long *)(*(long *)(this + 0x20) + 0x10) + (long)iVar15 * 4;
      }
      *(int *)(*(long *)param_3 + local_488) = iVar15;
      lVar16 = (long)iVar11 << 2;
      for (; iVar11 != -1; iVar11 = iVar11 + -1) {
        puVar6 = (uint *)(lVar7 + 0xc + (long)(iVar11 * 2) * 4);
        puVar2 = (uint *)(lVar7 + 0x10 + (long)(iVar11 * 2) * 4);
        *puVar6 = *puVar6 & 0xe0000000 | *(uint *)(local_458 + lVar16) & 0x1fffffff;
        puVar6 = (uint *)(local_248 + lVar16);
        lVar16 = lVar16 + -4;
        *puVar2 = *puVar2 & 0xe0000000 | *puVar6 & 0x1fffffff;
      }
      local_488 = local_488 + 4;
    } while (local_488 != (ulong)(iVar3 - 1) * 4 + 4);
  }
  hkArray<hkHandle<unsigned_int,536870911u,hkcdPlanarGeometryPolygonCollection::VertexIdDiscriminant>,hkContainerHeapAllocator>
  ::clearAndDeallocate
            ((hkArray<hkHandle<unsigned_int,536870911u,hkcdPlanarGeometryPolygonCollection::VertexIdDiscriminant>,hkContainerHeapAllocator>
              *)&local_248);
  hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
  ::clearAndDeallocate
            ((hkArray<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkContainerHeapAllocator>
              *)&local_458);
  return;
}

