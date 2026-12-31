// hkBindingClassNameRegistry::~hkBindingClassNameRegistry()  macOS 0x100596d80

void FUN_100596d80(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100d5a080;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(param_1 + 0xc));
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(param_1 + 9));
  FUN_100595cd0(param_1 + 7);
  FUN_100863440(param_1);
  return;
}

