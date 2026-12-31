// hkChainedClassNameRegistry::hkChainedClassNameRegistry(hkClassNameRegistry const*)  macOS 0x1008633b0

void FUN_1008633b0(undefined8 *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = PTR_vtable_100c104a0 + 0x10;
  param_1[2] = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 3);
  *param_1 = &PTR_FUN_100dc8a60;
  param_1[6] = param_2;
  if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar2 == '\0');
  }
  return;
}

