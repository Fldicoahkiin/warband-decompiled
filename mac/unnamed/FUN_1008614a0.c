// FUN_1008614a0  macOS 0x1008614a0

undefined8 FUN_1008614a0(int param_1,int param_2,long *param_3,hkMemoryAllocator *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                    ((ulong)param_4);
  if (*(int *)(param_4 + 0xc) < iVar1) {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              (param_4,0x103b87f60,(long)param_2);
    iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((ulong)(param_3 + 2),(long)param_2);
    if (iVar1 != -1) {
      lVar3 = *param_3;
      do {
        iVar2 = *(int *)(lVar3 + (long)iVar1 * 8);
        if (iVar2 == param_1) {
          return 1;
        }
        iVar2 = FUN_1008614a0(param_1,iVar2,param_3,param_4);
        if (iVar2 != 0) {
          return 1;
        }
        lVar3 = *param_3;
        iVar1 = *(int *)(lVar3 + 4 + (long)iVar1 * 8);
      } while (iVar1 != -1);
    }
  }
  return 0;
}

