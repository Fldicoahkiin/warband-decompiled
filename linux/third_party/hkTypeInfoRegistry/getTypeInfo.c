// hkTypeInfoRegistry::getTypeInfo(char const*) const  Linux 0x134adb0

/* hkTypeInfoRegistry::getTypeInfo(char const*) const */

void __thiscall hkTypeInfoRegistry::getTypeInfo(hkTypeInfoRegistry *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x10),
             (ulong)param_1,0);
  return;
}

