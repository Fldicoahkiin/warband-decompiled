// hkMap<hkDataObject_Handle, Copier::LiveObjectInfo, hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator>::reserve(int)  Linux 0x135d270

/* hkMap<hkDataObject_Handle, Copier::LiveObjectInfo, hkMapOperations<hkDataObject_Handle>,
   hkContainerHeapAllocator>::reserve(int) */

void __thiscall
hkMap<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>
::reserve(hkMap<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>
          *this,int param_1)

{
  int iVar1;
  
  iVar1 = 8;
  if (8 < param_1 * 2) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1 * 2);
  }
  hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>>::
  resizeTable((hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>>
               *)this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,iVar1);
  return;
}

