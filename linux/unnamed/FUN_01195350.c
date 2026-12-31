// FUN_01195350  Linux 0x1195350

void FUN_01195350(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  hkClassMember *phVar11;
  hkClass *this;
  void *pvVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  ulong *puVar15;
  ulong *puVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  undefined4 *puVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_a8 [16];
  void *pvStack_98;
  hkClass *phStack_90;
  hkClassMemberAccessor ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_a8,param_2,"variableInitialValues");
  plVar18 = hkCompat_hk610r1_hk650b1::Context::s_context;
  phVar11 = (hkClassMember *)
            hkClass::getMemberByName(*(hkClass **)(param_2 + 8),"variableInitialValues");
  this = (hkClass *)hkClassMember::getClass(phVar11);
  iVar9 = hkClass::getObjectSize(this);
  pvVar12 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
  hkString::memSet(pvVar12,0,iVar9);
  uVar1 = *(uint *)(plVar18 + 1);
  if (uVar1 == (*(uint *)((long)plVar18 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar18,0x10);
    uVar1 = *(uint *)(plVar18 + 1);
  }
  puVar13 = (undefined8 *)((long)(int)uVar1 * 0x10 + *plVar18);
  *puVar13 = pvVar12;
  puVar13[1] = this;
  *(int *)(plVar18 + 1) = (int)plVar18[1] + 1;
  (**(code **)(*(long *)plVar18[3] + 0x30))((long *)plVar18[3],pvVar12,iVar9,7);
  pcVar3 = *(code **)(*(long *)plVar18[3] + 0x48);
  uVar14 = hkClass::getName(this);
  (*pcVar3)(plVar18[3],pvVar12,uVar14);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"variableInitialValues");
  puVar13 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_48,0);
  *puVar13 = pvVar12;
  pcVar3 = *(code **)(*param_3 + 0x38);
  uVar14 = hkClassMemberAccessor::getAddress(ahStack_48);
  (*pcVar3)(param_3,pvVar12,uVar14);
  pvStack_98 = pvVar12;
  phStack_90 = this;
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_88,(hkVariant *)&pvStack_98,"wordVariableValues");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_78,(hkVariant *)&pvStack_98,"quadVariableValues");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"quadVariableInitialValues");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"variableInfos");
  puVar15 = (ulong *)hkClassMemberAccessor::getAddress(ahStack_88);
  puVar16 = (ulong *)hkClassMemberAccessor::getAddress(ahStack_58);
  uVar1 = (uint)puVar16[1];
  if (0 < (int)uVar1) {
    puVar13 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_88);
    *(uint *)(puVar13 + 1) = uVar1;
    *(uint *)((long)puVar13 + 0xc) = uVar1 | 0x80000000;
    phVar11 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
    iVar9 = hkClassMember::getArrayMemberSize(phVar11);
    iVar9 = uVar1 * iVar9;
    uVar14 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar9);
    *puVar13 = uVar14;
    (**(code **)(*param_3 + 0x30))(param_3,uVar14,iVar9,7);
    hkString::memSet((void *)*puVar13,0,iVar9);
    uVar4 = *puVar15;
    uVar5 = *puVar16;
    uVar23 = uVar1 - 1 >> 2;
    uVar10 = uVar23 * 4;
    if ((uVar5 < uVar4 + (long)(int)uVar1 * 4 && uVar4 < uVar5 + (long)(int)uVar1 * 8 ||
         uVar1 < 0x15) || (uVar23 == 0)) {
      uVar10 = 0;
    }
    else {
      lVar17 = 0;
      uVar22 = 0;
      do {
        puVar24 = (undefined4 *)(uVar5 + lVar17 * 2);
        uVar2 = puVar24[2];
        uVar22 = uVar22 + 1;
        puVar20 = (undefined4 *)(uVar5 + 0x10 + lVar17 * 2);
        uVar7 = *puVar20;
        uVar8 = puVar20[2];
        puVar20 = (undefined4 *)(uVar4 + lVar17);
        *puVar20 = *puVar24;
        puVar20[1] = uVar2;
        puVar20[2] = uVar7;
        puVar20[3] = uVar8;
        lVar17 = lVar17 + 0x10;
      } while (uVar22 < uVar23);
      if (uVar1 == uVar10) goto LAB_0119561b;
    }
    puVar24 = (undefined4 *)(uVar5 + (long)(int)uVar10 * 8);
    puVar20 = (undefined4 *)(uVar4 + (long)(int)uVar10 * 4);
    do {
      uVar2 = *puVar24;
      uVar10 = uVar10 + 1;
      puVar24 = puVar24 + 2;
      *puVar20 = uVar2;
      puVar20 = puVar20 + 1;
    } while ((int)uVar10 < (int)uVar1);
  }
LAB_0119561b:
  plVar18 = (long *)hkClassMemberAccessor::getAddress(ahStack_68);
  uVar1 = *(uint *)(plVar18 + 1);
  if ((int)uVar1 < 1) {
    hkClassMemberAccessor::hkClassMemberAccessor
              (ahStack_48,(hkVariant *)&pvStack_98,"variantVariableValues");
    lVar17 = hkClassMemberAccessor::getAddress(ahStack_48);
    *(uint *)(lVar17 + 8) = uVar1;
    *(uint *)(lVar17 + 0xc) = uVar1 | 0x80000000;
  }
  else {
    puVar13 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_78);
    *(uint *)(puVar13 + 1) = uVar1;
    *(uint *)((long)puVar13 + 0xc) = uVar1 | 0x80000000;
    phVar11 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_78);
    iVar9 = hkClassMember::getArrayMemberSize(phVar11);
    iVar9 = uVar1 * iVar9;
    uVar14 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar9);
    *puVar13 = uVar14;
    (**(code **)(*param_3 + 0x30))(param_3,uVar14,iVar9);
    hkString::memSet((void *)*puVar13,0,iVar9);
    plVar19 = (long *)hkClassMemberAccessor::getAddress(ahStack_78);
    lVar17 = *plVar18;
    lVar6 = *plVar19;
    lVar21 = 0;
    do {
      uVar14 = ((undefined8 *)(lVar17 + lVar21))[1];
      *(undefined8 *)(lVar6 + lVar21) = *(undefined8 *)(lVar17 + lVar21);
      ((undefined8 *)(lVar6 + lVar21))[1] = uVar14;
      lVar21 = lVar21 + 0x10;
    } while (lVar21 != ((ulong)(uVar1 - 1) + 1) * 0x10);
    hkClassMemberAccessor::hkClassMemberAccessor
              (ahStack_48,(hkVariant *)&pvStack_98,"variantVariableValues");
    puVar13 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_48);
    *(uint *)(puVar13 + 1) = uVar1;
    *(uint *)((long)puVar13 + 0xc) = uVar1 | 0x80000000;
    phVar11 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
    iVar9 = hkClassMember::getArrayMemberSize(phVar11);
    iVar9 = uVar1 * iVar9;
    uVar14 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar9);
    *puVar13 = uVar14;
    (**(code **)(*param_3 + 0x30))(param_3,uVar14,iVar9,7);
    hkString::memSet((void *)*puVar13,0,iVar9);
  }
  return;
}

