// hkpContinuousSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(hkpEntity**, int, hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x1251930

/* hkpContinuousSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(hkpEntity**,
   int, hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpContinuousSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly
          (hkpContinuousSimulation *this,hkpEntity **param_1,int param_2,
          hkpProcessCollisionInput *param_3,hkPointerMap *param_4)

{
  uint uVar1;
  long lVar2;
  hkpEntity *phVar3;
  hkpAgentNnEntry *phVar4;
  hkLifoAllocator *phVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 *puVar8;
  void *extraout_RAX;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined8 *in_FS_OFFSET;
  bool bVar12;
  void *local_3108;
  hkpEntity **local_3100;
  uint local_30ec;
  long local_30e8;
  int local_30e0;
  int local_30dc;
  undefined1 *local_30d8;
  long local_30d0;
  undefined1 local_30c8 [12320];
  float local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  
  lVar2 = *(long *)(*param_1 + 0x128);
  iVar10 = *(int *)(lVar2 + 0x68);
  if (iVar10 == 0) {
    local_3108 = (void *)0x0;
    local_30ec = 0;
  }
  else {
    phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_30ec = iVar10 + 0x7fU & 0xffffff80;
    local_3108 = *(void **)(phVar5 + 0x18);
    if ((*(int *)(phVar5 + 0x10) < (int)local_30ec) ||
       (*(ulong *)(phVar5 + 0x20) < (ulong)((long)(int)local_30ec + (long)local_3108))) {
      hkLifoAllocator::allocateFromNewSlab(phVar5,local_30ec);
      local_3108 = extraout_RAX;
    }
    else {
      *(long *)(phVar5 + 0x18) = (long)(int)local_30ec + (long)local_3108;
    }
  }
  hkString::memSet(local_3108,0,iVar10);
  local_a8 = 3.40282e+38;
  local_88 = 0;
  local_84 = 0;
  lVar11 = *(long *)*in_FS_OFFSET;
  puVar8 = *(undefined8 **)(lVar11 + 8);
  if (puVar8 < *(undefined8 **)(lVar11 + 0x18)) {
    *puVar8 = "TtNarrowPhaseTOI";
    uVar6 = rdtsc();
    *(int *)(puVar8 + 1) = (int)uVar6;
    *(undefined8 **)(lVar11 + 8) = puVar8 + 2;
  }
  local_30d0 = lVar2;
  if (0 < param_2) {
    local_3100 = param_1;
    do {
      phVar3 = *local_3100;
      *(undefined1 *)((long)local_3108 + (ulong)*(ushort *)(phVar3 + 0xf4)) = 1;
      local_30e8 = 0;
      local_30e0 = 0;
      local_30dc = -0x80000000;
      hkpLinkedCollidable::getCollisionEntriesSorted
                ((hkpLinkedCollidable *)(phVar3 + 0x20),(hkArray *)&local_30e8);
      if (0 < local_30e0) {
        lVar11 = 0;
        iVar10 = local_30e0;
        do {
          while( true ) {
            puVar8 = (undefined8 *)(lVar11 * 0x10 + local_30e8);
            lVar9 = puVar8[1];
            lVar9 = lVar9 + *(char *)(lVar9 + 0x20);
            iVar7 = (int)lVar11;
            if ((lVar2 == *(long *)(lVar9 + 0x128)) &&
               (*(char *)((long)local_3108 + (ulong)*(ushort *)(lVar9 + 0xf4)) != '\0')) break;
            phVar4 = (hkpAgentNnEntry *)*puVar8;
            lVar9 = *(long *)(*(long *)(this + 0x10) + 200) + 0x2720 +
                    (long)(char)phVar4[0x10] * 0x40;
            if ((*(int *)(lVar9 + 0x10) == 0) || (*(char *)(lVar9 + 0x14) != '\0')) {
              lVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                      getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                      *)param_4,(ulong)*(uint *)(phVar3 + 0x134),0);
              if (lVar9 == 0) {
                if (*(short *)(phVar3 + 10) != 0) {
                  do {
                    uVar1 = *(uint *)(phVar3 + 8);
                    LOCK();
                    bVar12 = uVar1 == *(uint *)(phVar3 + 8);
                    if (bVar12) {
                      *(uint *)(phVar3 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
                    }
                    UNLOCK();
                  } while (!bVar12);
                }
                hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           param_4,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                           (ulong)*(uint *)(phVar3 + 0x134),(ulong)phVar3);
              }
            }
            else {
              local_a8 = 3.40282e+38;
              local_48 = 0;
              lVar9 = *(long *)param_3 + 0x2720 + (long)(char)phVar4[0x10] * 0x40;
              *(long *)(param_3 + 0x70) = lVar9;
              *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(lVar9 + 0x10);
              local_30d8 = local_30c8;
              hkAgentNnMachine_ProcessAgent(phVar4,param_3,&local_30d8,*(undefined8 *)(phVar4 + 8));
              if (hkOutOfMemoryState == 1) {
                local_30e0 = 0;
                if (-1 < local_30dc) {
                  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                            (&hkContainerHeapAllocator::s_alloc,local_30e8,local_30dc << 4);
                }
                goto LAB_01251c40;
              }
              if (local_30d8 != local_30c8) {
                (**(code **)(**(long **)(phVar4 + 8) + 0x40))
                          (*(long **)(phVar4 + 8),*(undefined8 *)(phVar4 + 0x18),
                           *(undefined8 *)(phVar4 + 0x20),param_3,&local_30d8);
              }
              if (local_a8 != 3.40282e+38) {
                addToiEvent(this,(hkpProcessCollisionOutput *)&local_30d8,phVar4);
              }
            }
            lVar11 = lVar11 + 1;
            iVar10 = local_30e0;
            if (local_30e0 <= iVar7 + 1) goto LAB_01251c03;
          }
          lVar11 = lVar11 + 1;
        } while (iVar7 + 1 < iVar10);
      }
LAB_01251c03:
      local_30e0 = 0;
      if (-1 < local_30dc) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_30e8,local_30dc << 4);
      }
      local_3100 = local_3100 + 1;
    } while (local_3100 != param_1 + (ulong)(param_2 - 1) + 1);
  }
LAB_01251c40:
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar8 = *(undefined8 **)(lVar2 + 8);
  if (puVar8 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar8 = &DAT_01448397;
    uVar6 = rdtsc();
    *(int *)(puVar8 + 1) = (int)uVar6;
    *(undefined8 **)(lVar2 + 8) = puVar8 + 2;
  }
  phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar5 + 0x10) < (int)local_30ec) ||
      (*(long *)(phVar5 + 0x18) != (long)(int)local_30ec + (long)local_3108)) ||
     (local_3108 == *(void **)(phVar5 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar5,local_3108,local_30ec);
  }
  else {
    *(void **)(phVar5 + 0x18) = local_3108;
  }
  return;
}

