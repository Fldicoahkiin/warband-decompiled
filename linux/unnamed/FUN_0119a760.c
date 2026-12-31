// FUN_0119a760  Linux 0x119a760

void FUN_0119a760(hkVariant *param_1,hkVariant *param_2,hkObjectUpdateTracker *param_3)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  hkClassMember *phVar6;
  hkClass *phVar7;
  undefined8 uVar8;
  hkClass *this;
  long *plVar9;
  long *plVar10;
  hkClass *this_00;
  hkClass *this_01;
  long *plVar11;
  long *plVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  hkVariant *phVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  undefined8 *in_FS_OFFSET;
  long lStack_138;
  int iStack_12c;
  hkClassMemberAccessor ahStack_118 [16];
  hkClassMemberAccessor ahStack_108 [16];
  long lStack_f8;
  uint uStack_f0;
  uint uStack_ec;
  long lStack_e8;
  int iStack_e0;
  int iStack_dc;
  hkClassMemberAccessor ahStack_d8 [16];
  hkClassMemberAccessor ahStack_c8 [16];
  long lStack_b8;
  hkClass *phStack_b0;
  long lStack_a8;
  hkClass *phStack_a0;
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  long lStack_78;
  hkClass *phStack_70;
  long lStack_68;
  hkClass *phStack_60;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_118,param_1,"userChannelInfos");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_108,param_2,"userChannelInfos");
  uStack_f0 = 0;
  uStack_ec = 0x80000000;
  lStack_f8 = 0;
  plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_118,0);
  if (0 < (int)plVar5[1]) {
    iStack_e0 = 0;
    iStack_dc = -0x80000000;
    lStack_e8 = 0;
    iVar4 = (int)plVar5[1];
    if (0 < iVar4) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&lStack_e8,iVar4,0x10);
    }
    uVar1 = *(uint *)(plVar5 + 1);
    iStack_e0 = iVar4;
    if ((int)(uStack_ec & 0x3fffffff) < (int)uVar1) {
      uVar3 = (uStack_ec & 0x3fffffff) * 2;
      uVar14 = uVar1;
      if ((int)uVar1 <= (int)uVar3) {
        uVar14 = uVar3;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&lStack_f8,uVar14,0x10);
    }
    uStack_f0 = uVar1;
    phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_118);
    phVar7 = (hkClass *)hkClassMember::getClass(phVar6);
    iVar4 = hkClass::getObjectSize(phVar7);
    phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_108);
    uVar8 = hkClassMember::getClass(phVar6);
    if (0 < (int)plVar5[1]) {
      lVar19 = 0;
      lVar15 = 0;
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
        ((long *)(lStack_e8 + lVar15))[1] = (long)phVar7;
        lVar21 = *plVar5 + lVar19;
        lVar19 = lVar19 + iVar4;
        *(long *)(lStack_e8 + lVar15) = lVar21;
        puVar20 = (undefined8 *)(lStack_f8 + lVar15);
        lVar15 = lVar15 + 0x10;
        puVar20[1] = uVar8;
        *puVar20 = 0;
      } while (iVar13 < (int)plVar5[1]);
    }
    hkVersionUtil::copyObjects((hkArrayBase *)&lStack_e8,(hkArray *)&lStack_f8,param_3);
    if (0 < (int)plVar5[1]) {
      lStack_138 = 0;
      iStack_12c = 0;
      do {
        puVar20 = hkCompat_hk660r1_hk700b1::Context::s_context;
        puVar18 = (undefined8 *)(lStack_138 + lStack_f8);
        pcVar2 = *(code **)(*(long *)hkCompat_hk660r1_hk700b1::Context::s_context[1] + 0x48);
        uVar8 = hkClass::getName((hkClass *)puVar18[1]);
        (*pcVar2)(puVar20[1],*puVar18,uVar8);
        plVar9 = (long *)*puVar20;
        uVar1 = *(uint *)(plVar9 + 1);
        if (uVar1 == (*(uint *)((long)plVar9 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar9,0x10);
          uVar1 = *(uint *)(plVar9 + 1);
        }
        iVar4 = 0;
        puVar20 = (undefined8 *)((long)(int)uVar1 * 0x10 + *plVar9);
        *puVar20 = *puVar18;
        puVar20[1] = puVar18[1];
        *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
        phVar17 = (hkVariant *)(lStack_138 + lStack_e8);
        hkClassMemberAccessor::hkClassMemberAccessor
                  (ahStack_c8,(hkVariant *)(lStack_138 + lStack_f8),"attributeGroups");
        hkClassMemberAccessor::hkClassMemberAccessor(ahStack_d8,phVar17,"attributeGroups");
        phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_d8);
        phVar7 = (hkClass *)hkClassMember::getClass(phVar6);
        phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_c8);
        this = (hkClass *)hkClassMember::getClass(phVar6);
        plVar9 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_d8,0);
        plVar10 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_c8,0);
        if (0 < (int)plVar9[1]) {
          do {
            iVar16 = 0;
            iVar13 = hkClass::getObjectSize(phVar7);
            lStack_b8 = (long)(iVar13 * iVar4) + *plVar9;
            phStack_b0 = phVar7;
            iVar13 = hkClass::getObjectSize(this);
            lStack_a8 = (long)(iVar13 * iVar4) + *plVar10;
            phStack_a0 = this;
            hkClassMemberAccessor::hkClassMemberAccessor
                      (ahStack_88,(hkVariant *)&lStack_a8,"attributes");
            hkClassMemberAccessor::hkClassMemberAccessor
                      (ahStack_98,(hkVariant *)&lStack_b8,"attributes");
            phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
            this_00 = (hkClass *)hkClassMember::getClass(phVar6);
            phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
            this_01 = (hkClass *)hkClassMember::getClass(phVar6);
            plVar11 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_98,0);
            plVar12 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_88,0);
            if (0 < (int)plVar11[1]) {
              do {
                iVar13 = hkClass::getObjectSize(this_00);
                lStack_78 = (long)(iVar13 * iVar16) + *plVar11;
                phStack_70 = this_00;
                iVar13 = hkClass::getObjectSize(this_01);
                iVar13 = iVar13 * iVar16;
                iVar16 = iVar16 + 1;
                lStack_68 = (long)iVar13 + *plVar12;
                phStack_60 = this_01;
                hkClassMemberAccessor::hkClassMemberAccessor
                          (ahStack_58,(hkVariant *)&lStack_68,"value");
                hkClassMemberAccessor::hkClassMemberAccessor
                          (ahStack_48,(hkVariant *)&lStack_78,"value");
                hkClassMemberAccessor::asPointer(ahStack_58,0);
                hkClassMemberAccessor::asVariant(ahStack_48,0);
              } while (iVar16 < (int)plVar11[1]);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)plVar9[1]);
        }
        iStack_12c = iStack_12c + 1;
        lStack_138 = lStack_138 + 0x10;
      } while (iStack_12c < (int)plVar5[1]);
    }
    iStack_e0 = 0;
    if (-1 < iStack_dc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,lStack_e8,iStack_dc << 4);
    }
  }
  uVar1 = uStack_f0;
  puVar20 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_108);
  *(uint *)(puVar20 + 1) = uVar1;
  *(uint *)((long)puVar20 + 0xc) = uVar1 | 0x80000000;
  if (0 < (int)uVar1) {
    phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_108);
    iVar4 = hkClassMember::getArrayMemberSize(phVar6);
    uVar8 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar1 * iVar4);
    *puVar20 = uVar8;
    (**(code **)(*(long *)param_3 + 0x30))(param_3,uVar8,uVar1 * iVar4,7);
  }
  lVar15 = 0;
  plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_108,0);
  if (0 < (int)uStack_f0) {
    do {
      (**(code **)(*(long *)param_3 + 0x38))
                (param_3,*(undefined8 *)(lVar15 * 0x10 + lStack_f8),*plVar5 + lVar15 * 8);
      iVar4 = (int)lVar15;
      lVar15 = lVar15 + 1;
    } while (iVar4 + 1 < (int)uStack_f0);
  }
  uStack_f0 = 0;
  if (-1 < (int)uStack_ec) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lStack_f8,uStack_ec << 4);
  }
  return;
}

