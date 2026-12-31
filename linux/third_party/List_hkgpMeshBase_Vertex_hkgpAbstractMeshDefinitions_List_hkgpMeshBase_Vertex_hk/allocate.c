// hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpMeshBase::BaseVertex, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>>::Item, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>>::allocate()  Linux 0x13f0af0

/* hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,
   hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpMeshBase::BaseVertex,
   hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator> >::Item,
   hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>
   >::allocate() */

undefined8 * __thiscall
hkgpAbstractMeshDefinitions::
List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
::allocate(List<hkgpMeshBase::Vertex,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>
           *this)

{
  long lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(long *)this;
  if ((lVar1 == 0) || (puVar2 = *(undefined8 **)(lVar1 + 0xe00), puVar2 == (undefined8 *)0x0)) {
    lVar1 = hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::
            allocateNewPool((PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> *)this)
    ;
    if (lVar1 == 0) {
      puVar2 = (undefined8 *)0x0;
      goto LAB_013f0b1d;
    }
    puVar2 = *(undefined8 **)(lVar1 + 0xe00);
  }
  *(undefined8 *)(lVar1 + 0xe00) = *puVar2;
  puVar2[0xc] = lVar1;
  *(int *)(lVar1 + 0xe18) = *(int *)(lVar1 + 0xe18) + 1;
LAB_013f0b1d:
  *(undefined4 *)(puVar2 + 10) = 0xffffffff;
  *(undefined4 *)((long)puVar2 + 0x54) = 0xffffffff;
  puVar2[1] = 0;
  *puVar2 = *(undefined8 *)(this + 8);
  if (*(long *)(this + 8) != 0) {
    *(undefined8 **)(*(long *)(this + 8) + 8) = puVar2;
  }
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  *(undefined8 **)(this + 8) = puVar2;
  return puVar2;
}

