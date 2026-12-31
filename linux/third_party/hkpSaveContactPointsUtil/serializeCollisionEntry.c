// hkpSaveContactPointsUtil::serializeCollisionEntry(hkpSaveContactPointsUtil::SavePointsInput const&, hkpAgentNnEntry const*, hkpProcessCollisionInput const*, hkpSerializedAgentNnEntry&)  Linux 0x132bcc0

/* hkpSaveContactPointsUtil::serializeCollisionEntry(hkpSaveContactPointsUtil::SavePointsInput
   const&, hkpAgentNnEntry const*, hkpProcessCollisionInput const*, hkpSerializedAgentNnEntry&) */

undefined8
hkpSaveContactPointsUtil::serializeCollisionEntry
          (SavePointsInput *param_1,hkpAgentNnEntry *param_2,hkpProcessCollisionInput *param_3,
          hkpSerializedAgentNnEntry *param_4)

{
  hkpSerializedAgentNnEntry hVar1;
  ushort uVar2;
  long lVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  bool bVar14;
  int local_68 [4];
  undefined4 local_58 [4];
  undefined1 local_48 [24];
  
  iVar6 = (**(code **)(**(long **)(param_2 + 8) + 0x78))();
  if ((iVar6 != 0) || (*(short *)(*(long *)(*(long *)(param_2 + 8) + 0x60) + 4) == 0)) {
    return 1;
  }
  local_68[0] = -1;
  local_58[0] = 0;
  iVar6 = serializeEntry(param_2,1,param_3,local_68,local_58,local_48,param_4 + 0x160);
  if (iVar6 != 0) {
    return 1;
  }
  param_4[0x31] = SUB41(local_58[0],0);
  if (local_68[0] != 0) {
    hkString::memCpy(param_4 + 0xa0,param_2,local_68[0]);
  }
  lVar3 = *(long *)(param_2 + 8);
  iVar6 = *(int *)(lVar3 + 0x40);
  if ((int)(*(uint *)(param_4 + 0x9c) & 0x3fffffff) < iVar6) {
    iVar5 = (*(uint *)(param_4 + 0x9c) & 0x3fffffff) * 2;
    iVar9 = iVar6;
    if (iVar6 <= iVar5) {
      iVar9 = iVar5;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4 + 0x90,iVar9,1);
    *(int *)(param_4 + 0x98) = iVar6;
  }
  else {
    *(int *)(param_4 + 0x98) = iVar6;
    if (iVar6 < 1) goto LAB_0132be01;
  }
  lVar7 = 0;
  do {
    *(undefined1 *)(*(long *)(param_4 + 0x90) + lVar7) =
         *(undefined1 *)(*(long *)(lVar3 + 0x38) + lVar7);
    iVar6 = (int)lVar7;
    lVar7 = lVar7 + 1;
  } while (iVar6 + 1 < *(int *)(param_4 + 0x98));
LAB_0132be01:
  lVar7 = *(long *)(lVar3 + 0x60);
  uVar13 = (uint)*(ushort *)(lVar7 + 4) * (uint)*(byte *)(lVar7 + 10);
  if ((*(uint *)(param_4 + 0x7c) & 0x3fffffff) < uVar13) {
    uVar11 = (*(uint *)(param_4 + 0x7c) & 0x3fffffff) * 2;
    uVar10 = uVar13;
    if (uVar13 <= uVar11) {
      uVar10 = uVar11;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4 + 0x70,uVar10,1);
  }
  *(uint *)(param_4 + 0x78) = uVar13;
  hkString::memCpy(*(void **)(param_4 + 0x70),
                   (void *)((ulong)*(ushort *)(lVar7 + 6) * 0x20 + lVar7 + 0x30),
                   (uint)*(ushort *)(lVar7 + 4) * (uint)*(byte *)(lVar7 + 10));
  uVar2 = *(ushort *)(lVar7 + 4);
  if ((*(uint *)(param_4 + 0x8c) & 0x3fffffff) < (uint)uVar2) {
    uVar13 = (*(uint *)(param_4 + 0x8c) & 0x3fffffff) * 2;
    uVar11 = (uint)uVar2;
    if (uVar2 <= uVar13) {
      uVar11 = uVar13;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4 + 0x80,uVar11,0x20);
  }
  *(uint *)(param_4 + 0x88) = (uint)uVar2;
  hkString::memCpy(*(void **)(param_4 + 0x80),(void *)(lVar7 + 0x30),
                   (uint)*(ushort *)(lVar7 + 4) << 5);
  puVar4 = *(undefined2 **)(lVar3 + 0x60);
  lVar7 = 0;
  *(undefined2 *)(param_4 + 0x40) = *puVar4;
  *(undefined2 *)(param_4 + 0x42) = puVar4[1];
  *(undefined2 *)(param_4 + 0x44) = puVar4[2];
  *(undefined2 *)(param_4 + 0x46) = puVar4[3];
  param_4[0x48] = *(hkpSerializedAgentNnEntry *)(puVar4 + 4);
  param_4[0x49] = *(hkpSerializedAgentNnEntry *)((long)puVar4 + 9);
  param_4[0x4a] = *(hkpSerializedAgentNnEntry *)(puVar4 + 5);
  *(undefined2 *)(param_4 + 0x4c) = puVar4[6];
  *(undefined2 *)(param_4 + 0x50) = puVar4[8];
  *(undefined2 *)(param_4 + 0x52) = puVar4[9];
  *(undefined2 *)(param_4 + 0x54) = puVar4[10];
  *(undefined2 *)(param_4 + 0x56) = puVar4[0xb];
  *(undefined2 *)(param_4 + 0x58) = puVar4[0xc];
  *(undefined2 *)(param_4 + 0x5a) = puVar4[0xd];
  *(undefined4 *)(param_4 + 0x5c) = *(undefined4 *)(puVar4 + 0xe);
  *(undefined8 *)(param_4 + 0x60) = *(undefined8 *)(puVar4 + 0x10);
  *(undefined8 *)(param_4 + 0x68) = *(undefined8 *)(puVar4 + 0x14);
  lVar3 = *(long *)(param_2 + 0x18);
  if (*(char *)(lVar3 + 0x28) == '\x01') {
    lVar7 = *(char *)(lVar3 + 0x20) + lVar3;
  }
  lVar3 = *(long *)(param_2 + 0x20);
  lVar12 = 0;
  if (*(char *)(lVar3 + 0x28) == '\x01') {
    lVar12 = *(char *)(lVar3 + 0x20) + lVar3;
  }
  hVar1 = *(hkpSerializedAgentNnEntry *)param_1;
  param_4[0x30] = hVar1;
  if (hVar1 == (hkpSerializedAgentNnEntry)0x0) {
    *(long *)(param_4 + 0x10) = lVar7;
    *(long *)(param_4 + 0x18) = lVar12;
    if (*(short *)(lVar7 + 10) != 0) {
      do {
        uVar13 = *(uint *)(lVar7 + 8);
        LOCK();
        bVar14 = uVar13 == *(uint *)(lVar7 + 8);
        if (bVar14) {
          *(uint *)(lVar7 + 8) = uVar13 + 1 & 0xffff | uVar13 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar14);
      lVar12 = *(long *)(param_4 + 0x18);
    }
    if (*(short *)(lVar12 + 10) != 0) {
      do {
        uVar13 = *(uint *)(lVar12 + 8);
        LOCK();
        bVar14 = uVar13 == *(uint *)(lVar12 + 8);
        if (bVar14) {
          *(uint *)(lVar12 + 8) = uVar13 + 1 & 0xffff | uVar13 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar14);
    }
  }
  else {
    uVar8 = (**(code **)(param_1 + 8))();
    *(undefined8 *)(param_4 + 0x20) = uVar8;
    uVar8 = (**(code **)(param_1 + 8))(lVar12);
    *(undefined8 *)(param_4 + 0x28) = uVar8;
  }
  return 0;
}

