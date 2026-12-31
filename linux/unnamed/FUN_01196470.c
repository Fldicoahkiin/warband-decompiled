// FUN_01196470  Linux 0x1196470

void FUN_01196470(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  uint uVar1;
  code *pcVar2;
  long *plVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  hkClassMember *phVar8;
  hkClass *this;
  void *pvVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  void *pvStack_58;
  hkClass *phStack_50;
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_1,"catchFallDoneEventId");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"catchFallDoneEvent");
  ahStack_48._0_16_ = hkClassMemberAccessor::member(ahStack_88,"id");
  puVar5 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_48,0);
  puVar6 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_98,0);
  *puVar5 = *puVar6;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_1,"spineIndices");
  puVar7 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_78);
  if (0 < *(int *)(puVar7 + 1)) {
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_2,"spineIndices");
    plVar3 = hkCompat_hk610r1_hk650b1::Context::s_context;
    phVar8 = (hkClassMember *)hkClass::getMemberByName(*(hkClass **)(param_2 + 8),"spineIndices");
    this = (hkClass *)hkClassMember::getClass(phVar8);
    iVar4 = hkClass::getObjectSize(this);
    pvVar9 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
    hkString::memSet(pvVar9,0,iVar4);
    uVar1 = *(uint *)(plVar3 + 1);
    if (uVar1 == (*(uint *)((long)plVar3 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar3,0x10)
      ;
      uVar1 = *(uint *)(plVar3 + 1);
    }
    puVar10 = (undefined8 *)((long)(int)uVar1 * 0x10 + *plVar3);
    *puVar10 = pvVar9;
    puVar10[1] = this;
    *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
    (**(code **)(*(long *)plVar3[3] + 0x30))((long *)plVar3[3],pvVar9,iVar4,7);
    pcVar2 = *(code **)(*(long *)plVar3[3] + 0x48);
    uVar11 = hkClass::getName(this);
    (*pcVar2)(plVar3[3],pvVar9,uVar11);
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"spineIndices");
    puVar10 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_48,0);
    *puVar10 = pvVar9;
    pcVar2 = *(code **)(*param_3 + 0x38);
    uVar11 = hkClassMemberAccessor::getAddress(ahStack_48);
    (*pcVar2)(param_3,pvVar9,uVar11);
    pvStack_58 = pvVar9;
    phStack_50 = this;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)&pvStack_58,"boneIndices");
    uVar1 = *(uint *)(puVar7 + 1);
    puVar10 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_48);
    *(uint *)(puVar10 + 1) = uVar1;
    *(uint *)((long)puVar10 + 0xc) = uVar1 | 0x80000000;
    if (0 < (int)uVar1) {
      phVar8 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
      iVar4 = hkClassMember::getArrayMemberSize(phVar8);
      iVar4 = uVar1 * iVar4;
      uVar11 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar4);
      *puVar10 = uVar11;
      (**(code **)(*param_3 + 0x30))(param_3,uVar11,iVar4,7);
      hkString::memSet((void *)*puVar10,0,iVar4);
    }
    puVar10 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_48);
    hkString::memCpy((void *)*puVar10,(void *)*puVar7,*(int *)(puVar7 + 1) << 2);
  }
  return;
}

