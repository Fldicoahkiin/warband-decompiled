// hkSingletonInitNode::populate(hkSingletonInitNode*, hkSingletonInitNode const*)  Linux 0x10fe0d0

/* hkSingletonInitNode::populate(hkSingletonInitNode*, hkSingletonInitNode const*) */

void hkSingletonInitNode::populate(hkSingletonInitNode *param_1,hkSingletonInitNode *param_2)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_38 [40];
  
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_38);
  for (; param_2 != (hkSingletonInitNode *)0x0; param_2 = *(hkSingletonInitNode **)(param_2 + 0x10))
  {
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              (local_38,*(ulong *)param_2,(ulong)param_2);
  }
  for (; param_1 != (hkSingletonInitNode *)0x0; param_1 = *(hkSingletonInitNode **)(param_1 + 0x10))
  {
    lVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (local_38,*(ulong *)param_1,0);
    if (lVar2 != 0) {
      **(undefined8 **)(param_1 + 0x18) = **(undefined8 **)(lVar2 + 0x18);
      lVar2 = **(long **)(param_1 + 0x18);
      if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(lVar2 + 8);
          LOCK();
          bVar3 = uVar1 == *(uint *)(lVar2 + 8);
          if (bVar3) {
            *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar3);
      }
    }
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_38);
  return;
}

