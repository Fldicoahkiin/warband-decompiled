// hkTypeManager::getClass(char const*) const  Linux 0x136a170

/* hkTypeManager::getClass(char const*) const */

void __thiscall hkTypeManager::getClass(hkTypeManager *this,char *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x68),
             (ulong)param_1,0);
  return;
}

