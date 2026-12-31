// hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::partition()  Linux 0x13f3b30

/* hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::partition() */

int __thiscall
hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
::partition(hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
            *this)

{
  ulong uVar1;
  undefined1 *puVar2;
  hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
  *phVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
  *phVar12;
  hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
  *phVar13;
  ushort uVar14;
  int local_47c;
  long local_478;
  undefined4 local_470;
  ulong local_468;
  uint local_460;
  undefined4 uStack_45c;
  uint local_458;
  undefined1 *local_448;
  uint local_440;
  uint local_43c;
  undefined1 local_438 [1032];
  
  plVar6 = *(long **)(this + 0x40);
  if (plVar6 == (long *)0x0) {
    lVar8 = 0;
  }
  else {
    do {
      *(ushort *)(plVar6 + 8) = *(ushort *)(plVar6 + 8) | 0xffe0;
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
    lVar8 = *(long *)(this + 0x40);
  }
  local_448 = local_438;
  local_440 = 0;
  local_43c = 0x80000040;
  local_470 = 0;
  uVar14 = *(ushort *)(lVar8 + 0x40) >> 5;
  local_478 = *(long *)(this + 0x470);
  if (*(long *)(this + 0x470) == 0) {
    local_478 = lVar8;
  }
  locateVertex((Edge *)&local_468,(int)this,(int)&local_478);
  uVar7 = (ulong)local_458 + CONCAT44(uStack_45c,local_460);
  if (local_440 == (local_43c & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_448,0x10);
  }
  local_47c = -1;
  *(ulong *)(local_448 + (long)(int)local_440 * 0x10) = uVar7 & 0xfffffffffffffffc;
  *(uint *)((long)(local_448 + (long)(int)local_440 * 0x10) + 8) = (uint)uVar7 & 3;
  local_440 = local_440 + 1;
  phVar3 = this + 0x50;
  phVar13 = (hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
             *)&local_448;
  do {
    phVar12 = phVar3;
    *(undefined4 *)(phVar12 + 8) = 0;
    iVar10 = *(int *)(phVar13 + 8);
    do {
      while( true ) {
        lVar8 = (long)iVar10;
        iVar10 = iVar10 + -1;
        lVar8 = *(long *)(*(undefined1 **)phVar13 + (lVar8 + -1) * 0x10);
        *(int *)(phVar13 + 8) = iVar10;
        if (*(ushort *)(lVar8 + 0x40) >> 5 != uVar14) break;
        *(ushort *)(lVar8 + 0x40) = *(ushort *)(lVar8 + 0x40) & 0x1f | (short)(local_47c + 1) * 0x20
        ;
        uVar7 = *(ulong *)(lVar8 + 0x28) & 0xfffffffffffffffc;
        uVar11 = (uint)*(ulong *)(lVar8 + 0x28) & 3;
        if ((uVar7 != 0) && (*(ushort *)(uVar7 + 0x40) >> 5 == uVar14)) {
          local_468 = uVar7;
          local_460 = uVar11;
          cVar4 = hkgpTopology::
                  Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                  ::isMaster((Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
                              *)&local_468);
          bVar9 = (byte)uVar11;
          if (cVar4 == '\0') {
            uVar1 = *(ulong *)(uVar7 + 0x28 + (ulong)uVar11 * 8);
            uVar7 = uVar1 & 0xfffffffffffffffc;
            bVar9 = (byte)uVar1 & 3;
          }
          if ((1 << bVar9 & *(byte *)(uVar7 + 0x40) & 7) != 0) {
            uVar11 = *(uint *)(phVar12 + 8);
            iVar10 = uVar11 + 1;
            uVar5 = *(uint *)(phVar12 + 0xc) & 0x3fffffff;
            if ((int)uVar5 < iVar10) {
              if (iVar10 <= (int)(uVar5 * 2)) {
                iVar10 = uVar5 * 2;
              }
              iVar10 = hkArrayUtil::_reserve
                                 ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar12,
                                  iVar10,0x10);
              if (iVar10 != 0) goto LAB_013f4166;
              uVar11 = *(uint *)(phVar12 + 8);
              uVar5 = *(uint *)(phVar12 + 0xc) & 0x3fffffff;
            }
            if (uVar11 == uVar5) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar12,0x10);
              uVar11 = *(uint *)(phVar12 + 8);
            }
            puVar2 = *(undefined1 **)phVar12;
            *(ulong *)(puVar2 + (long)(int)uVar11 * 0x10) = local_468;
            *(ulong *)((long)(puVar2 + (long)(int)uVar11 * 0x10) + 8) =
                 CONCAT44(uStack_45c,local_460);
            *(int *)(phVar12 + 8) = *(int *)(phVar12 + 8) + 1;
            goto LAB_013f3cb1;
          }
          uVar11 = *(uint *)(phVar13 + 8);
          iVar10 = uVar11 + 1;
          uVar5 = *(uint *)(phVar13 + 0xc) & 0x3fffffff;
          if (iVar10 <= (int)uVar5) {
LAB_013f3dde:
            if (uVar11 == uVar5) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar13,0x10);
              uVar11 = *(uint *)(phVar13 + 8);
            }
            puVar2 = *(undefined1 **)phVar13;
            *(ulong *)(puVar2 + (long)(int)uVar11 * 0x10) = local_468;
            *(ulong *)((long)(puVar2 + (long)(int)uVar11 * 0x10) + 8) =
                 CONCAT44(uStack_45c,local_460);
            *(int *)(phVar13 + 8) = *(int *)(phVar13 + 8) + 1;
            goto LAB_013f3cb1;
          }
          if (iVar10 <= (int)(uVar5 * 2)) {
            iVar10 = uVar5 * 2;
          }
          iVar10 = hkArrayUtil::_reserve
                             ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar13,iVar10
                              ,0x10);
          if (iVar10 == 0) {
            uVar11 = *(uint *)(phVar13 + 8);
            uVar5 = *(uint *)(phVar13 + 0xc) & 0x3fffffff;
            goto LAB_013f3dde;
          }
