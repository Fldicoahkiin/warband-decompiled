// hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::~SparseEdgeDataPolicy()  Linux 0x13f1f50

/* hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::~SparseEdgeDataPolicy() */

void __thiscall
hkgpTriangulatorBase::
SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
::~SparseEdgeDataPolicy
          (SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
           *this)

{
  long lVar1;
  
  if (*(hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>>
        **)this !=
      (hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>>
       *)0x0) {
    hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>>
    ::_clearAndDeallocate
              (*(hkArrayBase<hkArray<hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>::EdgeDataBox,hkContainerHeapAllocator>>
                 **)this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,0x18);
    *(undefined8 *)this = 0;
  }
  lVar1 = *(long *)(this + 8);
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x608) == 0) {
      *(long *)(this + 8) = *(long *)(lVar1 + 0x610);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x608) + 0x610) = *(undefined8 *)(lVar1 + 0x610);
    }
    if (*(long *)(lVar1 + 0x610) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x610) + 0x608) = *(undefined8 *)(lVar1 + 0x608);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar1,0x620);
    lVar1 = *(long *)(this + 8);
  }
  return;
}

