// hkClass::updateMetadataInplace(hkClass**, int)  Linux 0x1380c50

/* hkClass::updateMetadataInplace(hkClass**, int) */

void hkClass::updateMetadataInplace(hkClass **param_1,int param_2)

{
  hkClass *phVar1;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  phVar1 = *param_1;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0xffffffff;
  while (phVar1 != (hkClass *)0x0) {
    param_1 = param_1 + 1;
    updateMetadataInplace(phVar1,(hkPointerMap *)&local_28,param_2);
    phVar1 = *param_1;
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_28,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_28);
  return;
}

