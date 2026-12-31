// FUN_011c38e0  Linux 0x11c38e0

void FUN_011c38e0(long param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  
  iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (param_1 + 0x38),param_2,0xffffffffffffffff);
  if (param_3 != 0) {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
               (param_1 + 0x38),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,
               (long)iVar1);
  }
  if (iVar1 != -1) {
    lVar2 = *(long *)(param_1 + 0x28);
    do {
      **(ulong **)(lVar2 + (long)iVar1 * 0x10) = param_3;
      lVar2 = *(long *)(param_1 + 0x28);
      iVar1 = *(int *)(lVar2 + 8 + (long)iVar1 * 0x10);
    } while (iVar1 != -1);
  }
  return;
}

