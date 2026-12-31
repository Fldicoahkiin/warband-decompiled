// hkMap<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator>::tryInsert(hkDataObject_Handle, hkDataObject_Handle, hkResult&)  Linux 0x135ced0

/* hkMap<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>,
   hkContainerHeapAllocator>::tryInsert(hkDataObject_Handle, hkDataObject_Handle, hkResult&) */

void hkMap<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>
     ::tryInsert(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6)

{
  hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::tryInsert
            (param_1,&hkContainerHeapAllocator::s_alloc,param_2,param_3,param_4,param_5,param_6);
  return;
}

