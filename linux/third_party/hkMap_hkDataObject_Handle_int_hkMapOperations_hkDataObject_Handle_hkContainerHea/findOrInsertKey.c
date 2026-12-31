// hkMap<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator>::findOrInsertKey(hkDataObject_Handle, int)  Linux 0x1360290

/* hkMap<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>,
   hkContainerHeapAllocator>::findOrInsertKey(hkDataObject_Handle, int) */

void hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>::
     findOrInsertKey(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::findOrInsertKey
            (param_1,&hkContainerHeapAllocator::s_alloc,param_2,param_3,param_4);
  return;
}

