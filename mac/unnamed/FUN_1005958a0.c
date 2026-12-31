// FUN_1005958a0  macOS 0x1005958a0

void FUN_1005958a0(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"useKdTree");
  iVar1 = (**(code **)(*auVar5._0_8_ + 0x68))(auVar5._0_8_,auVar5._8_8_);
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"useMultipleTree");
  (**(code **)(*auVar5._0_8_ + 0x68))(auVar5._0_8_,auVar5._8_8_);
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"useHybridBroadphase");
  iVar2 = (**(code **)(*auVar5._0_8_ + 0x68))(auVar5._0_8_,auVar5._8_8_);
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"standaloneBroadphase");
  iVar3 = (**(code **)(*auVar5._0_8_ + 0x68))(auVar5._0_8_,auVar5._8_8_);
  auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"broadPhaseType");
  (**(code **)(*auVar5._0_8_ + 0xc0))(auVar5._0_8_,auVar5._8_8_,0);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      return;
    }
    auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"broadPhaseType");
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar5._0_8_ + 0xc0);
    uVar4 = 3;
  }
  else {
    auVar5 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"broadPhaseType");
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar5._0_8_ + 0xc0);
    if (iVar3 == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001005959b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar5._0_8_,auVar5._8_8_,uVar4,UNRECOVERED_JUMPTABLE);
  return;
}

