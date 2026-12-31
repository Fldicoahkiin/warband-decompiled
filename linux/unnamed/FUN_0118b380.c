// FUN_0118b380  Linux 0x118b380

void FUN_0118b380(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  byte bVar1;
  code *pcVar2;
  long lVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint *puVar8;
  void *pvVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined8 *in_FS_OFFSET;
  hkClassAccessor ahStack_c8 [16];
  hkClassAccessor ahStack_b8 [16];
  hkVariant ahStack_a8 [16];
  hkVariant ahStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  int iStack_70;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  hkClassAccessor::hkClassAccessor(ahStack_c8,param_2);
  hkClassAccessor::hkClassAccessor(ahStack_b8,param_1);
  FUN_0118b180(param_1,param_2,param_3);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"qFormat");
  ahStack_a8 = (hkVariant  [16])hkClassMemberAccessor::object((hkClassMemberAccessor *)&uStack_48);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"qFormat");
  ahStack_98 = (hkVariant  [16])hkClassMemberAccessor::object((hkClassMemberAccessor *)&uStack_48);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_a8,"offset");
  uStack_88 = uStack_48;
  uStack_80 = uStack_40;
  lVar3 = hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_88);
  iVar11 = *(int *)(lVar3 + 8);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"numD");
  piVar4 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_48,0);
  *piVar4 = iVar11;
  iStack_70 = 0;
  uStack_6c = 0x80000000;
  iVar13 = iVar11 * 4;
  pvStack_78 = (void *)0x0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"offsetIdx");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_a8,"offset");
  puVar5 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar12 = iStack_70 + iVar13;
  if ((int)(uStack_6c & 0x3fffffff) < iVar12) {
    iVar17 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar12 < iVar17) {
      iVar12 = iVar17;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar12,1);
    iVar12 = iStack_70 + iVar13;
  }
  iStack_70 = iVar12;
  hkString::memCpy(pvStack_78,(void *)*puVar5,iVar13);
  puVar6 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *puVar6 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"scaleIdx");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_a8,"scale");
  puVar5 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar12 = iStack_70 + iVar13;
  if ((int)(uStack_6c & 0x3fffffff) < iVar12) {
    iVar17 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar17 <= iVar12) {
      iVar17 = iVar12;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar17,1);
    iVar12 = iStack_70 + iVar13;
  }
  iStack_70 = iVar12;
  hkString::memCpy((void *)((long)iVar13 + (long)pvStack_78),(void *)*puVar5,iVar13);
  piVar4 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *piVar4 = iVar13;
  iVar13 = iVar11 * 8;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"staticDOFsIdx");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"staticDOFs");
  puVar5 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar17 = *(int *)(puVar5 + 1) * 4;
  iVar12 = iStack_70 + iVar17;
  if ((int)(uStack_6c & 0x3fffffff) < iVar12) {
    iVar16 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar16 <= iVar12) {
      iVar16 = iVar12;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar16,1);
    iVar12 = iStack_70 + iVar17;
  }
  iStack_70 = iVar12;
  hkString::memCpy((void *)((long)iVar13 + (long)pvStack_78),(void *)*puVar5,iVar17);
  piVar4 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *piVar4 = iVar13;
  iVar13 = iVar13 + iVar17;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"blockIndexIdx");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"blockIndex");
  puVar5 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar17 = *(int *)(puVar5 + 1) * 4;
  iVar12 = iStack_70 + iVar17;
  if ((int)(uStack_6c & 0x3fffffff) < iVar12) {
    iVar16 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar16 <= iVar12) {
      iVar16 = iVar12;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar16,1);
    iVar12 = iStack_70 + iVar17;
  }
  iStack_70 = iVar12;
  hkString::memCpy((void *)((long)iVar13 + (long)pvStack_78),(void *)*puVar5,iVar17);
  piVar4 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *piVar4 = iVar13;
  iVar13 = iVar13 + iVar17;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"blockIndexSize");
  puVar6 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_48,0);
  *puVar6 = (int)((ulong)(long)iVar17 >> 2);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"staticMaskIdx");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"staticMask");
  puVar5 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar12 = *(int *)(puVar5 + 1);
  uVar15 = iVar12 * 2 + 3U & 0xfffffffc;
  iVar17 = iStack_70 + uVar15;
  if ((int)(uStack_6c & 0x3fffffff) < iVar17) {
    iVar16 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar16 <= iVar17) {
      iVar16 = iVar17;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar16,1);
    iVar17 = iStack_70 + uVar15;
  }
  iVar16 = uVar15 + iVar13;
  iStack_70 = iVar17;
  hkString::memCpy((void *)((long)iVar13 + (long)pvStack_78),(void *)*puVar5,iVar12 * 2);
  piVar4 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *piVar4 = iVar13;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"bitWidthIdx");
  uStack_58 = uStack_48;
  uVar15 = iVar11 + 3U & 0xfffffffc;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"maxBitWidth");
  uStack_68 = uStack_48;
  uStack_60 = uStack_40;
  pbVar7 = (byte *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)&uStack_68,0);
  bVar1 = *pbVar7;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_a8,"bitWidth");
  puVar5 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar13 = iStack_70 + uVar15;
  if ((int)(uStack_6c & 0x3fffffff) < iVar13) {
    iVar12 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar13 < iVar12) {
      iVar13 = iVar12;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar13,1);
    iVar13 = iStack_70 + uVar15;
  }
  iStack_70 = iVar13;
  if (iVar11 == *(int *)(puVar5 + 1)) {
    hkString::memCpy((void *)((long)iVar16 + (long)pvStack_78),(void *)*puVar5,iVar11);
  }
  else {
    hkString::memSet((void *)((long)iVar16 + (long)pvStack_78),(uint)bVar1,iVar11);
  }
  piVar4 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *piVar4 = iVar16;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"quantizedDataIdx");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"quantizedData");
  puVar5 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar13 = *(int *)(puVar5 + 1);
  uVar14 = iVar13 + 3U & 0xfffffffc;
  iVar11 = iStack_70 + uVar14;
  if ((int)(uStack_6c & 0x3fffffff) < iVar11) {
    iVar12 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar12 <= iVar11) {
      iVar12 = iVar11;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar12,1);
    iVar11 = iStack_70 + uVar14;
  }
  iStack_70 = iVar11;
  hkString::memCpy((void *)((long)(int)(iVar16 + uVar15) + (long)pvStack_78),(void *)*puVar5,iVar13)
  ;
  piVar4 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *piVar4 = iVar16 + uVar15;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"quantizedDataSize");
  puVar8 = (uint *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_48,0);
  *puVar8 = uVar14;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"dataBuffer");
  puVar5 = (undefined8 *)hkClassMemberAccessor::asSimpleArray((hkClassMemberAccessor *)&uStack_48,0)
  ;
  *(int *)(puVar5 + 1) = iStack_70;
  pvVar9 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iStack_70);
  *puVar5 = pvVar9;
  hkString::memCpy(pvVar9,pvStack_78,*(int *)(puVar5 + 1));
  pcVar2 = *(code **)(*param_3 + 0x38);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"dataBuffer");
  uVar10 = hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)&uStack_48);
  (*pcVar2)(param_3,*puVar5,uVar10);
  (**(code **)(*param_3 + 0x30))(param_3,*puVar5,*(undefined4 *)(puVar5 + 1),0x3b);
  iStack_70 = 0;
  if (-1 < (int)uStack_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,pvStack_78,uStack_6c & 0x3fffffff);
  }
  return;
}

