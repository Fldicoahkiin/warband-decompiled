// hkpMultiThreadedSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x1259870

/* hkpMultiThreadedSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(hkpProcessCollisionInput
   const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&) */

void __thiscall
hkpMultiThreadedSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly
          (hkpMultiThreadedSimulation *this,hkpProcessCollisionInput *param_1,hkPointerMap *param_2)

{
  hkpWorld *phVar1;
  int *piVar2;
  int iVar3;
  hkLifoAllocator *phVar4;
  hkpWorld *this_00;
  ulong uVar5;
  undefined8 uVar6;
  ulong *puVar7;
  int iVar8;
  long *plVar9;
  ulong *puVar10;
  void *pvVar11;
  ulong *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  undefined8 *in_FS_OFFSET;
  bool bVar20;
  int local_88;
  uint local_84;
  long local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  uint local_60;
  uint local_5c;
  ulong *local_58;
  uint local_50;
  uint local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  lVar17 = *(long *)*in_FS_OFFSET;
  puVar13 = *(undefined8 **)(lVar17 + 8);
  if (puVar13 < *(undefined8 **)(lVar17 + 0x18)) {
    *puVar13 = "LtPhysics 2012";
    puVar13[2] = "StRecollide PSI";
    uVar6 = rdtsc();
    *(int *)(puVar13 + 1) = (int)uVar6;
    *(undefined8 **)(lVar17 + 8) = puVar13 + 3;
  }
  local_78 = 0;
  local_70 = 0;
  local_6c = 0xffffffff;
  local_68 = 0;
  *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
  local_60 = 0;
  local_5c = 0x80000000;
  local_58 = (ulong *)0x0;
  plVar14 = *(long **)param_2;
  local_50 = 0;
  local_4c = 0x80000000;
  if (-1 < *(int *)(param_2 + 0xc)) {
    iVar16 = 0;
    lVar17 = *plVar14;
    plVar9 = plVar14;
    while (lVar17 == -1) {
      iVar16 = iVar16 + 1;
      if (*(int *)(param_2 + 0xc) < iVar16) goto LAB_01259955;
      plVar9 = plVar9 + 2;
      lVar17 = *plVar9;
    }
    local_88 = 0;
    do {
      local_48 = 0;
      plVar14 = (long *)plVar14[(long)iVar16 * 2 + 1];
      local_40 = 0;
      local_3c = -0x80000000;
      hkpLinkedCollidable::getCollisionEntriesSorted
                ((hkpLinkedCollidable *)(plVar14 + 4),(hkArray *)&local_48);
      if (0 < local_40) {
        uVar19 = local_40 - 1;
        lVar17 = 0;
        do {
          uVar5 = *(ulong *)(local_48 + lVar17);
          iVar8 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_78,uVar5,0);
          if (iVar8 == 0) {
            lVar15 = *(long *)(*(long *)(this + 0x10) + 200) + 0x2720 +
                     (long)*(char *)(uVar5 + 0x10) * 0x40;
            if ((*(int *)(lVar15 + 0x10) == 0) ||
               ((*(char *)(lVar15 + 0x14) != '\0' && (*(float *)((long)plVar14 + 0x1cc) == 0.0)))) {
              uVar18 = plVar14[0x25];
              if (*(char *)((long)plVar14 + 0x15c) == '\x05') {
                uVar18 = *(ulong *)((*(long *)(uVar5 + 0x18) +
                                     (long)*(char *)(*(long *)(uVar5 + 0x18) + 0x20) ^
                                     *(long *)(uVar5 + 0x20) +
                                     (long)*(char *)(*(long *)(uVar5 + 0x20) + 0x20) ^
                                    (ulong)plVar14) + 0x128);
              }
              hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_78,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar5,1);
              if (local_60 == (local_5c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x18);
              }
              lVar15 = (long)(int)local_60;
              local_60 = local_60 + 1;
              puVar10 = (ulong *)(local_68 + lVar15 * 0x18);
              *puVar10 = uVar5;
              puVar10[1] = uVar18;
              iVar8 = *(byte *)(uVar5 + 0x12) - 1;
              *(int *)(puVar10 + 2) = iVar8;
              if ((int)local_50 < 1) {
LAB_01259e76:
                if ((local_4c & 0x3fffffff) == local_50) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,0x20)
                  ;
                }
                puVar12 = local_58 + (long)(int)local_50 * 4;
                *puVar12 = 0;
                *(undefined4 *)(puVar12 + 1) = 0;
                *(undefined4 *)(puVar12 + 2) = 0;
                *(undefined4 *)(puVar12 + 3) = 0;
                *(undefined4 *)((long)puVar12 + 0xc) = 0;
                *(undefined4 *)((long)puVar12 + 0x14) = 0;
                *(undefined4 *)((long)puVar12 + 0x1c) = 0;
                lVar15 = (long)(int)local_50;
                local_50 = local_50 + 1;
                puVar12 = local_58 + lVar15 * 4;
                *puVar12 = 0;
                *(undefined4 *)(puVar12 + 1) = 0;
                *(undefined4 *)(puVar12 + 2) = 0;
                *(undefined4 *)(puVar12 + 3) = 0;
                *(undefined4 *)((long)puVar12 + 0xc) = 0;
                *(undefined4 *)((long)puVar12 + 0x14) = 0;
                *(undefined4 *)((long)puVar12 + 0x1c) = 0;
                local_58[((long)(int)local_50 + -1) * 4] = uVar18;
                iVar8 = (int)puVar10[2];
                puVar12 = local_58 + ((long)(int)local_50 + -1) * 4;
              }
              else {
                puVar12 = local_58;
                if (uVar18 != *local_58) {
                  puVar7 = local_58 + 4;
                  do {
                    puVar12 = puVar7;
                    if (puVar12 == local_58 + 4 + (ulong)(local_50 - 1) * 4) goto LAB_01259e76;
                    puVar7 = puVar12 + 4;
                  } while (uVar18 != *puVar12);
                }
              }
              local_88 = local_88 + 1;
              piVar2 = (int *)((long)puVar12 + (long)iVar8 * 4 + 8);
              *piVar2 = *piVar2 + 1;
            }
          }
          lVar17 = lVar17 + 0x10;
        } while (lVar17 != ((ulong)uVar19 + 1) * 0x10);
      }
      if (*(short *)((long)plVar14 + 10) != 0) {
        do {
          uVar19 = *(uint *)(plVar14 + 1);
          LOCK();
          bVar20 = uVar19 == *(uint *)(plVar14 + 1);
          if (bVar20) {
            *(uint *)(plVar14 + 1) = uVar19 - 1 & 0xffff | uVar19 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar20);
        if ((short)(uVar19 - 1) == 0) {
          (**(code **)(*plVar14 + 0x20))(plVar14);
        }
      }
      iVar16 = iVar16 + 1;
      iVar8 = *(int *)(param_2 + 0xc);
      if (iVar16 <= iVar8) {
        lVar17 = *(long *)(*(long *)param_2 + (long)iVar16 * 0x10);
        plVar14 = (long *)(((long)iVar16 + 1) * 0x10 + *(long *)param_2);
        while ((lVar17 == -1 && (iVar16 = iVar16 + 1, iVar16 <= iVar8))) {
          lVar17 = *plVar14;
          plVar14 = plVar14 + 2;
        }
      }
      local_40 = 0;
      if (-1 < local_3c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
        iVar8 = *(int *)(param_2 + 0xc);
      }
      if (iVar8 < iVar16) goto LAB_0125a082;
      plVar14 = *(long **)param_2;
    } while( true );
  }
