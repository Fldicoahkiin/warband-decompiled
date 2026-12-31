// hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::conformEdges()  Linux 0x13f5ff0

/* hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::conformEdges() */

void __thiscall
hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
::conformEdges(hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
               *this)

{
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 auVar15 [16];
  int local_74;
  long *local_58;
  undefined4 local_50;
  undefined1 local_48 [16];
  
  auVar15._8_8_ = local_48._8_8_;
  auVar15._0_8_ = local_48._0_8_;
  local_74 = *(int *)(this + 0x48) * 3 + 1;
  do {
    plVar7 = *(long **)(this + 0x40);
    if (plVar7 == (long *)0x0) {
LAB_013f6560:
      if (local_74 != 0) {
        return;
      }
      break;
    }
    iVar14 = 0;
    do {
      while( true ) {
        uVar1 = plVar7[5];
        local_50 = 0;
        plVar8 = (long *)(uVar1 & 0xfffffffffffffffc);
        if (plVar8 != (long *)0x0) {
          local_58 = plVar7;
          local_48 = auVar15;
          cVar3 = hkgpTopology::
                  Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                  ::isMaster((Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
                              *)&local_58);
          bVar2 = (byte)uVar1;
          if (cVar3 == '\0') {
            uVar6 = 1 << (bVar2 & 3);
            plVar4 = plVar8;
          }
          else {
            uVar6 = 1;
            plVar4 = plVar7;
          }
          auVar15 = local_48;
          if ((uVar6 & *(byte *)(plVar4 + 8) & 7) == 0) {
            bVar2 = bVar2 & 3;
            iVar9 = *(int *)(plVar8[(ulong)(0x12 >> bVar2 * '\x02' & 3) + 2] + 0x10);
            iVar5 = *(int *)(plVar8[(ulong)(0x12 >> bVar2 * '\x02' & 3) + 2] + 0x14);
            iVar13 = *(int *)(plVar7[4] + 0x10) - iVar9;
            iVar10 = *(int *)(plVar7[2] + 0x10) - iVar9;
            iVar9 = *(int *)(plVar7[3] + 0x10) - iVar9;
            iVar12 = *(int *)(plVar7[2] + 0x14) - iVar5;
            iVar11 = *(int *)(plVar7[4] + 0x14) - iVar5;
            iVar5 = *(int *)(plVar7[3] + 0x14) - iVar5;
            if (-((long)(iVar12 * iVar13 - iVar10 * iVar11) * (long)(iVar5 * iVar5 + iVar9 * iVar9))
                - ((long)(iVar11 * iVar9 - iVar13 * iVar5) *
                   (long)(iVar12 * iVar12 + iVar10 * iVar10) +
                  (long)(iVar10 * iVar5 - iVar12 * iVar9) *
                  (long)(iVar11 * iVar11 + iVar13 * iVar13)) < 0) {
              if (cVar3 == '\0') {
                uVar6 = 1 << bVar2;
              }
              else {
                uVar6 = 1;
                plVar8 = plVar7;
              }
              if ((uVar6 & *(byte *)(plVar8 + 8) & 7) == 0) {
                iVar9 = FUN_013d85e0(&local_58);
                auVar15 = local_48;
                if (iVar9 != 0) {
                  iVar14 = iVar14 + 1;
                  auVar15 = Edge::flip((Edge *)&local_58);
                }
              }
            }
          }
        }
        uVar1 = plVar7[6];
        local_50 = 1;
        plVar8 = (long *)(uVar1 & 0xfffffffffffffffc);
        if (plVar8 != (long *)0x0) {
          local_58 = plVar7;
          local_48 = auVar15;
          cVar3 = hkgpTopology::
                  Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                  ::isMaster((Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
                              *)&local_58);
          bVar2 = (byte)uVar1;
          if (cVar3 == '\0') {
            uVar6 = 1 << (bVar2 & 3);
            plVar4 = plVar8;
          }
          else {
            uVar6 = 2;
            plVar4 = plVar7;
          }
          auVar15 = local_48;
          if ((uVar6 & *(byte *)(plVar4 + 8) & 7) == 0) {
            bVar2 = bVar2 & 3;
            iVar9 = *(int *)(plVar8[(ulong)(0x12 >> bVar2 * '\x02' & 3) + 2] + 0x10);
            iVar5 = *(int *)(plVar8[(ulong)(0x12 >> bVar2 * '\x02' & 3) + 2] + 0x14);
            iVar13 = *(int *)(plVar7[2] + 0x10) - iVar9;
            iVar10 = *(int *)(plVar7[3] + 0x10) - iVar9;
            iVar9 = *(int *)(plVar7[4] + 0x10) - iVar9;
            iVar12 = *(int *)(plVar7[3] + 0x14) - iVar5;
            iVar11 = *(int *)(plVar7[2] + 0x14) - iVar5;
            iVar5 = *(int *)(plVar7[4] + 0x14) - iVar5;
            if (-((long)(iVar12 * iVar13 - iVar10 * iVar11) * (long)(iVar5 * iVar5 + iVar9 * iVar9))
                - ((long)(iVar11 * iVar9 - iVar13 * iVar5) *
                   (long)(iVar12 * iVar12 + iVar10 * iVar10) +
                  (long)(iVar10 * iVar5 - iVar12 * iVar9) *
                  (long)(iVar11 * iVar11 + iVar13 * iVar13)) < 0) {
              if (cVar3 == '\0') {
                uVar6 = 1 << bVar2;
              }
              else {
                uVar6 = 2;
                plVar8 = plVar7;
              }
              if ((uVar6 & *(byte *)(plVar8 + 8) & 7) == 0) {
                iVar9 = FUN_013d85e0(&local_58);
                auVar15 = local_48;
                if (iVar9 != 0) {
                  iVar14 = iVar14 + 1;
                  auVar15 = Edge::flip((Edge *)&local_58);
                }
              }
            }
          }
        }
        uVar1 = plVar7[7];
        local_50 = 2;
        plVar8 = (long *)(uVar1 & 0xfffffffffffffffc);
        local_58 = plVar7;
        if (plVar8 != (long *)0x0) break;
LAB_013f6363:
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) goto LAB_013f64a0;
      }
      local_48 = auVar15;
      cVar3 = hkgpTopology::
              Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
              ::isMaster((Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
                          *)&local_58);
      bVar2 = (byte)uVar1;
      if (cVar3 == '\0') {
        uVar6 = 1 << (bVar2 & 3);
        plVar4 = plVar8;
      }
      else {
        uVar6 = 4;
        plVar4 = plVar7;
      }
      auVar15 = local_48;
      if ((uVar6 & *(byte *)(plVar4 + 8) & 7) != 0) goto LAB_013f6363;
      bVar2 = bVar2 & 3;
      iVar9 = *(int *)(plVar8[(ulong)(0x12 >> bVar2 * '\x02' & 3) + 2] + 0x10);
      iVar5 = *(int *)(plVar8[(ulong)(0x12 >> bVar2 * '\x02' & 3) + 2] + 0x14);
      iVar13 = *(int *)(plVar7[3] + 0x10) - iVar9;
      iVar10 = *(int *)(plVar7[4] + 0x10) - iVar9;
      iVar9 = *(int *)(plVar7[2] + 0x10) - iVar9;
      iVar12 = *(int *)(plVar7[4] + 0x14) - iVar5;
      iVar11 = *(int *)(plVar7[3] + 0x14) - iVar5;
      iVar5 = *(int *)(plVar7[2] + 0x14) - iVar5;
      if (-1 < -((long)(iVar12 * iVar13 - iVar10 * iVar11) * (long)(iVar5 * iVar5 + iVar9 * iVar9))
               - ((long)(iVar11 * iVar9 - iVar13 * iVar5) *
                  (long)(iVar12 * iVar12 + iVar10 * iVar10) +
                 (long)(iVar10 * iVar5 - iVar12 * iVar9) * (long)(iVar11 * iVar11 + iVar13 * iVar13)
                 )) goto LAB_013f6363;
      if (cVar3 == '\0') {
        uVar6 = 1 << bVar2;
      }
      else {
        uVar6 = 4;
        plVar8 = plVar7;
      }
      if ((uVar6 & *(byte *)(plVar8 + 8) & 7) != 0) goto LAB_013f6363;
      iVar9 = FUN_013d85e0(&local_58);
      auVar15 = local_48;
      if (iVar9 == 0) goto LAB_013f6363;
      iVar14 = iVar14 + 1;
      auVar15 = Edge::flip((Edge *)&local_58);
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
LAB_013f64a0:
    if (iVar14 == 0) goto LAB_013f6560;
    local_74 = local_74 + -1;
  } while (local_74 != 0);
  local_48 = auVar15;
  FUN_013e1b80();
  return;
}

