// hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>, hkContainerHeapAllocator>::operator new(unsigned long)  Linux 0x1389350

/* hkMultiMap<unsigned long, unsigned long, hkMultiMapOperations<unsigned long>,
   hkContainerHeapAllocator>::operator new(unsigned long) */

void * __thiscall
hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
::operator_new(hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
               *this,ulong param_1)

{
  void *pvVar1;
  undefined8 *in_FS_OFFSET;
  
                    /* WARNING: Could not recover jumptable at 0x0138937b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
  return pvVar1;
}

