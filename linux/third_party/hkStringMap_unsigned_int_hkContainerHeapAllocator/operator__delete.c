// hkStringMap<unsigned int, hkContainerHeapAllocator>::operator delete(void*, unsigned long)  Linux 0x12a67a0

/* hkStringMap<unsigned int, hkContainerHeapAllocator>::operator delete(void*, unsigned long) */

void hkStringMap<unsigned_int,hkContainerHeapAllocator>::operator_delete
               (void *param_1,ulong param_2)

{
  undefined8 *in_FS_OFFSET;
  
  if (param_1 == (void *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x012a67d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,0x18);
  return;
}

