// hkDataWorldDict::ObjectTracker::~ObjectTracker()  macOS 0x100865530

void FUN_100865530(long param_1)

{
  Dummy *this;
  Dummy *pDVar1;
  int *piVar2;
  Dummy *this_00;
  hkMemoryAllocator *this_01;
  int iVar3;
  hkMemoryAllocator *this_02;
  char cVar4;
  int iVar5;
  void *pvVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  long *local_288;
  undefined1 local_270 [24];
  long local_258;
  uint local_250;
  uint uStack_24c;
  long local_248;
  uint local_240;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar18 = *(uint *)(param_1 + 0x58);
  local_258 = 0;
  local_250 = 0;
  uStack_24c = 0x80000000;
  local_248 = 0;
  local_240 = uVar18;
  if (uVar18 != 0) {
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    uVar17 = uVar18 * 8 + 0x7f & 0xffffff80;
    if ((int)uVar17 <= *(int *)((long)pvVar6 + 0x10)) {
      local_248 = *(long *)((long)pvVar6 + 0x18);
      uVar14 = (int)uVar17 + local_248;
      if (uVar14 <= *(ulong *)((long)pvVar6 + 0x20)) {
        *(ulong *)((long)pvVar6 + 0x18) = uVar14;
        goto LAB_1008655be;
      }
    }
    local_248 = FUN_1008137f0(pvVar6);
  }
LAB_1008655be:
  uStack_24c = uVar18 | 0x80000000;
  iVar3 = *(int *)(param_1 + 0x10);
  uVar14 = 0;
  local_288 = (long *)0x0;
  local_258 = local_248;
  if (iVar3 != 0) {
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    uVar18 = iVar3 * 8 + 0x7fU & 0xffffff80;
    if ((int)uVar18 <= *(int *)((long)pvVar6 + 0x10)) {
      local_288 = *(long **)((long)pvVar6 + 0x18);
      uVar12 = (long)(int)uVar18 + (long)local_288;
      if (uVar12 <= *(ulong *)((long)pvVar6 + 0x20)) {
        *(ulong *)((long)pvVar6 + 0x18) = uVar12;
        goto LAB_100865632;
      }
    }
    local_288 = (long *)FUN_1008137f0(pvVar6);
  }
LAB_100865632:
  *(undefined4 *)(param_1 + 0x28) = 0;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::clear();
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x48) = 0;
  this = (Dummy *)(param_1 + 8);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  cVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this);
  if (cVar4 != '\0') {
    pDVar1 = (Dummy *)(param_1 + 0x60);
    uVar14 = 0;
    do {
      uVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(this);
      local_288[uVar14] = uVar7;
      iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              getWithDefault((ulonglong)pDVar1,uVar7);
      if (iVar5 != -1) {
        lVar13 = *(long *)(param_1 + 0x50);
        do {
          uVar8 = *(undefined8 *)(lVar13 + (long)iVar5 * 0x10);
          if (local_250 == (uStack_24c & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,&local_258,8);
          }
          *(undefined8 *)(local_258 + (long)(int)local_250 * 8) = uVar8;
          local_250 = local_250 + 1;
          lVar13 = *(long *)(param_1 + 0x50);
          iVar5 = *(int *)(lVar13 + 8 + (long)iVar5 * 0x10);
        } while (iVar5 != -1);
        iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::findKey((ulonglong)pDVar1);
        iVar5 = *(int *)(*(long *)pDVar1 + 8 + (long)iVar5 * 0x10);
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::remove
                  (pDVar1);
        if (iVar5 != -1) {
          iVar16 = iVar5;
          do {
            lVar13 = (long)iVar16;
            iVar16 = *(int *)(*(long *)(param_1 + 0x50) + 8 + lVar13 * 0x10);
          } while (iVar16 != -1);
          *(undefined4 *)(*(long *)(param_1 + 0x50) + 8 + lVar13 * 0x10) =
               *(undefined4 *)(param_1 + 0x70);
          *(int *)(param_1 + 0x70) = iVar5;
        }
      }
      uVar14 = uVar14 + 1;
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(this);
      cVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this);
    } while (cVar4 != '\0');
  }
  if (0 < (int)local_250) {
    lVar13 = 0;
    do {
      plVar11 = *(long **)(local_258 + lVar13 * 8);
      if ((short)plVar11[1] != 0) {
        FUN_1007f0e10(local_270,local_238,0x200);
        uVar8 = FUN_1008177c0(local_270,"The object of class ");
        plVar9 = (long *)(**(code **)(*plVar11 + 0x18))(plVar11);
        uVar10 = (**(code **)(*plVar9 + 0x18))(plVar9);
        uVar8 = FUN_1008177c0(uVar8,uVar10);
        uVar8 = FUN_1008177c0(uVar8,
                              " is about to be removed and all references to it will be invalid.\nHowever, the object is referenced ("
                             );
        uVar8 = FUN_100817820(uVar8,(short)plVar11[1]);
        FUN_1008177c0(uVar8,
                      ") from outside the world and it will lead to unexpected behavior or crash.");
        FUN_1008121e0(0x760d3795,local_238,
                      "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Data/Dict/hkDataObjectDict.cpp"
                      ,0xafd);
        FUN_1007f0eb0(local_270);
      }
      FUN_100867f70(plVar11);
      lVar13 = lVar13 + 1;
    } while ((int)lVar13 < (int)local_250);
    lVar13 = 0;
    if (0 < (int)local_250) {
      do {
        plVar11 = *(long **)(local_258 + lVar13 * 8);
        piVar2 = (int *)((long)plVar11 + 0xc);
        *piVar2 = *piVar2 + -1;
        if ((*piVar2 == 0) && (plVar11 != (long *)0x0)) {
          (**(code **)(*plVar11 + 8))();
        }
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 < (int)local_250);
    }
  }
  if (0 < (int)uVar14) {
    plVar11 = local_288;
    do {
      plVar9 = (long *)*plVar11;
      piVar2 = (int *)((long)plVar9 + 0xc);
      *piVar2 = *piVar2 + -1;
      if ((*piVar2 == 0) && (plVar9 != (long *)0x0)) {
        (**(code **)(*plVar9 + 8))();
      }
      plVar11 = plVar11 + 1;
      uVar18 = (int)uVar14 - 1;
      uVar14 = (ulong)uVar18;
    } while (uVar18 != 0);
  }
  pDVar1 = (Dummy *)(param_1 + 0x90);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  while (cVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar1),
        cVar4 != '\0') {
    plVar11 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                                (pDVar1);
    if (0xffff < *(uint *)(plVar11 + 1)) {
      do {
        uVar18 = *(uint *)(plVar11 + 1);
        uVar17 = uVar18 + 0xffff & 0xffff;
        cVar4 = _OSAtomicCompareAndSwap32(uVar18,uVar18 & 0xffff0000 | uVar17,plVar11 + 1);
      } while (cVar4 == '\0');
      if (uVar17 == 0) {
        (**(code **)(*plVar11 + 0x20))(plVar11);
      }
    }
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(pDVar1);
  }
  this_00 = (Dummy *)(param_1 + 0x78);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  while (cVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00),
        cVar4 != '\0') {
    uVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(this_00);
    FUN_10080c440(uVar8);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(this_00);
  }
  this_01 = (hkMemoryAllocator *)(param_1 + 0xa8);
  iVar5 = *(int *)(param_1 + 0xb4);
  uVar14 = 0;
  if (-1 < iVar5) {
    plVar11 = *(long **)this_01;
    uVar12 = 0;
    do {
      uVar14 = uVar12;
      if (*plVar11 != -1) break;
      uVar14 = uVar12 + 1;
      iVar16 = (int)uVar12;
      plVar11 = plVar11 + 2;
      uVar12 = uVar14;
    } while (iVar16 < iVar5);
  }
  do {
    iVar16 = (int)uVar14;
    if (iVar5 < iVar16) {
      pvVar6 = _pthread_getspecific(DAT_103b88b88);
      uVar18 = iVar3 * 8 + 0x7fU & 0xffffff80;
      if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar18) ||
          ((long)(int)uVar18 + (long)local_288 != *(long *)((long)pvVar6 + 0x18))) ||
         (*(long **)((long)pvVar6 + 0x28) == local_288)) {
        FUN_100813ba0(pvVar6);
      }
      else {
        *(long **)((long)pvVar6 + 0x18) = local_288;
      }
      uVar18 = local_240;
      lVar13 = local_248;
      if (local_248 == local_258) {
        local_250 = 0;
      }
      pvVar6 = _pthread_getspecific(DAT_103b88b88);
      uVar18 = uVar18 * 8 + 0x7f & 0xffffff80;
      if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar18) ||
          ((int)uVar18 + lVar13 != *(long *)((long)pvVar6 + 0x18))) ||
         (*(long *)((long)pvVar6 + 0x28) == lVar13)) {
        FUN_100813ba0(pvVar6,lVar13);
      }
      else {
        *(long *)((long)pvVar6 + 0x18) = lVar13;
      }
      local_250 = 0;
      if (-1 < (int)uStack_24c) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_258,uStack_24c << 3);
      }
      local_258 = 0;
      uStack_24c = 0x80000000;
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      clearAndDeallocate(this_01);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      ~hkMapBase((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  *)this_01);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)pDVar1);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this_00);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      clearAndDeallocate((hkMemoryAllocator *)(param_1 + 0x60));
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      ~hkMapBase((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  *)(param_1 + 0x60));
      *(undefined4 *)(param_1 + 0x58) = 0;
      if (-1 < *(int *)(param_1 + 0x5c)) {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x50),*(int *)(param_1 + 0x5c) << 4);
      }
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0x80000000;
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      clearAndDeallocate((hkMemoryAllocator *)(param_1 + 0x30));
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      ~hkMapBase((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  *)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x28) = 0;
      if (-1 < *(int *)(param_1 + 0x2c)) {
        (**(code **)(DAT_103b87f60 + 0x28))
                  (&DAT_103b87f60,*(undefined8 *)(param_1 + 0x20),*(int *)(param_1 + 0x2c) << 4);
      }
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 0x80000000;
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)this);
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
    this_02 = *(hkMemoryAllocator **)(*(long *)this_01 + 8 + (long)iVar16 * 0x10);
    if (this_02 != (hkMemoryAllocator *)0x0) {
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      clearAndDeallocate(this_02);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      ~hkMapBase((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  *)this_02);
      pvVar6 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x18))
                (*(long **)((long)pvVar6 + 0x58),this_02,0x10);
      iVar5 = *(int *)(param_1 + 0xb4);
    }
    uVar12 = (ulong)iVar16;
    lVar13 = uVar12 * 0x10;
    uVar15 = uVar14 & 0xffffffff;
    do {
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + 0x10;
      uVar14 = uVar12;
      if (iVar5 <= (int)uVar15) break;
      uVar15 = (ulong)((int)uVar15 + 1);
    } while (*(long *)(*(long *)this_01 + lVar13) == -1);
  } while( true );
}

