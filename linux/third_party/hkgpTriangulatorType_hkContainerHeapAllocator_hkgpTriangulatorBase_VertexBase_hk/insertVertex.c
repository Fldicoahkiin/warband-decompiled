// hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::insertVertex(int, int, bool, hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Location const&, bool)  Linux 0x13f4590

/* hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::insertVertex(int, int, bool,
   hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::Location const&, bool) */

hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
* __thiscall
hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
::insertVertex(hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
               *this,int param_1,int param_2,bool param_3,Location *param_4,bool param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Vertex *pVVar5;
  Triangle *pTVar6;
  Triangle *pTVar7;
  ulong *puVar8;
  Triangle *pTVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  sbyte sVar13;
  undefined7 in_register_00000009;
  ulong uVar14;
  uint uVar15;
  undefined4 in_register_00000034;
  hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
  *this_00;
  undefined7 in_register_00000089;
  int *piVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined1 auVar20 [12];
  char in_stack_00000008;
  uint local_110;
  Edge *local_100;
  char local_f4;
  Triangle *local_c8;
  ulong local_c0;
  ulong local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  Triangle *local_98;
  uint local_90;
  undefined4 uStack_8c;
  undefined1 local_88 [12];
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [16];
  undefined1 local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [24];
  
  piVar16 = (int *)CONCAT71(in_register_00000089,param_5);
  this_00 = (hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
             *)CONCAT44(in_register_00000034,param_1);
  iVar3 = (int)CONCAT71(in_register_00000009,param_3);
  iVar2 = *piVar16;
  pTVar6 = *(Triangle **)(piVar16 + 2);
  uVar12 = *(ulong *)(piVar16 + 4);
  local_f4 = (char)param_4;
  local_c8 = pTVar6;
  local_c0 = uVar12;
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      local_c0._0_4_ = (int)uVar12;
      bVar1 = *(byte *)(*(long *)(pTVar6 + (long)(int)local_c0 * 8 + 0x10) + 0x18);
      if ((bVar1 & 1) == 0) {
        *(byte *)(*(long *)(pTVar6 + (long)(int)local_c0 * 8 + 0x10) + 0x18) = bVar1 | 1;
        *(undefined4 *)this = 0;
        *(Triangle **)(this + 8) = pTVar6;
        *(ulong *)(this + 0x10) = uVar12;
        return this;
      }
      *(undefined4 *)this = 1;
      *(Triangle **)(this + 8) = pTVar6;
      *(ulong *)(this + 0x10) = uVar12;
      return this;
    }
    if (iVar2 != 0) {
      puVar10 = (undefined8 *)
                hkgpTopology::
                Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                ::null();
      *(undefined4 *)this = 0xb;
      *(undefined8 *)(this + 8) = *puVar10;
      *(undefined8 *)(this + 0x10) = puVar10[1];
      return this;
    }
    pVVar5 = (Vertex *)newVertex(this_00,param_2,iVar3,1);
    if (pVVar5 != (Vertex *)0x0) {
      local_88._0_8_ = local_c8;
      stack0xffffffffffffff80 =
           (undefined1 *)
           (CONCAT44(uStack_7c,9 >> ((char)local_c0 * '\x02' & 0x1fU)) & 0xffffffff00000003);
      iVar2 = Edge::getAndClearConstraint((Edge *)local_88);
      local_88._0_8_ = local_c8;
      stack0xffffffffffffff80 =
           (undefined1 *)
           (CONCAT44(uStack_7c,0x12 >> ((char)local_c0 * '\x02' & 0x1fU)) & 0xffffffff00000003);
      iVar3 = Edge::getAndClearConstraint((Edge *)local_88);
      bVar1 = (char)local_c0 * '\x02';
      pTVar6 = (Triangle *)
               newTriangleNoRoot(this_00,*(Vertex **)
                                          (local_c8 + (ulong)(9 >> (bVar1 & 0x1f) & 3) * 8 + 0x10),
                                 *(Vertex **)
                                  (local_c8 + (ulong)(0x12 >> (bVar1 & 0x1f) & 3) * 8 + 0x10),pVVar5
                                );
      pTVar7 = (Triangle *)
               newTriangleNoRoot(this_00,*(Vertex **)
                                          (local_c8 +
                                          (ulong)(0x12 >> ((char)local_c0 * '\x02' & 0x1fU) & 3) * 8
                                          + 0x10),
                                 *(Vertex **)(local_c8 + (long)(int)local_c0 * 8 + 0x10),pVVar5);
      if ((pTVar7 != (Triangle *)0x0) && (pTVar6 != (Triangle *)0x0)) {
        bVar1 = (char)local_c0 * '\x02';
        uVar19 = (ulong)(0x12 >> (bVar1 & 0x1f) & 3);
        uVar14 = (ulong)(9 >> (bVar1 & 0x1f) & 3);
        *(Vertex **)(local_c8 + uVar19 * 8 + 0x10) = pVVar5;
        pTVar6[0x40] = (Triangle)((byte)pTVar6[0x40] & 0xef | (byte)local_c8[0x40] & 0x10);
        *(ushort *)(pTVar6 + 0x40) =
             *(ushort *)(pTVar6 + 0x40) & 0x1f | *(ushort *)(local_c8 + 0x40) & 0xffe0;
        *(undefined2 *)(pTVar6 + 0x42) = *(undefined2 *)(local_c8 + 0x42);
        pTVar7[0x40] = (Triangle)((byte)pTVar7[0x40] & 0xef | (byte)local_c8[0x40] & 0x10);
        *(ushort *)(pTVar7 + 0x40) =
             *(ushort *)(pTVar7 + 0x40) & 0x1f | *(ushort *)(local_c8 + 0x40) & 0xffe0;
        *(undefined2 *)(pTVar7 + 0x42) = *(undefined2 *)(local_c8 + 0x42);
        uVar12 = *(ulong *)(local_c8 + uVar14 * 8 + 0x28);
        *(ulong *)(pTVar6 + 0x28) = uVar12;
        if ((uVar12 & 0xfffffffffffffffc) != 0) {
          *(Triangle **)((uVar12 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar12 & 3) * 8) =
               pTVar6;
        }
        uVar12 = *(ulong *)(local_c8 + uVar19 * 8 + 0x28);
        *(ulong *)(pTVar7 + 0x28) = uVar12;
        if ((uVar12 & 0xfffffffffffffffc) != 0) {
          *(Triangle **)((uVar12 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar12 & 3) * 8) =
               pTVar7;
        }
        *(Triangle **)(pTVar6 + 0x30) = pTVar7 + 2;
        *(Triangle **)(pTVar7 + 0x38) = pTVar6 + 1;
        *(Triangle **)(pTVar6 + 0x38) = local_c8 + uVar14;
        *(Triangle **)(local_c8 + uVar14 * 8 + 0x28) = pTVar6 + 2;
        *(Triangle **)(pTVar7 + 0x30) = local_c8 + uVar19;
        *(Triangle **)(local_c8 + uVar19 * 8 + 0x28) = pTVar7 + 1;
        if (iVar2 != 0) {
          stack0xffffffffffffff80 =
               (undefined1 *)((ulong)stack0xffffffffffffff80 & 0xffffffff00000000);
          local_88._0_8_ = pTVar6;
          Edge::setConstrained((Edge *)local_88);
        }
        if (iVar3 != 0) {
          stack0xffffffffffffff80 =
               (undefined1 *)((ulong)stack0xffffffffffffff80 & 0xffffffff00000000);
          local_88._0_8_ = pTVar7;
          Edge::setConstrained((Edge *)local_88);
        }
        local_90 = 2;
        pVVar5 = *(Vertex **)(pTVar6 + 0x20);
        local_98 = pTVar6;
        if (local_f4 != '\0') {
          iVar2 = hkArray<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkContainerHeapAllocator>
                  ::reserve((hkArray<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkContainerHeapAllocator>
                             *)(this_00 + 0x50),*(int *)(this_00 + 0x58) + 3);
          if (iVar2 == 1) {
            this_00[0xc74] =
                 (hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                  )0x1;
            goto LAB_013f4d40;
          }
          puVar8 = (ulong *)((long)*(int *)(this_00 + 0x58) * 0x10 + *(long *)(this_00 + 0x50));
          *(int *)(this_00 + 0x58) = *(int *)(this_00 + 0x58) + 3;
          *puVar8 = (ulong)pTVar6;
          *(undefined4 *)(puVar8 + 1) = 0;
          puVar8[2] = (ulong)pTVar7;
          *(undefined4 *)(puVar8 + 3) = 0;
          puVar8[4] = (ulong)local_c8;
          *(int *)(puVar8 + 5) = (int)local_c0;
          flushConform(this_00);
          _local_88 = locateExistingVertex(this_00,(Edge *)&local_98,pVVar5);
          local_98 = local_88._0_8_;
          local_90 = local_88._8_4_;
        }
        setRoot(this_00,local_98);
        *(undefined4 *)this = 0;
        *(Triangle **)(this + 8) = local_98;
        *(ulong *)(this + 0x10) = CONCAT44(uStack_8c,local_90);
        return this;
      }
    }
