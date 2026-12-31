// FUN_011c0e50  Linux 0x11c0e50

void FUN_011c0e50(undefined8 *param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"priority");
  iVar1 = (**(code **)(*auVar2._0_8_ + 0x68))(auVar2._0_8_,auVar2._8_8_);
  if (iVar1 < 2) {
    return;
  }
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"priority");
                    /* WARNING: Could not recover jumptable at 0x011c0ecd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*auVar2._0_8_ + 0xc0))(auVar2._0_8_,auVar2._8_8_,iVar1 + 1);
  return;
}

