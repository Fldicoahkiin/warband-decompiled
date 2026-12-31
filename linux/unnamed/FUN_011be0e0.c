// FUN_011be0e0  Linux 0x11be0e0

void FUN_011be0e0(undefined8 *param_1)

{
  long lVar1;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"yieldStrength");
  lVar1 = (**(code **)(*auVar2._0_8_ + 0x78))(auVar2._0_8_,auVar2._8_8_,8);
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"yieldStrengthDiag");
  (**(code **)(*auVar3._0_8_ + 0xb8))
            (auVar3._0_8_,auVar3._8_8_,lVar1,4,in_R8,in_R9,auVar3,auVar2,auVar3);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"yieldStrengthOffDiag");
  (**(code **)(*auVar2._0_8_ + 0xb8))(auVar2._0_8_,auVar2._8_8_,lVar1 + 0x10,4,in_R8,in_R9,auVar2);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"ultimateStrength");
  lVar1 = (**(code **)(*auVar2._0_8_ + 0x78))(auVar2._0_8_,auVar2._8_8_,8);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"ultimateStrengthDiag");
  (**(code **)(*auVar2._0_8_ + 0xb8))(auVar2._0_8_,auVar2._8_8_,lVar1,4,in_R8,in_R9,auVar2);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"ultimateStrengthOffDiag");
                    /* WARNING: Could not recover jumptable at 0x011be248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*auVar2._0_8_ + 0xb8))(auVar2._0_8_,auVar2._8_8_,lVar1 + 0x10,4);
  return;
}

