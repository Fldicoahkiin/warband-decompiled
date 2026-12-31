// FUN_10085dbe0  macOS 0x10085dbe0

void FUN_10085dbe0(undefined8 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  char cVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  
  *param_1 = &PTR_thunk_FUN_10085dbe0_100dc87d0;
  FUN_10085dae0();
  if (0 < *(int *)(param_1 + 0xc)) {
    lVar9 = 0;
    do {
      uVar3 = *(undefined8 *)(param_1[0xb] + lVar9 * 8);
      pvVar6 = _pthread_getspecific(DAT_103b88b88);
      FUN_1008060e0(*(undefined8 *)((long)pvVar6 + 0x58),uVar3);
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < *(int *)(param_1 + 0xc));
  }
  if (0 < *(int *)(param_1 + 0xe)) {
    iVar7 = 0;
    lVar9 = 8;
    do {
      uVar3 = *(undefined8 *)(param_1[0xd] + -8 + lVar9);
      uVar1 = *(undefined4 *)(param_1[0xd] + lVar9);
      pvVar6 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x18))
                (*(long **)((long)pvVar6 + 0x58),uVar3,uVar1);
      lVar9 = lVar9 + 0x10;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0xe));
  }
  uVar3 = param_1[3];
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar6 + 0x58),uVar3);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (-1 < *(int *)((long)param_1 + 0xa4)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x13],*(int *)((long)param_1 + 0xa4) << 4);
  }
  param_1[0x13] = 0;
  *(undefined4 *)((long)param_1 + 0xa4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x12) = 0;
  if (-1 < *(int *)((long)param_1 + 0x94)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0x11],*(int *)((long)param_1 + 0x94) << 4);
  }
  param_1[0x11] = 0;
  *(undefined4 *)((long)param_1 + 0x94) = 0x80000000;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (-1 < *(int *)((long)param_1 + 0x84)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xf],*(int *)((long)param_1 + 0x84) << 4);
  }
  param_1[0xf] = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0x80000000;
  *(undefined4 *)(param_1 + 0xe) = 0;
  if (-1 < *(int *)((long)param_1 + 0x74)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xd],*(int *)((long)param_1 + 0x74) << 4);
  }
  param_1[0xd] = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0x80000000;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (-1 < *(int *)((long)param_1 + 100)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xb],*(int *)((long)param_1 + 100) << 3);
  }
  param_1[0xb] = 0;
  *(undefined4 *)((long)param_1 + 100) = 0x80000000;
  plVar4 = (long *)param_1[9];
  if ((plVar4 != (long *)0x0) && (0xffff < *(uint *)(plVar4 + 1))) {
    do {
      uVar2 = *(uint *)(plVar4 + 1);
      uVar8 = uVar2 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar8,plVar4 + 1);
    } while (cVar5 == '\0');
    if (uVar8 == 0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
  }
  param_1[9] = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(param_1 + 6));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)(param_1 + 4));
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )(param_1 + 4));
  return;
}

