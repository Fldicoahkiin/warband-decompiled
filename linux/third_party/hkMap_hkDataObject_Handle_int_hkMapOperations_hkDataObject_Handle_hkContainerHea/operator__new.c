// hkMap<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator>::operator new(unsigned long)  Linux 0x1360130

/* hkMap<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>,
   hkContainerHeapAllocator>::operator new(unsigned long) */

void * __thiscall
hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>::
operator_new(hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>
             *this,ulong param_1)

{
  void *pvVar1;
  undefined8 *in_FS_OFFSET;
  
                    /* WARNING: Could not recover jumptable at 0x0136015b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
  return pvVar1;
}

