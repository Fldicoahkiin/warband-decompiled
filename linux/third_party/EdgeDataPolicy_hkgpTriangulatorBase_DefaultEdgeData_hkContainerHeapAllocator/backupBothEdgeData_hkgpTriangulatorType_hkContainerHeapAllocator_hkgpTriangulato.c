// void hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>>::backupBothEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Edge>(hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>&, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Edge, hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>>::EdgeDataState&)  Linux 0x13f2f90

/* void 
   hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>
   >::backupBothEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,
   hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>, hkgpTriangulatorType<hkContainerHeapAllocator,
   hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15,
   false>::Edge>(hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>&, hkgpTriangulatorType<hkContainerHeapAllocator,
   hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::Edge,
   hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>
   >::EdgeDataState&) */

void hkgpTriangulatorBase::
     EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>>::
     backupBothEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge>
               (undefined8 param_1,long param_2,ulong param_3,uint param_4,undefined1 *param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long local_58;
  long local_50;
  ulong local_48;
  undefined8 local_40;
  
  iVar7 = 0;
  *param_5 = 0;
  param_5[0x28] = 0;
  puVar9 = param_5;
LAB_013f2fcb:
  if (param_3 != 0) {
    plVar4 = *(long **)(param_2 + 0x460);
    if (plVar4 != (long *)0x0) {
      lVar2 = *(long *)(param_3 + 0x10 + (long)(int)param_4 * 8);
      uVar8 = (ulong)(9 >> ((char)param_4 * '\x02' & 0x1fU) & 3);
      lVar3 = *(long *)(param_3 + 0x10 + uVar8 * 8);
      puVar6 = (undefined8 *)
               ((long)(int)((uint)((*(int *)(lVar3 + 0x10) * 0x8000 + *(int *)(lVar3 + 0x14)) *
                                   0x1958e9 ^
                                  (*(int *)(lVar2 + 0x10) * 0x8000 + *(int *)(lVar2 + 0x14)) *
                                  0x3442a5) % *(uint *)(plVar4 + 1)) * 0x10 + *plVar4);
      iVar1 = *(int *)(puVar6 + 1);
      if (0 < iVar1) {
        plVar4 = (long *)*puVar6;
        iVar5 = 0;
        do {
          if ((lVar2 == *plVar4) && (lVar3 == plVar4[1])) {
            if ((plVar4 != (long *)0x0) && (plVar4[3] != 0)) {
              hkArrayBase<unsigned_long>::copyFromArray
                        (param_5 + (long)iVar7 * 0x28 + 8,&hkContainerHeapAllocator::s_alloc);
              *puVar9 = 1;
              plVar4 = *(long **)(param_2 + 0x460);
              if (plVar4 != (long *)0x0) {
                local_40 = 0;
                local_58 = *(long *)(param_3 + 0x10 + (long)(int)param_4 * 8);
                local_50 = *(long *)(param_3 + 0x10 + uVar8 * 8);
                local_48 = (long)(*(int *)(local_50 + 0x10) * 0x8000 + *(int *)(local_50 + 0x14)) *
                           0x1958e9 ^
                           (long)(*(int *)(local_58 + 0x10) * 0x8000 + *(int *)(local_58 + 0x14)) *
                           0x3442a5;
                puVar6 = (undefined8 *)
                         ((long)(int)((local_48 & 0xffffffff) % (ulong)*(uint *)(plVar4 + 1)) * 0x10
                         + *plVar4);
                iVar1 = *(int *)(puVar6 + 1);
                if (0 < iVar1) {
                  plVar4 = (long *)*puVar6;
                  iVar5 = 0;
                  goto LAB_013f3133;
                }
              }
            }
            break;
          }
          iVar5 = iVar5 + 1;
          plVar4 = plVar4 + 4;
        } while (iVar5 != iVar1);
      }
    }
  }
  goto LAB_013f3166;
  while( true ) {
    iVar5 = iVar5 + 1;
    plVar4 = plVar4 + 4;
    if (iVar5 == iVar1) break;
LAB_013f3133:
    if ((local_58 == *plVar4) && (local_50 == plVar4[1])) {
      if (plVar4 != (long *)0x0) {
        hkGeometryProcessing::
        PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>
        ::release((PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>
                   *)(param_2 + 0x468),(DefaultEdgeData *)plVar4[3]);
        hkGeometryProcessing::
        HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
        ::remove(*(HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
                   **)(param_2 + 0x460),(int)local_48,(EdgeDataBox *)&local_58);
      }
      break;
    }
  }
LAB_013f3166:
  uVar8 = *(ulong *)(param_3 + 0x28 + (long)(int)param_4 * 8);
  param_3 = uVar8 & 0xfffffffffffffffc;
  if (param_3 == 0) {
    return;
  }
  iVar7 = iVar7 + 1;
  param_4 = (uint)uVar8 & 3;
  puVar9 = puVar9 + 0x28;
  if (iVar7 == 2) {
    return;
  }
  goto LAB_013f2fcb;
}

