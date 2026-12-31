// hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Triangle, hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpMeshBase::BaseVertex, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>>::Item, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32, hkContainerHeapAllocator>>::moveUp(hkgpMeshBase::Triangle*)  Linux 0x13ecec0

/* hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Triangle,
   hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpMeshBase::BaseVertex,
   hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator> >::Item,
   hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32, hkContainerHeapAllocator>
   >::moveUp(hkgpMeshBase::Triangle*) */

void __thiscall
hkgpAbstractMeshDefinitions::
List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>>
::moveUp(List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>>
         *this,Triangle *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  
  plVar1 = *(long **)(param_1 + 8);
  if (plVar1 == (long *)0x0) {
    return;
  }
  lVar2 = *(long *)param_1;
  puVar3 = (undefined8 *)plVar1[1];
  if (lVar2 == 0) {
    *plVar1 = 0;
  }
  else {
    *(long **)(lVar2 + 8) = plVar1;
    *plVar1 = lVar2;
  }
  if (puVar3 == (undefined8 *)0x0) {
    *(Triangle **)(this + 8) = param_1;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  else {
    *puVar3 = param_1;
    *(undefined8 **)(param_1 + 8) = puVar3;
  }
  plVar1[1] = (long)param_1;
  *(long **)param_1 = plVar1;
  return;
}

