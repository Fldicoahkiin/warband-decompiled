// FUN_1007581c0  macOS 0x1007581c0

int FUN_1007581c0(long param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  local_40 = 0;
  local_38 = 0;
  local_34 = 0xffffffff;
  if (*(int *)(param_1 + 0x38) < 1) {
    iVar4 = 0;
  }
  else {
    iVar6 = 0;
    lVar5 = 0x30;
    iVar4 = 0;
    do {
      plVar1 = *(long **)(*(long *)(param_1 + 0x30) + lVar5);
      iVar2 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              getWithDefault((ulonglong)&local_40,(ulonglong)plVar1);
      if (iVar2 == -1) {
        plVar3 = (long *)(**(code **)(*plVar1 + 0x80))(plVar1);
        iVar2 = 1;
        if (plVar3 != (long *)0x0) {
          iVar2 = (**(code **)(*plVar3 + 0x10))(plVar3);
        }
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  ((hkMemoryAllocator *)&local_40,0x103b87f60,(ulonglong)plVar1);
      }
      iVar4 = iVar4 + iVar2;
      lVar5 = lVar5 + 0x50;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x38));
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_40);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_40);
  return iVar4;
}

