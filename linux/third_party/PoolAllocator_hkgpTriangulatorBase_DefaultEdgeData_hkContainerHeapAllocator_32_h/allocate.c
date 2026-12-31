// hkGeometryProcessing::PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, 32, hkContainerHeapAllocator>::allocate()  Linux 0x13f2df0

/* hkGeometryProcessing::PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   32, hkContainerHeapAllocator>::allocate() */

long * __thiscall
hkGeometryProcessing::
PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>
::allocate(PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>
           *this)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = *(long *)this;
  if ((lVar1 == 0) || (plVar2 = *(long **)(lVar1 + 0x600), plVar2 == (long *)0x0)) {
    lVar1 = allocateNewPool(this);
    if (lVar1 == 0) {
      plVar2 = (long *)0x0;
      goto LAB_013f2e1d;
    }
    plVar2 = *(long **)(lVar1 + 0x600);
  }
  *(long *)(lVar1 + 0x600) = *plVar2;
  plVar2[4] = lVar1;
  *(int *)(lVar1 + 0x618) = *(int *)(lVar1 + 0x618) + 1;
LAB_013f2e1d:
  *(undefined4 *)(plVar2 + 1) = 0;
  *plVar2 = (long)(plVar2 + 2);
  *(undefined4 *)((long)plVar2 + 0xc) = 0x80000002;
  return plVar2;
}

