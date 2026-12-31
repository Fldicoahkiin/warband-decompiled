// FUN_0118b090  Linux 0x118b090

undefined4 FUN_0118b090(hkArray *param_1,hkObjectUpdateTracker *param_2)

{
  undefined4 uVar1;
  ulong *puVar2;
  hkClassNameRegistry *phVar3;
  int iVar4;
  long lVar5;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uStack_40 = 0;
  uStack_48 = 0;
  uStack_3c = 0xffffffff;
  if (0 < *(int *)(param_1 + 8)) {
    lVar5 = 0;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      puVar2 = (ulong *)(*(long *)param_1 + lVar5);
      lVar5 = lVar5 + 0x10;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_48
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*puVar2,puVar2[1]);
    } while (iVar4 < *(int *)(param_1 + 8));
  }
  DAT_044ef1e0 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_48
  ;
  phVar3 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,"Havok-4.1.0-b1");
  uVar1 = hkVersionUtil::updateSingleVersion
                    (param_1,param_2,
                     (UpdateDescription *)&hkCompat_hk403r1_hk410b1::hkVersionUpdateDescription,
                     phVar3);
  DAT_044ef1e0 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)0x0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_48,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_48);
  return uVar1;
}

