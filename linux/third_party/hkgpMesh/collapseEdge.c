// hkgpMesh::collapseEdge(hkgpMeshBase::Edge, bool)  Linux 0x13dbf00

/* hkgpMesh::collapseEdge(hkgpMeshBase::Edge, bool) */

void hkgpMesh::collapseEdge(long param_1,long *param_2,undefined8 param_3,undefined1 param_4)

{
  Pool *pPVar1;
  long lVar2;
  long *plVar3;
  Pool *pPVar4;
  ulong uVar5;
  long *local_48;
  undefined8 local_40;
  Triangle *local_38;
  uint local_30;
  long local_28;
  long local_20;
  undefined1 local_18;
  
  local_20 = param_2[(ulong)(9 >> ((char)param_3 * '\x02' & 0x1fU) & 3) + 2];
  local_48 = param_2;
  local_40 = param_3;
  local_28 = param_1;
  local_18 = param_4;
  hkgpTopology::
  Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
  applyFan<hkgpMesh::CollapseEdgePolicy>
            ((Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
              *)&local_48,(CollapseEdgePolicy *)&local_28);
  local_30 = (uint)local_48[(long)(int)local_40 + 5] & 3;
  local_38 = (Triangle *)(local_48[(long)(int)local_40 + 5] & 0xfffffffffffffffc);
  if (local_38 != (Triangle *)0x0) {
    hkgpTopology::
    Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
    bindSides((Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
               *)&local_38);
    uVar5 = *(ulong *)(local_38 + (long)(int)local_30 * 8 + 0x28) & 0xfffffffffffffffc;
    if (uVar5 != 0) {
      *(undefined8 *)
       (uVar5 + 0x28 + (ulong)((uint)*(ulong *)(local_38 + (long)(int)local_30 * 8 + 0x28) & 3) * 8)
           = 0;
    }
    *(undefined8 *)(local_38 + (long)(int)local_30 * 8 + 0x28) = 0;
    hkgpAbstractMeshDefinitions::
    List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>>
    ::release((List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>>
               *)(param_1 + 0x28),local_38);
  }
  hkgpTopology::
  Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
  bindSides((Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
             *)&local_48);
  lVar2 = *local_48;
  plVar3 = (long *)local_48[1];
  if (lVar2 != 0) {
    *(long **)(lVar2 + 8) = plVar3;
  }
  if (plVar3 == (long *)0x0) {
    *(long *)(param_1 + 0x30) = lVar2;
  }
  else {
    *plVar3 = lVar2;
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
  pPVar4 = (Pool *)local_48[0xe];
  pPVar1 = pPVar4 + 0x1018;
  *(int *)pPVar1 = *(int *)pPVar1 + -1;
  if (*(int *)pPVar1 == 0) {
    hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::
    releasePool((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)
                (param_1 + 0x28),pPVar4);
  }
  return;
}

