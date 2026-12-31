// hkpSaveContactPointsUtil::loadContactPoints(hkpSaveContactPointsUtil::LoadPointsInput const&, hkpPhysicsSystemWithContacts*, hkpEntity**, int)  Linux 0x132d500

/* hkpSaveContactPointsUtil::loadContactPoints(hkpSaveContactPointsUtil::LoadPointsInput const&,
   hkpPhysicsSystemWithContacts*, hkpEntity**, int) */

void hkpSaveContactPointsUtil::loadContactPoints
               (LoadPointsInput *param_1,hkpPhysicsSystemWithContacts *param_2,hkpEntity **param_3,
               int param_4)

{
  hkpEntity **pphVar1;
  uint uVar2;
  hkpWorld *this;
  hkpSerializedAgentNnEntry *phVar3;
  long *plVar4;
  int iVar5;
  hkpEntity *phVar6;
  hkpEntity *phVar7;
  hkpAgentNnEntry *phVar8;
  int iVar9;
  long lVar10;
  bool bVar11;
  undefined **local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  
  local_50 = 0;
  this = *(hkpWorld **)(*param_3 + 0x10);
  local_48 = 0;
  local_58 = &PTR_FUN_01968110;
  local_44 = 0xffffffff;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_50);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_50,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4);
  if (0 < param_4) {
    pphVar1 = param_3 + (ulong)(param_4 - 1) + 1;
    do {
      phVar7 = *param_3;
      param_3 = param_3 + 1;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_50,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)phVar7,1);
    } while (param_3 != pphVar1);
  }
  iVar5 = *(int *)(this + 0xe8) + 1;
  *(int *)(this + 0xe8) = iVar5;
  iVar9 = *(int *)(param_2 + 0x70) + -1;
  lVar10 = (long)iVar9 << 3;
  if (-1 < iVar9) {
    do {
      while( true ) {
        phVar3 = *(hkpSerializedAgentNnEntry **)(*(long *)(param_2 + 0x68) + lVar10);
        if (phVar3[0x30] == (hkpSerializedAgentNnEntry)0x0) {
          phVar7 = *(hkpEntity **)(phVar3 + 0x18);
          phVar6 = *(hkpEntity **)(phVar3 + 0x10);
        }
        else {
          phVar6 = (hkpEntity *)(**(code **)(param_1 + 8))(*(undefined8 *)(phVar3 + 0x20));
          phVar7 = (hkpEntity *)(**(code **)(param_1 + 8))(*(undefined8 *)(phVar3 + 0x28));
        }
        if ((((phVar7 != (hkpEntity *)0x0) && (phVar6 != (hkpEntity *)0x0)) &&
            ((iVar5 = (*(code *)local_58[2])(&local_58,phVar6), iVar5 != 0 ||
             (iVar5 = (*(code *)local_58[2])(&local_58,phVar7), iVar5 != 0)))) &&
           (phVar8 = (hkpAgentNnEntry *)hkAgentNnMachine_FindAgent(phVar6 + 0x20,phVar7 + 0x20),
           phVar8 != (hkpAgentNnEntry *)0x0)) break;
LAB_0132d5cf:
        iVar9 = iVar9 + -1;
        lVar10 = lVar10 + -8;
        if (iVar9 == -1) goto LAB_0132d728;
      }
      if (*(int *)(phVar3 + 0x180) != 0x103) {
        hkpSaveContactPointsEndianUtil::swapEndianTypeInCollisionEntry
                  (*(hkpProcessCollisionInput **)(this + 0xb8),phVar3);
      }
      iVar5 = deserializeCollisionEntry
                        (param_1,phVar3,phVar6,phVar7,*(hkpProcessCollisionInput **)(this + 0xb8),
                         phVar8);
      if ((*param_1 == (LoadPointsInput)0x0) || (iVar5 != 1)) goto LAB_0132d5cf;
      plVar4 = *(long **)(*(long *)(param_2 + 0x68) + lVar10);
      if (*(short *)((long)plVar4 + 10) != 0) {
        do {
          uVar2 = *(uint *)(plVar4 + 1);
          LOCK();
          bVar11 = uVar2 == *(uint *)(plVar4 + 1);
          if (bVar11) {
            *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar11);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar4 + 0x20))();
        }
      }
      iVar5 = *(int *)(param_2 + 0x70) + -1;
      *(int *)(param_2 + 0x70) = iVar5;
      if (iVar9 == iVar5) goto LAB_0132d5cf;
      iVar9 = iVar9 + -1;
      *(undefined8 *)(*(long *)(param_2 + 0x68) + lVar10) =
           *(undefined8 *)(*(long *)(param_2 + 0x68) + (long)iVar5 * 8);
      lVar10 = lVar10 + -8;
    } while (iVar9 != -1);
LAB_0132d728:
    iVar5 = *(int *)(this + 0xe8);
  }
  *(int *)(this + 0xe8) = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (this[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(this + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(this);
    }
    if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(this);
    }
  }
  local_58 = &PTR_FUN_01968110;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_50,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_50);
  return;
}

