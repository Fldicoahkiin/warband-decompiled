// FUN_01380a90  Linux 0x1380a90

void FUN_01380a90(hkClass *param_1,
                 hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_2,
                 uint param_3,code *param_4)

{
  uint uVar1;
  int iVar2;
  hkClassMember *this;
  long lVar3;
  int iVar4;
  
  while( true ) {
    uVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      (param_2,(ulong)param_1,0);
    if ((param_3 & uVar1) != 0) {
      return;
    }
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              (param_2,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,
               (long)(int)(uVar1 | param_3));
    for (iVar4 = 0; iVar2 = hkClass::getNumDeclaredMembers(param_1), iVar4 < iVar2;
        iVar4 = iVar4 + 1) {
      this = (hkClassMember *)hkClass::getDeclaredMember(param_1,iVar4);
      lVar3 = hkClassMember::getClass(this);
      if (lVar3 != 0) {
        FUN_01380a90(lVar3,param_2,param_3,param_4);
      }
      (*param_4)(this);
    }
    lVar3 = hkClass::getParent(param_1);
    if (lVar3 == 0) break;
    param_1 = (hkClass *)hkClass::getParent(param_1);
  }
  return;
}

