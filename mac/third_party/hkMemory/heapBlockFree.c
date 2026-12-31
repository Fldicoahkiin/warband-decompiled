// hkMemory::heapBlockFree(void*, unsigned long)  macOS 0x100806130

void FUN_100806130(undefined8 param_1,undefined4 param_2)

{
  void *pvVar1;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x00010080615e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,param_2);
  return;
}

