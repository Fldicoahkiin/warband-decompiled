// FUN_1000dfc30  macOS 0x1000dfc30

void FUN_1000dfc30(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"stridingType");
  iVar1 = (**(code **)(*auVar2._0_8_ + 0x68))(auVar2._0_8_,auVar2._8_8_);
  if (iVar1 < 1) {
    return;
  }
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"stridingType");
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar2._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x0001000dfc85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar2._0_8_,auVar2._8_8_,iVar1 + 1,UNRECOVERED_JUMPTABLE);
  return;
}

