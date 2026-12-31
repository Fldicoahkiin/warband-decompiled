// FUN_011bc250  Linux 0x11bc250

void FUN_011bc250(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined1 auVar4 [16];
  
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
  uVar1 = (**(code **)(*auVar4._0_8_ + 0x68))(auVar4._0_8_,auVar4._8_8_);
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"materialIndexStridingType");
  uVar2 = (**(code **)(*auVar4._0_8_ + 0x68))(auVar4._0_8_,auVar4._8_8_);
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numMaterials");
  sVar3 = (**(code **)(*auVar4._0_8_ + 0x68))(auVar4._0_8_,auVar4._8_8_);
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"typeAndFlags");
  (**(code **)(*auVar4._0_8_ + 0xc0))
            (auVar4._0_8_,auVar4._8_8_,sVar3 * 8 | uVar1 & 1 | (uVar2 & 3) * 2);
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"shapeInfo");
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar4._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x011bc37d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar4._0_8_,auVar4._8_8_,0,UNRECOVERED_JUMPTABLE);
  return;
}

