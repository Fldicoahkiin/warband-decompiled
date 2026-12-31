// thunk_FUN_01199bb0  Linux 0x1199d70

void thunk_FUN_01199bb0(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  hkClassMember *phVar8;
  undefined8 uVar9;
  long *plVar10;
  hkClass *this;
  void *pvVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"annotationTracks");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"annotationTracks");
  plVar6 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_58,0);
  uVar1 = *(uint *)(plVar6 + 1);
  puVar7 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_48);
  *(uint *)(puVar7 + 1) = uVar1;
  *(uint *)((long)puVar7 + 0xc) = uVar1 | 0x80000000;
  if (0 < (int)uVar1) {
    phVar8 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
    iVar5 = hkClassMember::getArrayMemberSize(phVar8);
    uVar9 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar1 * iVar5);
    *puVar7 = uVar9;
    (**(code **)(*param_3 + 0x30))(param_3,uVar9,uVar1 * iVar5,7);
  }
  plVar10 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
  phVar8 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
  this = (hkClass *)hkClassMember::getStructClass(phVar8);
  iVar5 = hkClass::getObjectSize(this);
  if (0 < (int)plVar6[1]) {
    lVar12 = 0;
    lVar13 = 0;
    iVar14 = 0;
    do {
      lVar4 = hkCompat_hk660r1_hk700b1::Context::s_context;
      uVar1 = *(uint *)(hkCompat_hk660r1_hk700b1::Context::s_context + 0x38);
      uVar2 = *(ulong *)(*plVar6 + lVar13);
      if (uVar1 == (*(uint *)(hkCompat_hk660r1_hk700b1::Context::s_context + 0x3c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   (void *)(hkCompat_hk660r1_hk700b1::Context::s_context + 0x30),8);
        uVar1 = *(uint *)(lVar4 + 0x38);
      }
      iVar14 = iVar14 + 1;
      lVar13 = lVar13 + 8;
      *(ulong *)(*(long *)(lVar4 + 0x30) + (long)(int)uVar1 * 8) = uVar2;
      lVar3 = hkCompat_hk660r1_hk700b1::Context::s_context;
      *(int *)(lVar4 + 0x38) = *(int *)(lVar4 + 0x38) + 1;
      pvVar11 = (void *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                        getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                        *)(lVar3 + 0x20),uVar2,0);
      hkMemUtil::memCpy((void *)(*plVar10 + lVar12),pvVar11,iVar5);
      lVar12 = lVar12 + iVar5;
    } while (iVar14 < (int)plVar6[1]);
  }
  return;
}

