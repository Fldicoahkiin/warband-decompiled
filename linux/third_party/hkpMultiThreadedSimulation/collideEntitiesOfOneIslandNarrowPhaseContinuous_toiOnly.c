// hkpMultiThreadedSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(hkpEntity**, int, hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  Linux 0x125a1d0

/* hkpMultiThreadedSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(hkpEntity**,
   int, hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*,
   hkContainerHeapAllocator>&) */

void __thiscall
hkpMultiThreadedSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly
          (hkpMultiThreadedSimulation *this,hkpEntity **param_1,int param_2,
          hkpProcessCollisionInput *param_3,hkPointerMap *param_4)

{
  hkpEntity **pphVar1;
  long lVar2;
  hkLifoAllocator *phVar3;
  hkpEntity *phVar4;
  int iVar5;
  uint uVar6;
  void *extraout_RAX;
  long *plVar7;
  void *extraout_RAX_00;
  long lVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined8 *in_FS_OFFSET;
  bool bVar12;
  void *local_a8;
  uint local_94;
  long local_88;
  int local_80;
  int local_7c;
  void *local_78;
  uint local_70;
  uint local_6c;
  void *local_68;
  int local_60;
  long local_58;
  int local_50 [8];
  
  if (*(long *)(this + 0x138) == 0) {
    hkpContinuousSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly
              ((hkpContinuousSimulation *)this,param_1,param_2,param_3,(hkPointerMap *)(this + 0x50)
              );
  }
  else {
    lVar2 = *(long *)(*param_1 + 0x128);
    iVar10 = *(int *)(lVar2 + 0x68);
    if (iVar10 == 0) {
      local_a8 = (void *)0x0;
      local_94 = 0;
    }
    else {
      phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_94 = iVar10 + 0x7fU & 0xffffff80;
      local_a8 = *(void **)(phVar3 + 0x18);
      if ((*(int *)(phVar3 + 0x10) < (int)local_94) ||
         (*(ulong *)(phVar3 + 0x20) < (ulong)((long)(int)local_94 + (long)local_a8))) {
        hkLifoAllocator::allocateFromNewSlab(phVar3,local_94);
        local_a8 = extraout_RAX_00;
      }
      else {
        *(long *)(phVar3 + 0x18) = (long)(int)local_94 + (long)local_a8;
      }
    }
    hkString::memSet(local_a8,0,iVar10);
    local_70 = 0;
    local_78 = (void *)0x0;
    local_6c = 0x80000000;
    local_60 = 1000;
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_68 = *(void **)(phVar3 + 0x18);
    if ((*(int *)(phVar3 + 0x10) < 0x1f80) || (*(ulong *)(phVar3 + 0x20) < (long)local_68 + 0x1f80U)
       ) {
      hkLifoAllocator::allocateFromNewSlab(phVar3,0x1f80);
      local_68 = extraout_RAX;
    }
    else {
      *(ulong *)(phVar3 + 0x18) = (long)local_68 + 0x1f80U;
    }
    local_6c = 0x800003e8;
    local_88 = 0;
    local_80 = 0;
    local_7c = -0x80000000;
    local_50[0] = 0;
    local_50[2] = 0;
    local_50[4] = 0;
    local_50[1] = 0;
    local_50[3] = 0;
    local_50[5] = 0;
    local_78 = local_68;
    local_58 = lVar2;
    if (0 < param_2) {
      pphVar1 = param_1 + (ulong)(param_2 - 1) + 1;
      do {
        phVar4 = *param_1;
        lVar11 = 0;
        *(undefined1 *)((long)local_a8 + (ulong)*(ushort *)(phVar4 + 0xf4)) = 1;
        hkpLinkedCollidable::getCollisionEntriesSorted
                  ((hkpLinkedCollidable *)(phVar4 + 0x20),(hkArray *)&local_88);
        iVar10 = local_80;
        if (0 < local_80) {
          do {
            while( true ) {
              plVar7 = (long *)(lVar11 * 0x10 + local_88);
              lVar8 = plVar7[1] + (long)*(char *)(plVar7[1] + 0x20);
              iVar5 = (int)lVar11;
              if ((lVar2 != *(long *)(lVar8 + 0x128)) ||
                 (*(char *)((long)local_a8 + (ulong)*(ushort *)(lVar8 + 0xf4)) == '\0')) break;
LAB_0125a38c:
              lVar11 = lVar11 + 1;
              if (iVar10 <= iVar5 + 1) goto LAB_0125a414;
            }
            lVar8 = *(long *)(*(long *)(this + 0x10) + 200) + 0x2720 +
                    (long)*(char *)(*plVar7 + 0x10) * 0x40;
            if ((*(int *)(lVar8 + 0x10) != 0) && (*(char *)(lVar8 + 0x14) == '\0')) {
              local_50[(int)(*(byte *)(*plVar7 + 0x12) - 1)] =
                   local_50[(int)(*(byte *)(*plVar7 + 0x12) - 1)] + 1;
              if (local_70 == (local_6c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,8);
              }
              *(long *)((long)local_78 + (long)(int)local_70 * 8) = *plVar7;
              local_70 = local_70 + 1;
              iVar10 = local_80;
              goto LAB_0125a38c;
            }
            lVar8 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                    *)param_4,(ulong)*(uint *)(phVar4 + 0x134),0);
            if (lVar8 == 0) {
              if (*(short *)(phVar4 + 10) != 0) {
                do {
                  uVar6 = *(uint *)(phVar4 + 8);
                  LOCK();
                  bVar12 = uVar6 == *(uint *)(phVar4 + 8);
                  if (bVar12) {
                    *(uint *)(phVar4 + 8) = uVar6 + 1 & 0xffff | uVar6 & 0xffff0000;
                  }
                  UNLOCK();
                } while (!bVar12);
              }
              hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         param_4,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (ulong)*(uint *)(phVar4 + 0x134),(ulong)phVar4);
              iVar10 = local_80;
              goto LAB_0125a38c;
            }
            lVar11 = lVar11 + 1;
            iVar10 = local_80;
          } while (iVar5 + 1 < local_80);
        }
LAB_0125a414:
        param_1 = param_1 + 1;
      } while (param_1 != pphVar1);
    }
    if (local_70 != 0) {
      processAgentNnEntries(this,local_78,local_70,param_3,&local_58,0);
    }
    local_80 = 0;
    if (-1 < local_7c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 4);
    }
    local_7c = 0x80000000;
    local_88 = 0;
    uVar6 = 0;
    if (local_78 != local_68) {
      uVar6 = local_70;
    }
    uVar9 = local_60 * 8 + 0x7fU & 0xffffff80;
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar3 + 0x10) < (int)uVar9) ||
        (*(long *)(phVar3 + 0x18) != (long)(int)uVar9 + (long)local_68)) ||
       (local_68 == *(void **)(phVar3 + 0x28))) {
      local_70 = uVar6;
      hkLifoAllocator::slowBlockFree(phVar3,local_68,uVar9);
    }
    else {
      *(void **)(phVar3 + 0x18) = local_68;
    }
    local_70 = 0;
    if (-1 < (int)local_6c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_78,local_6c * 8);
    }
    local_78 = (void *)0x0;
    local_6c = 0x80000000;
    phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar3 + 0x10) < (int)local_94) ||
        (*(long *)(phVar3 + 0x18) != (long)(int)local_94 + (long)local_a8)) ||
       (local_a8 == *(void **)(phVar3 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar3,local_a8,local_94);
    }
    else {
      *(void **)(phVar3 + 0x18) = local_a8;
    }
  }
  return;
}

