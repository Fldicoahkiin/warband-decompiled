// hkpContinuousSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x124edf0

/* hkpContinuousSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(hkpProcessCollisionInput
   const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&) */

void __thiscall
hkpContinuousSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly
          (hkpContinuousSimulation *this,hkpProcessCollisionInput *param_1,hkPointerMap *param_2)

{
  hkpWorld *phVar1;
  uint uVar2;
  undefined8 *puVar3;
  hkpWorld *this_00;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  ulong *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined8 *in_FS_OFFSET;
  bool bVar14;
  ulong local_3128;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *local_3108;
  undefined8 local_30f8;
  undefined4 local_30f0;
  undefined4 local_30ec;
  long local_30e8;
  uint local_30e0;
  uint local_30dc;
  undefined1 *local_30d8;
  long local_30d0;
  undefined1 local_30c8 [12320];
  undefined4 local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  
  lVar11 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar11 + 8);
  if (puVar3 < *(undefined8 **)(lVar11 + 0x18)) {
    *puVar3 = "TtRecollide PSI";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar11 + 8) = puVar3 + 2;
  }
  local_30f8 = 0;
  local_30f0 = 0;
  local_30ec = 0xffffffff;
  local_30e8 = 0;
  *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
  local_30e0 = 0;
  local_30dc = 0x80000000;
  plVar10 = *(long **)param_2;
  if (-1 < *(int *)(param_2 + 0xc)) {
    if (*plVar10 == -1) {
      iVar13 = 0;
      plVar7 = plVar10;
      do {
        iVar13 = iVar13 + 1;
        if (*(int *)(param_2 + 0xc) < iVar13) goto LAB_0124eed8;
        plVar7 = plVar7 + 2;
      } while (*plVar7 == -1);
      lVar11 = (long)iVar13;
    }
    else {
      iVar13 = 0;
      lVar11 = 0;
    }
    while( true ) {
      local_3108 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_30f8;
      plVar10 = (long *)plVar10[lVar11 * 2 + 1];
      plVar7 = (long *)hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked
                                 ((hkpLinkedCollidable *)(plVar10 + 4));
      lVar11 = plVar7[1];
      if (0 < (int)lVar11) {
        lVar12 = 0;
        do {
          uVar4 = *(ulong *)(*plVar7 + lVar12);
          iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault(local_3108,uVar4,0);
          if (iVar6 == 0) {
            lVar8 = *(long *)(*(long *)(this + 0x10) + 200) + 0x2720 +
                    (long)*(char *)(uVar4 + 0x10) * 0x40;
            if ((*(int *)(lVar8 + 0x10) == 0) ||
               ((*(char *)(lVar8 + 0x14) != '\0' && (*(float *)((long)plVar10 + 0x1cc) == 0.0)))) {
              local_3128 = plVar10[0x25];
              if (*(char *)((long)plVar10 + 0x15c) == '\x05') {
                local_3128 = *(ulong *)((*(long *)(uVar4 + 0x18) +
                                         (long)*(char *)(*(long *)(uVar4 + 0x18) + 0x20) ^
                                         *(long *)(uVar4 + 0x20) +
                                         (long)*(char *)(*(long *)(uVar4 + 0x20) + 0x20) ^
                                        (ulong)plVar10) + 0x128);
              }
              hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                        (local_3108,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar4,1)
              ;
              if (local_30e0 == (local_30dc & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_30e8,0x10)
                ;
              }
              lVar8 = (long)(int)local_30e0;
              local_30e0 = local_30e0 + 1;
              puVar9 = (ulong *)(lVar8 * 0x10 + local_30e8);
              *puVar9 = uVar4;
              puVar9[1] = local_3128;
            }
          }
          lVar12 = lVar12 + 0x10;
        } while (lVar12 != ((ulong)((int)lVar11 - 1) + 1) * 0x10);
      }
      if (*(short *)((long)plVar10 + 10) != 0) {
        do {
          uVar2 = *(uint *)(plVar10 + 1);
          LOCK();
          bVar14 = uVar2 == *(uint *)(plVar10 + 1);
          if (bVar14) {
            *(uint *)(plVar10 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar14);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar10 + 0x20))(plVar10);
        }
      }
      iVar13 = iVar13 + 1;
      plVar10 = *(long **)param_2;
      if (*(int *)(param_2 + 0xc) < iVar13) break;
      lVar11 = (long)iVar13;
      if (plVar10[lVar11 * 2] == -1) {
        plVar7 = plVar10 + (lVar11 + 1) * 2;
        do {
          iVar13 = iVar13 + 1;
          if (*(int *)(param_2 + 0xc) < iVar13) goto LAB_0124eed8;
          lVar11 = *plVar7;
          plVar7 = plVar7 + 2;
        } while (lVar11 == -1);
        lVar11 = (long)iVar13;
      }
    }
  }
LAB_0124eed8:
  local_3108 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_30f8;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)param_2);
  if (0 < (int)local_30e0) {
    lVar11 = 0;
    iVar13 = 0;
    do {
      while( true ) {
        lVar12 = *(long *)(local_30e8 + lVar11);
        local_30d0 = ((long *)(local_30e8 + lVar11))[1];
        local_a8 = 0x7f7fffee;
        local_88 = 0;
        local_84 = 0;
        local_48 = 0;
        *(long *)(param_1 + 0x70) = *(long *)param_1 + 0x2760;
        *(undefined4 *)(param_1 + 0x28) =
             *(undefined4 *)(*(long *)param_1 + 0x2730 + (long)*(char *)(lVar12 + 0x10) * 0x40);
        local_30d8 = local_30c8;
        hkAgentNnMachine_ProcessAgent(lVar12,param_1,&local_30d8,*(undefined8 *)(lVar12 + 8));
        if (hkOutOfMemoryState == 1) goto LAB_0124efe3;
        if (local_30d8 == local_30c8) break;
        iVar13 = iVar13 + 1;
        lVar11 = lVar11 + 0x10;
        (**(code **)(**(long **)(lVar12 + 8) + 0x40))
                  (*(long **)(lVar12 + 8),*(undefined8 *)(lVar12 + 0x18),
                   *(undefined8 *)(lVar12 + 0x20),param_1,&local_30d8);
        if ((int)local_30e0 <= iVar13) goto LAB_0124efe3;
      }
      iVar13 = iVar13 + 1;
      lVar11 = lVar11 + 0x10;
    } while (iVar13 < (int)local_30e0);
  }
LAB_0124efe3:
  this_00 = *(hkpWorld **)(this + 0x10);
  phVar1 = this_00 + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if ((*(int *)phVar1 == 0) && (this_00[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(this_00 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(this_00);
    }
    if ((*(int *)(this_00 + 0x100) == 1) && (*(int *)(this_00 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(this_00);
    }
  }
  lVar11 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar11 + 8);
  if (puVar3 < *(undefined8 **)(lVar11 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar11 + 8) = puVar3 + 2;
  }
  local_30e0 = 0;
  if (-1 < (int)local_30dc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_30e8,local_30dc << 4);
  }
  local_30e8 = 0;
  local_30dc = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            (local_3108,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(local_3108);
  return;
}

