// hkMap<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator>::tryInsert(hkDataObject_Handle, int, hkResult&)  Linux 0x1360270

/* hkMap<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>,
   hkContainerHeapAllocator>::tryInsert(hkDataObject_Handle, int, hkResult&) */

void hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>::
     tryInsert(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5)

{
  hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::tryInsert
            (param_1,&hkContainerHeapAllocator::s_alloc,param_2,param_3,param_4,param_5);
  return;
}

