// FUN_100845f90  macOS 0x100845f90

void FUN_100845f90(long *param_1,Dummy *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  while( true ) {
    cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(param_2);
    if (cVar2 == '\0') break;
    pcVar1 = *(code **)(*param_1 + 0x48);
    uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(param_2);
    (*pcVar1)(param_1,uVar3,0);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(param_2);
  }
  return;
}

