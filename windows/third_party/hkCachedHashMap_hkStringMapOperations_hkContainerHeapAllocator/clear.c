// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::clear()  Windows 0x7561f0

void __fastcall FUN_007561f0(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_1[2] + 1) {
    do {
      *(undefined4 *)(*param_1 + iVar1 * 4) = 0xffffffff;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[2] + 1);
  }
  param_1[1] = 0;
  return;
}

