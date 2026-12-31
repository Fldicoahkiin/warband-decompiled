// hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::insertEdge(int, int, int, int, bool, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator> const*)  Linux 0x13f5450

/* hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::insertEdge(int, int, int, int, bool,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator> const*) */

undefined4 *
hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
::insertEdge(int param_1,int param_2,int param_3,int param_4,bool param_5,DefaultEdgeData *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  sbyte sVar8;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 *puVar16;
  Triangle *pTVar17;
  ulong uVar18;
  byte bVar19;
  int iVar20;
  long lVar21;
  Triangle *pTVar22;
  int iVar23;
  undefined4 in_register_00000034;
  hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
  *this;
  undefined4 in_register_0000003c;
  undefined4 *puVar24;
  Triangle *pTVar25;
  undefined7 in_register_00000081;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [12];
  char in_stack_00000008;
  DefaultEdgeData *in_stack_00000010;
  int local_104;
  uint local_b8;
  Triangle *local_98;
  undefined8 local_90;
  Triangle *local_88;
  uint local_80;
  undefined4 uStack_7c;
  undefined1 local_68 [16];
  int local_58 [2];
  Triangle *local_50;
  ulong local_48;
  
  puVar24 = (undefined4 *)CONCAT44(in_register_0000003c,param_1);
  this = (hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
          *)CONCAT44(in_register_00000034,param_2);
  iVar15 = (int)param_6;
  iVar14 = (int)CONCAT71(in_register_00000081,param_5);
  if ((param_4 == iVar15) && (param_3 == iVar14)) {
    if ((hkgpTopology::
         Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
         ::null()::e == '\0') && (iVar14 = __cxa_guard_acquire(), iVar14 != 0)) {
      FUN_013d8510();
    }
    *puVar24 = 9;
    puVar16 = &hkgpTopology::
               Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
               ::null()::e;
  }
  else {
    local_68._0_8_ =
         *(undefined8 *)(this + (long)((param_4 >> 0xb) * 0x10 + (param_3 >> 0xb)) * 8 + 0x470);
    if (local_68._0_8_ == 0) {
      local_68._0_8_ = *(undefined8 *)(this + 0x40);
    }
    local_68._8_8_ = local_68._8_8_ & 0xffffffff00000000;
    locateVertex(local_58,this,(Edge *)local_68,param_3,param_4);
    if (local_58[0] == 2) {
      local_98 = local_50;
      local_90 = local_48;
      lVar21 = (long)(int)local_48;
      lVar4 = *(long *)(local_50 + lVar21 * 8 + 0x10);
      iVar1 = *(int *)(lVar4 + 0x10);
      iVar2 = *(int *)(lVar4 + 0x14);
      uVar18 = local_48;
      if ((*(int *)(*(long *)(local_50 +
                             (ulong)(9 >> ((char)local_48 * '\x02' & 0x1fU) & 3) * 8 + 0x10) + 0x10)
          - iVar1) * (iVar15 - iVar2) -
          (*(int *)(*(long *)(local_50 +
                             (ulong)(9 >> ((char)local_48 * '\x02' & 0x1fU) & 3) * 8 + 0x10) + 0x14)
          - iVar2) * (iVar14 - iVar1) < 0) {
        do {
          pTVar22 = local_50 + lVar21 * 8 + 0x28;
          local_50 = (Triangle *)(*(ulong *)pTVar22 & 0xfffffffffffffffc);
          uVar26 = 9 >> ((byte)*(ulong *)pTVar22 & 3) * '\x02';
          uVar27 = uVar26 & 3;
          uVar18 = (ulong)uVar27;
          lVar21 = (long)(int)uVar27;
          iVar11 = *(int *)(*(long *)(local_50 + lVar21 * 8 + 0x10) + 0x14);
          iVar3 = *(int *)(*(long *)(local_50 + lVar21 * 8 + 0x10) + 0x10);
        } while ((*(int *)(*(long *)(local_50 + (ulong)(9 >> (char)uVar27 * '\x02' & 3) * 8 + 0x10)
                          + 0x10) - iVar3) * (iVar15 - iVar11) -
                 (*(int *)(*(long *)(local_50 + (ulong)(9 >> (char)uVar27 * '\x02' & 3) * 8 + 0x10)
                          + 0x14) - iVar11) * (iVar14 - iVar3) < 0);
        local_90._4_4_ = (undefined4)(local_48 >> 0x20);
        local_90 = CONCAT44(local_90._4_4_,uVar26) & 0xffffffff00000003;
        local_98 = local_50;
      }
      pTVar22 = local_98;
      do {
        bVar19 = (char)uVar18 * '\x02';
        uVar26 = 0x12 >> (bVar19 & 0x1f) & 3;
        iVar11 = *(int *)(*(long *)(pTVar22 + (long)(int)uVar26 * 8 + 0x10) + 0x10);
        iVar3 = *(int *)(*(long *)(pTVar22 + (long)(int)uVar26 * 8 + 0x10) + 0x14);
        if (0 < (*(int *)(*(long *)(pTVar22 + (ulong)(9 >> (char)uVar26 * '\x02' & 3) * 8 + 0x10) +
                         0x10) - iVar11) * (iVar15 - iVar3) -
                (*(int *)(*(long *)(pTVar22 + (ulong)(9 >> (char)uVar26 * '\x02' & 3) * 8 + 0x10) +
                         0x14) - iVar3) * (iVar14 - iVar11)) {
          uVar26 = 9 >> (bVar19 & 0x1f) & 3;
          lVar21 = *(long *)(pTVar22 + (long)(int)uVar26 * 8 + 0x10);
          local_98 = pTVar22;
          local_88 = pTVar22;
          local_80 = uVar26;
          if ((iVar14 != *(int *)(lVar21 + 0x10)) || (iVar15 != *(int *)(lVar21 + 0x14))) {
            iVar11 = checkOrientation(param_3,param_4,iVar14,iVar15);
            if (iVar11 != 0) {
              pTVar25 = pTVar22;
              uVar27 = uVar26;
              goto LAB_013f57c0;
            }
            puVar16 = (undefined8 *)
                      hkgpTopology::
                      Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                      ::null();
            *puVar24 = 8;
            goto LAB_013f5a68;
          }
          iVar14 = Edge::isConstrained((Edge *)&local_98);
          if (iVar14 != 0) {
            *puVar24 = 1;
            *(Triangle **)(puVar24 + 2) = pTVar22;
            *(ulong *)(puVar24 + 4) = local_90;
            return puVar24;
          }
          Edge::setConstrained((Edge *)&local_98);
          if (in_stack_00000010 != (DefaultEdgeData *)0x0) {
            hkgpTriangulatorBase::
            SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
            ::
            setEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge>
                      ((SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
                        *)(this + 0x460),(Edge *)&local_98,in_stack_00000010);
          }
          if (in_stack_00000008 != '\0') {
            auVar31 = conformEdge(this,(Edge *)&local_98);
            local_98 = auVar31._0_8_;
            local_90 = CONCAT44(local_90._4_4_,auVar31._8_4_);
          }
          goto LAB_013f5ad7;
        }
        uVar27 = (uint)*(ulong *)(pTVar22 + (long)(int)uVar26 * 8 + 0x28);
        uVar18 = (ulong)(uVar27 & 3);
        pTVar22 = (Triangle *)
                  (*(ulong *)(pTVar22 + (long)(int)uVar26 * 8 + 0x28) & 0xfffffffffffffffc);
        local_90 = CONCAT44(local_90._4_4_,uVar27) & 0xffffffff00000003;
      } while (pTVar22 != (Triangle *)0x0);
      local_98 = (Triangle *)0x0;
      puVar16 = (undefined8 *)
                hkgpTopology::
                Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                ::null();
      *puVar24 = 8;
    }
    else {
      puVar16 = (undefined8 *)
                hkgpTopology::
                Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                ::null();
      *puVar24 = 6;
    }
  }
  *(undefined8 *)(puVar24 + 2) = *puVar16;
  *(undefined8 *)(puVar24 + 4) = puVar16[1];
  return puVar24;
LAB_013f57c0:
  lVar29 = (long)(int)uVar27;
  lVar5 = *(long *)(pTVar25 + lVar29 * 8 + 0x10);
  uVar28 = 9 >> (char)uVar27 * '\x02' & 3;
  iVar11 = *(int *)(lVar5 + 0x10);
  iVar3 = *(int *)(lVar5 + 0x14);
  iVar13 = *(int *)(*(long *)(pTVar25 + (long)(int)uVar28 * 8 + 0x10) + 0x10);
  iVar23 = *(int *)(*(long *)(pTVar25 + (long)(int)uVar28 * 8 + 0x10) + 0x14);
  iVar12 = (iVar23 - iVar3) * (iVar14 - iVar11);
  iVar20 = (iVar13 - iVar11) * (iVar15 - iVar3);
  if (-1 < iVar20 - iVar12) {
    if (lVar4 == lVar5) {
      puVar16 = (undefined8 *)
                hkgpTopology::
                Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                ::null();
      *puVar24 = 9;
LAB_013f5a68:
      *(undefined8 *)(puVar24 + 2) = *puVar16;
      *(undefined8 *)(puVar24 + 4) = puVar16[1];
      return puVar24;
    }
    if (iVar20 != iVar12) {
      puVar16 = (undefined8 *)
                hkgpTopology::
                Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                ::null();
      uVar6 = *puVar16;
      uVar7 = puVar16[1];
      *puVar24 = 7;
      *(undefined8 *)(puVar24 + 2) = uVar6;
      *(undefined8 *)(puVar24 + 4) = uVar7;
      return puVar24;
    }
    if ((iVar14 == iVar11) && (iVar15 == iVar3)) {
      if (((iVar14 == iVar1) && ((iVar14 == 0x7fff || (iVar14 == 0)))) ||
         ((iVar15 == iVar2 && ((iVar15 == 0x7fff || (iVar15 == 0)))))) {
        *puVar24 = 8;
      }
      else {
        iVar14 = orientation((Edge *)&local_98,iVar14,iVar15);
        auVar30._8_8_ = local_68._8_8_;
        auVar30._0_8_ = local_68._0_8_;
        if (iVar14 == 0) {
          *puVar24 = 4;
          *(Triangle **)(puVar24 + 2) = pTVar22;
          puVar24[4] = uVar26;
          return puVar24;
        }
        local_104 = 0;
        if (-1 < iVar14) {
          local_b8 = (uint)uVar18;
          while (uVar26 = 9 >> ((char)local_b8 * '\x02' & 0x1fU), lVar21 != lVar5) {
            uVar9 = (undefined4)(local_90 >> 0x20);
            pTVar25 = pTVar22;
            uVar27 = uVar26;
            while( true ) {
              uVar28 = uVar27 & 3;
              lVar21 = *(long *)(pTVar25 + (ulong)(9 >> (char)uVar28 * '\x02' & 3) * 8 + 0x10);
              if ((*(int *)(lVar21 + 0x14) - *(int *)(lVar4 + 0x14)) *
                  (*(int *)(lVar5 + 0x10) - *(int *)(lVar4 + 0x10)) -
                  (*(int *)(lVar21 + 0x10) - *(int *)(lVar4 + 0x10)) *
                  (*(int *)(lVar5 + 0x14) - *(int *)(lVar4 + 0x14)) < 1) break;
              pTVar17 = pTVar25 + (long)(int)uVar28 * 8 + 0x28;
              pTVar25 = (Triangle *)(*(ulong *)pTVar17 & 0xfffffffffffffffc);
              uVar27 = 9 >> ((byte)*(ulong *)pTVar17 & 3) * '\x02';
              local_98 = pTVar25;
            }
            local_90 = CONCAT44(uVar9,uVar27) & 0xffffffff00000003;
            iVar14 = *(int *)(*(long *)(pTVar22 + (long)(int)local_b8 * 8 + 0x10) + 0x10);
            iVar15 = *(int *)(*(long *)(pTVar22 + (long)(int)local_b8 * 8 + 0x10) + 0x14);
            if ((*(int *)(*(long *)(pTVar25 + (long)(int)uVar28 * 8 + 0x10) + 0x10) - iVar14) *
                (*(int *)(lVar21 + 0x14) - iVar15) -
                (*(int *)(*(long *)(pTVar25 + (long)(int)uVar28 * 8 + 0x10) + 0x14) - iVar15) *
                (*(int *)(lVar21 + 0x10) - iVar14) < 1) {
              local_104 = local_104 + 1;
              pTVar22 = pTVar25;
              local_b8 = uVar28;
            }
            else {
              iVar14 = 0;
              local_90._0_4_ = uVar26 & 3;
              local_98 = pTVar22;
              local_90._4_4_ = uVar9;
              while( true ) {
                uVar26 = (uint)local_90;
                pTVar22 = local_98;
                uVar18 = (ulong)(9 >> (char)(uint)local_90 * '\x02' & 3);
                if (*(long *)(local_98 + uVar18 * 8 + 0x10) == lVar21) break;
                local_68 = auVar30;
                iVar15 = Edge::canFlip((Edge *)&local_98);
                if (iVar15 == 0) {
                  iVar14 = iVar14 + 1;
                  local_98 = (Triangle *)
                             (*(ulong *)(pTVar22 + (long)(int)uVar26 * 8 + 0x28) &
                             0xfffffffffffffffc);
                  local_90._0_4_ =
                       9 >> ((byte)*(ulong *)(pTVar22 + (long)(int)uVar26 * 8 + 0x28) & 3) * '\x02'
                       & 3;
                  auVar30 = local_68;
                }
                else {
                  auVar30 = Edge::flip((Edge *)&local_98);
                  uVar18 = *(ulong *)(auVar30._0_8_ + 0x28 + (long)auVar30._8_4_ * 8);
                  if (iVar14 == 0) {
                    local_98 = (Triangle *)(uVar18 & 0xfffffffffffffffc);
                    local_90._0_4_ = 0x12 >> ((byte)uVar18 & 3) * '\x02' & 3;
                  }
                  else {
                    iVar14 = iVar14 + -1;
                    uVar18 = *(ulong *)((uVar18 & 0xfffffffffffffffc) + 0x28 +
                                       (ulong)(9 >> ((byte)uVar18 & 3) * '\x02' & 3) * 8);
                    local_98 = (Triangle *)(uVar18 & 0xfffffffffffffffc);
                    local_90._0_4_ = (uint)uVar18 & 3;
                  }
                }
              }
              pTVar22 = local_98 + uVar18 * 8 + 0x28;
              local_98 = (Triangle *)(*(ulong *)pTVar22 & 0xfffffffffffffffc);
              uVar26 = (uint)*(ulong *)pTVar22;
              local_b8 = uVar26 & 3;
              local_90 = CONCAT44(local_90._4_4_,uVar26) & 0xffffffff00000003;
              if (local_104 == 0) {
                lVar21 = *(long *)(local_98 + (ulong)(9 >> (char)local_b8 * '\x02' & 3) * 8 + 0x10);
                pTVar22 = local_98;
              }
              else {
                while( true ) {
                  uVar26 = 0x12 >> (char)local_b8 * '\x02';
                  local_b8 = uVar26 & 3;
                  if ((*(int *)(*(long *)(local_98 + (long)(int)local_b8 * 8 + 0x10) + 0x14) -
                      *(int *)(lVar4 + 0x14)) * (*(int *)(lVar5 + 0x10) - *(int *)(lVar4 + 0x10)) -
                      (*(int *)(*(long *)(local_98 + (long)(int)local_b8 * 8 + 0x10) + 0x10) -
                      *(int *)(lVar4 + 0x10)) * (*(int *)(lVar5 + 0x14) - *(int *)(lVar4 + 0x14)) <
                      1) break;
                  pTVar22 = local_98 + (long)(int)local_b8 * 8 + 0x28;
                  local_98 = (Triangle *)(*(ulong *)pTVar22 & 0xfffffffffffffffc);
                  local_b8 = (uint)*(ulong *)pTVar22 & 3;
                }
                local_90 = CONCAT44(local_90._4_4_,uVar26) & 0xffffffff00000003;
                local_104 = local_104 + -1;
                lVar21 = *(long *)(local_98 + (ulong)(9 >> (char)local_b8 * '\x02' & 3) * 8 + 0x10);
                pTVar22 = local_98;
              }
            }
          }
          local_68 = auVar30;
          Edge::setConstrained((Edge *)&local_98);
          if (in_stack_00000010 != (DefaultEdgeData *)0x0) {
            hkgpTriangulatorBase::
            SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
            ::
            setEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge>
                      ((SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>
                        *)(this + 0x460),(Edge *)&local_98,in_stack_00000010);
          }
          if (in_stack_00000008 != '\0') {
            auVar31 = conformEdge(this,(Edge *)&local_98);
            local_98 = auVar31._0_8_;
            local_90 = CONCAT44(local_90._4_4_,auVar31._8_4_);
          }
          setRoot(this,local_98);
LAB_013f5ad7:
          *puVar24 = 0;
          *(Triangle **)(puVar24 + 2) = local_98;
          *(ulong *)(puVar24 + 4) = local_90;
          return puVar24;
        }
LAB_013f5b07:
        *puVar24 = 4;
      }
    }
    else {
      *puVar24 = 7;
    }
LAB_013f59bf:
    *(Triangle **)(puVar24 + 2) = local_88;
    *(ulong *)(puVar24 + 4) = CONCAT44(uStack_7c,local_80);
    return puVar24;
  }
  cVar10 = hkgpTopology::
           Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
           ::isMaster((Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Vertex*>
                       *)&local_88);
  if (cVar10 == '\0') {
    uVar27 = (uint)*(ulong *)(pTVar25 + lVar29 * 8 + 0x28) & 3;
    pTVar17 = (Triangle *)(*(ulong *)(pTVar25 + lVar29 * 8 + 0x28) & 0xfffffffffffffffc);
  }
  else {
    pTVar17 = pTVar25;
  }
  if ((1 << (sbyte)uVar27 & (byte)pTVar17[0x40] & 7) != 0) {
    if ((param_3 - iVar11) * (iVar15 - iVar3) == (param_4 - iVar3) * (iVar14 - iVar11))
    goto LAB_013f5b07;
    if ((param_3 - iVar13) * (iVar15 - iVar23) == (param_4 - iVar23) * (iVar14 - iVar13)) {
      *puVar24 = 4;
      *(Triangle **)(puVar24 + 2) = pTVar25;
      puVar24[4] = uVar28;
      return puVar24;
    }
    *puVar24 = 3;
    goto LAB_013f59bf;
  }
  pTVar17 = pTVar25 + lVar29 * 8 + 0x28;
  pTVar25 = (Triangle *)(*(ulong *)pTVar17 & 0xfffffffffffffffc);
  sVar8 = ((byte)*(ulong *)pTVar17 & 3) * '\x02';
  uVar27 = 0x12 >> sVar8 & 3;
  iVar11 = *(int *)(*(long *)(pTVar25 + (long)(int)uVar27 * 8 + 0x10) + 0x14);
  iVar3 = *(int *)(*(long *)(pTVar25 + (long)(int)uVar27 * 8 + 0x10) + 0x10);
  iVar23 = (iVar11 - iVar2) * (iVar14 - iVar1);
  iVar13 = (iVar3 - iVar1) * (iVar15 - iVar2);
  local_88 = pTVar25;
  if (iVar13 - iVar23 < 0) {
    uVar27 = 9 >> sVar8 & 3;
    local_80 = uVar27;
  }
  else {
    if ((iVar13 == iVar23) && ((iVar14 != iVar3 || (iVar15 != iVar11)))) {
      *puVar24 = 4;
      *(Triangle **)(puVar24 + 2) = pTVar25;
      puVar24[4] = uVar27;
      return puVar24;
    }
    local_80 = uVar27;
  }
  goto LAB_013f57c0;
}

