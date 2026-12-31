// FUN_011973e0  Linux 0x11973e0

int FUN_011973e0(hkArray *param_1,hkObjectUpdateTracker *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  hkArray *phVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined8 *puVar8;
  hkClassNameRegistry *phVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  long lStack_88;
  uint uStack_80;
  uint uStack_7c;
  long lStack_78;
  int iStack_70;
  int iStack_6c;
  hkClassMemberAccessor ahStack_68 [16];
  void *pvStack_58;
  int iStack_50;
  int iStack_4c;
  hkArray *phStack_48;
  hkObjectUpdateTracker *phStack_40;
  
  iVar5 = *(int *)(param_1 + 8);
  hkCompat_hk650b1_hk650r1::Context::s_context = &pvStack_58;
  iStack_50 = 0;
  iStack_4c = -0x80000000;
  pvStack_58 = (void *)0x0;
  lStack_88 = 0;
  uStack_80 = 0;
  uStack_7c = 0x80000000;
  lStack_78 = 0;
  iStack_70 = 0;
  iStack_6c = 0x80000000;
  phStack_48 = param_1;
  phStack_40 = param_2;
  if (iVar5 < 1) {
    iStack_6c = 0x80000000;
    iStack_70 = 0;
    lStack_78 = 0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&lStack_78,iVar5,0x10);
    iVar5 = *(int *)(param_1 + 8);
    if (0 < iVar5) {
      lVar10 = 0;
      iVar12 = 0;
      do {
        while( true ) {
          pcVar6 = (char *)hkClass::getName(*(hkClass **)(*(long *)param_1 + 8 + lVar10));
          iVar5 = hkString::strCmp(pcVar6,"hclBufferDefinition");
          if (iVar5 == 0) break;
LAB_01197490:
          iVar12 = iVar12 + 1;
          lVar1 = *(long *)param_1;
          puVar8 = (undefined8 *)((long)iStack_70 * 0x10 + lStack_78);
          *puVar8 = *(undefined8 *)(lVar1 + lVar10);
          puVar13 = (undefined8 *)(lVar1 + 8 + lVar10);
          lVar10 = lVar10 + 0x10;
          puVar8[1] = *puVar13;
          iVar5 = *(int *)(param_1 + 8);
          iStack_70 = iStack_70 + 1;
          if (iVar5 <= iVar12) goto LAB_0119757d;
        }
        hkClassMemberAccessor::hkClassMemberAccessor
                  (ahStack_68,(hkVariant *)(*(long *)param_1 + lVar10),"type");
        piVar7 = (int *)hkClassMemberAccessor::asUint32(ahStack_68,0);
        if (2 < *piVar7 - 6U) goto LAB_01197490;
        puVar13 = (undefined8 *)(*(long *)param_1 + lVar10);
        if (uStack_80 == (uStack_7c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&lStack_88,0x10);
        }
        iVar12 = iVar12 + 1;
        puVar8 = (undefined8 *)((long)(int)uStack_80 * 0x10 + lStack_88);
        lVar10 = lVar10 + 0x10;
        *puVar8 = *puVar13;
        puVar8[1] = puVar13[1];
        iVar5 = *(int *)(param_1 + 8);
        uStack_80 = uStack_80 + 1;
      } while (iVar12 < iVar5);
    }
  }
LAB_0119757d:
  lVar10 = *(long *)param_1;
  *(long *)param_1 = lStack_78;
  *(int *)(param_1 + 8) = iStack_70;
  iVar12 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iStack_6c;
  lStack_78 = lVar10;
  iStack_70 = iVar5;
  iStack_6c = iVar12;
  phVar9 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,"Havok-6.5.0-r1");
  iVar5 = hkVersionUtil::updateSingleVersion
                    (param_1,param_2,
                     (UpdateDescription *)&hkCompat_hk650b1_hk650r1::hkVersionUpdateDescription,
                     phVar9);
  if (iVar5 == 0) {
    phVar9 = (hkClassNameRegistry *)
             hkVersionRegistry::getClassNameRegistry
                       (hkSingleton<hkVersionRegistry>::s_instance,"Havok-6.5.0-r1");
    iVar5 = hkVersionUtil::updateSingleVersion
                      ((hkArray *)&lStack_88,param_2,
                       (UpdateDescription *)
                       &hkCompat_hk650b1_hk650r1::hkScratchVersionUpdateDescription,phVar9);
  }
  if (0 < (int)uStack_80) {
    iVar12 = *(int *)(param_1 + 8);
    lVar10 = 0;
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      puVar8 = (undefined8 *)((long)iVar12 * 0x10 + *(long *)param_1);
      *puVar8 = *(undefined8 *)(lStack_88 + lVar10);
      puVar13 = (undefined8 *)(lStack_88 + 8 + lVar10);
      lVar10 = lVar10 + 0x10;
      puVar8[1] = *puVar13;
      iVar12 = *(int *)(param_1 + 8) + 1;
      *(int *)(param_1 + 8) = iVar12;
    } while (iVar11 < (int)uStack_80);
  }
  iStack_70 = 0;
  if (-1 < iStack_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lStack_78,iStack_6c << 4);
  }
  iStack_6c = 0x80000000;
  lStack_78 = 0;
  uStack_80 = 0;
  if (-1 < (int)uStack_7c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lStack_88,uStack_7c << 4);
  }
  phVar4 = phStack_48;
  iVar3 = iStack_50;
  uStack_7c = 0x80000000;
  lStack_88 = 0;
  iVar11 = *(int *)(phStack_48 + 8);
  iVar12 = iStack_50 + iVar11;
  if ((int)(*(uint *)(phStack_48 + 0xc) & 0x3fffffff) < iVar12) {
    iVar2 = (*(uint *)(phStack_48 + 0xc) & 0x3fffffff) * 2;
    if (iVar12 <= iVar2) {
      iVar12 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phStack_48,iVar12,0x10);
    iVar12 = *(int *)(phVar4 + 8) + iVar3;
  }
  *(int *)(phVar4 + 8) = iVar12;
  hkString::memCpy((void *)((long)iVar11 * 0x10 + *(long *)phVar4),pvStack_58,iStack_50 << 4);
  hkCompat_hk650b1_hk650r1::Context::s_context = (void **)0x0;
  iStack_50 = 0;
  if (-1 < iStack_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,pvStack_58,iStack_4c << 4);
  }
  return iVar5;
}

