// FUN_1005a1bf0  macOS 0x1005a1bf0

void FUN_1005a1bf0(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"broadPhaseType");
  iVar1 = (**(code **)(*auVar2._0_8_ + 0x68))(auVar2._0_8_,auVar2._8_8_);
  if (iVar1 == 3) {
    auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"broadPhaseType");
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar2._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x0001005a1c3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(auVar2._0_8_,auVar2._8_8_,2,UNRECOVERED_JUMPTABLE);
    return;
  }
  return;
}

