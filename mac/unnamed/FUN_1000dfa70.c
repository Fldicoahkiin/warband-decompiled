// FUN_1000dfa70  macOS 0x1000dfa70

void FUN_1000dfa70(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"factorA");
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_factorA");
  (**(code **)(*auVar2._0_8_ + 0x80))(auVar2._0_8_,auVar2._8_8_);
  (**(code **)(*auVar1._0_8_ + 0xa8))(auVar1._0_8_,auVar1._8_8_);
  auVar1 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"factorB");
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"old_factorB");
  (**(code **)(*auVar2._0_8_ + 0x80))(auVar2._0_8_,auVar2._8_8_);
                    /* WARNING: Could not recover jumptable at 0x0001000dfb06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*auVar1._0_8_ + 0xa8))(auVar1._0_8_,auVar1._8_8_);
  return;
}

