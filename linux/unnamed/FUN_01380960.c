// FUN_01380960  Linux 0x1380960

void FUN_01380960(hkClass *param_1,
                 hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  hkClass *this;
  hkClassMember *this_00;
  undefined8 uVar5;
  int iVar6;
  
  while( true ) {
    uVar2 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      (param_2,(ulong)param_1,0);
    if ((uVar2 & 1) != 0) {
      return;
    }
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              (param_2,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,
               (long)(int)(uVar2 | 1));
    lVar4 = hkClass::getMemberByName((hkClass *)hkClassVersion1Class,"hasVtable");
    uVar1 = *(ushort *)(lVar4 + 0x1e);
    this = param_1;
    while (lVar4 = hkClass::getParent(this), lVar4 != 0) {
      *(undefined8 *)(this + uVar1) = 0;
      this = (hkClass *)hkClass::getParent(this);
    }
    if (this[uVar1] != (hkClass)0x0) {
      lVar4 = hkClass::getMemberByName((hkClass *)hkClassVersion1Class,"numImplementedInterfaces");
      *(int *)(this + *(ushort *)(lVar4 + 0x1e)) = *(int *)(this + *(ushort *)(lVar4 + 0x1e)) + 1;
    }
    *(undefined8 *)(this + uVar1) = 0;
    for (iVar6 = 0; iVar3 = hkClass::getNumDeclaredMembers(param_1), iVar6 < iVar3;
        iVar6 = iVar6 + 1) {
      this_00 = (hkClassMember *)hkClass::getDeclaredMember(param_1,iVar6);
      if (*(long *)(this_00 + 8) != 0) {
        uVar5 = hkClassMember::getStructClass(this_00);
        FUN_01380960(uVar5,param_2);
      }
    }
    lVar4 = hkClass::getParent(param_1);
    if (lVar4 == 0) break;
    param_1 = (hkClass *)hkClass::getParent(param_1);
  }
  return;
}

