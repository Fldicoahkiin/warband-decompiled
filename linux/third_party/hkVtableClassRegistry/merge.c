// hkVtableClassRegistry::merge(hkVtableClassRegistry const&)  Linux 0x1390e50

/* hkVtableClassRegistry::merge(hkVtableClassRegistry const&) */

void __thiscall
hkVtableClassRegistry::merge(hkVtableClassRegistry *this,hkVtableClassRegistry *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  
  plVar3 = *(long **)(param_1 + 0x10);
  if (-1 < *(int *)(param_1 + 0x1c)) {
    if (*plVar3 == -1) {
      iVar4 = 0;
      plVar2 = plVar3;
      do {
        iVar4 = iVar4 + 1;
        if (*(int *)(param_1 + 0x1c) < iVar4) {
          return;
        }
        plVar2 = plVar2 + 2;
      } while (*plVar2 == -1);
      lVar1 = (long)iVar4;
    }
    else {
      iVar4 = 0;
      lVar1 = 0;
    }
    while( true ) {
      iVar4 = iVar4 + 1;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                 (this + 0x10),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                 plVar3[lVar1 * 2],(plVar3 + lVar1 * 2)[1]);
      plVar3 = *(long **)(param_1 + 0x10);
      if (*(int *)(param_1 + 0x1c) < iVar4) break;
      lVar1 = (long)iVar4;
      if (plVar3[lVar1 * 2] == -1) {
        plVar2 = plVar3 + (lVar1 + 1) * 2;
        do {
          iVar4 = iVar4 + 1;
          if (*(int *)(param_1 + 0x1c) < iVar4) {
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

