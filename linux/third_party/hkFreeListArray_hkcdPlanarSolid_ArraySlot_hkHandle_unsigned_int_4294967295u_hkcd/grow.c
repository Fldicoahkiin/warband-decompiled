// hkFreeListArray<hkcdPlanarSolid::ArraySlot, hkHandle<unsigned int, 4294967295u, hkcdPlanarSolid::ArrayIdDiscriminant>, 128, hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>::grow(int)  Linux 0x11558a0

/* hkFreeListArray<hkcdPlanarSolid::ArraySlot, hkHandle<unsigned int, 4294967295u,
   hkcdPlanarSolid::ArrayIdDiscriminant>, 128,
   hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot> >::grow(int) */

void __thiscall
hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
::grow(hkFreeListArray<hkcdPlanarSolid::ArraySlot,hkHandle<unsigned_int,4294967295u,hkcdPlanarSolid::ArrayIdDiscriminant>,128,hkDefaultFreeListArrayOperations<hkcdPlanarSolid::ArraySlot>>
       *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  
  iVar1 = *(int *)(this + 8);
  iVar3 = 1;
  if (iVar1 != 0) {
    iVar3 = iVar1 * 2;
  }
  iVar2 = iVar1 + param_1;
  if (iVar1 + param_1 <= iVar3) {
    iVar2 = iVar3;
  }
  iVar3 = iVar1;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar2) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar2,8);
    iVar3 = *(int *)(this + 8);
  }
  iVar4 = iVar2 + -1;
  *(int *)(this + 8) = iVar3 + (iVar2 - iVar1);
  lVar5 = (long)iVar1 << 3;
  iVar3 = iVar1;
  while (iVar2 = iVar3, iVar3 <= iVar4) {
    while( true ) {
      iVar3 = iVar2 + 1;
      piVar6 = (int *)(*(long *)this + lVar5);
      if (iVar2 < iVar4) break;
      lVar5 = lVar5 + 8;
      *piVar6 = *(int *)(this + 0x10);
      iVar2 = iVar3;
      if (iVar4 < iVar3) goto LAB_01155934;
    }
    lVar5 = lVar5 + 8;
    *piVar6 = iVar3;
  }
LAB_01155934:
  *(int *)(this + 0x10) = iVar1;
  return;
}

