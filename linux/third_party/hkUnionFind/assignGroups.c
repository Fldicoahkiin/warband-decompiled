// hkUnionFind::assignGroups(hkArray<int, hkContainerHeapAllocator>&)  Linux 0x1390740

/* hkUnionFind::assignGroups(hkArray<int, hkContainerHeapAllocator>&) */

undefined8 __thiscall hkUnionFind::assignGroups(hkUnionFind *this,hkArray *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  iVar3 = collapseTree(this);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar3) {
    iVar5 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar5 <= iVar3) {
      iVar5 = iVar3;
    }
    iVar3 = hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar5,4);
    if (iVar3 != 0) {
      return 1;
    }
  }
  lVar4 = 0;
  iVar3 = 0;
  iVar5 = 0;
  if (0 < *(int *)(this + 8)) {
    do {
      while( true ) {
        piVar1 = (int *)(**(long **)this + lVar4);
        iVar2 = *piVar1;
        if (-1 < iVar2) break;
        iVar3 = iVar3 + 1;
        *(int *)(*(long *)param_1 + (long)*(int *)(param_1 + 8) * 4) = -iVar2;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        *(int *)(**(long **)this + lVar4) = iVar5;
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 4;
        if (*(int *)(this + 8) <= iVar3) {
          return 0;
        }
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 4;
      *piVar1 = *(int *)(**(long **)this + (long)iVar2 * 4);
    } while (iVar3 < *(int *)(this + 8));
  }
  return 0;
}

