// FUN_1000dfe80  macOS 0x1000dfe80

void FUN_1000dfe80(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
  iVar1 = (**(code **)(*auVar3._0_8_ + 0x68))(auVar3._0_8_,auVar3._8_8_);
  if (iVar1 < 3) {
    return;
  }
  iVar2 = -1;
  if (iVar1 < 5) {
    iVar2 = 0;
  }
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar3._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x0001000dfee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar3._0_8_,auVar3._8_8_,iVar1 + -1 + iVar2,UNRECOVERED_JUMPTABLE);
  return;
}

