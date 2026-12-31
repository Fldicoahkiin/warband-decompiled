// FUN_1000df7f0  macOS 0x1000df7f0

void FUN_1000df7f0(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"priority");
  iVar1 = (**(code **)(*auVar2._0_8_ + 0x68))(auVar2._0_8_,auVar2._8_8_);
  if (iVar1 < 2) {
    return;
  }
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"priority");
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar2._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x0001000df846. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar2._0_8_,auVar2._8_8_,iVar1 + 1,UNRECOVERED_JUMPTABLE);
  return;
}

