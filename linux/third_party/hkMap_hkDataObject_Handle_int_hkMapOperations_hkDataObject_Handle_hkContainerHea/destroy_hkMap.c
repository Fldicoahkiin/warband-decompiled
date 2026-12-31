// hkMap<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator>::~hkMap()  Linux 0x1360230

/* hkMap<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>,
   hkContainerHeapAllocator>::~hkMap() */

void __thiscall
hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>::~hkMap
          (hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>
           *this)

{
  hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::clearAndDeallocate
            ((hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *)this,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::~hkMapBase
            ((hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *)this);
  return;
}

