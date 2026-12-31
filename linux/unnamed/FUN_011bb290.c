// FUN_011bb290  Linux 0x11bb290

void FUN_011bb290(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"useKdTree");
  iVar2 = (**(code **)(*auVar6._0_8_ + 0x68))(auVar6._0_8_,auVar6._8_8_);
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"useMultipleTree");
  (**(code **)(*auVar6._0_8_ + 0x68))(auVar6._0_8_,auVar6._8_8_);
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"useHybridBroadphase");
  iVar3 = (**(code **)(*auVar6._0_8_ + 0x68))(auVar6._0_8_,auVar6._8_8_);
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"standaloneBroadphase");
  iVar4 = (**(code **)(*auVar6._0_8_ + 0x68))(auVar6._0_8_,auVar6._8_8_);
  auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"broadPhaseType");
  (**(code **)(*auVar6._0_8_ + 0xc0))(auVar6._0_8_,auVar6._8_8_,0);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      return;
    }
    auVar6 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"broadPhaseType");
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar6._0_8_ + 0xc0);
    uVar5 = 3;
  }
  else {
    lVar1 = *(long *)*param_1;
    if (iVar4 == 0) {
      auVar6 = (**(code **)(lVar1 + 0x20))((long *)*param_1,"broadPhaseType");
      UNRECOVERED_JUMPTABLE = *(code **)(*auVar6._0_8_ + 0xc0);
      uVar5 = 2;
    }
    else {
      auVar6 = (**(code **)(lVar1 + 0x20))();
      UNRECOVERED_JUMPTABLE = *(code **)(*auVar6._0_8_ + 0xc0);
      uVar5 = 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x011bb3ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar6._0_8_,auVar6._8_8_,uVar5,UNRECOVERED_JUMPTABLE);
  return;
}

