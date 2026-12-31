// hkgpIndexedMesh::generateStrips(hkArray<hkArray<int, hkContainerHeapAllocator>, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&, hkgpIndexedMesh::StripConfig const&) const  Linux 0x13d7350

/* hkgpIndexedMesh::generateStrips(hkArray<hkArray<int, hkContainerHeapAllocator>,
   hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&, hkArray<int,
   hkContainerHeapAllocator>&, hkgpIndexedMesh::StripConfig const&) const */

void __thiscall
hkgpIndexedMesh::generateStrips
          (hkgpIndexedMesh *this,hkArray *param_1,hkArray *param_2,hkArray *param_3,
          StripConfig *param_4)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  long local_a0;
  long **local_98;
  long local_78;
  int local_70;
  int local_6c;
  long *local_68;
  int local_60;
  int local_5c;
  long local_58;
  undefined8 local_50;
  long local_48;
  int local_40;
  undefined4 uStack_3c;
  
  iVar12 = *(int *)(param_1 + 8) + -1;
  if (-1 < iVar12) {
    piVar8 = (int *)(*(long *)param_1 + 0xc + (long)iVar12 * 0x10);
    do {
      piVar8[-1] = 0;
      if (-1 < *piVar8) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar8 + -3),*piVar8 * 4);
      }
      iVar12 = iVar12 + -1;
      piVar8[-3] = 0;
      piVar8[-2] = 0;
      *piVar8 = -0x80000000;
      piVar8 = piVar8 + -4;
    } while (iVar12 != -1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  if (-1 < *(int *)(param_1 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)param_1,
               *(int *)(param_1 + 0xc) << 4);
  }
  *(undefined4 *)(param_1 + 0xc) = 0x80000000;
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  if (-1 < *(int *)(param_2 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)param_2,*(int *)(param_2 + 0xc) * 4
              );
  }
  *(undefined8 *)param_2 = 0;
  *(undefined4 *)(param_2 + 0xc) = 0x80000000;
  iVar12 = *(int *)(this + 0x38);
  if (iVar12 != 0) {
    local_78 = 0;
    local_70 = 0;
    local_6c = -0x80000000;
    if (0 < iVar12) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,iVar12,8);
    }
    for (puVar6 = *(undefined8 **)(this + 0x30); puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)*puVar6) {
      *(uint *)(puVar6 + 10) = *(uint *)(puVar6 + 10) & 0xffffffef;
      *(undefined8 **)(local_78 + (long)local_70 * 8) = puVar6;
      local_70 = local_70 + 1;
    }
    if (1 < local_70) {
      hkAlgorithm::
      quickSortRecursive<hkgpIndexedMeshDefinitions::Triangle*,hkgpIndexedMesh::SortByAscendingReferences>
                (local_78,0,local_70 + -1);
    }
    local_60 = 0;
    local_68 = (long *)0x0;
    iVar12 = *(int *)param_4;
    local_5c = -0x80000000;
    while( true ) {
      if ((hkgpTopology::
           Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
           ::null()::e == '\0') &&
         (iVar3 = __cxa_guard_acquire(&hkgpTopology::
                                       Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                                       ::null()::e), iVar3 != 0)) {
        hkgpTopology::
        Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
        ::null()::e = 0;
        DAT_0488f658 = 0;
        __cxa_guard_release(&hkgpTopology::
                             Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                             ::null()::e);
      }
      local_50 = CONCAT44(uRam000000000488f65c,DAT_0488f658);
      local_58 = hkgpTopology::
                 Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                 ::null()::e;
      local_a0 = hkgpTopology::
                 Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                 ::null()::e;
      if (0 < local_70) {
        iVar3 = 0;
        iVar14 = 0;
        do {
          lVar4 = (long)iVar3;
          lVar10 = *(long *)(local_78 + lVar4 * 8);
          if ((*(byte *)(lVar10 + 0x50) & 0x10) == 0) {
            iVar11 = 0;
            do {
              local_48 = lVar10;
              local_40 = iVar11;
              growStrip(this,lVar10,CONCAT44(uStack_3c,iVar11),&local_68,param_4);
              if (0 < local_60) {
                plVar9 = local_68 + 2;
                plVar7 = local_68;
                while( true ) {
                  plVar5 = plVar9;
                  *(uint *)(*plVar7 + 0x50) = *(uint *)(*plVar7 + 0x50) & 0xffffffef;
                  if (plVar5 == local_68 + 2 + (ulong)(local_60 - 1) * 2) break;
                  plVar9 = plVar5 + 2;
                  plVar7 = plVar5;
                }
              }
              if (iVar12 <= local_60 + 2) {
                local_50 = CONCAT44(local_50._4_4_,iVar11);
                iVar12 = local_60 + 2;
                local_a0 = lVar10;
                local_58 = lVar10;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 != 3);
            if ((local_a0 != 0) && (iVar14 = iVar14 + 1, *(int *)(param_4 + 8) < iVar14))
            goto LAB_013d762f;
            iVar11 = iVar3;
          }
          else {
            local_70 = local_70 + -1;
            iVar11 = iVar3 + -1;
            iVar3 = (local_70 - iVar3) * 8;
            if (0 < iVar3) {
              lVar10 = 0;
              do {
                *(undefined8 *)(local_78 + lVar4 * 8 + lVar10) =
                     *(undefined8 *)(local_78 + 8 + lVar4 * 8 + lVar10);
                lVar10 = lVar10 + 8;
              } while ((int)lVar10 < iVar3);
            }
          }
          iVar3 = iVar11 + 1;
        } while (iVar3 < local_70);
      }
      if (local_a0 == 0) break;
LAB_013d762f:
      local_98 = &local_68;
      uVar2 = *(uint *)(param_1 + 8);
      if (uVar2 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x10);
        uVar2 = *(uint *)(param_1 + 8);
      }
      puVar6 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)param_1);
      *puVar6 = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      *(undefined4 *)((long)puVar6 + 0xc) = 0x80000000;
      iVar12 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar12 + 1;
      plVar9 = (long *)((long)iVar12 * 0x10 + *(long *)param_1);
      local_58 = local_a0;
      growStrip(this,local_a0,local_50,local_98,param_4);
      uVar2 = *(uint *)(plVar9 + 1);
      uVar1 = *(undefined8 *)(*(long *)(*local_68 + 0x10 + (long)(int)local_68[1] * 8) + 0x10);
      if (uVar2 == (*(uint *)((long)plVar9 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar9,4);
        uVar2 = *(uint *)(plVar9 + 1);
      }
      *(int *)(*plVar9 + (long)(int)uVar2 * 4) = (int)uVar1;
      uVar2 = (int)plVar9[1] + 1;
      *(uint *)(plVar9 + 1) = uVar2;
      if (0 < local_60) {
        uVar13 = 0;
        do {
          plVar7 = local_68 + uVar13 * 2;
          if ((uVar13 & 1) == 0) {
            lVar10 = *(long *)(*plVar7 + 0x10 +
                              (ulong)(9 >> ((char)plVar7[1] * '\x02' & 0x1fU) & 3) * 8);
          }
          else {
            lVar10 = *(long *)(*plVar7 + 0x10 + (long)(int)plVar7[1] * 8);
          }
          uVar1 = *(undefined8 *)(lVar10 + 0x10);
          if ((*(uint *)((long)plVar9 + 0xc) & 0x3fffffff) == uVar2) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar9,4);
            uVar2 = *(uint *)(plVar9 + 1);
          }
          *(int *)(*plVar9 + (long)(int)uVar2 * 4) = (int)uVar1;
          *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
          uVar2 = *(uint *)(param_3 + 8);
          uVar1 = *(undefined8 *)(local_68[uVar13 * 2] + 0x40);
          if (uVar2 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,4);
            uVar2 = *(uint *)(param_3 + 8);
          }
          *(int *)(*(long *)param_3 + (long)(int)uVar2 * 4) = (int)uVar1;
          iVar12 = (int)uVar13;
          uVar13 = uVar13 + 1;
          *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
          uVar2 = *(uint *)(plVar9 + 1);
        } while (iVar12 + 1 < local_60);
      }
      uVar1 = *(undefined8 *)
               (*(long *)(local_68[((long)local_60 + -1) * 2] + 0x10 +
                         (ulong)(0x12 >> ((char)(local_68 + ((long)local_60 + -1) * 2)[1] * '\x02' &
                                         0x1fU) & 3) * 8) + 0x10);
      if ((*(uint *)((long)plVar9 + 0xc) & 0x3fffffff) == uVar2) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar9,4);
        uVar2 = *(uint *)(plVar9 + 1);
      }
      *(int *)(*plVar9 + (long)(int)uVar2 * 4) = (int)uVar1;
      *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
      iVar12 = *(int *)param_4;
    }
    lVar10 = 0;
    if (0 < local_70) {
      do {
        lVar4 = lVar10 * 8;
        uVar2 = *(uint *)(param_2 + 8);
        uVar1 = *(undefined8 *)(*(long *)(*(long *)(local_78 + lVar10 * 8) + 0x10) + 0x10);
        if (uVar2 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar2 = *(uint *)(param_2 + 8);
        }
        *(int *)(*(long *)param_2 + (long)(int)uVar2 * 4) = (int)uVar1;
        uVar2 = *(int *)(param_2 + 8) + 1;
        *(uint *)(param_2 + 8) = uVar2;
        uVar1 = *(undefined8 *)(*(long *)(*(long *)(local_78 + lVar4) + 0x18) + 0x10);
        if (uVar2 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar2 = *(uint *)(param_2 + 8);
        }
        *(int *)(*(long *)param_2 + (long)(int)uVar2 * 4) = (int)uVar1;
        uVar2 = *(int *)(param_2 + 8) + 1;
        *(uint *)(param_2 + 8) = uVar2;
        uVar1 = *(undefined8 *)(*(long *)(*(long *)(local_78 + lVar4) + 0x20) + 0x10);
        if (uVar2 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar2 = *(uint *)(param_2 + 8);
        }
        *(int *)(*(long *)param_2 + (long)(int)uVar2 * 4) = (int)uVar1;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        uVar2 = *(uint *)(param_3 + 8);
        uVar1 = *(undefined8 *)(*(long *)(local_78 + lVar4) + 0x40);
        if (uVar2 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,4);
          uVar2 = *(uint *)(param_3 + 8);
        }
        *(int *)(*(long *)param_3 + (long)(int)uVar2 * 4) = (int)uVar1;
        iVar12 = (int)lVar10;
        lVar10 = lVar10 + 1;
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      } while (iVar12 + 1 < local_70);
    }
    local_60 = 0;
    if (-1 < local_5c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 4);
    }
    local_5c = 0x80000000;
    local_68 = (long *)0x0;
    local_70 = 0;
    if (-1 < local_6c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_78,local_6c * 8);
    }
  }
  return;
}

