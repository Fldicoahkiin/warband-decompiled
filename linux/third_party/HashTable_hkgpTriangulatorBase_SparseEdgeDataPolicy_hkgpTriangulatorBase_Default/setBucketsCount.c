// hkGeometryProcessing::HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::EdgeDataBox, hkContainerHeapAllocator>::setBucketsCount(int)  Linux 0x13f32a0

/* hkGeometryProcessing::HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::EdgeDataBox, hkContainerHeapAllocator>::setBucketsCount(int) */

void __thiscall
hkGeometryProcessing::
HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
::setBucketsCount(HashTable<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>
                  *this,int param_1)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 8) + -1;
  if (-1 < iVar3) {
    piVar2 = (int *)(*(long *)this + 0xc + (long)iVar3 * 0x10);
    do {
      piVar2[-1] = 0;
      if (-1 < *piVar2) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar2 + -3),*piVar2 << 5);
      }
      iVar3 = iVar3 + -1;
      piVar2[-3] = 0;
      piVar2[-2] = 0;
      *piVar2 = -0x80000000;
      piVar2 = piVar2 + -4;
    } while (iVar3 != -1);
  }
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>>
  ::_setSize((hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>>
              *)this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1);
  if (0 < param_1) {
    lVar1 = 0;
    do {
      *(undefined4 *)(*(long *)this + 8 + lVar1) = 0;
      lVar1 = lVar1 + 0x10;
    } while (lVar1 != ((ulong)(param_1 - 1) + 1) * 0x10);
  }
  return;
}

