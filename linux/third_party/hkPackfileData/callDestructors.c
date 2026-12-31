// hkPackfileData::callDestructors()  Linux 0x1365920

/* hkPackfileData::callDestructors() */

void __thiscall hkPackfileData::callDestructors(hkPackfileData *this)

{
  long lVar1;
  hkTypeInfo *this_00;
  long *plVar2;
  long *plVar3;
  int iVar4;
  
  if ((*(int *)(this + 0x50) != 0) && (0 < *(int *)(this + 0x38))) {
    plVar3 = *(long **)(this + 0x20);
    if (-1 < *(int *)(this + 0x2c)) {
      if (*plVar3 == -1) {
        iVar4 = 0;
        plVar2 = plVar3;
        do {
          iVar4 = iVar4 + 1;
          if (*(int *)(this + 0x2c) < iVar4) goto LAB_01365976;
          plVar2 = plVar2 + 2;
        } while (*plVar2 == -1);
        lVar1 = (long)iVar4;
      }
      else {
        iVar4 = 0;
        lVar1 = 0;
      }
      while( true ) {
        this_00 = (hkTypeInfo *)
                  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                             (this + 0x30),plVar3[lVar1 * 2 + 1],0);
        if (this_00 != (hkTypeInfo *)0x0) {
          hkTypeInfo::cleanupLoadedObject(this_00,*(void **)(*(long *)(this + 0x20) + lVar1 * 0x10))
          ;
        }
        iVar4 = iVar4 + 1;
        plVar3 = *(long **)(this + 0x20);
        if (*(int *)(this + 0x2c) < iVar4) break;
        lVar1 = (long)iVar4;
        if (plVar3[lVar1 * 2] == -1) {
          plVar2 = plVar3 + (lVar1 + 1) * 2;
          do {
            iVar4 = iVar4 + 1;
            if (*(int *)(this + 0x2c) < iVar4) goto LAB_01365976;
            lVar1 = *plVar2;
            plVar2 = plVar2 + 2;
          } while (lVar1 == -1);
          lVar1 = (long)iVar4;
        }
      }
    }
  }
LAB_01365976:
  *(undefined8 *)(this + 0x10) = 0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x20))
  ;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x30));
  return;
}

