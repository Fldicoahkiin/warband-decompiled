// hkgpMesh::splitEdge(hkgpMeshBase::Edge, hkVector4f const&, bool)  Linux 0x13dd9d0

/* hkgpMesh::splitEdge(hkgpMeshBase::Edge, hkVector4f const&, bool) */

void hkgpMesh::splitEdge(long param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                        undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  
  lVar4 = hkgpAbstractMeshDefinitions::
          List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
          ::allocate((List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
                      *)(param_1 + 0x10));
  *(undefined8 *)(lVar4 + 0x40) = 0;
  *(undefined8 *)(lVar4 + 0x48) = 0;
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  uVar3 = param_4[3];
  *(undefined4 *)(lVar4 + 0x20) = *param_4;
  *(undefined4 *)(lVar4 + 0x24) = uVar1;
  *(undefined4 *)(lVar4 + 0x28) = uVar2;
  *(undefined4 *)(lVar4 + 0x2c) = uVar3;
  splitEdge(param_1,param_2,param_3,lVar4,param_5);
  return;
}

