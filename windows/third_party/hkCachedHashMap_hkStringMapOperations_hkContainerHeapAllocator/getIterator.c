// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::getIterator() const  Windows 0x755fb0

int __fastcall FUN_00755fb0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (-1 < (int)param_1[2]) {
    piVar2 = (int *)*param_1;
    do {
      if (*piVar2 != -1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 <= (int)param_1[2]);
  }
  return iVar1;
}

