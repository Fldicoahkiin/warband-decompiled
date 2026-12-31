// hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::flushConform()  Linux 0x13f4250

/* hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::flushConform() */

void __thiscall
hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
::flushConform(hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
               *this)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulong *puVar13;
  Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
  *this_00;
  ulong uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  int local_74;
  ulong local_58;
  ulong local_50;
  undefined1 local_48 [16];
  
  iVar8 = *(int *)(this + 0x58);
  local_74 = *(int *)(this + 0x48) * 3 + 1;
  iVar20 = iVar8;
  do {
    this_00 = (Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
               *)(((long)iVar8 + -1) * 0x10 + *(long *)(this + 0x50));
    uVar1 = *(uint *)(this_00 + 8);
    uVar14 = *(ulong *)this_00;
    uVar19 = *(ulong *)(uVar14 + 0x28 + (long)(int)uVar1 * 8);
    uVar18 = uVar19 & 0xfffffffffffffffc;
    if (uVar18 == 0) {
LAB_013f43d7:
      *(int *)(this + 0x58) = iVar8 + -1;
      iVar12 = iVar20 + -1;
    }
    else {
      cVar6 = hkgpTopology::
              Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
              ::isMaster(this_00);
      if (cVar6 == '\0') {
        uVar21 = uVar18;
        uVar10 = (uint)uVar19 & 3;
      }
      else {
        uVar21 = uVar14;
        uVar10 = uVar1;
      }
      if ((1 << ((byte)uVar10 & 0x1f) & *(byte *)(uVar21 + 0x40) & 7) != 0) goto LAB_013f43d7;
      lVar2 = *(long *)(uVar14 + 0x10 + (long)(int)uVar1 * 8);
      bVar9 = (char)uVar1 * '\x02';
      lVar3 = *(long *)(uVar18 + 0x10 + (ulong)(0x12 >> ((byte)uVar19 & 3) * '\x02' & 3) * 8);
      lVar4 = *(long *)(uVar14 + 0x10 + (ulong)(0x12 >> (bVar9 & 0x1f) & 3) * 8);
      lVar5 = *(long *)(uVar14 + 0x10 + (ulong)(9 >> (bVar9 & 0x1f) & 3) * 8);
      iVar12 = *(int *)(lVar3 + 0x10);
      iVar7 = *(int *)(lVar3 + 0x14);
      iVar11 = *(int *)(lVar2 + 0x10) - iVar12;
      iVar16 = *(int *)(lVar2 + 0x14) - iVar7;
      iVar17 = *(int *)(lVar4 + 0x10) - iVar12;
      iVar15 = *(int *)(lVar4 + 0x14) - iVar7;
      iVar12 = *(int *)(lVar5 + 0x10) - iVar12;
      iVar7 = *(int *)(lVar5 + 0x14) - iVar7;
      if (-1 < -((long)(iVar16 * iVar17 - iVar11 * iVar15) * (long)(iVar7 * iVar7 + iVar12 * iVar12)
                ) - ((long)(iVar15 * iVar12 - iVar17 * iVar7) *
                     (long)(iVar16 * iVar16 + iVar11 * iVar11) +
                    (long)(iVar11 * iVar7 - iVar16 * iVar12) *
                    (long)(iVar15 * iVar15 + iVar17 * iVar17))) goto LAB_013f43d7;
      uVar14 = *(ulong *)this_00;
      iVar12 = iVar20 + -1;
      uVar19 = *(ulong *)(this_00 + 8);
      *(int *)(this + 0x58) = iVar8 + -1;
      uVar18 = *(ulong *)(uVar14 + 0x28 + (long)(int)uVar19 * 8);
      uVar21 = uVar18 & 0xfffffffffffffffc;
      local_58 = uVar14;
      local_50 = uVar19;
      if (uVar21 != 0) {
        cVar6 = hkgpTopology::
                Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                ::isMaster((Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
                            *)&local_58);
        if (cVar6 == '\0') {
          uVar19 = (ulong)((uint)uVar18 & 3);
          uVar14 = uVar21;
        }
        if ((1 << ((byte)uVar19 & 0x1f) & *(byte *)(uVar14 + 0x40) & 7) == 0) {
          iVar8 = FUN_013d85e0(&local_58);
          if (iVar8 != 0) {
            auVar22 = Edge::flip((Edge *)&local_58);
            local_58 = auVar22._0_8_;
            local_50 = CONCAT44(local_50._4_4_,auVar22._8_4_);
            iVar8 = *(int *)(this + 0x58);
            iVar12 = iVar8 + 2;
            local_48 = auVar22;
            if ((int)(*(uint *)(this + 0x5c) & 0x3fffffff) < iVar12) {
              iVar8 = (*(uint *)(this + 0x5c) & 0x3fffffff) * 2;
              if (iVar12 <= iVar8) {
                iVar12 = iVar8;
              }
              iVar8 = hkArrayUtil::_reserve
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x50
                                 ,iVar12,0x10);
              if (iVar8 == 1) {
                this[0xc74] = (hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                               )0x1;
                return;
              }
              iVar8 = *(int *)(this + 0x58);
              iVar12 = iVar8 + 2;
            }
            *(int *)(this + 0x58) = iVar12;
            puVar13 = (ulong *)((long)iVar8 * 0x10 + *(long *)(this + 0x50));
            *puVar13 = local_58;
            *(uint *)(puVar13 + 1) = 9 >> ((char)local_50 * '\x02' & 0x1fU) & 3;
            uVar14 = *(ulong *)(local_58 + 0x28 + (long)(int)local_50 * 8);
            puVar13[2] = uVar14 & 0xfffffffffffffffc;
            *(uint *)(puVar13 + 3) = 0x12 >> ((byte)uVar14 & 3) * '\x02' & 3;
            iVar12 = iVar20 + 1;
          }
        }
      }
    }
    iVar20 = iVar12;
    if (iVar20 < 1) {
      if (local_74 != 0) {
        return;
      }
LAB_013f43ef:
      FUN_013e1b00();
      return;
    }
    local_74 = local_74 + -1;
    if (local_74 == 0) goto LAB_013f43ef;
    iVar8 = *(int *)(this + 0x58);
  } while( true );
}

