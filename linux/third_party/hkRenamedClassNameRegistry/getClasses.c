// hkRenamedClassNameRegistry::getClasses(hkArray<hkClass const*, hkContainerHeapAllocator>&) const  Linux 0x11acac0

/* hkRenamedClassNameRegistry::getClasses(hkArray<hkClass const*, hkContainerHeapAllocator>&) const
    */

void hkRenamedClassNameRegistry::getClasses(hkArray *param_1)

{
  if (*(long **)(param_1 + 0x28) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x011acad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x28) + 0x38))();
  return;
}

