// hkArray<hkPointerMap<hkgpMeshBase::Vertex*, hkgpMeshBase::Vertex*, hkContainerHeapAllocator>*, hkContainerHeapAllocator>::setSize(int)  Linux 0x13eca40

/* hkArray<hkPointerMap<hkgpMeshBase::Vertex*, hkgpMeshBase::Vertex*, hkContainerHeapAllocator>*,
   hkContainerHeapAllocator>::setSize(int) */

void __thiscall
hkArray<hkPointerMap<hkgpMeshBase::Vertex*,hkgpMeshBase::Vertex*,hkContainerHeapAllocator>*,hkContainerHeapAllocator>
::setSize(hkArray<hkPointerMap<hkgpMeshBase::Vertex*,hkgpMeshBase::Vertex*,hkContainerHeapAllocator>*,hkContainerHeapAllocator>
          *this,int param_1)

{
  int iVar1;
  
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_1) {
    iVar1 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar1 < param_1) {
      iVar1 = param_1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar1,8);
  }
  *(int *)(this + 8) = param_1;
  return;
}

