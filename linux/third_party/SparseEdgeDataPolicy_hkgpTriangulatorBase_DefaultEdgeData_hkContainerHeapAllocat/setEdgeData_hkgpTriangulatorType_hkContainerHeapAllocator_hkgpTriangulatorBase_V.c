// void hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::setEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Edge>(hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Edge const&, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator> const&)  Linux 0x13f3370

/* void 
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::setEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,
   hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15,
   false>::Edge>(hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::Edge const&,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator> const&) */

void __thiscall
hkgpTriangulatorBase::
SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
::
setEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge>
          (SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
           *this,Edge *param_1,DefaultEdgeData *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
  *this_00;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long local_48;
  long local_40;
  ulong local_38;
  undefined8 local_30;
  
  this_00 = *(HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
              **)this;
  if (this_00 ==
      (HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
       *)0x0) {
    this_00 = (HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
               *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))
                           (&hkContainerHeapAllocator::s_alloc,0x18);
    *(undefined8 *)this_00 = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0x80000000;
    *(undefined4 *)(this_00 + 0x10) = 0;
    hkGeometryProcessing::
    HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
    ::setBucketsCount(this_00,0x407);
    *(HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
      **)this = this_00;
  }
  local_30 = 0;
  local_48 = *(long *)(*(long *)param_1 + 0x10 + (long)*(int *)(param_1 + 8) * 8);
  local_40 = *(long *)(*(long *)param_1 + 0x10 +
                      (ulong)(9 >> ((char)*(int *)(param_1 + 8) * '\x02' & 0x1fU) & 3) * 8);
  local_38 = (long)(*(int *)(local_40 + 0x10) * 0x8000 + *(int *)(local_40 + 0x14)) * 0x1958e9 ^
             (long)(*(int *)(local_48 + 0x10) * 0x8000 + *(int *)(local_48 + 0x14)) * 0x3442a5;
  puVar6 = (undefined8 *)
           ((long)(int)((local_38 & 0xffffffff) % (ulong)*(uint *)(this_00 + 8)) * 0x10 +
           *(long *)this_00);
  iVar9 = *(int *)(puVar6 + 1);
  if (0 < iVar9) {
    plVar5 = (long *)*puVar6;
    iVar10 = 0;
    do {
      if ((local_48 == *plVar5) && (local_40 == plVar5[1])) {
        if (plVar5 != (long *)0x0) {
          plVar5 = (long *)plVar5[3];
          goto LAB_013f3449;
        }
        break;
      }
      iVar10 = iVar10 + 1;
      plVar5 = plVar5 + 4;
    } while (iVar10 != iVar9);
  }
  lVar11 = hkGeometryProcessing::
           HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
           ::insert(this_00,(int)local_38,(EdgeDataBox *)&local_48);
  plVar5 = (long *)hkGeometryProcessing::
                   PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>
                   ::allocate((PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>
                               *)(this + 8));
  *(long **)(lVar11 + 0x18) = plVar5;
LAB_013f3449:
  iVar9 = *(int *)(param_2 + 8);
  lVar11 = 0;
  iVar10 = 0;
  if (0 < iVar9) {
    do {
      lVar2 = *(long *)param_2;
      uVar1 = *(uint *)(plVar5 + 1);
      if ((int)uVar1 < 1) {
LAB_013f3497:
        if (uVar1 == (*(uint *)((long)plVar5 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar5,8);
          uVar1 = *(uint *)(plVar5 + 1);
        }
        *(long *)(*plVar5 + (long)(int)uVar1 * 8) = *(long *)(lVar2 + lVar11);
        *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
        iVar9 = *(int *)(param_2 + 8);
      }
      else {
        lVar3 = *(long *)(lVar2 + lVar11);
        if (*(long *)*plVar5 != lVar3) {
          plVar7 = (long *)*plVar5 + 1;
          plVar8 = plVar7;
          do {
            if (plVar8 == plVar7 + (uVar1 - 1)) goto LAB_013f3497;
            lVar4 = *plVar8;
            plVar8 = plVar8 + 1;
          } while (lVar4 != lVar3);
        }
      }
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 8;
    } while (iVar10 < iVar9);
  }
  return;
}

