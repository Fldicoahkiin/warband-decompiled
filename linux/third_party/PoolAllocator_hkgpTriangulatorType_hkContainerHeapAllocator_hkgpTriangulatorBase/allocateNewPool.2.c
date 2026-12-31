// hkGeometryProcessing::PoolAllocator<hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Triangle, 32, hkContainerHeapAllocator>::allocateNewPool()  Linux 0x13f22d0

/* hkGeometryProcessing::PoolAllocator<hkgpTriangulatorType<hkContainerHeapAllocator,
   hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::Triangle, 32,
   hkContainerHeapAllocator>::allocateNewPool() */

long __thiscall
hkGeometryProcessing::
PoolAllocator<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,32,hkContainerHeapAllocator>
::allocateNewPool(PoolAllocator<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,32,hkContainerHeapAllocator>
                  *this)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  
  lVar1 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
  plVar5 = (long *)0x0;
  iVar4 = 0x1f;
  if (lVar1 != 0) {
    do {
      lVar2 = (long)iVar4;
      iVar4 = iVar4 + -1;
      plVar3 = (long *)(lVar2 * 0x60 + lVar1);
      *plVar3 = (long)plVar5;
      plVar5 = plVar3;
    } while (iVar4 != -1);
    *(undefined4 *)(lVar1 + 0xc18) = 0;
    *(long **)(lVar1 + 0xc00) = plVar3;
    *(undefined8 *)(lVar1 + 0xc08) = 0;
    *(undefined8 *)(lVar1 + 0xc10) = *(undefined8 *)this;
    *(long *)this = lVar1;
    if (*(long *)(lVar1 + 0xc10) != 0) {
      *(long *)(*(long *)(lVar1 + 0xc10) + 0xc08) = lVar1;
    }
  }
  return lVar1;
}

