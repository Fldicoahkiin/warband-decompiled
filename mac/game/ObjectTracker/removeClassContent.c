// hkDataWorldDict::ObjectTracker::removeClassContent(hkDataClassDict*)  macOS 0x100868930

void FUN_100868930(long param_1,long *param_2)

{
  Dummy *pDVar1;
  int *piVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulonglong uVar8;
  void *pvVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  bool bVar16;
  undefined1 local_270 [24];
  long local_258;
  uint local_250;
  uint uStack_24c;
  long local_248;
  int local_240;
  undefined1 local_238 [512];
  long local_38;
  
  plVar11 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar7 = (**(code **)(*param_2 + 0x18))(param_2);
  uVar8 = 0;
  if (uVar7 != 0) {
    uVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (param_1 + 8,uVar7);
  }
  iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault(param_1 + 0x30,(ulonglong)param_2);
  if (iVar5 != -1) {
    lVar15 = *(long *)(param_1 + 0x20);
    do {
      FUN_100868930(param_1,*(undefined8 *)(lVar15 + (long)iVar5 * 0x10));
      lVar15 = *(long *)(param_1 + 0x20);
      iVar5 = *(int *)(lVar15 + 8 + (long)iVar5 * 0x10);
    } while (iVar5 != -1);
  }
  pDVar1 = (Dummy *)(param_1 + 0x60);
  iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault((ulonglong)pDVar1,uVar8);
  if (iVar5 == -1) goto LAB_100868cf1;
  local_258 = 0;
  local_250 = 0;
  uStack_24c = 0x80000000;
  local_240 = 0x200;
  pvVar9 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar9 + 0x10) < 0x1000) {
LAB_100868a2c:
    local_248 = FUN_1008137f0(pvVar9,0x1000);
  }
  else {
    local_248 = *(long *)((long)pvVar9 + 0x18);
    if (*(ulong *)((long)pvVar9 + 0x20) < local_248 + 0x1000U) goto LAB_100868a2c;
    *(ulong *)((long)pvVar9 + 0x18) = local_248 + 0x1000U;
  }
  uStack_24c = 0x80000200;
  lVar15 = *(long *)(param_1 + 0x50);
  local_258 = local_248;
  uVar6 = local_250;
  do {
    local_250 = uVar6;
    uVar10 = *(undefined8 *)(lVar15 + (long)iVar5 * 0x10);
    if (local_250 == (uStack_24c & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,&local_258,8);
    }
    *(undefined8 *)(local_258 + (long)(int)local_250 * 8) = uVar10;
    uVar6 = local_250 + 1;
    lVar15 = *(long *)(param_1 + 0x50);
    iVar5 = *(int *)(lVar15 + 8 + (long)iVar5 * 0x10);
  } while (iVar5 != -1);
  bVar16 = -1 < (int)local_250;
  local_250 = uVar6;
  if (bVar16) {
    lVar15 = 0;
    do {
      lVar13 = *(long *)(local_258 + lVar15 * 8);
      if (*(long *)(param_1 + 0x48) == lVar13) {
        *(undefined8 *)(param_1 + 0x48) = 0;
        lVar13 = *(long *)(local_258 + lVar15 * 8);
      }
      if ((short)*(undefined4 *)(lVar13 + 8) != 0) {
        FUN_1007f0e10(local_270,local_238,0x200);
        uVar10 = FUN_1008177c0(local_270,"The object of class ");
        plVar11 = (long *)(**(code **)(**(long **)(local_258 + lVar15 * 8) + 0x18))();
        uVar12 = (**(code **)(*plVar11 + 0x18))(plVar11);
        uVar10 = FUN_1008177c0(uVar10,uVar12);
        uVar10 = FUN_1008177c0(uVar10,
                               " is about to be removed and all references to it will be invalid.\nHowever, the object is referenced ("
                              );
        uVar10 = FUN_100817820(uVar10,*(undefined2 *)(*(long *)(local_258 + lVar15 * 8) + 8));
        FUN_1008177c0(uVar10,
                      ") from outside the world and it will lead to unexpected behavior or crash.");
        FUN_1008121e0(0x760d3794,local_238,
                      "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Data/Dict/hkDataObjectDict.cpp"
                      ,0xbd4);
        FUN_1007f0eb0(local_270);
        lVar13 = *(long *)(local_258 + lVar15 * 8);
      }
      FUN_100867f70(lVar13);
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 < (int)local_250);
  }
  plVar11 = (long *)PTR____stack_chk_guard_100c10798;
  lVar15 = 0;
  if (0 < (int)local_250) {
    do {
      plVar3 = *(long **)(local_258 + lVar15 * 8);
      piVar2 = (int *)((long)plVar3 + 0xc);
      *piVar2 = *piVar2 + -1;
      if ((*piVar2 == 0) && (plVar3 != (long *)0x0)) {
        (**(code **)(*plVar3 + 8))();
      }
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 < (int)local_250);
  }
  iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          findKey((ulonglong)pDVar1);
  iVar5 = *(int *)(*(long *)(param_1 + 0x60) + 8 + (long)iVar5 * 0x10);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::remove
            (pDVar1);
  iVar4 = local_240;
  lVar15 = local_248;
  if (iVar5 != -1) {
    iVar14 = iVar5;
    do {
      lVar13 = (long)iVar14;
      iVar14 = *(int *)(*(long *)(param_1 + 0x50) + 8 + lVar13 * 0x10);
    } while (iVar14 != -1);
    *(undefined4 *)(*(long *)(param_1 + 0x50) + 8 + lVar13 * 0x10) = *(undefined4 *)(param_1 + 0x70)
    ;
    *(int *)(param_1 + 0x70) = iVar5;
  }
  if (local_248 == local_258) {
    local_250 = 0;
  }
  pvVar9 = _pthread_getspecific(DAT_103b88b88);
  uVar6 = iVar4 * 8 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar9 + 0x10) < (int)uVar6) ||
      ((int)uVar6 + lVar15 != *(long *)((long)pvVar9 + 0x18))) ||
     (*(long *)((long)pvVar9 + 0x28) == lVar15)) {
    FUN_100813ba0(pvVar9,lVar15);
  }
  else {
    *(long *)((long)pvVar9 + 0x18) = lVar15;
  }
  local_250 = 0;
  if (-1 < (int)uStack_24c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_258,uStack_24c << 3);
  }
  local_258 = 0;
  uStack_24c = 0x80000000;
LAB_100868cf1:
  if (*plVar11 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

