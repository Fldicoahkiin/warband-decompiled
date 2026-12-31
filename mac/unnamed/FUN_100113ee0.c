// FUN_100113ee0  macOS 0x100113ee0

void FUN_100113ee0(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auVar1 [16];
  
  auVar1 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"timeFactor");
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar1._0_8_ + 0xa8);
                    /* WARNING: Could not recover jumptable at 0x000100113f0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0x3f800000,auVar1._0_8_,auVar1._8_8_,auVar1._8_8_,UNRECOVERED_JUMPTABLE);
  return;
}

