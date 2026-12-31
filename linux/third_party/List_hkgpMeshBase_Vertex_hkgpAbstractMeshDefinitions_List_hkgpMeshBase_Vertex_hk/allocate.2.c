// hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpMeshBase::BaseVertex, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>>::Item, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>>::allocate(hkgpMeshBase::Vertex const&)  Linux 0x13f0c10

/* hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,
   hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpMeshBase::BaseVertex,
   hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator> >::Item,
   hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>
   >::allocate(hkgpMeshBase::Vertex const&) */

undefined8 * __thiscall
hkgpAbstractMeshDefinitions::
List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
::allocate(List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
           *this,Vertex *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::
           allocate((PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> *)this,param_1)
  ;
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[1] = 0;
    *puVar1 = *(undefined8 *)(this + 8);
    if (*(long *)(this + 8) != 0) {
      *(undefined8 **)(*(long *)(this + 8) + 8) = puVar1;
    }
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    *(undefined8 **)(this + 8) = puVar1;
  }
  return puVar1;
}

