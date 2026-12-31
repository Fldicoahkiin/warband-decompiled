// FUN_01199a10  Linux 0x1199a10

void FUN_01199a10(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  uint uVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  hkClassMember *phVar7;
  undefined8 uVar8;
  long *plVar9;
  hkClass *this;
  long lVar10;
  long lVar11;
  int iVar12;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"bones");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"bones");
  plVar5 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_58,0);
  uVar1 = *(uint *)(plVar5 + 1);
  puVar6 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_48);
  *(uint *)(puVar6 + 1) = uVar1;
  *(uint *)((long)puVar6 + 0xc) = uVar1 | 0x80000000;
  if (0 < (int)uVar1) {
    phVar7 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
    iVar4 = hkClassMember::getArrayMemberSize(phVar7);
    uVar8 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar1 * iVar4);
    *puVar6 = uVar8;
    (**(code **)(*param_3 + 0x30))(param_3,uVar8,uVar1 * iVar4,7);
  }
  plVar9 = (long *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
  phVar7 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
  this = (hkClass *)hkClassMember::getStructClass(phVar7);
  iVar4 = hkClass::getObjectSize(this);
  if (0 < (int)plVar5[1]) {
    lVar10 = 0;
    lVar11 = 0;
    iVar12 = 0;
    do {
      lVar3 = hkCompat_hk660r1_hk700b1::Context::s_context;
      pvVar2 = *(void **)(*plVar5 + lVar11);
      uVar1 = *(uint *)(hkCompat_hk660r1_hk700b1::Context::s_context + 0x18);
      if (uVar1 == (*(uint *)(hkCompat_hk660r1_hk700b1::Context::s_context + 0x1c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   (void *)(hkCompat_hk660r1_hk700b1::Context::s_context + 0x10),8);
        uVar1 = *(uint *)(lVar3 + 0x18);
      }
      iVar12 = iVar12 + 1;
      lVar11 = lVar11 + 8;
      *(void **)(*(long *)(lVar3 + 0x10) + (long)(int)uVar1 * 8) = pvVar2;
      *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) + 1;
      hkMemUtil::memCpy((void *)(*plVar9 + lVar10),pvVar2,iVar4);
      lVar10 = lVar10 + iVar4;
    } while (iVar12 < (int)plVar5[1]);
  }
  return;
}

