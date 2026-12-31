// hkTypeManager::getClass(char const*) const  macOS 0x100851780

undefined8 FUN_100851780(long param_1,ulong param_2)

{
  undefined8 uVar1;
  
  uVar1 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                    (param_1 + 0x68,param_2);
  return uVar1;
}

