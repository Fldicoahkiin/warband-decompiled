// hkDataObjectUtil::deepCopyWorld(hkDataWorld&, hkDataWorld const&)  Linux 0x135b3b0

/* hkDataObjectUtil::deepCopyWorld(hkDataWorld&, hkDataWorld const&) */

undefined4 hkDataObjectUtil::deepCopyWorld(hkDataWorld *param_1,hkDataWorld *param_2)

{
  undefined4 uVar1;
  hkDataWorldCloner ahStack_38 [16];
  hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
  local_28 [24];
  
  hkDataWorldCloner::hkDataWorldCloner(ahStack_38,param_1,param_2);
  uVar1 = hkDataWorldCloner::clone(ahStack_38);
  hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::
  clearAndDeallocate(local_28,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::
  ~hkMapBase(local_28);
  return uVar1;
}

