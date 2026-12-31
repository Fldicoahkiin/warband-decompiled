// FUN_10024abc0  macOS 0x10024abc0

undefined8 FUN_10024abc0(long param_1,ulong param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  auVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                     (param_1 + 0x10,param_2);
  plVar1 = *(long **)(param_1 + 0x28);
  if (plVar1 == (long *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00010024abe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,auVar3._0_8_,auVar3._8_8_,*(code **)(*plVar1 + 0x30))
  ;
  return uVar2;
}

