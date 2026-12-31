// hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::get(unsigned long, unsigned long*) const  Windows 0x7561a0

undefined4 __thiscall FUN_007561a0(void *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00756120(param_2);
  pcVar2 = (char *)FUN_00756050(param_1,&param_2,iVar1);
  if (*pcVar2 == '\0') {
    return 1;
  }
  uVar3 = FUN_00755fe0(iVar1);
  *param_3 = uVar3;
  return 0;
}

