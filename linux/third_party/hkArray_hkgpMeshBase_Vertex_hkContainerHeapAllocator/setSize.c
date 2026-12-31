// hkArray<hkgpMeshBase::Vertex*, hkContainerHeapAllocator>::setSize(int)  Linux 0x13ed310

/* hkArray<hkgpMeshBase::Vertex*, hkContainerHeapAllocator>::setSize(int) */

void __thiscall
hkArray<hkgpMeshBase::Vertex*,hkContainerHeapAllocator>::setSize
          (hkArray<hkgpMeshBase::Vertex*,hkContainerHeapAllocator> *this,int param_1)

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

