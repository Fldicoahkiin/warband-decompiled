// FUN_1008824a0  macOS 0x1008824a0

void FUN_1008824a0(undefined4 param_1,undefined4 param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  
  (**(code **)(**(long **)(param_3 + 0x18) + 0x60))();
  plVar1 = *(long **)(param_3 + 0x20);
  if (plVar1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008824e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x60))(param_1,param_2,plVar1,param_4);
  return;
}

