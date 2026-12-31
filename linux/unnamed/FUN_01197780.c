// FUN_01197780  Linux 0x1197780

void FUN_01197780(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  code *pcVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  hkClassMember *phVar8;
  hkClass *phVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long *plVar13;
  int iVar14;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  void *pvStack_58;
  hkClass *phStack_50;
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_1,"transitions");
  lVar7 = hkClassMemberAccessor::getAddress(ahStack_78);
  if (0 < *(int *)(lVar7 + 8)) {
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_2,"transitions");
    plVar13 = hkCompat_hk650b1_hk650r1::Context::s_context;
    phVar8 = (hkClassMember *)hkClass::getMemberByName(*(hkClass **)(param_2 + 8),"transitions");
    phVar9 = (hkClass *)hkClassMember::getClass(phVar8);
    iVar6 = hkClass::getObjectSize(phVar9);
    pvVar10 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
    hkString::memSet(pvVar10,0,iVar6);
    uVar3 = *(uint *)(plVar13 + 1);
    if (uVar3 == (*(uint *)((long)plVar13 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar13,0x10);
      uVar3 = *(uint *)(plVar13 + 1);
    }
    puVar11 = (undefined8 *)((long)(int)uVar3 * 0x10 + *plVar13);
    *puVar11 = pvVar10;
    puVar11[1] = phVar9;
    *(int *)(plVar13 + 1) = (int)plVar13[1] + 1;
    (**(code **)(*(long *)plVar13[3] + 0x30))((long *)plVar13[3],pvVar10,iVar6,7);
    pcVar4 = *(code **)(*(long *)plVar13[3] + 0x48);
    uVar12 = hkClass::getName(phVar9);
    (*pcVar4)(plVar13[3],pvVar10,uVar12);
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"transitions");
    puVar11 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_48,0);
    *puVar11 = pvVar10;
    pcVar4 = *(code **)(*param_3 + 0x38);
    uVar12 = hkClassMemberAccessor::getAddress(ahStack_48);
    (*pcVar4)(param_3,pvVar10,uVar12);
    pvStack_58 = pvVar10;
    phStack_50 = phVar9;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)&pvStack_58,"transitions");
    uVar3 = *(uint *)(lVar7 + 8);
    puVar11 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_48);
    *(uint *)(puVar11 + 1) = uVar3;
    *(uint *)((long)puVar11 + 0xc) = uVar3 | 0x80000000;
    if (0 < (int)uVar3) {
      phVar8 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
      iVar6 = hkClassMember::getArrayMemberSize(phVar8);
      uVar12 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar3 * iVar6);
      *puVar11 = uVar12;
      (**(code **)(*param_3 + 0x30))(param_3,uVar12,uVar3 * iVar6,7);
    }
    puVar11 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_78);
    plVar13 = (long *)hkClassMemberAccessor::getAddress(ahStack_48);
    phVar8 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_78);
    iVar6 = hkClassMember::getArrayMemberSize(phVar8);
    hkString::memCpy((void *)*plVar13,(void *)*puVar11,*(int *)(puVar11 + 1) * iVar6);
    phVar8 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
    phVar9 = (hkClass *)hkClassMember::getClass(phVar8);
    lVar7 = hkClass::getMemberByName(phVar9,"transition");
    uVar1 = *(ushort *)(lVar7 + 0x1e);
    lVar7 = hkClass::getMemberByName(phVar9,"condition");
    uVar2 = *(ushort *)(lVar7 + 0x1e);
    if (0 < *(int *)(puVar11 + 1)) {
      iVar14 = 0;
      lVar7 = 0;
      do {
        lVar5 = *plVar13;
        if (*(long *)((ulong)uVar1 + lVar5 + lVar7) != 0) {
          (**(code **)(*param_3 + 0x38))(param_3);
        }
        if (*(long *)((ulong)uVar2 + lVar5 + lVar7) != 0) {
          (**(code **)(*param_3 + 0x38))(param_3);
        }
        iVar14 = iVar14 + 1;
        lVar7 = lVar7 + iVar6;
      } while (iVar14 < *(int *)(puVar11 + 1));
    }
  }
  return;
}

