// FUN_0119c2f0  Linux 0x119c2f0

undefined4 FUN_0119c2f0(hkArray *param_1,hkObjectUpdateTracker *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 *puVar7;
  hkClassNameRegistry *phVar8;
  int iVar9;
  undefined8 *puVar10;
  hkArray *phVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  long lStack_98;
  uint uStack_90;
  uint uStack_8c;
  hkArray *phStack_88;
  hkObjectUpdateTracker *phStack_80;
  long lStack_78;
  int iStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  long lStack_58;
  int iStack_50;
  int iStack_4c;
  undefined8 *puStack_48;
  
  iVar2 = *(int *)(param_1 + 8);
  lVar13 = (long)iVar2;
  iStack_70 = 0;
  puStack_48 = &hkCompat_hk700b1_hk700r1::hkVersionUpdateDescription;
  iVar17 = iVar2 + -1;
  hkCompat_hk700b1_hk700r1::Context::s_context = &phStack_88;
  iStack_6c = -0x80000000;
  lStack_78 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_5c = 0xffffffff;
  lStack_58 = 0;
  iStack_50 = 0;
  iStack_4c = -0x80000000;
  lStack_98 = 0;
  uStack_90 = 0;
  uStack_8c = 0x80000000;
  phStack_88 = param_1;
  phStack_80 = param_2;
  if (iVar17 < 0) {
    uVar3 = *(uint *)(param_1 + 0xc) & 0x3fffffff;
    if ((int)uVar3 < iVar2) {
      lVar15 = 0;
      iVar17 = iVar2;
      goto LAB_0119c977;
    }
    lVar15 = 0;
    lVar16 = 0;
    uVar14 = 0;
    phVar11 = param_1;
  }
  else {
    lVar13 = (long)iVar17 << 4;
    do {
      lVar15 = *(long *)phStack_88;
      pcVar5 = (char *)hkClass::getName((hkClass *)hkHavok700b1Classes::hkaSkeletonClass);
      puVar10 = (undefined8 *)(lVar15 + lVar13);
      pcVar6 = (char *)hkClass::getName((hkClass *)puVar10[1]);
      iVar2 = hkString::strCmp(pcVar6,pcVar5);
      if (iVar2 == 0) {
        if (uStack_90 == (uStack_8c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&lStack_98,0x10);
        }
        puVar7 = (undefined8 *)((long)(int)uStack_90 * 0x10 + lStack_98);
        *puVar7 = *puVar10;
        puVar7[1] = puVar10[1];
        uStack_90 = uStack_90 + 1;
        iVar2 = *(int *)(phStack_88 + 8) + -1;
        *(int *)(phStack_88 + 8) = iVar2;
        if (iVar17 != iVar2) {
          puVar10 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)phStack_88);
          puVar7 = (undefined8 *)(*(long *)phStack_88 + lVar13);
          *puVar7 = *puVar10;
          puVar7[1] = puVar10[1];
        }
      }
      iVar17 = iVar17 + -1;
      lVar13 = lVar13 + -0x10;
    } while (iVar17 != -1);
    iVar17 = *(int *)(phStack_88 + 8);
    lVar13 = (long)iVar17;
    lVar15 = (long)(int)uStack_90;
    iVar2 = uStack_90 + iVar17;
    uVar3 = *(uint *)(phStack_88 + 0xc) & 0x3fffffff;
    phVar11 = phStack_88;
    lVar16 = lStack_98;
    uVar14 = uStack_90;
    if ((int)uVar3 < iVar2) {
      lVar15 = (long)(int)uStack_90;
LAB_0119c977:
      phVar11 = phStack_88;
      uVar14 = uStack_90;
      lVar16 = lStack_98;
      iVar9 = iVar2;
      if (iVar2 <= (int)(uVar3 * 2)) {
        iVar9 = uVar3 * 2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phStack_88,iVar9,0x10);
      lVar13 = (long)iVar17;
    }
  }
  hkMemUtil::memMove((void *)(*(long *)phVar11 + (lVar15 + lVar13) * 0x10),
                     (void *)(*(long *)phVar11 + lVar13 * 0x10),0);
  lVar13 = *(long *)phVar11 + lVar13 * 0x10;
  if (0 < (int)uVar14) {
    lVar15 = 0;
    do {
      *(undefined8 *)(lVar13 + lVar15) = *(undefined8 *)(lVar16 + lVar15);
      *(undefined8 *)(lVar13 + 8 + lVar15) = *(undefined8 *)(lVar16 + 8 + lVar15);
      lVar15 = lVar15 + 0x10;
    } while (lVar15 != ((ulong)(uVar14 - 1) + 1) * 0x10);
  }
  *(int *)(phVar11 + 8) = iVar2;
  uStack_90 = 0;
  if (-1 < (int)uStack_8c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lStack_98,uStack_8c << 4);
  }
  uStack_90 = 0;
  lStack_98 = 0;
  uStack_8c = 0x80000000;
  iVar2 = *(int *)(phStack_88 + 8);
  iVar17 = iVar2 + -1;
  if (iVar17 < 0) {
    uVar3 = *(uint *)(phStack_88 + 0xc) & 0x3fffffff;
    if (iVar2 <= (int)uVar3) {
      lVar15 = (long)iVar2;
      lVar16 = 0;
      lVar13 = 0;
      uVar14 = 0;
      phVar11 = phStack_88;
      goto LAB_0119c627;
    }
    lVar16 = 0;
    iVar17 = iVar2;
  }
  else {
    lVar13 = (long)iVar17 << 4;
    do {
      puVar10 = (undefined8 *)(*(long *)phStack_88 + lVar13);
      cVar1 = hkClass::isSuperClass
                        ((hkClass *)hkHavok700b1Classes::hkaAnimationClass,(hkClass *)puVar10[1]);
      if (cVar1 != '\0') {
        if (uStack_90 == (uStack_8c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&lStack_98,0x10);
        }
        puVar7 = (undefined8 *)((long)(int)uStack_90 * 0x10 + lStack_98);
        *puVar7 = *puVar10;
        puVar7[1] = puVar10[1];
        uStack_90 = uStack_90 + 1;
        iVar2 = *(int *)(phStack_88 + 8) + -1;
        *(int *)(phStack_88 + 8) = iVar2;
        if (iVar17 != iVar2) {
          puVar10 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)phStack_88);
          puVar7 = (undefined8 *)(*(long *)phStack_88 + lVar13);
          *puVar7 = *puVar10;
          puVar7[1] = puVar10[1];
        }
      }
      iVar17 = iVar17 + -1;
      lVar13 = lVar13 + -0x10;
    } while (iVar17 != -1);
    iVar17 = *(int *)(phStack_88 + 8);
    lVar15 = (long)iVar17;
    lVar16 = (long)(int)uStack_90;
    iVar2 = uStack_90 + iVar17;
    uVar3 = *(uint *)(phStack_88 + 0xc) & 0x3fffffff;
    phVar11 = phStack_88;
    lVar13 = lStack_98;
    uVar14 = uStack_90;
    if (iVar2 <= (int)uVar3) goto LAB_0119c627;
  }
  phVar11 = phStack_88;
  uVar14 = uStack_90;
  lVar13 = lStack_98;
  iVar9 = iVar2;
  if (iVar2 <= (int)(uVar3 * 2)) {
    iVar9 = uVar3 * 2;
  }
  hkArrayUtil::_reserve
            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phStack_88,iVar9,0x10);
  lVar15 = (long)iVar17;
