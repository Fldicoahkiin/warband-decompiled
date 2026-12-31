// hkFreeListMemorySystem::heapCanAllocTotal(int)  Linux 0x110c370

/* hkFreeListMemorySystem::heapCanAllocTotal(int) */

undefined8 hkFreeListMemorySystem::heapCanAllocTotal(int param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined4 in_register_0000003c;
  
  plVar1 = *(long **)(CONCAT44(in_register_0000003c,param_1) + 0x20);
  if (plVar1 == (long *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0110c380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x30))();
  return uVar2;
}

