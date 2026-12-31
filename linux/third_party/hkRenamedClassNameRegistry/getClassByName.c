// hkRenamedClassNameRegistry::getClassByName(char const*) const  Linux 0x11acaf0

/* hkRenamedClassNameRegistry::getClassByName(char const*) const */

undefined8 __thiscall
hkRenamedClassNameRegistry::getClassByName(hkRenamedClassNameRegistry *this,char *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  
  uVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                     (this + 0x10),(ulong)param_1,(ulong)param_1);
  plVar1 = *(long **)(this + 0x28);
  if (plVar1 == (long *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x011acb14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,uVar2,*(code **)(*plVar1 + 0x30));
  return uVar2;
}

