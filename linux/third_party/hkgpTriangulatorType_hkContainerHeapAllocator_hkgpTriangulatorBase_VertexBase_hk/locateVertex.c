// hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::locateVertex(hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase, hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, hkContainerHeapAllocator>, -1, 4, 15, false>::Edge const&, int, int) const  Linux 0x13f3560

/* hkgpTriangulatorType<hkContainerHeapAllocator, hkgpTriangulatorBase::VertexBase,
   hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15,
   false>::locateVertex(hkgpTriangulatorType<hkContainerHeapAllocator,
   hkgpTriangulatorBase::VertexBase, hkgpTriangulatorBase::TriangleBase,
   hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   hkContainerHeapAllocator>, -1, 4, 15, false>::Edge const&, int, int) const */

void * hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>
       ::locateVertex(void *result,
                     hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,_1,4,15,false>
                     *this,Edge *param_3,int param_4,int param_5)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  void *pvVar6;
  byte bVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  long in_FS_OFFSET;
  undefined8 local_278;
  undefined8 *local_268;
  uint local_260 [2];
  undefined8 *local_258;
  uint local_250;
  undefined4 uStack_24c;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar5 = *(uint *)(param_3 + 8);
  if (*(undefined8 **)(this + 0x40) != (undefined8 *)0x0) {
    lVar14 = (long)(int)uVar5;
    uVar9 = 9 >> ((char)uVar5 * '\x02' & 0x1fU) & 3;
    puVar11 = *(undefined8 **)param_3;
    puVar12 = *(undefined8 **)(this + 0x40);
    while( true ) {
      iVar10 = *(int *)(puVar11[lVar14 + 2] + 0x10);
      iVar15 = *(int *)(puVar11[lVar14 + 2] + 0x14);
      for (iVar10 = (*(int *)(puVar11[(long)(int)uVar9 + 2] + 0x10) - iVar10) * (param_5 - iVar15) -
                    (*(int *)(puVar11[(long)(int)uVar9 + 2] + 0x14) - iVar15) * (param_4 - iVar10);
          iVar10 < 0;
          iVar10 = (*(int *)(puVar11[(ulong)(9 >> (char)uVar5 * '\x02' & 3) + 2] + 0x10) - iVar15) *
                   (param_5 - iVar10) -
                   (*(int *)(puVar11[(ulong)(9 >> (char)uVar5 * '\x02' & 3) + 2] + 0x14) - iVar10) *
                   (param_4 - iVar15)) {
        puVar1 = puVar11 + lVar14 + 5;
        puVar11 = (undefined8 *)(*puVar1 & 0xfffffffffffffffc);
        uVar5 = 9 >> ((byte)*puVar1 & 3) * '\x02' & 3;
        lVar14 = (long)(int)uVar5;
        iVar10 = *(int *)(puVar11[lVar14 + 2] + 0x14);
        iVar15 = *(int *)(puVar11[lVar14 + 2] + 0x10);
      }
      if (0 < *(int *)(this + 0x48)) {
        iVar15 = *(int *)(this + 0x48);
        do {
          bVar7 = (char)uVar5 * '\x02';
          uVar13 = 9 >> (bVar7 & 0x1f);
          uVar9 = 0x12 >> (bVar7 & 0x1f);
          local_260[0] = uVar13 & 3;
          local_250 = uVar9 & 3;
          local_268 = puVar11;
          local_258 = puVar11;
          iVar2 = *(int *)(puVar11[(long)(int)local_260[0] + 2] + 0x10);
          iVar3 = *(int *)(puVar11[(long)(int)local_260[0] + 2] + 0x14);
          local_278._0_4_ =
               (*(int *)(puVar11[(ulong)(9 >> (char)local_260[0] * '\x02' & 3) + 2] + 0x10) - iVar2)
               * (param_5 - iVar3) -
               (*(int *)(puVar11[(ulong)(9 >> (char)local_260[0] * '\x02' & 3) + 2] + 0x14) - iVar3)
               * (param_4 - iVar2);
          iVar2 = *(int *)(puVar11[(long)(int)local_250 + 2] + 0x10);
          iVar3 = *(int *)(puVar11[(long)(int)local_250 + 2] + 0x14);
          local_278._4_4_ =
               (*(int *)(puVar11[(ulong)(9 >> (char)local_250 * '\x02' & 3) + 2] + 0x10) - iVar2) *
               (param_5 - iVar3) -
               (*(int *)(puVar11[(ulong)(9 >> (char)local_250 * '\x02' & 3) + 2] + 0x14) - iVar3) *
               (param_4 - iVar2);
          uVar8 = (ulong)(local_278._4_4_ <= (int)local_278);
          iVar2 = *(int *)((long)&local_278 + uVar8 * 4);
          if (-1 < iVar2) {
            switch((-(local_278._4_4_ == 0) & 4U) + (iVar10 == 0) + (-((int)local_278 == 0) & 2U)) {
            case 0:
              *(undefined4 *)result = 0;
              *(undefined8 **)((long)result + 8) = puVar11;
              *(uint *)((long)result + 0x10) = uVar5;
              break;
            case 1:
              *(undefined4 *)result = 1;
              *(undefined8 **)((long)result + 8) = puVar11;
              *(uint *)((long)result + 0x10) = uVar5;
              break;
            case 2:
              *(undefined4 *)result = 1;
              *(undefined8 **)((long)result + 8) = puVar11;
              *(ulong *)((long)result + 0x10) = CONCAT44(local_260[1],uVar13) & 0xffffffff00000003;
              break;
            case 3:
              *(undefined4 *)result = 2;
              *(undefined8 **)((long)result + 8) = puVar11;
              *(ulong *)((long)result + 0x10) = CONCAT44(local_260[1],uVar13) & 0xffffffff00000003;
              break;
            case 4:
              *(undefined4 *)result = 1;
              *(undefined8 **)((long)result + 8) = puVar11;
              *(ulong *)((long)result + 0x10) = CONCAT44(uStack_24c,uVar9) & 0xffffffff00000003;
              break;
            case 5:
              *(undefined4 *)result = 2;
              *(undefined8 **)((long)result + 8) = puVar11;
              *(uint *)((long)result + 0x10) = uVar5;
              break;
            case 6:
              *(undefined4 *)result = 2;
              *(undefined8 **)((long)result + 8) = puVar11;
              *(ulong *)((long)result + 0x10) = CONCAT44(uStack_24c,uVar9) & 0xffffffff00000003;
              break;
            default:
              puVar11 = (undefined8 *)
                        hkgpTopology::
                        Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
                        ::null();
              *(undefined4 *)result = 3;
              *(undefined8 *)((long)result + 8) = *puVar11;
              *(undefined8 *)((long)result + 0x10) = puVar11[1];
            }
            goto LAB_013f380d;
          }
          iVar10 = -iVar2;
          uVar8 = *(ulong *)((&local_278)[uVar8 * 2 + 2] + 0x28 +
                            (long)(int)local_260[uVar8 * 4] * 8);
          puVar11 = (undefined8 *)(uVar8 & 0xfffffffffffffffc);
          uVar5 = (uint)uVar8 & 3;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      if (puVar12 == (undefined8 *)0x0) break;
      lVar14 = 0;
      uVar9 = 1;
      uVar5 = 0;
      puVar11 = puVar12;
      puVar12 = (undefined8 *)*puVar12;
    }
  }
  hkErrStream::hkErrStream((hkErrStream *)&local_268,local_248,0x200);
  hkOstream::operator<<((hkOstream *)&local_268,"Cycle detected during point location");
  iVar10 = hkErrorFwd::messageError
                     (-0x473994a1,local_248,
                      "../../Common/Internal/GeometryProcessing/Triangulator/hkgpTriangulator.inl",
                      0x3aa);
  if (iVar10 != 0) {
    pcVar4 = (code *)swi(3);
    pvVar6 = (void *)(*pcVar4)();
    return pvVar6;
  }
  hkErrStream::~hkErrStream((hkErrStream *)&local_268);
  if ((hkgpTopology::
       Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
       ::null()::e == '\0') && (iVar10 = __cxa_guard_acquire(), iVar10 != 0)) {
    FUN_013d8510();
  }
  *(undefined4 *)result = 4;
  *(undefined8 *)((long)result + 8) =
       hkgpTopology::
       Edge<hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Edge,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Triangle,hkgpTriangulatorType<hkContainerHeapAllocator,hkgpTriangulatorBase::VertexBase,hkgpTriangulatorBase::TriangleBase,hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkgpTriangulatorBase::SparseEdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,hkContainerHeapAllocator>,-1,4,15,false>::Vertex*>
       ::null()::e;
  *(undefined8 *)((long)result + 0x10) = DAT_0488f6a8;
LAB_013f380d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return result;
}

