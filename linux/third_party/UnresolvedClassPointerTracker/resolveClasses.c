// hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::resolveClasses(hkPointerMap<hkClass const*, hkClass const*, hkContainerHeapAllocator>&)  Linux 0x11c9b30

/* hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::resolveClasses(hkPointerMap<hkClass
   const*, hkClass const*, hkContainerHeapAllocator>&) */

void __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::resolveClasses
          (UnresolvedClassPointerTracker *this,hkPointerMap *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  
  plVar3 = *(long **)param_1;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*plVar3 != -1) {
      iVar4 = 0;
      lVar1 = 0;
      goto LAB_011c9b73;
    }
    iVar4 = 0;
    plVar2 = plVar3;
    while (iVar4 = iVar4 + 1, iVar4 <= *(int *)(param_1 + 0xc)) {
      plVar2 = plVar2 + 2;
      if (*plVar2 != -1) {
        do {
          lVar1 = (long)iVar4;
LAB_011c9b73:
          do {
            iVar4 = iVar4 + 1;
            replaceClassAndRemove
                      (this,(hkClass *)plVar3[lVar1 * 2],(hkClass *)(plVar3 + lVar1 * 2)[1]);
            plVar3 = *(long **)param_1;
            if (*(int *)(param_1 + 0xc) < iVar4) {
              return;
            }
            lVar1 = (long)iVar4;
          } while (plVar3[lVar1 * 2] != -1);
          plVar2 = plVar3 + (lVar1 + 1) * 2;
          do {
            iVar4 = iVar4 + 1;
            if (*(int *)(param_1 + 0xc) < iVar4) {
              return;
            }
            lVar1 = *plVar2;
            plVar2 = plVar2 + 2;
          } while (lVar1 == -1);
        } while( true );
      }
    }
  }
  return;
}

