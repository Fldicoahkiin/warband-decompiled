// hkSingletonInitNode::depopulate(hkSingletonInitNode*, hkSingletonInitNode const*)  Linux 0x10fe190

/* hkSingletonInitNode::depopulate(hkSingletonInitNode*, hkSingletonInitNode const*) */

void hkSingletonInitNode::depopulate(hkSingletonInitNode *param_1,hkSingletonInitNode *param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_38 [40];
  
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_38);
  for (; param_2 != (hkSingletonInitNode *)0x0; param_2 = *(hkSingletonInitNode **)(param_2 + 0x10))
  {
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              (local_38,*(ulong *)param_2,(ulong)param_2);
  }
  for (; param_1 != (hkSingletonInitNode *)0x0; param_1 = *(hkSingletonInitNode **)(param_1 + 0x10))
  {
    lVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (local_38,*(ulong *)param_1,0);
    if (lVar3 != 0) {
      plVar4 = *(long **)(param_1 + 0x18);
      plVar2 = (long *)*plVar4;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar5 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar5) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
        plVar4 = *(long **)(param_1 + 0x18);
      }
      *plVar4 = 0;
    }
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_38);
  return;
}

