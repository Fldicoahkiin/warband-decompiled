// hkDataWorldDict::ObjectTracker::retrackRenamedClass(char const*, char const*)  Linux 0x13554c0

/* hkDataWorldDict::ObjectTracker::retrackRenamedClass(char const*, char const*) */

void __thiscall
hkDataWorldDict::ObjectTracker::retrackRenamedClass(ObjectTracker *this,char *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  char *pcVar3;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  ulong local_48;
  
  if (param_1 == (char *)0x0) {
    local_48 = 0;
    pcVar3 = (char *)0x0;
  }
  else {
    local_48 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                         ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                          (this + 8),(ulong)param_1,0);
    pcVar3 = param_1;
  }
  if (param_2 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                               ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                                (this + 0x78),(ulong)param_2,0);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = (char *)hkString::strDup(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x78),
                 (ulong)pcVar1,(ulong)pcVar1);
    }
  }
  if (param_1 != pcVar1) {
    this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x90);
    uVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (this_00,(ulong)pcVar3,0);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(this_00,(ulong)pcVar3);
    *(char **)(uVar2 + 0x10) = pcVar1;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              (this_00,(ulong)pcVar1,uVar2);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 8),
             (ulong)pcVar3);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 8),
             (ulong)pcVar1,local_48);
  return;
}

