// hkChainedClassNameRegistry::~hkChainedClassNameRegistry()  macOS 0x100863440

void FUN_100863440(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  
  *param_1 = &PTR_FUN_100dc8a60;
  plVar2 = (long *)param_1[6];
  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      uVar4 = uVar1 + 0xffff & 0xffff;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar4,plVar2 + 1);
    } while (cVar3 == '\0');
    if (uVar4 == 0) {
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
  }
  *param_1 = PTR_vtable_100c104a0 + 0x10;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(param_1 + 3));
  return;
}

