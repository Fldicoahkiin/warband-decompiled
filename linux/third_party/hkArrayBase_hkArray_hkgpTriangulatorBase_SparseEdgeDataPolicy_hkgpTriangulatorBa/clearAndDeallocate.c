// hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::EdgeDataBox, hkContainerHeapAllocator>>::_clearAndDeallocate(hkMemoryAllocator&)  Linux 0x13f1ea0

/* hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::EdgeDataBox, hkContainerHeapAllocator>
   >::_clearAndDeallocate(hkMemoryAllocator&) */

void __thiscall
hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>>
::_clearAndDeallocate
          (hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>>
           *this,hkMemoryAllocator *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 8) + -1;
  if (-1 < iVar2) {
    piVar1 = (int *)(*(long *)this + 0xc + (long)iVar2 * 0x10);
    do {
      piVar1[-1] = 0;
      if (-1 < *piVar1) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar1 + -3),*piVar1 << 5);
      }
      iVar2 = iVar2 + -1;
      piVar1[-3] = 0;
      piVar1[-2] = 0;
      *piVar1 = -0x80000000;
      piVar1 = piVar1 + -4;
    } while (iVar2 != -1);
  }
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(*(long *)param_1 + 0x28))(param_1,*(undefined8 *)this,*(int *)(this + 0xc) << 4);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

