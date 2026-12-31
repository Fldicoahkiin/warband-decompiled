// hkpSaveContactPointsUtil::saveContactPoints(hkpSaveContactPointsUtil::SavePointsInput const&, hkpEntity const**, int, hkpPhysicsSystemWithContacts*)  Linux 0x132c6e0

/* hkpSaveContactPointsUtil::saveContactPoints(hkpSaveContactPointsUtil::SavePointsInput const&,
   hkpEntity const**, int, hkpPhysicsSystemWithContacts*) */

void hkpSaveContactPointsUtil::saveContactPoints
               (SavePointsInput *param_1,hkpEntity **param_2,int param_3,
               hkpPhysicsSystemWithContacts *param_4)

{
  hkpEntity **pphVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  hkpSerializedAgentNnEntry *phVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *in_FS_OFFSET;
  bool bVar9;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  local_58 = 0;
  local_50 = 0;
  lVar3 = *(long *)(*param_2 + 0x10);
  local_4c = -1;
  if ((param_3 != 0) &&
     (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3), 0 < param_3)) {
    pphVar1 = param_2 + (ulong)(param_3 - 1) + 1;
    do {
      lVar7 = 0;
      iVar6 = 0;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)(*param_2 + 0x20),0)
      ;
      local_48 = 0;
      local_40 = 0;
      local_3c = -0x80000000;
      hkpLinkedCollidable::getCollisionEntriesSorted
                ((hkpLinkedCollidable *)(*param_2 + 0x20),(hkArray *)&local_48);
      if (0 < local_40) {
        do {
          while( true ) {
            puVar8 = (undefined8 *)(local_48 + lVar7);
            iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)&local_58,puVar8[1]);
            if (local_4c < iVar4) break;
LAB_0132c7e0:
            iVar6 = iVar6 + 1;
            lVar7 = lVar7 + 0x10;
            if (local_40 <= iVar6) goto LAB_0132c9f0;
          }
          phVar5 = (hkpSerializedAgentNnEntry *)
                   (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),400);
          *(undefined4 *)(phVar5 + 8) = 0xffff0001;
          *(undefined8 *)(phVar5 + 0x10) = 0;
          *(undefined8 *)(phVar5 + 0x18) = 0;
          *(undefined8 *)(phVar5 + 0x20) = 0xffffffffffffffff;
          *(undefined8 *)(phVar5 + 0x28) = 0xffffffffffffffff;
          *(undefined ***)phVar5 = &PTR__hkpSerializedAgentNnEntry_019d1ad0;
          phVar5[0x30] = (hkpSerializedAgentNnEntry)0x0;
          *(undefined2 *)(phVar5 + 0x40) = 0x1e;
          *(undefined2 *)(phVar5 + 0x50) = 0;
          *(undefined2 *)(phVar5 + 0x52) = 3;
          *(undefined4 *)(phVar5 + 0x5c) = 0;
          *(undefined2 *)(phVar5 + 0x56) = 0;
          *(undefined2 *)(phVar5 + 0x58) = 0;
          *(undefined2 *)(phVar5 + 0x5a) = 0;
          *(undefined2 *)(phVar5 + 0x54) = 0;
          *(undefined4 *)(phVar5 + 0x60) = 0;
          *(undefined4 *)(phVar5 + 100) = 0;
          *(undefined4 *)(phVar5 + 0x68) = 0;
          *(undefined4 *)(phVar5 + 0x6c) = 0;
          *(undefined8 *)(phVar5 + 0x70) = 0;
          *(undefined4 *)(phVar5 + 0x78) = 0;
          *(undefined4 *)(phVar5 + 0x7c) = 0x80000000;
          *(undefined8 *)(phVar5 + 0x80) = 0;
          *(undefined4 *)(phVar5 + 0x88) = 0;
          *(undefined4 *)(phVar5 + 0x8c) = 0x80000000;
          *(undefined8 *)(phVar5 + 0x90) = 0;
          *(undefined4 *)(phVar5 + 0x98) = 0;
          *(undefined4 *)(phVar5 + 0x9c) = 0x80000000;
          *(undefined8 *)(phVar5 + 0x160) = 0;
          *(undefined4 *)(phVar5 + 0x168) = 0;
          *(undefined4 *)(phVar5 + 0x16c) = 0x80000000;
          *(undefined8 *)(phVar5 + 0x170) = 0;
          *(undefined4 *)(phVar5 + 0x178) = 0;
          *(undefined4 *)(phVar5 + 0x17c) = 0x80000000;
          *(undefined4 *)(phVar5 + 0x180) = 0x103;
          *(undefined4 *)(phVar5 + 0x184) = 1;
          iVar4 = serializeCollisionEntry
                            (param_1,(hkpAgentNnEntry *)*puVar8,
                             *(hkpProcessCollisionInput **)(lVar3 + 0xb8),phVar5);
          if (iVar4 == 0) {
            hkpPhysicsSystemWithContacts::addContact(param_4,phVar5);
          }
          if (*(short *)(phVar5 + 10) == 0) goto LAB_0132c7e0;
          do {
            uVar2 = *(uint *)(phVar5 + 8);
            LOCK();
            bVar9 = uVar2 == *(uint *)(phVar5 + 8);
            if (bVar9) {
              *(uint *)(phVar5 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar9);
          if ((short)(uVar2 - 1) != 0) goto LAB_0132c7e0;
          iVar6 = iVar6 + 1;
          lVar7 = lVar7 + 0x10;
          (**(code **)(*(long *)phVar5 + 0x20))(phVar5);
        } while (iVar6 < local_40);
      }
LAB_0132c9f0:
      local_40 = 0;
      if (-1 < local_3c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 4);
      }
      param_2 = param_2 + 1;
    } while (param_2 != pphVar1);
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58);
  return;
}

