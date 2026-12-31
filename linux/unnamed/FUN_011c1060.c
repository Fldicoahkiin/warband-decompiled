// FUN_011c1060  Linux 0x11c1060

void FUN_011c1060(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
  iVar1 = (**(code **)(*auVar2._0_8_ + 0x68))(auVar2._0_8_,auVar2._8_8_);
  if (iVar1 < 3) {
    return;
  }
  if (4 < iVar1) {
    iVar1 = iVar1 + -1;
  }
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar2._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x011c10e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar2._0_8_,auVar2._8_8_,iVar1 + -1,UNRECOVERED_JUMPTABLE);
  return;
}