LAB_01259955:
  local_80 = 0;
  local_84 = 0;
  local_88 = 0;
LAB_01259981:
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)param_2);
  if (0 < (int)local_50) {
    iVar16 = 0;
    puVar10 = local_58;
    puVar12 = local_58 + 4;
    while( true ) {
      *(int *)(puVar10 + 2) = iVar16;
      *(int *)(puVar10 + 3) = iVar16;
      iVar16 = iVar16 + (int)puVar10[1];
      *(int *)((long)puVar10 + 0x14) = iVar16;
      *(int *)((long)puVar10 + 0x1c) = iVar16;
      iVar16 = iVar16 + *(int *)((long)puVar10 + 0xc);
      if (puVar12 == local_58 + 4 + (ulong)(local_50 - 1) * 4) break;
      puVar10 = puVar12;
      puVar12 = puVar12 + 4;
    }
  }
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar11 = *(void **)(phVar4 + 0x18);
  if ((*(int *)(phVar4 + 0x10) < (int)local_84) ||
     (*(ulong *)(phVar4 + 0x20) < (ulong)(local_80 + (long)pvVar11))) {
    pvVar11 = (void *)hkLifoAllocator::allocateFromNewSlab(phVar4,local_84);
  }
  else {
    *(long *)(phVar4 + 0x18) = local_80 + (long)pvVar11;
  }
  if (0 < (int)local_60) {
    lVar17 = 0;
    iVar16 = 0;
    do {
      puVar13 = (undefined8 *)(local_68 + lVar17);
      uVar6 = *puVar13;
      uVar5 = puVar13[1];
      iVar8 = *(int *)(puVar13 + 2);
      if ((int)local_50 < 1) {
LAB_01259a86:
        if ((local_4c & 0x3fffffff) == local_50) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,0x20);
        }
        puVar10 = local_58 + (long)(int)local_50 * 4;
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        *(undefined4 *)(puVar10 + 2) = 0;
        *(undefined4 *)(puVar10 + 3) = 0;
        *(undefined4 *)((long)puVar10 + 0xc) = 0;
        *(undefined4 *)((long)puVar10 + 0x14) = 0;
        *(undefined4 *)((long)puVar10 + 0x1c) = 0;
        lVar15 = (long)(int)local_50;
        local_50 = local_50 + 1;
        puVar10 = local_58 + lVar15 * 4;
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        *(undefined4 *)(puVar10 + 2) = 0;
        *(undefined4 *)(puVar10 + 3) = 0;
        *(undefined4 *)((long)puVar10 + 0xc) = 0;
        *(undefined4 *)((long)puVar10 + 0x14) = 0;
        *(undefined4 *)((long)puVar10 + 0x1c) = 0;
        local_58[((long)(int)local_50 + -1) * 4] = uVar5;
        puVar10 = local_58 + ((long)(int)local_50 + -1) * 4;
      }
      else {
        puVar10 = local_58;
        if (uVar5 != *local_58) {
          puVar12 = local_58 + 4;
          do {
            puVar10 = puVar12;
            if (puVar10 == local_58 + 4 + (ulong)(local_50 - 1) * 4) goto LAB_01259a86;
            puVar12 = puVar10 + 4;
          } while (uVar5 != *puVar10);
        }
      }
      iVar16 = iVar16 + 1;
      lVar17 = lVar17 + 0x18;
      iVar3 = *(int *)((long)puVar10 + ((long)iVar8 + 4) * 4 + 8);
      *(int *)((long)puVar10 + ((long)iVar8 + 4) * 4 + 8) = iVar3 + 1;
      *(undefined8 *)((long)pvVar11 + (long)iVar3 * 8) = uVar6;
    } while (iVar16 < (int)local_60);
  }
  processAgentNnEntriesFromMultipleIslands
            (this,pvVar11,local_88,local_58,local_50,*(undefined8 *)(*(long *)(this + 0x10) + 0xb8),
             1);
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
  lVar17 = *(long *)*in_FS_OFFSET;
  puVar13 = *(undefined8 **)(lVar17 + 8);
  if (puVar13 < *(undefined8 **)(lVar17 + 0x18)) {
    *puVar13 = &DAT_014f5411;
    uVar6 = rdtsc();
    *(int *)(puVar13 + 1) = (int)uVar6;
    *(undefined8 **)(lVar17 + 8) = puVar13 + 2;
  }
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)local_84) ||
      (*(long *)(phVar4 + 0x18) != local_80 + (long)pvVar11)) ||
     (pvVar11 == *(void **)(phVar4 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar4,pvVar11,local_84);
  }
  else {
    *(void **)(phVar4 + 0x18) = pvVar11;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 5);
  }
  local_4c = 0x80000000;
  local_58 = (ulong *)0x0;
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c * 0x18);
  }
  local_5c = 0x80000000;
  local_68 = 0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_78,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_78);
  return;
LAB_0125a082:
  local_84 = local_88 * 8 + 0x7fU & 0xffffff80;
  local_80 = (long)(int)local_84;
  goto LAB_01259981;
}

