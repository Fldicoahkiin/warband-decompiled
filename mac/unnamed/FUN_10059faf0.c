// FUN_10059faf0  macOS 0x10059faf0

void FUN_10059faf0(long *param_1,undefined8 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x30);
  uVar1 = (**(code **)(*DAT_103b8e7e0 + 0x28))();
                    /* WARNING: Could not recover jumptable at 0x00010059fb23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar1);
  return;
}

