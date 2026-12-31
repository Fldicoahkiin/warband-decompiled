// FUN_100211760  macOS 0x100211760

void FUN_100211760(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
  uVar1 = (**(code **)(*auVar4._0_8_ + 0x68))(auVar4._0_8_,auVar4._8_8_);
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"materialIndexStridingType");
  iVar2 = (**(code **)(*auVar4._0_8_ + 0x68))(auVar4._0_8_,auVar4._8_8_);
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numMaterials");
  uVar3 = (**(code **)(*auVar4._0_8_ + 0x68))(auVar4._0_8_,auVar4._8_8_);
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"typeAndFlags");
  (**(code **)(*auVar4._0_8_ + 0xc0))
            (auVar4._0_8_,auVar4._8_8_,iVar2 * 2 & 6U | uVar1 & 1 | (uVar3 & 0x1fff) << 3);
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"shapeInfo");
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar4._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x00010021182e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar4._0_8_,auVar4._8_8_,0,UNRECOVERED_JUMPTABLE);
  return;
}

