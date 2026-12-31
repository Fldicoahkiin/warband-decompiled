// FUN_011c0ee0  Linux 0x11c0ee0

void FUN_011c0ee0(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_factorA");
  uVar1 = (**(code **)(*auVar2._0_8_ + 0x80))(auVar2._0_8_,auVar2._8_8_);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"factorA");
  (**(code **)(*auVar2._0_8_ + 0xa8))(uVar1,auVar2._0_8_,auVar2._8_8_);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_factorB");
  uVar1 = (**(code **)(*auVar2._0_8_ + 0x80))(auVar2._0_8_,auVar2._8_8_);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"factorB");
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar2._0_8_ + 0xa8);
                    /* WARNING: Could not recover jumptable at 0x011c0fce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,auVar2._0_8_,auVar2._8_8_,auVar2._8_8_,UNRECOVERED_JUMPTABLE);
  return;
}

