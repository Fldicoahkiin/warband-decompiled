// FUN_01196b00  Linux 0x1196b00

undefined4 FUN_01196b00(hkArray *param_1,hkObjectUpdateTracker *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  hkClass *phVar5;
  char *pcVar6;
  ulong *puVar7;
  hkArray *phVar8;
  hkClassNameRegistry *phVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  long lStack_b8;
  uint uStack_b0;
  uint uStack_ac;
  undefined8 uStack_a8;
  hkClass *phStack_a0;
  hkClassMemberAccessor ahStack_98 [16];
  void *pvStack_88;
  int iStack_80;
  int iStack_7c;
  hkArray *phStack_78;
  hkObjectUpdateTracker *phStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  hkCompat_hk610r1_hk650b1::Context::s_context = &pvStack_88;
  pvStack_88 = (void *)0x0;
  iStack_80 = 0;
  iStack_7c = -0x80000000;
  uStack_60 = 0;
  uStack_68 = 0;
  uStack_5c = 0xffffffff;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_4c = 0xffffffff;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_3c = 0xffffffff;
  lStack_b8 = 0;
  uStack_b0 = 0;
  uStack_ac = 0x80000000;
  phStack_78 = param_1;
  phStack_70 = param_2;
  if (0 < *(int *)(param_1 + 8)) {
    iVar12 = 0;
    do {
      puVar15 = (undefined8 *)(*(long *)phStack_78 + (long)iVar12 * 0x10);
      for (phVar5 = (hkClass *)puVar15[1]; phVar5 != (hkClass *)0x0;
          phVar5 = (hkClass *)hkClass::getParent(phVar5)) {
        pcVar6 = (char *)hkClass::getName(phVar5);
        iVar3 = hkString::strCmp("hkbVariableBindingSet",pcVar6);
        if (iVar3 == 0) {
          if (uStack_b0 == (uStack_ac & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&lStack_b8,0x10);
          }
          puVar11 = (undefined8 *)((long)(int)uStack_b0 * 0x10 + lStack_b8);
          *puVar11 = *puVar15;
          puVar11[1] = puVar15[1];
          uStack_b0 = uStack_b0 + 1;
          iVar3 = *(int *)(phStack_78 + 8) + -1;
          *(int *)(phStack_78 + 8) = iVar3;
          if (iVar12 != iVar3) {
            puVar15 = (undefined8 *)((long)iVar3 * 0x10 + *(long *)phStack_78);
            puVar11 = (undefined8 *)((long)iVar12 * 0x10 + *(long *)phStack_78);
            *puVar11 = *puVar15;
            puVar11[1] = puVar15[1];
          }
          iVar12 = iVar12 + -1;
          break;
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(phStack_78 + 8));
    phVar8 = phStack_78;
    if (0 < *(int *)(phStack_78 + 8)) {
      uVar13 = 0;
      do {
        puVar15 = (undefined8 *)(uVar13 * 0x10 + *(long *)phVar8);
        phVar5 = (hkClass *)puVar15[1];
        if (phVar5 != (hkClass *)0x0) {
          do {
            pcVar6 = (char *)hkClass::getName(phVar5);
            iVar12 = hkString::strCmp("hkbNode",pcVar6);
            if (iVar12 == 0) {
              uStack_a8 = *puVar15;
              phStack_a0 = phVar5;
              hkClassMemberAccessor::hkClassMemberAccessor
                        (ahStack_98,(hkVariant *)&uStack_a8,"variableBindingSet");
              puVar7 = (ulong *)hkClassMemberAccessor::getAddress(ahStack_98);
              if (*puVar7 != 0) {
                hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           &uStack_68,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                           *puVar7,uVar13);
              }
              break;
            }
            phVar5 = (hkClass *)hkClass::getParent(phVar5);
          } while (phVar5 != (hkClass *)0x0);
          phVar8 = phStack_78;
        }
        iVar12 = (int)uVar13;
        uVar13 = uVar13 + 1;
      } while (iVar12 + 1 < *(int *)(phVar8 + 8));
    }
    if (0 < (int)uStack_b0) {
      lVar14 = 0;
      iVar12 = 0;
      while( true ) {
        uVar1 = *(uint *)(phVar8 + 8);
        puVar15 = (undefined8 *)(lStack_b8 + lVar14);
        if (uVar1 == (*(uint *)(phVar8 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar8,0x10);
          uVar1 = *(uint *)(phVar8 + 8);
        }
        iVar12 = iVar12 + 1;
        puVar11 = (undefined8 *)((long)(int)uVar1 * 0x10 + *(long *)phVar8);
        lVar14 = lVar14 + 0x10;
        *puVar11 = *puVar15;
        puVar11[1] = puVar15[1];
        *(int *)(phVar8 + 8) = *(int *)(phVar8 + 8) + 1;
        if ((int)uStack_b0 <= iVar12) break;
        phVar8 = phStack_78;
      }
    }
  }
  uStack_b0 = 0;
  if (-1 < (int)uStack_ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lStack_b8,uStack_ac << 4);
  }
  phVar9 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,"Havok-6.5.0-b1");
  uVar4 = hkVersionUtil::updateSingleVersion
                    (param_1,param_2,
                     (UpdateDescription *)&hkCompat_hk610r1_hk650b1::hkVersionUpdateDescription,
                     phVar9);
  phVar8 = phStack_78;
  iVar2 = iStack_80;
  iVar3 = *(int *)(phStack_78 + 8);
  iVar12 = iStack_80 + iVar3;
  if ((int)(*(uint *)(phStack_78 + 0xc) & 0x3fffffff) < iVar12) {
    iVar10 = (*(uint *)(phStack_78 + 0xc) & 0x3fffffff) * 2;
    if (iVar10 < iVar12) {
      iVar10 = iVar12;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phStack_78,iVar10,0x10);
    iVar12 = *(int *)(phVar8 + 8) + iVar2;
  }
  *(int *)(phVar8 + 8) = iVar12;
  hkString::memCpy((void *)((long)iVar3 * 0x10 + *(long *)phVar8),pvStack_88,iStack_80 << 4);
  hkCompat_hk610r1_hk650b1::Context::s_context = (void **)0x0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_48,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_48);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_58,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_58);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_68,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_68);
  iStack_80 = 0;
  if (-1 < iStack_7c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,pvStack_88,iStack_7c << 4);
  }
  return uVar4;
}

