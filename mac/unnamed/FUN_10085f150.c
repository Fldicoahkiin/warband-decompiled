// FUN_10085f150  macOS 0x10085f150

void FUN_10085f150(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x28);
  uVar1 = (**(code **)(*DAT_103b8e7e0 + 0x38))();
                    /* WARNING: Could not recover jumptable at 0x00010085f197. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,uVar1,param_4);
  return;
}

