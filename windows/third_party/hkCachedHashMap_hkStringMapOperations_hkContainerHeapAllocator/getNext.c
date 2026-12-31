// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getNext(Dummy*) const  Windows 0x756020

void __thiscall FUN_00756020(int *param_1,int param_2)

{
  int *piVar1;
  
  param_2 = param_2 + 1;
  if (param_2 <= param_1[2]) {
    piVar1 = (int *)(*param_1 + param_2 * 4);
    do {
      if (*piVar1 != -1) {
        return;
      }
      param_2 = param_2 + 1;
      piVar1 = piVar1 + 1;
    } while (param_2 <= param_1[2]);
  }
  return;
}

