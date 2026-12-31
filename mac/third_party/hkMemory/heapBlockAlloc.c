// hkMemory::heapBlockAlloc(unsigned long)  macOS 0x100806110

undefined8 FUN_100806110(undefined4 param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
                    /* WARNING: Could not recover jumptable at 0x00010080612e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                    (*(long **)((long)pvVar1 + 0x58),param_1);
  return uVar2;
}

