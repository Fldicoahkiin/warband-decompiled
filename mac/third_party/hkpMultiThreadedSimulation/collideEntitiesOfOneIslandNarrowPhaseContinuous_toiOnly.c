// hkpMultiThreadedSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(hkpEntity**, int, hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  macOS 0x1007cc380

void FUN_1007cc380(long param_1,long *param_2,int param_3,undefined8 param_4,
                  hkMemoryAllocator *param_5)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  char cVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  long local_88;
  int aiStack_80 [8];
  long local_60;
  int local_58;
  int iStack_54;
  long local_50;
  uint local_48;
  uint uStack_44;
  long local_40;
  int local_38;
  
  if (*(long *)(param_1 + 0x168) == 0) {
    FUN_1007dbe60(param_1,param_2,param_3,param_4,param_1 + 0x50);
    return;
  }
  lVar3 = *(long *)(*param_2 + 0x128);
  iVar2 = *(int *)(lVar3 + 0x68);
  lVar9 = 0;
  if (iVar2 != 0) {
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    uVar15 = iVar2 + 0x7fU & 0xffffff80;
    if ((int)uVar15 <= *(int *)((long)pvVar8 + 0x10)) {
      lVar9 = *(long *)((long)pvVar8 + 0x18);
      uVar12 = (int)uVar15 + lVar9;
      if (uVar12 <= *(ulong *)((long)pvVar8 + 0x20)) {
        *(ulong *)((long)pvVar8 + 0x18) = uVar12;
        goto LAB_1007cc414;
      }
    }
    lVar9 = FUN_1008137f0(pvVar8);
  }
LAB_1007cc414:
  FUN_10080c4d0(lVar9,0,iVar2);
  local_50 = 0;
  local_48 = 0;
  uStack_44 = 0x80000000;
  local_38 = 1000;
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  if (0x1f7f < *(int *)((long)pvVar8 + 0x10)) {
    local_40 = *(long *)((long)pvVar8 + 0x18);
    if (local_40 + 0x1f80U <= *(ulong *)((long)pvVar8 + 0x20)) {
      *(ulong *)((long)pvVar8 + 0x18) = local_40 + 0x1f80U;
      goto LAB_1007cc490;
    }
  }
  local_40 = FUN_1008137f0(pvVar8,0x1f80);
LAB_1007cc490:
  uStack_44 = 0x800003e8;
  local_60 = 0;
  local_58 = 0;
  iStack_54 = -0x80000000;
  aiStack_80[2] = 0;
  aiStack_80[3] = 0;
  aiStack_80[4] = 0;
  aiStack_80[5] = 0;
  aiStack_80[0] = 0;
  aiStack_80[1] = 0;
  local_88 = lVar3;
  local_50 = local_40;
  if (0 < param_3) {
    lVar14 = 0;
    do {
      lVar4 = param_2[lVar14];
      *(undefined1 *)(lVar9 + (ulong)*(ushort *)(lVar4 + 0xf4)) = 1;
      FUN_1008cc270(lVar4 + 0x20,&local_60);
      if (0 < local_58) {
        puVar1 = (uint *)(lVar4 + 8);
        lVar17 = 0;
        do {
          lVar5 = local_60;
          lVar10 = lVar17 * 0x10;
          lVar11 = *(long *)(local_60 + 8 + lVar10);
          if ((*(long *)((long)*(char *)(lVar11 + 0x20) + 0x128 + lVar11) != lVar3) ||
             (*(char *)(lVar9 + (ulong)*(ushort *)((long)*(char *)(lVar11 + 0x20) + 0xf4 + lVar11))
              == '\0')) {
            lVar11 = *(long *)(*(long *)(param_1 + 0x10) + 200);
            lVar13 = *(long *)(local_60 + lVar10);
            lVar16 = (long)*(char *)(lVar13 + 0x10) * 0x40;
            if ((*(int *)(lVar11 + 0x2730 + lVar16) == 0) ||
               (*(char *)(lVar11 + 0x2734 + lVar16) != '\0')) {
              lVar11 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                       ::getWithDefault((ulonglong)param_5,(ulong)*(uint *)(lVar4 + 0x134));
              if (lVar11 == 0) {
                if (0xffff < *puVar1) {
                  do {
                    uVar15 = *puVar1;
                    cVar7 = _OSAtomicCompareAndSwap32
                                      (uVar15,uVar15 + 1 & 0xffff | uVar15 & 0xffff0000,puVar1);
                  } while (cVar7 == '\0');
                }
                hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::insert(param_5,0x103b87f60,(ulong)*(uint *)(lVar4 + 0x134));
              }
            }
            else {
              aiStack_80[*(byte *)(lVar13 + 0x12) - 1] =
                   aiStack_80[*(byte *)(lVar13 + 0x12) - 1] + 1;
              if (local_48 == (uStack_44 & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,&local_50,8);
                lVar13 = *(long *)(lVar5 + lVar10);
              }
              *(long *)(local_50 + (long)(int)local_48 * 8) = lVar13;
              local_48 = local_48 + 1;
            }
          }
          lVar17 = lVar17 + 1;
        } while ((int)lVar17 < local_58);
      }
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 != param_3);
  }
  if (local_48 != 0) {
    FUN_1007cc810(param_1,local_50,local_48,param_4,&local_88,0);
  }
  local_58 = 0;
  if (-1 < iStack_54) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_60,iStack_54 << 4);
  }
  iVar6 = local_38;
  lVar3 = local_40;
  local_60 = 0;
  iStack_54 = 0x80000000;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  uVar15 = iVar6 * 8 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar8 + 0x10) < (int)uVar15) ||
      ((int)uVar15 + lVar3 != *(long *)((long)pvVar8 + 0x18))) ||
     (*(long *)((long)pvVar8 + 0x28) == lVar3)) {
    FUN_100813ba0(pvVar8,lVar3);
  }
  else {
    *(long *)((long)pvVar8 + 0x18) = lVar3;
  }
  local_48 = 0;
  if (-1 < (int)uStack_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,uStack_44 << 3);
  }
  local_50 = 0;
  uStack_44 = 0x80000000;
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  uVar15 = iVar2 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar8 + 0x10) < (int)uVar15) ||
      ((int)uVar15 + lVar9 != *(long *)((long)pvVar8 + 0x18))) ||
     (*(long *)((long)pvVar8 + 0x28) == lVar9)) {
    FUN_100813ba0(pvVar8,lVar9,uVar15);
  }
  else {
    *(long *)((long)pvVar8 + 0x18) = lVar9;
  }
  return;
}

