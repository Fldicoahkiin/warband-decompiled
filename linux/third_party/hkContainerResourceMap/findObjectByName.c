// hkContainerResourceMap::findObjectByName(char const*, hkClass const**) const  Linux 0x137bfd0

/* hkContainerResourceMap::findObjectByName(char const*, hkClass const**) const */

undefined8 __thiscall
hkContainerResourceMap::findObjectByName
          (hkContainerResourceMap *this,char *param_1,hkClass **param_2)

{
  long *plVar1;
  hkClass *phVar2;
  undefined8 uVar3;
  
  if (param_2 == (hkClass **)0x0) {
    plVar1 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                               ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                                (this + 8),(ulong)param_1,0);
    if (plVar1 == (long *)0x0) {
      return 0;
    }
  }
  else {
    *param_2 = (hkClass *)0x0;
    plVar1 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                               ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                                (this + 8),(ulong)param_1,0);
    if (plVar1 == (long *)0x0) {
      return 0;
    }
    phVar2 = (hkClass *)(**(code **)(*plVar1 + 0x48))(plVar1);
    *param_2 = phVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0137c015. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(*plVar1 + 0x40))(plVar1);
  return uVar3;
}

