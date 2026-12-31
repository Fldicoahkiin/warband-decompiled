// FUN_011961e0  Linux 0x11961e0

void FUN_011961e0(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  uint uVar1;
  code *pcVar2;
  long *plVar3;
  int iVar4;
  undefined8 *puVar5;
  hkClassMember *phVar6;
  hkClass *this;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  void *pvStack_58;
  hkClass *phStack_50;
  hkClassMemberAccessor ahStack_48 [24];
  
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
             (hkCompat_hk610r1_hk650b1::Context::s_context + 8),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(ulong *)param_1,
             *(ulong *)param_2);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
             (hkCompat_hk610r1_hk650b1::Context::s_context + 6),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(ulong *)param_2,
             *(ulong *)(param_2 + 8));
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_1,"boneIndices");
  puVar5 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_78);
  if (0 < *(int *)(puVar5 + 1)) {
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_2,"boneIndices");
    plVar3 = hkCompat_hk610r1_hk650b1::Context::s_context;
    phVar6 = (hkClassMember *)hkClass::getMemberByName(*(hkClass **)(param_2 + 8),"boneIndices");
    this = (hkClass *)hkClassMember::getClass(phVar6);
    iVar4 = hkClass::getObjectSize(this);
    pvVar7 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
    hkString::memSet(pvVar7,0,iVar4);
    uVar1 = *(uint *)(plVar3 + 1);
    if (uVar1 == (*(uint *)((long)plVar3 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar3,0x10)
      ;
      uVar1 = *(uint *)(plVar3 + 1);
    }
    puVar8 = (undefined8 *)((long)(int)uVar1 * 0x10 + *plVar3);
    *puVar8 = pvVar7;
    puVar8[1] = this;
    *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
    (**(code **)(*(long *)plVar3[3] + 0x30))((long *)plVar3[3],pvVar7,iVar4,7);
    pcVar2 = *(code **)(*(long *)plVar3[3] + 0x48);
    uVar9 = hkClass::getName(this);
    (*pcVar2)(plVar3[3],pvVar7,uVar9);
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"boneIndices");
    puVar8 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_48,0);
    *puVar8 = pvVar7;
    pcVar2 = *(code **)(*param_3 + 0x38);
    uVar9 = hkClassMemberAccessor::getAddress(ahStack_48);
    (*pcVar2)(param_3,pvVar7,uVar9);
    pvStack_58 = pvVar7;
    phStack_50 = this;
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)&pvStack_58,"boneIndices");
    uVar1 = *(uint *)(puVar5 + 1);
    puVar8 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_48);
    *(uint *)(puVar8 + 1) = uVar1;
    *(uint *)((long)puVar8 + 0xc) = uVar1 | 0x80000000;
    if (0 < (int)uVar1) {
      phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
      iVar4 = hkClassMember::getArrayMemberSize(phVar6);
      iVar4 = uVar1 * iVar4;
      uVar9 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar4);
      *puVar8 = uVar9;
      (**(code **)(*param_3 + 0x30))(param_3,uVar9,iVar4,7);
      hkString::memSet((void *)*puVar8,0,iVar4);
    }
    puVar8 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_48);
    hkString::memCpy((void *)*puVar8,(void *)*puVar5,*(int *)(puVar5 + 1) << 2);
  }
  return;
}

