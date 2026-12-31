// FUN_100102830  macOS 0x100102830

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100102830(long *param_1)

{
  int iVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  
  if (0 < (int)param_1[3]) {
    lVar8 = 0;
    do {
      iVar1 = (int)((long *)*param_1)[1];
      if (0 < iVar1) {
        lVar4 = *(long *)(param_1[2] + lVar8 * 8);
        lVar6 = 0;
        iVar7 = 1;
        do {
          if (*(long *)(*(long *)*param_1 + lVar6) == lVar4) {
            (**(code **)(*(long *)param_1[1] + 0x40))((long *)param_1[1],lVar4,0,0);
            plVar2 = (long *)*param_1;
            lVar4 = plVar2[1];
            iVar1 = (int)lVar4 + -1;
            *(int *)(plVar2 + 1) = iVar1;
            if ((int)lVar4 != iVar7) {
              lVar4 = *plVar2;
              lVar5 = (long)iVar1 * 0x10;
              *(undefined8 *)(lVar4 + lVar6) = *(undefined8 *)(lVar4 + lVar5);
              *(undefined8 *)(lVar4 + 8 + lVar6) = *(undefined8 *)(lVar4 + 8 + lVar5);
            }
            break;
          }
          lVar6 = lVar6 + 0x10;
          bVar3 = iVar7 < iVar1;
          iVar7 = iVar7 + 1;
        } while (bVar3);
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < (int)param_1[3]);
  }
  if (0 < (int)param_1[7]) {
    lVar8 = 0;
    do {
      lVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              getWithDefault((ulonglong)(param_1 + 4),*(ulonglong *)(param_1[6] + lVar8 * 8));
      iVar1 = (int)((long *)*param_1)[1];
      if (0 < iVar1) {
        lVar6 = 0;
        iVar7 = 1;
        do {
          if (*(long *)(*(long *)*param_1 + lVar6) == lVar4) {
            (**(code **)(*(long *)param_1[1] + 0x40))((long *)param_1[1],lVar4,0,0);
            plVar2 = (long *)*param_1;
            lVar4 = plVar2[1];
            iVar1 = (int)lVar4 + -1;
            *(int *)(plVar2 + 1) = iVar1;
            if ((int)lVar4 != iVar7) {
              lVar4 = *plVar2;
              lVar5 = (long)iVar1 * 0x10;
              *(undefined8 *)(lVar4 + lVar6) = *(undefined8 *)(lVar4 + lVar5);
              *(undefined8 *)(lVar4 + 8 + lVar6) = *(undefined8 *)(lVar4 + 8 + lVar5);
            }
            break;
          }
          lVar6 = lVar6 + 0x10;
          bVar3 = iVar7 < iVar1;
          iVar7 = iVar7 + 1;
        } while (bVar3);
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < (int)param_1[7]);
  }
  _DAT_1038dff40 = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(int *)((long)param_1 + 0x3c) << 3);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)(param_1 + 4));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )(param_1 + 4));
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 3);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  return;
}

