// hkVtableClassRegistry::getClasses(hkArray<hkClass const*, hkContainerHeapAllocator>&) const  Linux 0x134b940

/* hkVtableClassRegistry::getClasses(hkArray<hkClass const*, hkContainerHeapAllocator>&) const */

void __thiscall hkVtableClassRegistry::getClasses(hkVtableClassRegistry *this,hkArray *param_1)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 0x10);
  if (-1 < *(int *)(this + 0x1c)) {
    if (*plVar5 == -1) {
      iVar4 = 0;
      plVar2 = plVar5;
      do {
        iVar4 = iVar4 + 1;
        if (*(int *)(this + 0x1c) < iVar4) {
          return;
        }
        plVar2 = plVar2 + 2;
      } while (*plVar2 == -1);
    }
    else {
      iVar4 = 0;
    }
    uVar3 = *(uint *)(param_1 + 8);
    lVar1 = (long)iVar4;
    while( true ) {
      lVar1 = plVar5[lVar1 * 2 + 1];
      if ((*(uint *)(param_1 + 0xc) & 0x3fffffff) == uVar3) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8)
        ;
        uVar3 = *(uint *)(param_1 + 8);
      }
      iVar4 = iVar4 + 1;
      *(long *)(*(long *)param_1 + (long)(int)uVar3 * 8) = lVar1;
      uVar3 = *(int *)(param_1 + 8) + 1;
      *(uint *)(param_1 + 8) = uVar3;
      plVar5 = *(long **)(this + 0x10);
      if (*(int *)(this + 0x1c) < iVar4) break;
      lVar1 = (long)iVar4;
      if (plVar5[lVar1 * 2] == -1) {
        plVar2 = plVar5 + (lVar1 + 1) * 2;
        do {
          iVar4 = iVar4 + 1;
          if (*(int *)(this + 0x1c) < iVar4) {
            return;
          }
          lVar1 = *plVar2;
          plVar2 = plVar2 + 2;
        } while (lVar1 == -1);
        lVar1 = (long)iVar4;
      }
    }
  }
  return;
}

