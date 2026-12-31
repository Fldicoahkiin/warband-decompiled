// FUN_100812d50  macOS 0x100812d50

void FUN_100812d50(ulonglong param_1,hkMemoryAllocator *param_2,uint param_3,code *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  
  while( true ) {
    uVar1 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault((ulonglong)param_2,param_1);
    if ((param_3 & uVar1) != 0) {
      return;
    }
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
              (param_2,0x103b87f60,param_1);
    iVar2 = FUN_10080e530(param_1);
    iVar5 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_10080e540(param_1,iVar5);
        lVar4 = FUN_1007fcdc0(uVar3);
        if (lVar4 != 0) {
          FUN_100812d50(lVar4,param_2,param_3,param_4);
        }
        (*param_4)(uVar3);
        iVar5 = iVar5 + 1;
        iVar2 = FUN_10080e530(param_1);
      } while (iVar5 < iVar2);
    }
    lVar4 = FUN_10080e280(param_1);
    if (lVar4 == 0) break;
    param_1 = FUN_10080e280(param_1);
  }
  return;
}

