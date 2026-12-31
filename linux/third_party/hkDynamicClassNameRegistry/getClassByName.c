// hkDynamicClassNameRegistry::getClassByName(char const*) const  Linux 0x11acae0

/* hkDynamicClassNameRegistry::getClassByName(char const*) const */

void __thiscall
hkDynamicClassNameRegistry::getClassByName(hkDynamicClassNameRegistry *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x18),
             (ulong)param_1,0);
  return;
}

