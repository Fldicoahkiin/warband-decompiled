// FUN_013e0af0  Linux 0x13e0af0

void FUN_013e0af0(long param_1,long param_2,undefined8 param_3,char *param_4)

{
  ulong uVar1;
  ulong local_18;
  undefined8 local_10;
  
  local_18 = param_2;
  local_10 = param_3;
  if (*param_4 != '\0') {
    hkgpTriangulatorBase::
    SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
    ::
    setEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge>
              ((SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
                *)(param_1 + 0x460),(Edge *)&local_18,(DefaultEdgeData *)(param_4 + 8));
  }
  uVar1 = *(ulong *)(local_18 + 0x28 + (long)(int)local_10 * 8);
  local_18 = uVar1 & 0xfffffffffffffffc;
  if (local_18 != 0) {
    local_10 = CONCAT44(local_10._4_4_,(int)uVar1) & 0xffffffff00000003;
    if (param_4[0x28] != '\0') {
      hkgpTriangulatorBase::
      SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
      ::
      setEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge>
                ((SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
                  *)(param_1 + 0x460),(Edge *)&local_18,(DefaultEdgeData *)(param_4 + 0x30));
      return;
    }
  }
  return;
}

