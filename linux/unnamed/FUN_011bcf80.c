// FUN_011bcf80  Linux 0x11bcf80

void FUN_011bcf80(undefined8 *param_1)

{
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  
  auStack_38 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"oldPhysicsShape");
  auStack_28 = auStack_38;
  auStack_18 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"physicsShape");
  (**(code **)(*auStack_18._0_8_ + 0x88))(auStack_18._0_8_,auStack_18._8_8_,auStack_38);
  return;
}

