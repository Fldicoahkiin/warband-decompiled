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
  void *extraout_RAX;
  ulong *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  void *pvVar19;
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
  
  lVar16 = *(long *)*in_FS_OFFSET;
  puVar12 = *(undefined8 **)(lVar16 + 8);
  if (puVar12 < *(undefined8 **)(lVar16 + 0x18)) {
    *puVar12 = "LtPhysics 2012";
    puVar12[2] = "StRecollide PSI";
    uVar6 = rdtsc();
    *(int *)(puVar12 + 1) = (int)uVar6;
    *(undefined8 **)(lVar16 + 8) = puVar12 + 3;
  }
  local_78 = 0;
  local_70 = 0;
  local_6c = 0xffffffff;
  local_68 = 0;
  *(int *)(*(long *)(this + 0x10) + 0xe8) = *(int *)(*(long *)(this + 0x10) + 0xe8) + 1;
  local_60 = 0;
  local_5c = 0x80000000;
  local_58 = (ulong *)0x0;
  plVar13 = *(long **)param_2;
  local_50 = 0;
  local_4c = 0x80000000;
  if (-1 < *(int *)(param_2 + 0xc)) {
    iVar15 = 0;
    lVar16 = *plVar13;
    plVar9 = plVar13;
    while (lVar16 == -1) {
      iVar15 = iVar15 + 1;
      if (*(int *)(param_2 + 0xc) < iVar15) goto LAB_01259955;
      plVar9 = plVar9 + 2;
      lVar16 = *plVar9;
    }
    local_88 = 0;
    do {
      local_48 = 0;
      plVar13 = (long *)plVar13[(long)iVar15 * 2 + 1];
      local_40 = 0;
      local_3c = -0x80000000;
      hkpLinkedCollidable::getCollisionEntriesSorted
                ((hkpLinkedCollidable *)(plVar13 + 4),(hkArray *)&local_48);
      if (0 < local_40) {
        uVar18 = local_40 - 1;
        lVar16 = 0;
        do {
          uVar5 = *(ulong *)(local_48 + lVar16);
          iVar8 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_78,uVar5,0);
          if (iVar8 == 0) {
            lVar14 = *(long *)(*(long *)(this + 0x10) + 200) + 0x2720 +
                     (long)*(char *)(uVar5 + 0x10) * 0x40;
            if ((*(int *)(lVar14 + 0x10) == 0) ||
               ((*(char *)(lVar14 + 0x14) != '\0' && (*(float *)((long)plVar13 + 0x1cc) == 0.0)))) {
              uVar17 = plVar13[0x25];
              if (*(char *)((long)plVar13 + 0x15c) == '\x05') {
                uVar17 = *(ulong *)((*(long *)(uVar5 + 0x18) +
                                     (long)*(char *)(*(long *)(uVar5 + 0x18) + 0x20) ^
                                     *(long *)(uVar5 + 0x20) +
                                     (long)*(char *)(*(long *)(uVar5 + 0x20) + 0x20) ^
                                    (ulong)plVar13) + 0x128);
              }
              hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_78,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar5,1);
              if (local_60 == (local_5c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x18);
              }
              lVar14 = (long)(int)local_60;
              local_60 = local_60 + 1;
              puVar10 = (ulong *)(local_68 + lVar14 * 0x18);
              *puVar10 = uVar5;
              puVar10[1] = uVar17;
              iVar8 = *(byte *)(uVar5 + 0x12) - 1;
              *(int *)(puVar10 + 2) = iVar8;
              if ((int)local_50 < 1) {
LAB_01259e76:
                if ((local_4c & 0x3fffffff) == local_50) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,0x20)
                  ;
                }
                puVar11 = local_58 + (long)(int)local_50 * 4;
                *puVar11 = 0;
                *(undefined4 *)(puVar11 + 1) = 0;
                *(undefined4 *)(puVar11 + 2) = 0;
                *(undefined4 *)(puVar11 + 3) = 0;
                *(undefined4 *)((long)puVar11 + 0xc) = 0;
                *(undefined4 *)((long)puVar11 + 0x14) = 0;
                *(undefined4 *)((long)puVar11 + 0x1c) = 0;
                lVar14 = (long)(int)local_50;
                local_50 = local_50 + 1;
                puVar11 = local_58 + lVar14 * 4;
                *puVar11 = 0;
                *(undefined4 *)(puVar11 + 1) = 0;
                *(undefined4 *)(puVar11 + 2) = 0;
                *(undefined4 *)(puVar11 + 3) = 0;
                *(undefined4 *)((long)puVar11 + 0xc) = 0;
                *(undefined4 *)((long)puVar11 + 0x14) = 0;
                *(undefined4 *)((long)puVar11 + 0x1c) = 0;
                local_58[((long)(int)local_50 + -1) * 4] = uVar17;
                iVar8 = (int)puVar10[2];
                puVar11 = local_58 + ((long)(int)local_50 + -1) * 4;
              }
              else {
                puVar11 = local_58;
                if (uVar17 != *local_58) {
                  puVar7 = local_58 + 4;
                  do {
                    puVar11 = puVar7;
                    if (puVar11 == local_58 + 4 + (ulong)(local_50 - 1) * 4) goto LAB_01259e76;
                    puVar7 = puVar11 + 4;
                  } while (uVar17 != *puVar11);
                }
              }
              local_88 = local_88 + 1;
              piVar2 = (int *)((long)puVar11 + (long)iVar8 * 4 + 8);
              *piVar2 = *piVar2 + 1;
            }
          }
          lVar16 = lVar16 + 0x10;
        } while (lVar16 != ((ulong)uVar18 + 1) * 0x10);
      }
      if (*(short *)((long)plVar13 + 10) != 0) {
        do {
          uVar18 = *(uint *)(plVar13 + 1);
          LOCK();
          bVar20 = uVar18 == *(uint *)(plVar13 + 1);
          if (bVar20) {
            *(uint *)(plVar13 + 1) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar20);
        if ((short)(uVar18 - 1) == 0) {
          (**(code **)(*plVar13 + 0x20))(plVar13);
        }
      }
      iVar15 = iVar15 + 1;
      iVar8 = *(int *)(param_2 + 0xc);
      if (iVar15 <= iVar8) {
        lVar16 = *(long *)(*(long *)param_2 + (long)iVar15 * 0x10);
        plVar13 = (long *)(((long)iVar15 + 1) * 0x10 + *(long *)param_2);
        while ((lVar16 == -1 && (iVar15 = iVar15 + 1, iVar15 <= iVar8))) {
          lVar16 = *plVar13;
          plVar13 = plVar13 + 2;
        }
      }
      local_40 = 0;
      if (-1 < local_3c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
        iVar8 = *(int *)(param_2 + 0xc);
      }
      if (iVar8 < iVar15) goto LAB_0125a082;
      plVar13 = *(long **)param_2;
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
    iVar15 = 0;
    puVar10 = local_58;
    puVar11 = local_58 + 4;
    while( true ) {
      *(int *)(puVar10 + 2) = iVar15;
      *(int *)(puVar10 + 3) = iVar15;
      iVar15 = iVar15 + (int)puVar10[1];
      *(int *)((long)puVar10 + 0x14) = iVar15;
      *(int *)((long)puVar10 + 0x1c) = iVar15;
      iVar15 = iVar15 + *(int *)((long)puVar10 + 0xc);
      if (puVar11 == local_58 + 4 + (ulong)(local_50 - 1) * 4) break;
      puVar10 = puVar11;
      puVar11 = puVar11 + 4;
    }
  }
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar19 = *(void **)(phVar4 + 0x18);
  if ((*(int *)(phVar4 + 0x10) < (int)local_84) ||
     (*(ulong *)(phVar4 + 0x20) < (ulong)(local_80 + (long)pvVar19))) {
    hkLifoAllocator::allocateFromNewSlab(phVar4,local_84);
    pvVar19 = extraout_RAX;
  }
  else {
    *(long *)(phVar4 + 0x18) = local_80 + (long)pvVar19;
  }
  if (0 < (int)local_60) {
    lVar16 = 0;
    iVar15 = 0;
    do {
      puVar12 = (undefined8 *)(local_68 + lVar16);
      uVar6 = *puVar12;
      uVar5 = puVar12[1];
      iVar8 = *(int *)(puVar12 + 2);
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
        lVar14 = (long)(int)local_50;
        local_50 = local_50 + 1;
        puVar10 = local_58 + lVar14 * 4;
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
          puVar11 = local_58 + 4;
          do {
            puVar10 = puVar11;
            if (puVar10 == local_58 + 4 + (ulong)(local_50 - 1) * 4) goto LAB_01259a86;
            puVar11 = puVar10 + 4;
          } while (uVar5 != *puVar10);
        }
      }
      iVar15 = iVar15 + 1;
      lVar16 = lVar16 + 0x18;
      iVar3 = *(int *)((long)puVar10 + ((long)iVar8 + 4) * 4 + 8);
      *(int *)((long)puVar10 + ((long)iVar8 + 4) * 4 + 8) = iVar3 + 1;
      *(undefined8 *)((long)pvVar19 + (long)iVar3 * 8) = uVar6;
    } while (iVar15 < (int)local_60);
  }
  processAgentNnEntriesFromMultipleIslands
            (this,pvVar19,local_88,local_58,local_50,*(undefined8 *)(*(long *)(this + 0x10) + 0xb8),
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
  lVar16 = *(long *)*in_FS_OFFSET;
  puVar12 = *(undefined8 **)(lVar16 + 8);
  if (puVar12 < *(undefined8 **)(lVar16 + 0x18)) {
    *puVar12 = &DAT_014f5411;
    uVar6 = rdtsc();
    *(int *)(puVar12 + 1) = (int)uVar6;
    *(undefined8 **)(lVar16 + 8) = puVar12 + 2;
  }
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)local_84) ||
      (*(long *)(phVar4 + 0x18) != local_80 + (long)pvVar19)) ||
     (pvVar19 == *(void **)(phVar4 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar4,pvVar19,local_84);
  }
  else {
    *(void **)(phVar4 + 0x18) = pvVar19;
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

