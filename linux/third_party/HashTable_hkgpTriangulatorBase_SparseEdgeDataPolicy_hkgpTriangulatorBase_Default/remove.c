// hkGeometryProcessing::HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::EdgeDataBox, hkContainerHeapAllocator>::remove(int, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::EdgeDataBox const&)  Linux 0x13f2ef0

/* hkGeometryProcessing::HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::EdgeDataBox, hkContainerHeapAllocator>::remove(int,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::EdgeDataBox const&) */

long * __thiscall
hkGeometryProcessing::
HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
::remove(HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
         *this,int param_1,EdgeDataBox *param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox>
  *this_00;
  
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + -1;
  this_00 = (hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox>
             *)((long)(int)((uint)param_1 % *(uint *)(this + 8)) * 0x10 + *(long *)this);
  iVar1 = *(int *)(this_00 + 8);
  if (iVar1 < 1) {
    return (long *)((ulong)(uint)param_1 / (ulong)*(uint *)(this + 8));
  }
  plVar3 = *(long **)this_00;
  plVar2 = plVar3;
  while ((*plVar2 != *(long *)param_2 || (plVar2[1] != *(long *)(param_2 + 8)))) {
    plVar2 = plVar2 + 4;
    if (plVar2 == plVar3 + (ulong)(iVar1 - 1) * 4 + 4) {
      return plVar2;
    }
  }
  iVar4 = 0;
  while ((*(long *)param_2 != *plVar3 || (plVar2[1] != plVar3[1]))) {
    iVar4 = iVar4 + 1;
    plVar3 = plVar3 + 4;
    if (iVar4 == iVar1) {
      plVar3 = (long *)hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox>
                       ::removeAt(this_00,-1);
      return plVar3;
    }
  }
  plVar3 = (long *)hkArrayBase<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox>
                   ::removeAt(this_00,iVar4);
  return plVar3;
}

