// hkArray<hkcdDynamicTree::CodecRawUint, hkContainerHeapAllocator>::expandBy(int)  Linux 0x12a7060

/* hkArray<hkcdDynamicTree::CodecRawUint, hkContainerHeapAllocator>::expandBy(int) */

long __thiscall
hkArray<hkcdDynamicTree::CodecRawUint,hkContainerHeapAllocator>::expandBy
          (hkArray<hkcdDynamicTree::CodecRawUint,hkContainerHeapAllocator> *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 8);
  iVar2 = param_1 + iVar1;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar2) {
    iVar3 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar3,0x30);
    iVar2 = *(int *)(this + 8) + param_1;
  }
  *(int *)(this + 8) = iVar2;
  return (long)iVar1 * 0x30 + *(long *)this;
}

