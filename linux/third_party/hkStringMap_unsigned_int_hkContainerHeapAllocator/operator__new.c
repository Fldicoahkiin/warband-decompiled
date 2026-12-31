// hkStringMap<unsigned int, hkContainerHeapAllocator>::operator new(unsigned long)  Linux 0x12a6770

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::operator new(unsigned long) */

void * __thiscall
hkStringMap<unsigned_int,hkContainerHeapAllocator>::operator_new
          (hkStringMap<unsigned_int,hkContainerHeapAllocator> *this,ulong param_1)

{
  void *pvVar1;
  undefined8 *in_FS_OFFSET;
  
                    /* WARNING: Could not recover jumptable at 0x012a679b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
  return pvVar1;
}

