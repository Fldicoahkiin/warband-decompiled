// hkDataWorldDict::ObjectTracker::untrackClass(hkDataClassDict*)  macOS 0x1008680d0

void FUN_1008680d0(long param_1,long *param_2)

{
  int *piVar1;
  Dummy *pDVar2;
  int iVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  ulonglong uVar10;
  void *pvVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long local_50;
  uint local_48;
  uint uStack_44;
  long local_40;
  int local_38;
  
  uVar8 = (**(code **)(*param_2 + 0x18))(param_2);
  plVar9 = (long *)0x0;
  if (uVar8 != 0) {
    plVar9 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                               (param_1 + 8,uVar8);
  }
  FUN_100868930(param_1,param_2);
  uVar10 = (**(code **)(*plVar9 + 0x28))(plVar9);
  if (uVar10 != 0) {
    iVar6 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault(param_1 + 0x30U,uVar10);
    if (iVar6 != -1) {
      lVar14 = *(long *)(param_1 + 0x20);
      do {
        lVar16 = (long)iVar6 * 0x10;
        iVar7 = *(int *)(lVar14 + 8 + lVar16);
        if (*(long **)(lVar14 + lVar16) == param_2) {
          if (iVar7 == -1) {
            iVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                    ::findKey(param_1 + 0x30U);
            plVar9 = (long *)(*(long *)(param_1 + 0x30) + 8 + (long)iVar7 * 0x10);
            iVar7 = (int)*(undefined8 *)(*(long *)(param_1 + 0x30) + 8 + (long)iVar7 * 0x10);
            if (iVar7 == iVar6) {
              *plVar9 = -1;
            }
            else {
              lVar13 = (long)iVar7 * 0x10;
              iVar3 = *(int *)(*(long *)(param_1 + 0x20) + 8 + lVar13);
              if (iVar3 != iVar6) {
                *plVar9 = (long)iVar3;
                lVar14 = *(long *)(param_1 + 0x20);
                iVar6 = iVar7;
                goto LAB_100868191;
              }
              *(undefined4 *)(*(long *)(param_1 + 0x20) + 8 + lVar13) = 0xffffffff;
            }
          }
          else {
            lVar13 = (long)iVar7 * 0x10;
            *(undefined4 *)(lVar14 + 8 + lVar16) = *(undefined4 *)(lVar14 + 8 + lVar13);
            iVar6 = iVar7;
LAB_100868191:
            *(undefined8 *)(lVar14 + lVar16) = *(undefined8 *)(lVar14 + lVar13);
          }
          *(undefined4 *)(*(long *)(param_1 + 0x20) + 8 + (long)iVar6 * 0x10) =
               *(undefined4 *)(param_1 + 0x40);
          *(int *)(param_1 + 0x40) = iVar6;
          break;
        }
        iVar6 = iVar7;
      } while (iVar7 != -1);
    }
  }
  FUN_100868d20(param_2);
  local_50 = 0;
  local_48 = 0;
  uStack_44 = 0x80000000;
  local_38 = 0x40;
  pvVar11 = _pthread_getspecific(DAT_103b88b88);
  if (0x1ff < *(int *)((long)pvVar11 + 0x10)) {
    local_40 = *(long *)((long)pvVar11 + 0x18);
    if (local_40 + 0x200U <= *(ulong *)((long)pvVar11 + 0x20)) {
      *(ulong *)((long)pvVar11 + 0x18) = local_40 + 0x200U;
      goto LAB_100868274;
    }
  }
  local_40 = FUN_1008137f0(pvVar11,0x200);
LAB_100868274:
  uStack_44 = 0x80000040;
  pDVar2 = (Dummy *)(param_1 + 0x30);
  local_50 = local_40;
  iVar6 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault((ulonglong)pDVar2,(ulonglong)param_2);
  if (iVar6 != -1) {
    lVar14 = *(long *)(param_1 + 0x20);
    iVar7 = iVar6;
    do {
      uVar4 = *(undefined8 *)(lVar14 + (long)iVar7 * 0x10);
      if (local_48 == (uStack_44 & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,&local_50,8);
      }
      *(undefined8 *)(local_50 + (long)(int)local_48 * 8) = uVar4;
      local_48 = local_48 + 1;
      lVar14 = *(long *)(param_1 + 0x20);
      iVar7 = *(int *)(lVar14 + 8 + (long)iVar7 * 0x10);
    } while (iVar7 != -1);
  }
  lVar14 = 0;
  if (0 < (int)local_48) {
    do {
      FUN_1008680d0(param_1,*(undefined8 *)(local_50 + lVar14 * 8));
      plVar9 = *(long **)(local_50 + lVar14 * 8);
      piVar1 = (int *)((long)plVar9 + 0xc);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (plVar9 != (long *)0x0)) {
        (**(code **)(*plVar9 + 8))();
      }
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < (int)local_48);
  }
  if (iVar6 != -1) {
    iVar6 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            findKey((ulonglong)pDVar2);
    iVar6 = *(int *)(*(long *)(param_1 + 0x30) + 8 + (long)iVar6 * 0x10);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::remove
              (pDVar2);
    if (iVar6 != -1) {
      iVar7 = iVar6;
      do {
        lVar14 = (long)iVar7;
        iVar7 = *(int *)(*(long *)(param_1 + 0x20) + 8 + lVar14 * 0x10);
      } while (iVar7 != -1);
      *(undefined4 *)(*(long *)(param_1 + 0x20) + 8 + lVar14 * 0x10) =
           *(undefined4 *)(param_1 + 0x40);
      *(int *)(param_1 + 0x40) = iVar6;
    }
  }
  iVar6 = local_38;
  lVar14 = local_40;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  pvVar11 = _pthread_getspecific(DAT_103b88b88);
  uVar12 = iVar6 * 8 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar11 + 0x10) < (int)uVar12) ||
      ((int)uVar12 + lVar14 != *(long *)((long)pvVar11 + 0x18))) ||
     (*(long *)((long)pvVar11 + 0x28) == lVar14)) {
    FUN_100813ba0(pvVar11,lVar14);
  }
  else {
    *(long *)((long)pvVar11 + 0x18) = lVar14;
  }
  local_48 = 0;
  if (-1 < (int)uStack_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,uStack_44 << 3);
  }
  local_50 = 0;
  uStack_44 = 0x80000000;
  plVar9 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                             (param_1 + 0x90U,uVar8);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(param_1 + 0x90U);
  if (0xffff < *(uint *)(plVar9 + 1)) {
    do {
      uVar12 = *(uint *)(plVar9 + 1);
      uVar15 = uVar12 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar12,uVar12 & 0xffff0000 | uVar15,plVar9 + 1);
    } while (cVar5 == '\0');
    if (uVar15 == 0) {
      (**(code **)(*plVar9 + 0x20))(plVar9);
    }
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(param_1 + 8);
  return;
}

