// hkMemory::heapBlockFree(void*, unsigned long)  Linux 0x10f9620

/* hkMemory::heapBlockFree(void*, unsigned long) */

void hkMemory::heapBlockFree(void *param_1,ulong param_2)

{
  undefined8 *in_FS_OFFSET;
  
                    /* WARNING: Could not recover jumptable at 0x010f9665. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1,param_2 & 0xffffffff);
  return;
}

