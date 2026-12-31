// FUN_0119fac0  Linux 0x119fac0

void FUN_0119fac0(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"boneIndex");
  uVar1 = (**(code **)(*auVar2._0_8_ + 0x68))(auVar2._0_8_,auVar2._8_8_);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"boneSetId");
                    /* WARNING: Could not recover jumptable at 0x0119fb36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*auVar2._0_8_ + 0xc0))(auVar2._0_8_,auVar2._8_8_,uVar1);
  return;
}

