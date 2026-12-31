// hkgpCgoInternal::getRing(int, int, hkArray<hkgpCgoInternal::HTriangle, hkContainerHeapAllocator>&) const  Linux 0x13fa5c0

/* hkgpCgoInternal::getRing(int, int, hkArray<hkgpCgoInternal::HTriangle,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkgpCgoInternal::getRing(hkgpCgoInternal *this,int param_1,int param_2,hkArray *param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  hkArray *local_28 [2];
  
  lVar4 = *(long *)(this + 0xf0);
  *(undefined4 *)(param_3 + 8) = 0;
  lVar2 = (long)param_1 * 0x40 + lVar4;
  lVar4 = (long)param_2 * 0x40 + lVar4;
  iVar1 = *(int *)(lVar2 + 0x18) + *(int *)(lVar4 + 0x18);
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar1) {
    iVar3 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar3,8);
  }
  local_28[0] = param_3;
  FUN_013f77c0(lVar2 + 0x10,lVar4 + 0x10,local_28);
  return;
}

