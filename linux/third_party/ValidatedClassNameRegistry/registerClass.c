// ValidatedClassNameRegistry::registerClass(hkClass const*, char const*)  Linux 0x11ab880

/* ValidatedClassNameRegistry::registerClass(hkClass const*, char const*) */

void __thiscall
ValidatedClassNameRegistry::registerClass
          (ValidatedClassNameRegistry *this,hkClass *param_1,char *param_2)

{
  hkStringMap local_38 [40];
  
  if (param_2 == (char *)0x0) {
    param_2 = (char *)hkClass::getName(param_1);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x18),
             (ulong)param_2,(ulong)param_1);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_38);
  validateClassRegistry(this,param_1,local_38,processClass,(void *)0x0);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_38);
  return;
}

