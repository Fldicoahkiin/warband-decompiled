// hkDataWorldDict::ObjectTracker::trackClass(hkDataClassDict*)  Linux 0x13559d0

/* hkDataWorldDict::ObjectTracker::trackClass(hkDataClassDict*) */

void __thiscall
hkDataWorldDict::ObjectTracker::trackClass(ObjectTracker *this,hkDataClassDict *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  hkDataClassDict *phVar1;
  char cVar2;
  hkDataClassDict *phVar3;
  ulong uVar4;
  Dummy *pDVar5;
  hkDataClassDict *local_30 [2];
  
  this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 8);
  local_30[0] = param_1;
  phVar3 = (hkDataClassDict *)(**(code **)(*(long *)param_1 + 0x28))(param_1);
  uVar4 = (**(code **)(*(long *)local_30[0] + 0x18))();
  pDVar5 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                              (this_00,uVar4);
  cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar5);
  phVar1 = local_30[0];
  if (cVar2 == '\0') {
    uVar4 = (**(code **)(*(long *)local_30[0] + 0x18))(local_30[0]);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              (this_00,uVar4,(ulong)phVar1);
    if (phVar3 != (hkDataClassDict *)0x0) {
      hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
      ::insert((hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
                *)(this + 0x20),phVar3,local_30);
    }
  }
  return;
}

