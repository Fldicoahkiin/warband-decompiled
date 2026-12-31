// hkTypeInfoRegistry::registerTypeInfo(hkTypeInfo const*)  Linux 0x134acc0

/* hkTypeInfoRegistry::registerTypeInfo(hkTypeInfo const*) */

void __thiscall hkTypeInfoRegistry::registerTypeInfo(hkTypeInfoRegistry *this,hkTypeInfo *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x10),
             *(ulong *)param_1,(ulong)param_1);
  return;
}

