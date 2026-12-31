// hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Triangle, hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpMeshBase::BaseVertex, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>>::Item, hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32, hkContainerHeapAllocator>>::release(hkgpMeshBase::Triangle*)  Linux 0x13ef6a0

/* hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Triangle,
   hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex, hkgpMeshBase::BaseVertex,
   hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator> >::Item,
   hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32, hkContainerHeapAllocator>
   >::release(hkgpMeshBase::Triangle*) */

void __thiscall
hkgpAbstractMeshDefinitions::
List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>>
::release(List<hkgpMeshBase::Triangle,hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex,hkgpMeshBase::BaseVertex,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>>::Item,hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>>
          *this,Triangle *param_1)

{
  Pool *pPVar1;
  long lVar2;
  long *plVar3;
  Pool *pPVar4;
  
  lVar2 = *(long *)param_1;
  plVar3 = *(long **)(param_1 + 8);
  if (lVar2 != 0) {
    *(long **)(lVar2 + 8) = plVar3;
  }
  if (plVar3 == (long *)0x0) {
    *(long *)(this + 8) = lVar2;
  }
  else {
    *plVar3 = lVar2;
  }
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + -1;
  pPVar4 = *(Pool **)(param_1 + 0x70);
  pPVar1 = pPVar4 + 0x1018;
  *(int *)pPVar1 = *(int *)pPVar1 + -1;
  if (*(int *)pPVar1 == 0) {
    hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::
    releasePool((PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *)this,pPVar4);
    return;
  }
  return;
}

