// hkMap<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator>::findOrInsertKey(hkDataObject_Handle, hkDataObject_Handle)  Linux 0x135cf00

/* hkMap<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>,
   hkContainerHeapAllocator>::findOrInsertKey(hkDataObject_Handle, hkDataObject_Handle) */

void hkMap<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>
     ::findOrInsertKey(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5)

{
  hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::
  findOrInsertKey(param_1,&hkContainerHeapAllocator::s_alloc,param_2,param_3,param_4,param_5);
  return;
}

