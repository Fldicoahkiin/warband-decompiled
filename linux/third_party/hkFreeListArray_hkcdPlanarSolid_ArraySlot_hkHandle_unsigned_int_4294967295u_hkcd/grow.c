// hkFreeListArray<hkcdPlanarSolid::ArraySlot, hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::ArrayIdDiscriminant>, 128, hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>::grow(int)  Linux 0x11558a0

/* hkFreeListArray<hkcdPlanarSolid::ArraySlot, hkHandle<unsigned int, 4294967295u,
   hkcdPlanarSolid::ArrayIdDiscriminant>, 128,
   hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot> >::grow(int) */

int __thiscall
hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
::grow(hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
       *this,int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  
  iVar1 = *(int *)(this + 8);
  iVar3 = 1;
  if (iVar1 != 0) {
    iVar3 = iVar1 * 2;
  }
  iVar4 = iVar1 + param_1;
  if (iVar1 + param_1 <= iVar3) {
    iVar4 = iVar3;
  }
  iVar3 = iVar1;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar4) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar4,8);
    iVar3 = *(int *)(this + 8);
  }
  iVar5 = iVar4 + -1;
  *(int *)(this + 8) = iVar3 + (iVar4 - iVar1);
  lVar6 = (long)iVar1 << 3;
  iVar3 = iVar1;
  while (iVar4 = iVar3 + 1, bVar2 = iVar3 <= iVar5, iVar3 = iVar4, bVar2) {
    while (piVar7 = (int *)(*(long *)this + lVar6), iVar5 <= iVar3 + -1) {
      lVar6 = lVar6 + 8;
      iVar4 = iVar3 + 1;
      *piVar7 = *(int *)(this + 0x10);
      bVar2 = iVar5 < iVar3;
      iVar3 = iVar4;
      if (bVar2) goto LAB_01155934;
    }
    lVar6 = lVar6 + 8;
    *piVar7 = iVar3;
  }
LAB_01155934:
  *(int *)(this + 0x10) = iVar1;
  return iVar4;
}