LAB_013f4d40:
    puVar10 = (undefined8 *)
              hkgpTopology::
              Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
              ::null();
    *(undefined4 *)this = 10;
    *(undefined8 *)(this + 8) = *puVar10;
    *(undefined8 *)(this + 0x10) = puVar10[1];
    return this;
  }
  if ((in_stack_00000008 == '\0') && (iVar2 = Edge::isConstrained((Edge *)&local_c8), iVar2 != 0)) {
    *(undefined4 *)this = 2;
    *(Triangle **)(this + 8) = pTVar6;
    *(ulong *)(this + 0x10) = uVar12;
    return this;
  }
  pVVar5 = (Vertex *)newVertex(this_00,param_2,iVar3,1);
  if (pVVar5 == (Vertex *)0x0) goto LAB_013f4d40;
  iVar2 = Edge::getAndClearConstraint((Edge *)&local_c8);
  local_88._0_8_ = local_88._0_8_ & 0xffffffffffffff00;
  unique0x0000a500 = local_70;
  local_78 = 0;
  local_74 = 0x80000002;
  local_60 = 0;
  local_50 = 0;
  local_58 = auStack_48;
  local_4c = 0x80000002;
  if (iVar2 != 0) {
    hkgpTriangulatorBase::
    EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>>::
    backupBothEdgeData<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge>
              (this_00 + 0x460,this_00,local_c8,local_c0,(EdgeDataState *)local_88);
  }
  uVar12 = *(ulong *)(local_c8 + (long)(int)local_c0 * 8 + 0x28);
  pTVar6 = (Triangle *)(uVar12 & 0xfffffffffffffffc);
  if (pTVar6 == (Triangle *)0x0) {
    local_98 = local_c8;
    local_90 = 0x12 >> ((char)local_c0 * '\x02' & 0x1fU) & 3;
    iVar3 = Edge::getAndClearConstraint((Edge *)&local_98);
    pTVar6 = (Triangle *)
             newTriangle(this_00,*(Vertex **)
                                  (local_c8 +
                                  (ulong)(0x12 >> ((char)local_c0 * '\x02' & 0x1fU) & 3) * 8 + 0x10)
                         ,*(Vertex **)(local_c8 + (long)(int)local_c0 * 8 + 0x10),pVVar5);
    if (pTVar6 != (Triangle *)0x0) {
      pTVar6[0x40] = (Triangle)((byte)pTVar6[0x40] & 0xef | (byte)local_c8[0x40] & 0x10);
      *(ushort *)(pTVar6 + 0x40) =
           *(ushort *)(pTVar6 + 0x40) & 0x1f | *(ushort *)(local_c8 + 0x40) & 0xffe0;
      *(undefined2 *)(pTVar6 + 0x42) = *(undefined2 *)(local_c8 + 0x42);
      *(Vertex **)(local_c8 + (long)(int)local_c0 * 8 + 0x10) = pVVar5;
      uVar12 = *(ulong *)(local_c8 +
                         (ulong)(0x12 >> ((char)local_c0 * '\x02' & 0x1fU) & 3) * 8 + 0x28);
      *(ulong *)(pTVar6 + 0x28) = uVar12;
      if ((uVar12 & 0xfffffffffffffffc) != 0) {
        *(Triangle **)((uVar12 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar12 & 3) * 8) =
             pTVar6;
      }
      plVar11 = (long *)hkgpTopology::
                        Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                        ::null();
      *(ulong *)(pTVar6 + 0x30) = (ulong)*(uint *)(plVar11 + 1) + *plVar11;
      if (*plVar11 != 0) {
        *(Triangle **)(*plVar11 + 0x28 + (long)(int)plVar11[1] * 8) = pTVar6 + 1;
      }
      uVar12 = (ulong)(0x12 >> ((char)local_c0 * '\x02' & 0x1fU) & 3);
      *(Triangle **)(pTVar6 + 0x38) = local_c8 + uVar12;
      if (local_c8 != (Triangle *)0x0) {
        *(Triangle **)(local_c8 + uVar12 * 8 + 0x28) = pTVar6 + 2;
      }
      if (iVar3 != 0) {
        local_90 = 0;
        local_98 = pTVar6;
        Edge::setConstrained((Edge *)&local_98);
      }
      local_100 = (Edge *)&local_98;
      if ((iVar2 != 0) && (in_stack_00000008 != '\0')) {
        local_90 = 1;
        local_98 = pTVar6;
        Edge::setConstrained(local_100);
        local_98 = (Triangle *)(*(ulong *)(pTVar6 + 0x38) & 0xfffffffffffffffc);
        local_90 = 9 >> ((byte)*(ulong *)(pTVar6 + 0x38) & 3) * '\x02' & 3;
        Edge::setConstrained(local_100);
        local_90 = 1;
        local_98 = pTVar6;
        FUN_013e0af0(this_00,pTVar6,CONCAT44(uStack_8c,1),(EdgeDataState *)local_88);
        uVar15 = (uint)*(ulong *)(pTVar6 + 0x38);
        local_90 = uVar15 & 3;
        local_98 = (Triangle *)(*(ulong *)(pTVar6 + 0x38) & 0xfffffffffffffffc);
        FUN_013e0af0(this_00,local_98,CONCAT44(uStack_8c,uVar15) & 0xffffffff00000003,
                     (EdgeDataState *)local_88);
      }
      if (local_f4 == '\0') goto LAB_013f4cac;
      iVar2 = hkArray<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkContainerHeapAllocator>
              ::reserve((hkArray<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkContainerHeapAllocator>
                         *)(this_00 + 0x50),*(int *)(this_00 + 0x58) + 2);
      if (iVar2 != 1) {
        iVar2 = *(int *)(this_00 + 0x58);
        *(int *)(this_00 + 0x58) = iVar2 + 2;
        puVar8 = (ulong *)((long)iVar2 * 0x10 + *(long *)(this_00 + 0x50));
        puVar8[2] = (ulong)pTVar6;
        *puVar8 = (ulong)local_c8;
        *(undefined4 *)(puVar8 + 3) = 0;
        *(uint *)(puVar8 + 1) = 9 >> ((char)local_c0 * '\x02' & 0x1fU) & 3;
        goto LAB_013f4e06;
      }
LAB_013f4d60:
      this_00[0xc74] =
           (hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
            )0x1;
    }
  }
  else {
    local_98 = local_c8;
    uVar15 = (uint)uVar12 & 3;
    local_90 = 0x12 >> ((char)local_c0 * '\x02' & 0x1fU) & 3;
    iVar3 = Edge::getAndClearConstraint((Edge *)&local_98);
    sVar13 = (char)uVar15 * '\x02';
    local_110 = 0x12 >> sVar13;
    local_90 = local_110 & 3;
    local_110 = local_110 & 3;
    local_98 = pTVar6;
    iVar4 = Edge::getAndClearConstraint((Edge *)&local_98);
    pTVar7 = (Triangle *)
             newTriangle(this_00,*(Vertex **)
                                  (local_c8 +
                                  (ulong)(0x12 >> ((char)local_c0 * '\x02' & 0x1fU) & 3) * 8 + 0x10)
                         ,*(Vertex **)(local_c8 + (long)(int)local_c0 * 8 + 0x10),pVVar5);
    lVar17 = (long)(int)local_110;
    lVar18 = (long)(int)uVar15 + 2;
    pTVar9 = (Triangle *)
             newTriangle(this_00,*(Vertex **)(pTVar6 + lVar17 * 8 + 0x10),
                         *(Vertex **)(pTVar6 + lVar18 * 8),pVVar5);
    if ((pTVar9 != (Triangle *)0x0) && (pTVar7 != (Triangle *)0x0)) {
      pTVar7[0x40] = (Triangle)((byte)pTVar7[0x40] & 0xef | (byte)local_c8[0x40] & 0x10);
      *(ushort *)(pTVar7 + 0x40) =
           *(ushort *)(pTVar7 + 0x40) & 0x1f | *(ushort *)(local_c8 + 0x40) & 0xffe0;
      *(undefined2 *)(pTVar7 + 0x42) = *(undefined2 *)(local_c8 + 0x42);
      pTVar9[0x40] = (Triangle)((byte)pTVar9[0x40] & 0xef | (byte)pTVar6[0x40] & 0x10);
      *(ushort *)(pTVar9 + 0x40) =
           *(ushort *)(pTVar9 + 0x40) & 0x1f | *(ushort *)(pTVar6 + 0x40) & 0xffe0;
      *(undefined2 *)(pTVar9 + 0x42) = *(undefined2 *)(pTVar6 + 0x42);
      *(Vertex **)(pTVar6 + lVar18 * 8) = pVVar5;
      *(Vertex **)(local_c8 + (long)(int)local_c0 * 8 + 0x10) = pVVar5;
      uVar14 = (ulong)(0x12 >> ((char)local_c0 * '\x02' & 0x1fU) & 3);
      uVar19 = *(ulong *)(local_c8 + uVar14 * 8 + 0x28);
      *(ulong *)(pTVar7 + 0x28) = uVar19;
      if ((uVar19 & 0xfffffffffffffffc) != 0) {
        *(Triangle **)((uVar19 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar19 & 3) * 8) =
             pTVar7;
      }
      uVar19 = *(ulong *)(pTVar6 + lVar17 * 8 + 0x28);
      *(ulong *)(pTVar9 + 0x28) = uVar19;
      if ((uVar19 & 0xfffffffffffffffc) != 0) {
        *(Triangle **)((uVar19 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar19 & 3) * 8) =
             pTVar9;
      }
      *(ulong *)(pTVar7 + 0x30) = uVar12;
      *(Triangle **)(pTVar6 + (long)(int)uVar15 * 8 + 0x28) = pTVar7 + 1;
      *(Triangle **)(pTVar9 + 0x30) = local_c8 + (local_c0 & 0xffffffff);
      *(Triangle **)(local_c8 + (long)(int)local_c0 * 8 + 0x28) = pTVar9 + 1;
      *(Triangle **)(pTVar7 + 0x38) = local_c8 + uVar14;
      *(Triangle **)(local_c8 + uVar14 * 8 + 0x28) = pTVar7 + 2;
      *(Triangle **)(pTVar9 + 0x38) = pTVar6 + lVar17;
      *(Triangle **)(pTVar6 + lVar17 * 8 + 0x28) = pTVar9 + 2;
      if (iVar3 != 0) {
        local_90 = 0;
        local_98 = pTVar7;
        Edge::setConstrained((Edge *)&local_98);
      }
      if (iVar4 != 0) {
        local_90 = 0;
        local_98 = pTVar9;
        Edge::setConstrained((Edge *)&local_98);
      }
      if ((iVar2 != 0) && (in_stack_00000008 != '\0')) {
        local_90 = 1;
        local_98 = pTVar7;
        Edge::setConstrained((Edge *)&local_98);
        local_90 = 1;
        local_98 = pTVar9;
        Edge::setConstrained((Edge *)&local_98);
        local_90 = 1;
        local_98 = pTVar7;
        FUN_013e0af0(this_00,pTVar7,CONCAT44(uStack_8c,1),(EdgeDataState *)local_88);
        uVar15 = (uint)*(ulong *)(pTVar9 + 0x30);
        local_a0 = uVar15 & 3;
        local_a8 = *(ulong *)(pTVar9 + 0x30) & 0xfffffffffffffffc;
        FUN_013e0af0(this_00,local_a8,CONCAT44(uStack_9c,uVar15) & 0xffffffff00000003,
                     (EdgeDataState *)local_88);
      }
      if (local_f4 != '\0') {
        iVar2 = hkArray<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkContainerHeapAllocator>
                ::reserve((hkArray<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>::Edge,hkContainerHeapAllocator>
                           *)(this_00 + 0x50),*(int *)(this_00 + 0x58) + 4);
        if (iVar2 == 1) goto LAB_013f4d60;
        iVar2 = *(int *)(this_00 + 0x58);
        *(int *)(this_00 + 0x58) = iVar2 + 4;
        puVar8 = (ulong *)((long)iVar2 * 0x10 + *(long *)(this_00 + 0x50));
        puVar8[2] = (ulong)pTVar6;
        *puVar8 = (ulong)local_c8;
        puVar8[4] = (ulong)pTVar7;
        *(undefined4 *)(puVar8 + 5) = 0;
        puVar8[6] = (ulong)pTVar9;
        *(undefined4 *)(puVar8 + 7) = 0;
        *(uint *)(puVar8 + 1) = 9 >> ((char)local_c0 * '\x02' & 0x1fU) & 3;
        *(uint *)(puVar8 + 3) = 9 >> sVar13 & 3;
LAB_013f4e06:
        pVVar5 = *(Vertex **)(local_c8 + (long)(int)local_c0 * 8 + 0x10);
        flushConform(this_00);
        auVar20 = locateExistingVertex(this_00,(Edge *)&local_c8,pVVar5);
        local_c8 = auVar20._0_8_;
        local_c0 = CONCAT44(local_c0._4_4_,auVar20._8_4_);
      }
LAB_013f4cac:
      *(undefined4 *)this = 0;
      *(Triangle **)(this + 8) = local_c8;
      *(ulong *)(this + 0x10) = local_c0;
      goto LAB_013f4cc5;
    }
  }
  puVar10 = (undefined8 *)
            hkgpTopology::
            Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
            ::null();
  *(undefined4 *)this = 10;
  *(undefined8 *)(this + 8) = *puVar10;
  *(undefined8 *)(this + 0x10) = puVar10[1];
LAB_013f4cc5:
  hkgpTriangulatorBase::
  EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>>::EdgeDataState::
  ~EdgeDataState((EdgeDataState *)local_88);
  return this;
}

