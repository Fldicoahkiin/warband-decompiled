// FUN_011c0fd0  Linux 0x11c0fd0

void FUN_011c0fd0(undefined8 *param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"stridingType");
  iVar1 = (**(code **)(*auVar2._0_8_ + 0x68))(auVar2._0_8_,auVar2._8_8_);
  if (iVar1 < 1) {
    return;
  }
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"stridingType");
                    /* WARNING: Could not recover jumptable at 0x011c104c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*auVar2._0_8_ + 0xc0))(auVar2._0_8_,auVar2._8_8_,iVar1 + 1);
  return;
}

