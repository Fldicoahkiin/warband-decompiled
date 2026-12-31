// FUN_011b6c50  Linux 0x11b6c50

undefined8 FUN_011b6c50(long param_1,ulong param_2,char *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  if (param_2 != 0) {
    do {
      uVar3 = param_2;
      param_2 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault(*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                 **)(param_1 + 0x10),uVar3,0);
    } while (param_2 != 0);
    pcVar4 = (char *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                     getWithDefault(*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                      **)(param_1 + 0x18),uVar3,0);
    if (pcVar4 != (char *)0x0) {
      hkString::strNcpy(param_3,"@",param_4);
      hkString::strNcpy(param_3 + 1,pcVar4,param_4 + -1);
      uVar5 = hkString::strLen(param_3);
      return uVar5;
    }
    uVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (param_1 + 0x20),uVar3,0xffffffffffffffff);
    if (uVar1 == 0xffffffff) {
      iVar2 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        (*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> **)
                          (param_1 + 8),uVar3,0);
      if (iVar2 != -1) {
        uVar1 = (*(uint *)(param_1 + 0x28) & 0x7fffffff) + 1;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   (param_1 + 0x20),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar3,
                   (long)(int)uVar1);
        goto LAB_011b6d72;
      }
    }
    else if (uVar1 != 0) {
LAB_011b6d72:
      uVar5 = hkString::snprintf(param_3,param_4,"#%04i",(ulong)uVar1);
      return uVar5;
    }
  }
  hkString::strNcpy(param_3,"null",param_4);
  return 4;
}

