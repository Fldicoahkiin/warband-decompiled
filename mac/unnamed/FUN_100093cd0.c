// FUN_100093cd0  macOS 0x100093cd0

void FUN_100093cd0(long param_1,ulonglong param_2,ulonglong param_3)

{
  int iVar1;
  long lVar2;
  
  iVar1 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault((ulonglong)(param_1 + 0x38),param_2);
  if (param_3 != 0) {
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
              ((hkMemoryAllocator *)(param_1 + 0x38),0x103b87f60,param_3);
  }
  if (iVar1 != -1) {
    lVar2 = *(long *)(param_1 + 0x28);
    do {
      **(ulonglong **)(lVar2 + (long)iVar1 * 0x10) = param_3;
      lVar2 = *(long *)(param_1 + 0x28);
      iVar1 = *(int *)(lVar2 + 8 + (long)iVar1 * 0x10);
    } while (iVar1 != -1);
  }
  return;
}

