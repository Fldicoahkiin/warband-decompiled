// FUN_1002f40e0  macOS 0x1002f40e0

void FUN_1002f40e0(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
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
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar3._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x0001002f4170. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar3._0_8_,auVar3._8_8_,uVar2,UNRECOVERED_JUMPTABLE);
  return;
}

