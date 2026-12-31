// hkArray<hkgpMeshBase::Triangle*, hkContainerHeapAllocator>::pushBack(hkgpMeshBase::Triangle* const&)  Linux 0x13ec100

/* hkArray<hkgpMeshBase::Triangle*, hkContainerHeapAllocator>::pushBack(hkgpMeshBase::Triangle*
   const&) */

void __thiscall
hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator>::pushBack
          (hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator> *this,Triangle **param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,8);
    uVar1 = *(uint *)(this + 8);
  }
  *(Triangle **)(*(long *)this + (long)(int)uVar1 * 8) = *param_1;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

