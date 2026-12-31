// hkpSaveContactPointsUtil::saveContactPoints(hkpSaveContactPointsUtil::SavePointsInput const&, hkpWorld const*, hkpPhysicsSystemWithContacts*)  Linux 0x132c280

/* hkpSaveContactPointsUtil::saveContactPoints(hkpSaveContactPointsUtil::SavePointsInput const&,
   hkpWorld const*, hkpPhysicsSystemWithContacts*) */

void hkpSaveContactPointsUtil::saveContactPoints
               (SavePointsInput *param_1,hkpWorld *param_2,hkpPhysicsSystemWithContacts *param_3)

{
  hkpAgentNnEntry *phVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  hkpSerializedAgentNnEntry *phVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  hkpAgentNnEntry *phVar11;
  int iVar12;
  undefined8 *in_FS_OFFSET;
  bool bVar13;
  int local_7c;
  long local_78;
  int local_5c;
  long local_58;
  int local_50;
  uint local_4c;
  long local_48 [3];
  
  iVar4 = *(int *)(param_2 + 0x48);
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  if (iVar4 < 1) {
    uVar3 = 0;
    local_50 = iVar4;
LAB_0132c694:
    iVar4 = *(int *)(param_2 + 0x58);
    lVar10 = *(long *)(param_2 + 0x50);
    iVar12 = iVar4 + local_50;
    iVar9 = local_50;
    if (iVar12 <= (int)uVar3) goto LAB_0132c357;
  }
  else {
    local_5c = iVar4 << 3;
    local_58 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                         (&hkContainerHeapAllocator::s_alloc,&local_5c);
    iVar4 = local_5c;
    if (local_5c < 0) {
      iVar4 = local_5c + 7;
    }
    local_4c = iVar4 >> 3;
    local_50 = *(int *)(param_2 + 0x48);
    lVar10 = *(long *)(param_2 + 0x40);
    if (local_50 < 1) {
      uVar3 = local_4c & 0x3fffffff;
      goto LAB_0132c694;
    }
    lVar8 = 0;
    do {
      *(undefined8 *)(local_58 + lVar8 * 8) = *(undefined8 *)(lVar10 + lVar8 * 8);
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < local_50);
    iVar4 = *(int *)(param_2 + 0x58);
    lVar10 = *(long *)(param_2 + 0x50);
    iVar12 = iVar4 + local_50;
    uVar3 = local_4c & 0x3fffffff;
    iVar9 = local_50;
    if (iVar12 <= (int)uVar3) goto LAB_0132c357;
  }
  iVar9 = local_50;
  iVar7 = iVar12;
  if (iVar12 <= (int)(uVar3 * 2)) {
    iVar7 = uVar3 * 2;
  }
  hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,iVar7,8);
