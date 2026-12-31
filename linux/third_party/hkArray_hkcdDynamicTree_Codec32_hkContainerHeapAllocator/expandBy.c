// hkArray<hkcdDynamicTree::Codec32, hkContainerHeapAllocator>::expandBy(int)  Linux 0x12f92f0

/* hkArray<hkcdDynamicTree::Codec32, hkContainerHeapAllocator>::expandBy(int) */

long __thiscall
hkArray<hkcdDynamicTree::Codec32,hkContainerHeapAllocator>::expandBy
          (hkArray<hkcdDynamicTree::Codec32,hkContainerHeapAllocator> *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 8);
  iVar3 = param_1 + iVar1;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar3) {
    iVar2 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar3,0x20);
    iVar3 = *(int *)(this + 8) + param_1;
  }
  *(int *)(this + 8) = iVar3;
  return (long)iVar1 * 0x20 + *(long *)this;
}

