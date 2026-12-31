// hkVersionUtil::recomputeClassMemberOffsets(hkClass* const*, int)  Linux 0x136f090

/* hkVersionUtil::recomputeClassMemberOffsets(hkClass* const*, int) */

void hkVersionUtil::recomputeClassMemberOffsets(hkClass **param_1,int param_2)

{
  hkClass *phVar1;
  hkStructureLayout ahStack_28 [16];
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  hkClass::updateMetadataInplace(param_1,param_2);
  hkStructureLayout::hkStructureLayout(ahStack_28);
  phVar1 = *param_1;
  local_18 = 0;
  local_10 = 0;
  local_c = 0xffffffff;
  while (phVar1 != (hkClass *)0x0) {
    param_1 = param_1 + 1;
    hkStructureLayout::computeMemberOffsetsInplace(ahStack_28,phVar1,(hkPointerMap *)&local_18,1);
    phVar1 = *param_1;
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_18,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_18);
  return;
}