LAB_0132c357:
  lVar8 = (long)iVar9 * 8;
  hkMemUtil::memMove((void *)(local_58 + ((long)iVar9 + (long)iVar4) * 8),(void *)(local_58 + lVar8)
                     ,0);
  lVar5 = 0;
  if (0 < iVar4) {
    do {
      *(undefined8 *)(local_58 + lVar8 + lVar5 * 8) = *(undefined8 *)(lVar10 + lVar5 * 8);
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < iVar4);
  }
  if (0 < iVar12) {
    local_78 = 0;
    local_7c = 0;
    local_50 = iVar12;
    do {
      lVar10 = 0;
      local_48[0] = *(long *)(local_58 + local_78) + 0x98;
      local_48[1] = *(long *)(local_58 + local_78) + 0x78;
      do {
        puVar2 = *(ushort **)((long)local_48 + lVar10);
        iVar4 = *(int *)(puVar2 + 8);
        for (lVar8 = 0; (int)lVar8 < iVar4; lVar8 = lVar8 + 1) {
          phVar11 = *(hkpAgentNnEntry **)(*(long *)(puVar2 + 4) + lVar8 * 8);
          phVar1 = phVar11 + 0x3c0;
          if ((int)lVar8 + 1 == iVar4) {
            phVar1 = phVar11 + *puVar2;
          }
          if (phVar11 < phVar1) {
            do {
              phVar6 = (hkpSerializedAgentNnEntry *)
                       (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),400);
              *(undefined4 *)(phVar6 + 8) = 0xffff0001;
              *(undefined ***)phVar6 = &PTR__hkpSerializedAgentNnEntry_019d1ad0;
              *(undefined8 *)(phVar6 + 0x10) = 0;
              *(undefined8 *)(phVar6 + 0x18) = 0;
              *(undefined8 *)(phVar6 + 0x20) = 0xffffffffffffffff;
              *(undefined8 *)(phVar6 + 0x28) = 0xffffffffffffffff;
              phVar6[0x30] = (hkpSerializedAgentNnEntry)0x0;
              *(undefined2 *)(phVar6 + 0x40) = 0x1e;
              *(undefined2 *)(phVar6 + 0x50) = 0;
              *(undefined2 *)(phVar6 + 0x52) = 3;
              *(undefined4 *)(phVar6 + 0x5c) = 0;
              *(undefined2 *)(phVar6 + 0x56) = 0;
              *(undefined2 *)(phVar6 + 0x58) = 0;
              *(undefined2 *)(phVar6 + 0x5a) = 0;
              *(undefined2 *)(phVar6 + 0x54) = 0;
              *(undefined4 *)(phVar6 + 0x60) = 0;
              *(undefined4 *)(phVar6 + 100) = 0;
              *(undefined4 *)(phVar6 + 0x68) = 0;
              *(undefined4 *)(phVar6 + 0x6c) = 0;
              *(undefined8 *)(phVar6 + 0x70) = 0;
              *(undefined4 *)(phVar6 + 0x78) = 0;
              *(undefined4 *)(phVar6 + 0x7c) = 0x80000000;
              *(undefined8 *)(phVar6 + 0x80) = 0;
              *(undefined4 *)(phVar6 + 0x88) = 0;
              *(undefined4 *)(phVar6 + 0x8c) = 0x80000000;
              *(undefined8 *)(phVar6 + 0x90) = 0;
              *(undefined4 *)(phVar6 + 0x98) = 0;
              *(undefined4 *)(phVar6 + 0x9c) = 0x80000000;
              *(undefined8 *)(phVar6 + 0x160) = 0;
              *(undefined4 *)(phVar6 + 0x168) = 0;
              *(undefined4 *)(phVar6 + 0x16c) = 0x80000000;
              *(undefined8 *)(phVar6 + 0x170) = 0;
              *(undefined4 *)(phVar6 + 0x178) = 0;
              *(undefined4 *)(phVar6 + 0x17c) = 0x80000000;
              *(undefined4 *)(phVar6 + 0x180) = 0x103;
              *(undefined4 *)(phVar6 + 0x184) = 1;
              iVar4 = serializeCollisionEntry
                                (param_1,phVar11,*(hkpProcessCollisionInput **)(param_2 + 0xb8),
                                 phVar6);
              if (iVar4 == 0) {
                hkpPhysicsSystemWithContacts::addContact(param_3,phVar6);
              }
              if (*(short *)(phVar6 + 10) != 0) {
                do {
                  uVar3 = *(uint *)(phVar6 + 8);
                  LOCK();
                  bVar13 = uVar3 == *(uint *)(phVar6 + 8);
                  if (bVar13) {
                    *(uint *)(phVar6 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
                  }
                  UNLOCK();
                } while (!bVar13);
                if ((short)(uVar3 - 1) == 0) {
                  (**(code **)(*(long *)phVar6 + 0x20))(phVar6);
                }
              }
              phVar11 = phVar11 + (byte)phVar11[3];
            } while (phVar11 < phVar1);
            iVar4 = *(int *)(puVar2 + 8);
          }
        }
        lVar10 = lVar10 + 8;
      } while (lVar10 != 0x10);
      local_7c = local_7c + 1;
      local_78 = local_78 + 8;
    } while (local_7c < local_50);
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 8);
  }
  return;
}

