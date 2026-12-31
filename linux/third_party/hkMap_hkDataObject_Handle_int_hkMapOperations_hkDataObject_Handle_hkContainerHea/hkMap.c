// hkMap<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator>::hkMap(int)  Linux 0x13601e0

/* hkMap<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>,
   hkContainerHeapAllocator>::hkMap(int) */

void __thiscall
hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>::hkMap
          (hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>
           *this,int param_1)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  if (param_1 == 0) {
    return;
  }
  hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::reserve
            ((hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *)this,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1);
  return;
}

