// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::get(unsigned long, unsigned long*) const  Windows 0x7561a0

undefined4 FUN_007561a0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = FUN_00756120(param_1);
  pcVar2 = (char *)FUN_00756050(&param_1,uVar1);
  if (*pcVar2 == '\0') {
    return 1;
  }
  uVar1 = FUN_00755fe0(uVar1);
  *param_2 = uVar1;
  return 0;
}