LAB_0119c627:
  hkMemUtil::memMove((void *)(*(long *)phVar11 + (lVar16 + lVar15) * 0x10),
                     (void *)(*(long *)phVar11 + lVar15 * 0x10),0);
  lVar15 = *(long *)phVar11 + lVar15 * 0x10;
  if (0 < (int)uVar14) {
    lVar16 = 0;
    do {
      *(undefined8 *)(lVar15 + lVar16) = *(undefined8 *)(lVar13 + lVar16);
      *(undefined8 *)(lVar15 + 8 + lVar16) = *(undefined8 *)(lVar13 + 8 + lVar16);
      lVar16 = lVar16 + 0x10;
    } while (lVar16 != ((ulong)(uVar14 - 1) + 1) * 0x10);
  }
  *(int *)(phVar11 + 8) = iVar2;
  uStack_90 = 0;
  if (-1 < (int)uStack_8c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lStack_98,uStack_8c << 4);
  }
  lVar13 = 0;
  phVar8 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,"Havok-7.0.0-r1");
  uVar4 = hkVersionUtil::updateSingleVersion
                    (param_1,param_2,
                     (UpdateDescription *)&hkCompat_hk700b1_hk700r1::hkVersionUpdateDescription,
                     phVar8);
  iVar2 = iStack_70;
  if (0 < iStack_70) {
    do {
      while( true ) {
        lVar15 = *(long *)(lStack_78 + lVar13 * 8);
        iVar17 = (int)lVar13;
        if (0 < *(int *)(phStack_88 + 8)) break;
LAB_0119c754:
        lVar13 = lVar13 + 1;
        if (iVar2 <= iVar17 + 1) goto LAB_0119c761;
      }
      lVar16 = **(long **)phStack_88;
      if (lVar15 != lVar16) {
        iVar9 = 0;
        lVar12 = 0x10;
        while (iVar9 = iVar9 + 1, iVar9 != *(int *)(phStack_88 + 8)) {
          lVar16 = *(long *)((long)*(long **)phStack_88 + lVar12);
          if (lVar15 == lVar16) goto LAB_0119c880;
          lVar12 = lVar12 + 0x10;
        }
        goto LAB_0119c754;
      }
      lVar12 = 0;
      iVar9 = 0;
LAB_0119c880:
      (**(code **)(*(long *)phStack_80 + 0x40))(phStack_80,lVar16,0,0);
      iVar2 = *(int *)(phStack_88 + 8) + -1;
      *(int *)(phStack_88 + 8) = iVar2;
      if (iVar9 != iVar2) {
        puVar10 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)phStack_88);
        puVar7 = (undefined8 *)(lVar12 + *(long *)phStack_88);
        *puVar7 = *puVar10;
        puVar7[1] = puVar10[1];
      }
      lVar13 = lVar13 + 1;
      iVar2 = iStack_70;
    } while (iVar17 + 1 < iStack_70);
  }
