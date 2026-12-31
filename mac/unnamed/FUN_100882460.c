// FUN_100882460  macOS 0x100882460

void FUN_100882460(long param_1,undefined8 param_2)

{
  long *plVar1;
  
  (**(code **)(**(long **)(param_1 + 0x18) + 0x58))();
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010088248e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x58))(plVar1,param_2);
  return;
}

