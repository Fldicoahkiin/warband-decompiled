// FUN_100052040  macOS 0x100052040

void FUN_100052040(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  long lVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"yieldStrength");
  lVar1 = (**(code **)(*auVar2._0_8_ + 0x78))(auVar2._0_8_,auVar2._8_8_,8);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"yieldStrengthDiag");
  (**(code **)(*auVar2._0_8_ + 0xb8))(auVar2._0_8_,auVar2._8_8_,lVar1,4);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"yieldStrengthOffDiag");
  (**(code **)(*auVar2._0_8_ + 0xb8))(auVar2._0_8_,auVar2._8_8_,lVar1 + 0x10,4);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"ultimateStrength");
  lVar1 = (**(code **)(*auVar2._0_8_ + 0x78))(auVar2._0_8_,auVar2._8_8_,8);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"ultimateStrengthDiag");
  (**(code **)(*auVar2._0_8_ + 0xb8))(auVar2._0_8_,auVar2._8_8_,lVar1,4);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"ultimateStrengthOffDiag");
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar2._0_8_ + 0xb8);
                    /* WARNING: Could not recover jumptable at 0x000100052140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar2._0_8_,auVar2._8_8_,lVar1 + 0x10,4,UNRECOVERED_JUMPTABLE);
  return;
}

