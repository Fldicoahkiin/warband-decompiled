// FUN_10086bfa0  macOS 0x10086bfa0

void FUN_10086bfa0(long param_1,int param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(param_1 + 0x18) + 0x20);
                    /* WARNING: Could not recover jumptable at 0x00010086bfb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(param_1 + 0x18),param_2 * *(int *)(param_1 + 0x20),param_3,
             UNRECOVERED_JUMPTABLE);
  return;
}

