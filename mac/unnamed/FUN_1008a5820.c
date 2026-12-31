// FUN_1008a5820  macOS 0x1008a5820

void FUN_1008a5820(long param_1,uint param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(*(long *)(param_1 + 0x18) + 0x18) + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0001008a583c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long *)(param_1 + 0x18) + 0x18,
             *(undefined4 *)(*(long *)(param_1 + 0x20) + (ulong)param_2 * 4),param_3,
             *(long *)(param_1 + 0x20),UNRECOVERED_JUMPTABLE);
  return;
}

