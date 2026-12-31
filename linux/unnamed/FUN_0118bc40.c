// FUN_0118bc40  Linux 0x118bc40

void FUN_0118bc40(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  void *pvVar13;
  undefined8 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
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
  
  hkClassAccessor::hkClassAccessor(ahStack_c8,param_1);
  hkClassAccessor::hkClassAccessor(ahStack_b8,param_2);
  FUN_0118b180(param_1,param_2,param_3);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"qFormat");
  ahStack_a8 = (hkVariant  [16])hkClassMemberAccessor::object((hkClassMemberAccessor *)&uStack_48);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"qFormat");
  ahStack_98 = (hkVariant  [16])hkClassMemberAccessor::object((hkClassMemberAccessor *)&uStack_48);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_a8,"offset");
  uStack_88 = uStack_48;
  uStack_80 = uStack_40;
  lVar6 = hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_88);
  uVar2 = *(uint *)(lVar6 + 8);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"numD");
  puVar7 = (uint *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_48,0);
  *puVar7 = uVar2;
  iStack_70 = 0;
  uStack_6c = 0x80000000;
  iVar16 = uVar2 * 4;
  pvStack_78 = (void *)0x0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"offsetIdx");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_a8,"offset");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar15 = iStack_70 + iVar16;
  if ((int)(uStack_6c & 0x3fffffff) < iVar15) {
    iVar19 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar15 < iVar19) {
      iVar15 = iVar19;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar15,1);
    iVar15 = iStack_70 + iVar16;
  }
  iStack_70 = iVar15;
  hkString::memCpy(pvStack_78,(void *)*puVar8,iVar16);
  puVar9 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *puVar9 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"scaleIdx");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_a8,"scale");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar15 = iStack_70 + iVar16;
  if ((int)(uStack_6c & 0x3fffffff) < iVar15) {
    iVar19 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar19 <= iVar15) {
      iVar19 = iVar15;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar19,1);
    iVar15 = iStack_70 + iVar16;
  }
  iStack_70 = iVar15;
  hkString::memCpy((void *)((long)iVar16 + (long)pvStack_78),(void *)*puVar8,iVar16);
  piVar10 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *piVar10 = iVar16;
  iVar16 = uVar2 * 8;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"staticDOFsIdx");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"staticDOFs");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar19 = *(int *)(puVar8 + 1) * 4;
  iVar15 = iStack_70 + iVar19;
  if ((int)(uStack_6c & 0x3fffffff) < iVar15) {
    iVar5 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar5 <= iVar15) {
      iVar5 = iVar15;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar5,1);
    iVar15 = iStack_70 + iVar19;
  }
  iStack_70 = iVar15;
  hkString::memCpy((void *)((long)iVar16 + (long)pvStack_78),(void *)*puVar8,iVar19);
  piVar10 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *piVar10 = iVar16;
  iVar16 = iVar16 + iVar19;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"staticMaskIdx");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"staticMask");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar15 = *(int *)(puVar8 + 1);
  uVar18 = iVar15 * 2 + 3U & 0xfffffffc;
  iVar19 = iStack_70 + uVar18;
  if ((int)(uStack_6c & 0x3fffffff) < iVar19) {
    iVar5 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar5 <= iVar19) {
      iVar5 = iVar19;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar5,1);
    iVar19 = iStack_70 + uVar18;
  }
  iStack_70 = iVar19;
  hkString::memCpy((void *)((long)iVar16 + (long)pvStack_78),(void *)*puVar8,iVar15 * 2);
  piVar10 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *piVar10 = iVar16;
  iVar16 = iVar16 + uVar18;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"bitWidthIdx");
  uStack_58 = uStack_48;
  uVar18 = uVar2 + 3 & 0xfffffffc;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"maxBitWidth");
  uStack_68 = uStack_48;
  uStack_60 = uStack_40;
  pbVar11 = (byte *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)&uStack_68,0);
  bVar1 = *pbVar11;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_a8,"bitWidth");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar15 = iStack_70 + uVar18;
  if ((int)(uStack_6c & 0x3fffffff) < iVar15) {
    iVar19 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar15 < iVar19) {
      iVar15 = iVar19;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar15,1);
    iVar15 = iStack_70 + uVar18;
  }
  iStack_70 = iVar15;
  if (uVar2 == *(uint *)(puVar8 + 1)) {
    hkString::memCpy((void *)((long)iVar16 + (long)pvStack_78),(void *)*puVar8,uVar2);
  }
  else {
    hkString::memSet((void *)((long)iVar16 + (long)pvStack_78),(uint)bVar1,uVar2);
  }
  piVar10 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *piVar10 = iVar16;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"quantizedDataIdx");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_c8,"quantizedData");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asRaw((hkClassMemberAccessor *)&uStack_48);
  iVar15 = *(int *)(puVar8 + 1);
  uVar17 = iVar15 + 3U & 0xfffffffc;
  iVar19 = iStack_70 + uVar17;
  if ((int)(uStack_6c & 0x3fffffff) < iVar19) {
    iVar5 = (uStack_6c & 0x3fffffff) * 2;
    if (iVar5 <= iVar19) {
      iVar5 = iVar19;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&pvStack_78,iVar5,1);
    iVar19 = iStack_70 + uVar17;
  }
  iStack_70 = iVar19;
  hkString::memCpy((void *)((long)(int)(uVar18 + iVar16) + (long)pvStack_78),(void *)*puVar8,iVar15)
  ;
  piVar10 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  *piVar10 = uVar18 + iVar16;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"numberOfPoses");
  uStack_58 = uStack_48;
  uStack_50 = uStack_40;
  piVar10 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_58,0);
  iVar16 = *piVar10;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"blockSize");
  piVar10 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_48,0);
  iVar15 = *piVar10;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"preserved");
  puVar12 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)&uStack_48,0);
  pvVar13 = pvStack_78;
  uStack_58._0_2_ = CONCAT11(*puVar12,uStack_58._0_1_);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,ahStack_98,"bitWidthIdx");
  puVar7 = (uint *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_48,0);
  uVar18 = *puVar7;
  if (uVar2 == 0) {
    iVar19 = 0;
  }
  else {
    lVar6 = 0;
    iVar19 = 0;
    do {
      lVar4 = lVar6 + (ulong)uVar18;
      lVar6 = lVar6 + 1;
      uStack_58 = CONCAT71(uStack_58._1_7_,*(undefined1 *)((long)pvVar13 + lVar4));
      iVar5 = hkCompat_hk403r1_hk410b1::calcQuantizedSize
                        (iVar16 % iVar15,(DummyQuantizeDesc *)&uStack_58);
      iVar19 = iVar19 + iVar5;
    } while ((uint)lVar6 < uVar2);
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"lastBlockSize");
  piVar10 = (int *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_48,0);
  *piVar10 = iVar19;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"dataBuffer");
  puVar8 = (undefined8 *)hkClassMemberAccessor::asSimpleArray((hkClassMemberAccessor *)&uStack_48,0)
  ;
  *(int *)(puVar8 + 1) = iStack_70;
  pvVar13 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iStack_70);
  *puVar8 = pvVar13;
  hkString::memCpy(pvVar13,pvStack_78,*(int *)(puVar8 + 1));
  pcVar3 = *(code **)(*param_3 + 0x38);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_b8,"dataBuffer");
  uVar14 = hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)&uStack_48);
  (*pcVar3)(param_3,*puVar8,uVar14);
  (**(code **)(*param_3 + 0x30))(param_3,*puVar8,*(undefined4 *)(puVar8 + 1),0x3b);
  iStack_70 = 0;
  if (-1 < (int)uStack_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,pvStack_78,uStack_6c & 0x3fffffff);
  }
  return;
}

