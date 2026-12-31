// hkFreeListMemorySystem::setHeapScrubValues(unsigned int, unsigned int)  Linux 0x110c3a0

/* hkFreeListMemorySystem::setHeapScrubValues(unsigned int, unsigned int) */

void hkFreeListMemorySystem::setHeapScrubValues(uint param_1,uint param_2)

{
  long *plVar1;
  undefined4 in_register_0000003c;
  
  plVar1 = *(long **)(CONCAT44(in_register_0000003c,param_1) + 0x20);
  if (plVar1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0110c3b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x48))();
  return;
}

