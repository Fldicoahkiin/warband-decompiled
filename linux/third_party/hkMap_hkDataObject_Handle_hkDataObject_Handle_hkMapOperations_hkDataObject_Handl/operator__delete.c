// hkMap<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>, hkContainerHeapAllocator>::operator delete(void*, unsigned long)  Linux 0x135cde0

/* hkMap<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>,
   hkContainerHeapAllocator>::operator delete(void*, unsigned long) */

void hkMap<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>
     ::operator_delete(void *param_1,ulong param_2)

{
  undefined8 *in_FS_OFFSET;
  
  if (param_1 == (void *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0135ce10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,0x10);
  return;
}

