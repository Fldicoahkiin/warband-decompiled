// FUN_011bee00  Linux 0x11bee00

void FUN_011bee00(undefined8 *param_1)

{
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  
  auStack_38 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"constraintDataOld");
  auStack_28 = auStack_38;
  auStack_18 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"constraintData");
  (**(code **)(*auStack_18._0_8_ + 0x88))(auStack_18._0_8_,auStack_18._8_8_,auStack_38);
  return;
}

