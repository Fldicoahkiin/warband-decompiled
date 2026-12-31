// FUN_10018e750  macOS 0x10018e750

void FUN_10018e750(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined1 local_28 [16];
  
  auVar1 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"constraintData");
  local_28 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"constraintDataOld");
  (**(code **)(*auVar1._0_8_ + 0x88))(auVar1._0_8_,auVar1._8_8_,local_28);
  return;
}

