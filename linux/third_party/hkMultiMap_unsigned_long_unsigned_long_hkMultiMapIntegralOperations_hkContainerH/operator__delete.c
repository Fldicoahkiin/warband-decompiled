// hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations, hkContainerHeapAllocator>::operator delete(void*, unsigned long)  Linux 0x1389f00

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapIntegralOperations,
   hkContainerHeapAllocator>::operator delete(void*, unsigned long) */

void hkMultiMap<unsigned_long,unsigned_long,hkMultiMapIntegralOperations,hkContainerHeapAllocator>::
     operator_delete(void *param_1,ulong param_2)

{
  undefined8 *in_FS_OFFSET;
  
  if (param_1 == (void *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x01389f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,0x10);
  return;
}

