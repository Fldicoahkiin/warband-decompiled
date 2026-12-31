// FUN_10003ec80  macOS 0x10003ec80

void FUN_10003ec80(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"limitAxis");
  iVar1 = (**(code **)(*auVar2._0_8_ + 0x68))(auVar2._0_8_,auVar2._8_8_);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"cosineAxis");
  iVar1 = (iVar1 + 1) % 3;
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar2._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x00010003eced. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar2._0_8_,auVar2._8_8_,iVar1,iVar1,UNRECOVERED_JUMPTABLE);
  return;
}

