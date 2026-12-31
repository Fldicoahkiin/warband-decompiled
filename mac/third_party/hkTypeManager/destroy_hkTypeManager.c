// hkTypeManager::~hkTypeManager()  macOS 0x100851330

void FUN_100851330(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dc83d0;
  FUN_10080d2f0(param_1 + 0x12);
  hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
  ::~hkMultiMap((hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
                 *)(param_1 + 0x10));
  FUN_1008520c0((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(param_1 + 0xd));
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(param_1 + 0xd));
  return;
}

