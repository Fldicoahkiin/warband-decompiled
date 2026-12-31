// FUN_1008d16d0  macOS 0x1008d16d0

void FUN_1008d16d0(long param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_1008a60c0(*(undefined8 *)(param_1 + 0x28));
                    /* WARNING: Could not recover jumptable at 0x0001008d16fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x38))(plVar1,param_2,param_3,*(code **)(*plVar1 + 0x38));
  return;
}

