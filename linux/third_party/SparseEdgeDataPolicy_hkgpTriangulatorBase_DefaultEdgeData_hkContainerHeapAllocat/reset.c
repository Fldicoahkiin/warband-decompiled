// hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>::reset()  Linux 0x13f0170

/* hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>::reset() */

void __thiscall
hkgpTriangulatorBase::
SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
::reset(SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
        *this)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 8);
  while (lVar3 != 0) {
    if (*(long *)(lVar3 + 0x608) == 0) {
      *(long *)(this + 8) = *(long *)(lVar3 + 0x610);
    }
    else {
      *(undefined8 *)(*(long *)(lVar3 + 0x608) + 0x610) = *(undefined8 *)(lVar3 + 0x610);
    }
    if (*(long *)(lVar3 + 0x610) != 0) {
      *(undefined8 *)(*(long *)(lVar3 + 0x610) + 0x608) = *(undefined8 *)(lVar3 + 0x608);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar3,0x620);
    lVar3 = *(long *)(this + 8);
  }
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    lVar3 = 0;
    iVar2 = 0;
    if (0 < (int)plVar1[1]) {
      do {
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*plVar1 + 8 + lVar3) = 0;
        lVar3 = lVar3 + 0x10;
      } while (iVar2 < (int)plVar1[1]);
    }
    *(undefined4 *)(plVar1 + 2) = 0;
  }
  return;
}

