// hkArray<hkSortedTree<hkgpCgoInternal::EdgeInfo*, hkgpCgoInternal::EdgeInfo, int, 16>::Node, hkContainerHeapAllocator>::expandBy(int)  Linux 0x13f7750

/* hkArray<hkSortedTree<hkgpCgoInternal::EdgeInfo*, hkgpCgoInternal::EdgeInfo, int, 16>::Node,
   hkContainerHeapAllocator>::expandBy(int) */

long __thiscall
hkArray<hkSortedTree<hkgpCgoInternal::EdgeInfo*,hkgpCgoInternal::EdgeInfo,int,16>::Node,hkContainerHeapAllocator>
::expandBy(hkArray<hkSortedTree<hkgpCgoInternal::EdgeInfo*,hkgpCgoInternal::EdgeInfo,int,16>::Node,hkContainerHeapAllocator>
           *this,int param_1)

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
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar3,0x18);
    iVar2 = *(int *)(this + 8) + param_1;
  }
  *(int *)(this + 8) = iVar2;
  return *(long *)this + (long)iVar1 * 0x18;
}

