// FUN_0119fb40  Linux 0x119fb40

void FUN_0119fb40(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"startBoneIndex");
  uVar1 = (**(code **)(*auVar3._0_8_ + 0x68))(auVar3._0_8_,auVar3._8_8_);
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numBones");
  uVar2 = (**(code **)(*auVar3._0_8_ + 0x68))(auVar3._0_8_,auVar3._8_8_);
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"startBoneSetId");
  (**(code **)(*auVar3._0_8_ + 0xc0))(auVar3._0_8_,auVar3._8_8_,uVar1);
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numBoneSets");
                    /* WARNING: Could not recover jumptable at 0x0119fc21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*auVar3._0_8_ + 0xc0))(auVar3._0_8_,auVar3._8_8_,uVar2);
  return;
}

