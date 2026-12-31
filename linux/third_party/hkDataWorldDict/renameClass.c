// hkDataWorldDict::renameClass(hkDataClass&, char const*)  Linux 0x134d1b0

/* hkDataWorldDict::renameClass(hkDataClass&, char const*) */

void __thiscall
hkDataWorldDict::renameClass(hkDataWorldDict *this,hkDataClass *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  
  pcVar2 = (char *)0x0;
  pcVar1 = (char *)(**(code **)(**(long **)param_1 + 0x18))();
  lVar3 = *(long *)(this + 0x10);
  if (pcVar1 != (char *)0x0) {
    pcVar2 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                               ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                                (lVar3 + 0x78),(ulong)pcVar1,0);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)hkString::strDup(pcVar1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(lVar3 + 0x78),
                 (ulong)pcVar2,(ulong)pcVar2);
    }
  }
  lVar3 = hkTypeManager::getClass((hkTypeManager *)(this + 0x20),pcVar2);
  if (lVar3 != 0) {
    hkTypeManager::renameClass((hkTypeManager *)(this + 0x20),pcVar2,param_2);
  }
  ObjectTracker::retrackRenamedClass(*(ObjectTracker **)(this + 0x10),pcVar2,param_2);
  return;
}

