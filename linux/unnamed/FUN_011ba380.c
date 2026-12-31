// FUN_011ba380  Linux 0x11ba380

void FUN_011ba380(undefined8 *param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"limitAxis");
  iVar1 = (**(code **)(*auVar2._0_8_ + 0x68))(auVar2._0_8_,auVar2._8_8_);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"cosineAxis");
                    /* WARNING: Could not recover jumptable at 0x011ba412. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*auVar2._0_8_ + 0xc0))(auVar2._0_8_,auVar2._8_8_,(iVar1 + 1) % 3);
  return;
}

