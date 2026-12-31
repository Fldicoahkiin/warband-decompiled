// hkChainedClassNameRegistry::getClassByName(char const*) const  Linux 0x134b1b0

/* hkChainedClassNameRegistry::getClassByName(char const*) const */

long __thiscall
hkChainedClassNameRegistry::getClassByName(hkChainedClassNameRegistry *this,char *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                     (this + 0x18),(ulong)param_1,0);
  if ((lVar2 == 0) && (plVar1 = *(long **)(this + 0x30), plVar1 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0134b209. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,param_1);
    return uVar3;
  }
  return lVar2;
}