LAB_0119c761:
  lVar13 = 0;
  iVar2 = 0;
  if (0 < iStack_50) {
    do {
      while( true ) {
        lVar15 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                 getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                 *)&uStack_68,*(ulong *)(lStack_58 + lVar13),0);
        if (0 < *(int *)(phStack_88 + 8)) break;
LAB_0119c7d6:
        iVar2 = iVar2 + 1;
        lVar13 = lVar13 + 8;
        if (iStack_50 <= iVar2) goto LAB_0119c7e3;
      }
      lVar16 = **(long **)phStack_88;
      if (lVar16 != lVar15) {
        iVar17 = 0;
        lVar12 = 0x10;
        while (iVar17 = iVar17 + 1, iVar17 != *(int *)(phStack_88 + 8)) {
          lVar16 = *(long *)((long)*(long **)phStack_88 + lVar12);
          if (lVar16 == lVar15) goto LAB_0119c8e0;
          lVar12 = lVar12 + 0x10;
        }
        goto LAB_0119c7d6;
      }
      lVar12 = 0;
      iVar17 = 0;
LAB_0119c8e0:
      (**(code **)(*(long *)phStack_80 + 0x40))(phStack_80,lVar16,0,0);
      iVar9 = *(int *)(phStack_88 + 8) + -1;
      *(int *)(phStack_88 + 8) = iVar9;
      if (iVar17 == iVar9) goto LAB_0119c7d6;
      iVar2 = iVar2 + 1;
      lVar13 = lVar13 + 8;
      puVar10 = (undefined8 *)((long)iVar9 * 0x10 + *(long *)phStack_88);
      puVar7 = (undefined8 *)(lVar12 + *(long *)phStack_88);
      *puVar7 = *puVar10;
      puVar7[1] = puVar10[1];
    } while (iVar2 < iStack_50);
  }
LAB_0119c7e3:
  iStack_50 = 0;
  hkCompat_hk700b1_hk700r1::Context::s_context = (hkArray **)0x0;
  if (-1 < iStack_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lStack_58,iStack_4c * 8);
  }
  iStack_4c = 0x80000000;
  lStack_58 = 0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_68,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_68);
  iStack_70 = 0;
  if (-1 < iStack_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lStack_78,iStack_6c * 8);
  }
  return uVar4;
}

