// hkChainedClassNameRegistry::getClassByName(char const*) const  macOS 0x1008636d0

long FUN_1008636d0(long param_1,ulong param_2)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                    (param_1 + 0x18,param_2);
  if (lVar2 == 0) {
    plVar1 = *(long **)(param_1 + 0x30);
    lVar2 = 0;
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000100863706. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
      return lVar2;
    }
  }
  return lVar2;
}

