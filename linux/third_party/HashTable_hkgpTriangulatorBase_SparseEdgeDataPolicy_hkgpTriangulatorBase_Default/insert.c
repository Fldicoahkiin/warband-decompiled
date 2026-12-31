// hkGeometryProcessing::HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::EdgeDataBox, hkContainerHeapAllocator>::insert(int, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::EdgeDataBox const&)  Linux 0x13f2210

/* hkGeometryProcessing::HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::EdgeDataBox, hkContainerHeapAllocator>::insert(int,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::EdgeDataBox const&) */

long __thiscall
hkGeometryProcessing::
HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
::insert(HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
         *this,int param_1,EdgeDataBox *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  plVar4 = (long *)((long)(int)((uint)param_1 % *(uint *)(this + 8)) * 0x10 + *(long *)this);
  uVar1 = *(uint *)(plVar4 + 1);
  if (uVar1 == (*(uint *)((long)plVar4 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar4,0x20);
    uVar1 = *(uint *)(plVar4 + 1);
  }
  puVar3 = (undefined8 *)((long)(int)uVar1 * 0x20 + *plVar4);
  puVar3[3] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  lVar2 = plVar4[1];
  *(int *)(plVar4 + 1) = (int)lVar2 + 1;
  puVar3 = (undefined8 *)((long)(int)lVar2 * 0x20 + *plVar4);
  *puVar3 = *(undefined8 *)param_2;
  puVar3[1] = *(undefined8 *)(param_2 + 8);
  puVar3[2] = *(undefined8 *)(param_2 + 0x10);
  puVar3[3] = *(undefined8 *)(param_2 + 0x18);
  return (long)((int)plVar4[1] + -1) * 0x20 + *plVar4;
}

