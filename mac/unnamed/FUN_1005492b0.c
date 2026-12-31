// FUN_1005492b0  macOS 0x1005492b0

size_t FUN_1005492b0(long param_1,ulonglong param_2,char *param_3,int param_4)

{
  int iVar1;
  ulonglong uVar2;
  long lVar3;
  size_t sVar4;
  
  if (param_2 != 0) {
    do {
      uVar2 = param_2;
      param_2 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::getWithDefault(*(ulonglong *)(param_1 + 0x10),uVar2);
    } while (param_2 != 0);
    lVar3 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault(*(ulonglong *)(param_1 + 0x18),uVar2);
    if (lVar3 != 0) {
      FUN_10080c390(param_3,"@",param_4);
      FUN_10080c390(param_3 + 1,lVar3,param_4 + -1);
      sVar4 = _strlen(param_3);
      return sVar4;
    }
    iVar1 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault((ulonglong)(param_1 + 0x20),uVar2);
    if (iVar1 != 0) {
      if (iVar1 == -1) {
        iVar1 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::getWithDefault(*(ulonglong *)(param_1 + 8),uVar2);
        if (iVar1 == -1) goto LAB_1005493b5;
        iVar1 = (*(uint *)(param_1 + 0x28) & 0x7fffffff) + 1;
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  ((hkMemoryAllocator *)(param_1 + 0x20),0x103b87f60,uVar2);
      }
      sVar4 = FUN_10080c250(param_3,param_4,"#%04i",iVar1);
      return sVar4;
    }
  }
LAB_1005493b5:
  FUN_10080c390(param_3,"null",param_4);
  return 4;
}

