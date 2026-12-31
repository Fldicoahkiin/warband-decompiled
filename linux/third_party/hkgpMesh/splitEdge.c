// hkgpMesh::splitEdge(hkgpMeshBase::Edge, hkgpMeshBase::Vertex*, bool)  Linux 0x13dd480

/* hkgpMesh::splitEdge(hkgpMeshBase::Edge, hkgpMeshBase::Vertex*, bool) */

undefined1  [16]
hkgpMesh::splitEdge(hkgpMesh *param_1,Triangle *param_2,uint param_3,undefined8 param_4,char param_5
                   )

{
  ulong uVar1;
  ulong uVar2;
  Triangle *pTVar3;
  Triangle *pTVar4;
  long *plVar5;
  byte bVar6;
  sbyte sVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  Triangle *pTVar13;
  undefined1 auVar14 [16];
  uint local_88;
  undefined4 uStack_3c;
  
  lVar11 = (long)(int)param_3;
  uVar1 = *(ulong *)(param_2 + lVar11 * 8 + 0x28);
  pTVar13 = (Triangle *)(uVar1 & 0xfffffffffffffffc);
  if (pTVar13 == (Triangle *)0x0) {
    pTVar13 = (Triangle *)
              hkgpAbstractMeshDefinitions::
              List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>>
              ::allocate((List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>>
                          *)(param_1 + 0x28),param_2);
    *(undefined8 *)(pTVar13 + 0x10) = param_4;
    local_88 = 0x12 >> ((char)param_3 * '\x02' & 0x1fU);
    lVar9 = (long)(int)(local_88 & 3);
    *(undefined8 *)(pTVar13 + 0x18) = *(undefined8 *)(param_2 + lVar9 * 8 + 0x10);
    *(undefined8 *)(pTVar13 + 0x20) = *(undefined8 *)(param_2 + (lVar11 + 2) * 8);
    *(undefined8 *)(param_2 + (lVar11 + 2) * 8) = param_4;
    uVar1 = *(ulong *)(param_2 + lVar9 * 8 + 0x28);
    *(ulong *)(pTVar13 + 0x30) = uVar1;
    if ((uVar1 & 0xfffffffffffffffc) != 0) {
      *(Triangle **)((uVar1 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar1 & 3) * 8) =
           pTVar13 + 1;
    }
    *(Triangle **)(pTVar13 + 0x28) = param_2 + lVar9;
    *(Triangle **)(param_2 + lVar9 * 8 + 0x28) = pTVar13;
    local_88 = local_88 & 3;
    plVar5 = (long *)hkgpTopology::
                     Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                     ::null();
    *(ulong *)(pTVar13 + 0x38) = (ulong)*(uint *)(plVar5 + 1) + *plVar5;
    if (*plVar5 != 0) {
      *(Triangle **)(*plVar5 + 0x28 + (long)(int)plVar5[1] * 8) = pTVar13 + 2;
    }
    if (param_5 != '\0') {
      updatePlane(param_1,pTVar13);
      updatePlane(param_1,param_2);
    }
  }
  else {
    uVar8 = (uint)uVar1 & 3;
    pTVar3 = (Triangle *)
             hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>
             ::allocate((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)
                        (param_1 + 0x28),param_2);
    if (pTVar3 != (Triangle *)0x0) {
      *(undefined8 *)(pTVar3 + 8) = 0;
      *(undefined8 *)pTVar3 = *(undefined8 *)(param_1 + 0x30);
      if (*(long *)(param_1 + 0x30) != 0) {
        *(Triangle **)(*(long *)(param_1 + 0x30) + 8) = pTVar3;
      }
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      *(Triangle **)(param_1 + 0x30) = pTVar3;
    }
    pTVar4 = (Triangle *)
             hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>
             ::allocate((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)
                        (param_1 + 0x28),pTVar13);
    if (pTVar4 != (Triangle *)0x0) {
      *(undefined8 *)(pTVar4 + 8) = 0;
      *(undefined8 *)pTVar4 = *(undefined8 *)(param_1 + 0x30);
      if (*(long *)(param_1 + 0x30) != 0) {
        *(Triangle **)(*(long *)(param_1 + 0x30) + 8) = pTVar4;
      }
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      *(Triangle **)(param_1 + 0x30) = pTVar4;
    }
    *(undefined8 *)(pTVar3 + 0x10) = param_4;
    bVar6 = (char)param_3 * '\x02';
    sVar7 = (char)uVar8 * '\x02';
    uVar10 = 0x12 >> (bVar6 & 0x1f);
    local_88 = uVar10 & 3;
    lVar9 = (long)(int)local_88;
    *(undefined8 *)(pTVar3 + 0x18) = *(undefined8 *)(param_2 + lVar9 * 8 + 0x10);
    *(undefined8 *)(pTVar3 + 0x20) = *(undefined8 *)(pTVar13 + (ulong)(9 >> sVar7 & 3) * 8 + 0x10);
    *(undefined8 *)(pTVar4 + 0x10) = param_4;
    uVar12 = (ulong)(0x12 >> sVar7 & 3);
    *(undefined8 *)(pTVar4 + 0x18) = *(undefined8 *)(pTVar13 + uVar12 * 8 + 0x10);
    *(undefined8 *)(pTVar4 + 0x20) =
         *(undefined8 *)(param_2 + (ulong)(9 >> (bVar6 & 0x1f) & 3) * 8 + 0x10);
    *(undefined8 *)(param_2 + lVar11 * 8 + 0x10) = param_4;
    *(undefined8 *)(pTVar13 + (long)(int)uVar8 * 8 + 0x10) = param_4;
    uVar2 = *(ulong *)(param_2 + lVar9 * 8 + 0x28);
    *(ulong *)(pTVar3 + 0x30) = uVar2;
    if ((uVar2 & 0xfffffffffffffffc) != 0) {
      *(Triangle **)((uVar2 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar2 & 3) * 8) =
           pTVar3 + 1;
    }
    uVar2 = *(ulong *)(pTVar13 + uVar12 * 8 + 0x28);
    *(ulong *)(pTVar4 + 0x30) = uVar2;
    if ((uVar2 & 0xfffffffffffffffc) != 0) {
      *(Triangle **)((uVar2 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar2 & 3) * 8) =
           pTVar4 + 1;
    }
    *(Triangle **)(pTVar3 + 0x28) = param_2 + lVar9;
    *(Triangle **)(param_2 + lVar9 * 8 + 0x28) = pTVar3;
    *(Triangle **)(pTVar4 + 0x28) = pTVar13 + uVar12;
    *(Triangle **)(pTVar13 + uVar12 * 8 + 0x28) = pTVar4;
    *(ulong *)(pTVar3 + 0x38) = uVar1;
    *(Triangle **)(pTVar13 + (long)(int)uVar8 * 8 + 0x28) = pTVar3 + 2;
    *(Triangle **)(pTVar4 + 0x38) = param_2 + param_3;
    *(Triangle **)(param_2 + lVar11 * 8 + 0x28) = pTVar4 + 2;
    if (param_5 != '\0') {
      local_88 = uVar10 & 3;
      updatePlane(param_1,pTVar3);
      updatePlane(param_1,pTVar4);
      updatePlane(param_1,param_2);
      updatePlane(param_1,pTVar13);
    }
  }
  auVar14._12_4_ = uStack_3c;
  auVar14._8_4_ = local_88;
  auVar14._0_8_ = param_2;
  return auVar14;
}

