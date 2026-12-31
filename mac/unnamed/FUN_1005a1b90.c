// FUN_1005a1b90  macOS 0x1005a1b90

void FUN_1005a1b90(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined1 local_28 [16];
  
  auVar1 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"physicsShape");
  local_28 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"oldPhysicsShape");
  (**(code **)(*auVar1._0_8_ + 0x88))(auVar1._0_8_,auVar1._8_8_,local_28);
  return;
}

