// hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::checkOrientation(int, int, int, int)  Linux 0x13f1ae0

/* hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::checkOrientation(int, int, int, int) */

undefined8
hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
::checkOrientation(int param_1,int param_2,int param_3,int param_4)

{
  if (param_3 == param_1) {
    if (param_3 == 0) {
      if (param_4 < param_2) {
        return 0;
      }
    }
    else if ((param_3 == 0x7fff) && (param_2 < param_4)) {
      return 0;
    }
  }
  if (param_2 == param_4) {
    if (param_2 == 0) {
      if (param_1 < param_3) {
        return 0;
      }
    }
    else if ((param_2 == 0x7fff) && (param_3 < param_1)) {
      return 0;
    }
  }
  return 1;
}

