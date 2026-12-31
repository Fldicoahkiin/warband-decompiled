// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getNext(Dummy*) const  Windows 0x756020

int __thiscall FUN_00756020(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1 + 1;
  if (iVar1 <= *(int *)((int)this + 8)) {
    piVar2 = (int *)(*(int *)this + iVar1 * 4);
    do {
      if (*piVar2 != -1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 <= *(int *)((int)this + 8));
  }
  return iVar1;
}

