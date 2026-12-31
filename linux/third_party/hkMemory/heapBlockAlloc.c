// hkMemory::heapBlockAlloc(unsigned long)  Linux 0x10f95f0

/* hkMemory::heapBlockAlloc(unsigned long) */

undefined8 hkMemory::heapBlockAlloc(ulong param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  undefined8 *in_FS_OFFSET;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10);
                    /* WARNING: Could not recover jumptable at 0x010f9615. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),param_1 & 0xffffffff,
                     UNRECOVERED_JUMPTABLE);
  return uVar1;
}