LAB_013f4166:
          local_47c = -1;
          goto LAB_013f4127;
        }
LAB_013f3cb1:
        uVar7 = *(ulong *)(lVar8 + 0x30) & 0xfffffffffffffffc;
        uVar11 = (uint)*(ulong *)(lVar8 + 0x30) & 3;
        if ((uVar7 != 0) && (*(ushort *)(uVar7 + 0x40) >> 5 == uVar14)) {
          local_468 = uVar7;
          local_460 = uVar11;
          cVar4 = hkgpTopology::
                  Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                  ::isMaster((Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
                              *)&local_468);
          bVar9 = (byte)uVar11;
          if (cVar4 == '\0') {
            uVar1 = *(ulong *)(uVar7 + 0x28 + (ulong)uVar11 * 8);
            uVar7 = uVar1 & 0xfffffffffffffffc;
            bVar9 = (byte)uVar1 & 3;
          }
          if ((1 << bVar9 & *(byte *)(uVar7 + 0x40) & 7) == 0) {
            uVar11 = *(uint *)(phVar13 + 8);
            iVar10 = uVar11 + 1;
            uVar5 = *(uint *)(phVar13 + 0xc) & 0x3fffffff;
            if ((int)uVar5 < iVar10) {
              if (iVar10 <= (int)(uVar5 * 2)) {
                iVar10 = uVar5 * 2;
              }
              iVar10 = hkArrayUtil::_reserve
                                 ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar13,
                                  iVar10,0x10);
              if (iVar10 != 0) goto LAB_013f4166;
              uVar11 = *(uint *)(phVar13 + 8);
              uVar5 = *(uint *)(phVar13 + 0xc) & 0x3fffffff;
            }
            if (uVar5 == uVar11) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar13,0x10);
              uVar11 = *(uint *)(phVar13 + 8);
            }
            puVar2 = *(undefined1 **)phVar13;
            *(ulong *)(puVar2 + (long)(int)uVar11 * 0x10) = local_468;
            *(ulong *)((long)(puVar2 + (long)(int)uVar11 * 0x10) + 8) =
                 CONCAT44(uStack_45c,local_460);
            *(int *)(phVar13 + 8) = *(int *)(phVar13 + 8) + 1;
          }
          else {
            uVar11 = *(uint *)(phVar12 + 8);
            iVar10 = uVar11 + 1;
            uVar5 = *(uint *)(phVar12 + 0xc) & 0x3fffffff;
            if ((int)uVar5 < iVar10) {
              if (iVar10 <= (int)(uVar5 * 2)) {
                iVar10 = uVar5 * 2;
              }
              iVar10 = hkArrayUtil::_reserve
                                 ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar12,
                                  iVar10,0x10);
              if (iVar10 != 0) goto LAB_013f4166;
              uVar11 = *(uint *)(phVar12 + 8);
              uVar5 = *(uint *)(phVar12 + 0xc) & 0x3fffffff;
            }
            if (uVar5 == uVar11) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar12,0x10);
              uVar11 = *(uint *)(phVar12 + 8);
            }
            puVar2 = *(undefined1 **)phVar12;
            *(ulong *)(puVar2 + (long)(int)uVar11 * 0x10) = local_468;
            *(ulong *)((long)(puVar2 + (long)(int)uVar11 * 0x10) + 8) =
                 CONCAT44(uStack_45c,local_460);
            *(int *)(phVar12 + 8) = *(int *)(phVar12 + 8) + 1;
          }
        }
        uVar7 = *(ulong *)(lVar8 + 0x38) & 0xfffffffffffffffc;
        uVar11 = (uint)*(ulong *)(lVar8 + 0x38) & 3;
        local_468 = uVar7;
        local_460 = uVar11;
        if ((uVar7 != 0) && (*(ushort *)(uVar7 + 0x40) >> 5 == uVar14)) {
          cVar4 = hkgpTopology::
                  Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                  ::isMaster((Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
                              *)&local_468);
          bVar9 = (byte)uVar11;
          if (cVar4 == '\0') {
            uVar1 = *(ulong *)(uVar7 + 0x28 + (ulong)uVar11 * 8);
            uVar7 = uVar1 & 0xfffffffffffffffc;
            bVar9 = (byte)uVar1 & 3;
          }
          if ((1 << bVar9 & *(byte *)(uVar7 + 0x40) & 7) == 0) {
            uVar11 = *(uint *)(phVar13 + 8);
            iVar10 = uVar11 + 1;
            uVar5 = *(uint *)(phVar13 + 0xc) & 0x3fffffff;
            if ((int)uVar5 < iVar10) {
              if (iVar10 <= (int)(uVar5 * 2)) {
                iVar10 = uVar5 * 2;
              }
              iVar10 = hkArrayUtil::_reserve
                                 ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar13,
                                  iVar10,0x10);
              if (iVar10 != 0) goto LAB_013f4166;
              uVar11 = *(uint *)(phVar13 + 8);
              uVar5 = *(uint *)(phVar13 + 0xc) & 0x3fffffff;
            }
            if (uVar11 == uVar5) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar13,0x10);
              uVar11 = *(uint *)(phVar13 + 8);
            }
            puVar2 = *(undefined1 **)phVar13;
            *(ulong *)(puVar2 + (long)(int)uVar11 * 0x10) = local_468;
            *(ulong *)((long)(puVar2 + (long)(int)uVar11 * 0x10) + 8) =
                 CONCAT44(uStack_45c,local_460);
            iVar10 = *(int *)(phVar13 + 8) + 1;
            *(int *)(phVar13 + 8) = iVar10;
            break;
          }
          uVar11 = *(uint *)(phVar12 + 8);
          iVar10 = uVar11 + 1;
          uVar5 = *(uint *)(phVar12 + 0xc) & 0x3fffffff;
          if ((int)uVar5 < iVar10) {
            if (iVar10 <= (int)(uVar5 * 2)) {
              iVar10 = uVar5 * 2;
            }
            iVar10 = hkArrayUtil::_reserve
                               ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar12,
                                iVar10,0x10);
            if (iVar10 != 0) goto LAB_013f4166;
            uVar11 = *(uint *)(phVar12 + 8);
            uVar5 = *(uint *)(phVar12 + 0xc) & 0x3fffffff;
          }
          if (uVar11 == uVar5) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar12,0x10);
            uVar11 = *(uint *)(phVar12 + 8);
          }
          puVar2 = *(undefined1 **)phVar12;
          *(ulong *)(puVar2 + (long)(int)uVar11 * 0x10) = local_468;
          *(ulong *)((long)(puVar2 + (long)(int)uVar11 * 0x10) + 8) = CONCAT44(uStack_45c,local_460)
          ;
          *(int *)(phVar12 + 8) = *(int *)(phVar12 + 8) + 1;
        }
        iVar10 = *(int *)(phVar13 + 8);
        if (iVar10 < 1) goto LAB_013f3d20;
      }
    } while (0 < iVar10);
LAB_013f3d20:
    if (*(int *)(phVar12 + 8) < 1) {
      local_47c = local_47c + 2;
LAB_013f4127:
      local_440 = 0;
      if (-1 < (int)local_43c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_448,local_43c << 4);
      }
      return local_47c;
    }
    phVar3 = phVar13;
    phVar13 = phVar12;
    local_47c = local_47c + 1;
  } while( true );
}

