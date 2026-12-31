// hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::locateExistingEdge(hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Edge const&, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Vertex const*, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Vertex const*) const  Linux 0x13f39e0

/* hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15,
   false>::locateExistingEdge(hkgpTriangulatorType<hkContainerHeapAllocator,
   hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::Edge const&,
   hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::Vertex const*,
   hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::Vertex const*) const */

undefined1  [16] __thiscall
hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
::locateExistingEdge
          (hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
           *this,Edge *param_1,Vertex *param_2,Vertex *param_3)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [12];
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  local_28 = *(undefined8 *)param_1;
  local_20 = (undefined4)*(undefined8 *)(param_1 + 8);
  uStack_1c = (undefined4)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
  auVar8 = locateExistingVertex(this,(Edge *)&local_28,param_2);
  auVar8._8_4_ = auVar8._8_4_;
  auVar8._0_8_ = auVar8._0_8_;
  iVar5 = auVar8._8_4_ * 2;
  if (*(Vertex **)(auVar8._0_8_ + 0x10 + (ulong)(9 >> ((byte)iVar5 & 0x1f) & 3) * 8) == param_3)
  goto LAB_013f3af1;
  lVar2 = *(long *)(auVar8._0_8_ + 0x10 + (long)auVar8._8_4_ * 8);
  iVar1 = *(int *)(lVar2 + 0x10);
  if ((((iVar1 == 0x7fff) || (iVar1 == 0)) || (iVar1 = *(int *)(lVar2 + 0x14), iVar1 == 0)) ||
     (iVar1 == 0x7fff)) {
    uVar7 = *(ulong *)(auVar8._0_8_ + 0x28 + (long)auVar8._8_4_ * 8);
    uVar6 = uVar7 & 0xfffffffffffffffc;
    if ((uVar7 & 0xfffffffffffffffc) == 0) goto LAB_013f3b27;
    while( true ) {
      uVar4 = 9 >> ((byte)uVar7 & 3) * '\x02' & 3;
      auVar8._8_4_ = uVar4;
      auVar8._0_8_ = uVar6;
      uVar7 = *(ulong *)(uVar6 + 0x28 + (long)(int)uVar4 * 8);
      if ((uVar7 & 0xfffffffffffffffc) == 0) break;
      uVar6 = uVar7 & 0xfffffffffffffffc;
    }
    iVar5 = uVar4 * 2;
    if (param_3 == *(Vertex **)(uVar6 + 0x10 + (ulong)(9 >> (sbyte)iVar5 & 3) * 8))
    goto LAB_013f3af1;
  }
  else {
LAB_013f3b27:
    uVar6 = auVar8._0_8_;
  }
  do {
    auVar8._0_8_ = *(ulong *)(uVar6 + 0x28 + (ulong)(0x12 >> ((byte)iVar5 & 0x1f) & 3) * 8);
    uVar6 = auVar8._0_8_ & 0xfffffffffffffffc;
    uVar4 = (uint)auVar8._0_8_ & 3;
    auVar8._8_4_ = uVar4;
    auVar8._0_8_ = uVar6;
    iVar5 = uVar4 * 2;
  } while (param_3 != *(Vertex **)(uVar6 + 0x10 + (ulong)(9 >> (sbyte)iVar5 & 3) * 8));
LAB_013f3af1:
  auVar3._12_4_ = uStack_1c;
  auVar3._0_12_ = auVar8;
  return auVar3;
}

