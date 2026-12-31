// hkBindingClassNameRegistry::getNewName(char const*) const  Linux 0x11ca2e0

/* hkBindingClassNameRegistry::getNewName(char const*) const */

void __thiscall
hkBindingClassNameRegistry::getNewName(hkBindingClassNameRegistry *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x48),
             (ulong)param_1,(ulong)param_1);
  return;
}

