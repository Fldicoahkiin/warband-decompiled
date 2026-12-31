// FUN_1005a2dd0  macOS 0x1005a2dd0

void FUN_1005a2dd0(long param_1,undefined8 param_2,ulonglong param_3,long param_4,ulong param_5,
                  Dummy *param_6)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  undefined8 local_38;
  
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey((ulong)param_6);
  cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(param_6);
  if (cVar2 != '\0') {
    iVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(param_6);
    lVar10 = *(long *)(param_1 + 0x68);
    if (iVar3 != -1) {
      lVar8 = *(long *)(lVar10 + 0x18);
      do {
        **(ulonglong **)(lVar8 + (long)iVar3 * 0x10) = param_3;
        lVar8 = *(long *)(lVar10 + 0x18);
        iVar3 = *(int *)(lVar8 + 8 + (long)iVar3 * 0x10);
      } while (iVar3 != -1);
    }
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
              ((hkMemoryAllocator *)(lVar10 + 0x28),0x103b87f60,param_3);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(param_6);
  }
  if (*(int *)(param_4 + 0x28) != 0) {
    (**(code **)(**(long **)(param_1 + 0x68) + 0x48))
              (*(long **)(param_1 + 0x68),(long)**(int **)(param_4 + 0x20) + param_3,
               *(undefined8 *)(*(int **)(param_4 + 0x20) + 2));
  }
  if (0 < *(int *)(param_4 + 0x38)) {
    iVar3 = 0;
    lVar10 = 8;
    do {
      lVar8 = *(long *)(param_4 + 0x30);
      iVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                        (param_5,*(ulong **)(lVar8 + lVar10));
      if (iVar4 == 0) {
        (**(code **)(**(long **)(param_1 + 0x68) + 0x38))
                  (*(long **)(param_1 + 0x68),local_38,(long)*(int *)(lVar8 + -8 + lVar10) + param_3
                  );
      }
      else {
        uVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                          ((ulong)param_6,*(ulong *)(lVar8 + lVar10));
        lVar1 = *(long *)(param_1 + 0x68);
        iVar4 = *(int *)(lVar8 + -8 + lVar10);
        uVar9 = *(uint *)(lVar1 + 0x38);
        if ((long)(int)uVar9 == -1) {
          uVar9 = *(uint *)(lVar1 + 0x20);
          uVar6 = uVar9;
          if (uVar9 == (*(uint *)(lVar1 + 0x24) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,lVar1 + 0x18,0x10);
            uVar6 = *(uint *)(lVar1 + 0x20);
          }
          *(uint *)(lVar1 + 0x20) = uVar6 + 1;
          lVar7 = *(long *)(lVar1 + 0x18);
        }
        else {
          lVar7 = *(long *)(lVar1 + 0x18);
          *(undefined4 *)(lVar1 + 0x38) = *(undefined4 *)(lVar7 + 8 + (long)(int)uVar9 * 0x10);
        }
        *(ulonglong *)(lVar7 + (long)(int)uVar9 * 0x10) = (long)iVar4 + param_3;
        *(undefined4 *)(lVar7 + 8 + (long)(int)uVar9 * 0x10) = uVar5;
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  ((ulong)param_6,*(ulong *)(lVar8 + lVar10));
      }
      lVar10 = lVar10 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_4 + 0x38));
  }
  return;
}

