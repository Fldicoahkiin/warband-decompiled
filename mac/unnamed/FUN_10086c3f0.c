// FUN_10086c3f0  macOS 0x10086c3f0

void FUN_10086c3f0(long param_1,int param_2,undefined8 param_3)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = *(long **)(*(long *)(param_1 + 0x10) + 0x18);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0xb8);
                    /* WARNING: Could not recover jumptable at 0x00010086c408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,param_2 + *(int *)(param_1 + 0x18),param_3,UNRECOVERED_JUMPTABLE);
  return;
}

