// FUN_0119ccb0  Linux 0x119ccb0

void FUN_0119ccb0(undefined8 *param_1)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar2;
  undefined1 auVar3 [16];
  
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
  uVar2 = (**(code **)(*auVar3._0_8_ + 0x68))(auVar3._0_8_,auVar3._8_8_);
  if (7 < uVar2) {
    return;
  }
  lVar1 = *(long *)*param_1;
  switch(uVar2) {
  case 0:
    auVar3 = (**(code **)(lVar1 + 0x20))();
    (**(code **)(*auVar3._0_8_ + 0xc0))(auVar3._0_8_,auVar3._8_8_,0);
    auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar3._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x0119ce80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(auVar3._0_8_,auVar3._8_8_,0,UNRECOVERED_JUMPTABLE);
    return;
  case 1:
    auVar3 = (**(code **)(lVar1 + 0x20))();
    (**(code **)(*auVar3._0_8_ + 0xc0))(auVar3._0_8_,auVar3._8_8_,1);
    auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
    break;
  case 2:
    auVar3 = (**(code **)(lVar1 + 0x20))();
    (**(code **)(*auVar3._0_8_ + 0xc0))(auVar3._0_8_,auVar3._8_8_,2);
    auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
    goto code_r0x0119cf4c;
  case 3:
    auVar3 = (**(code **)(lVar1 + 0x20))();
    (**(code **)(*auVar3._0_8_ + 0xc0))(auVar3._0_8_,auVar3._8_8_,3);
    auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
    goto code_r0x0119cfcc;
  case 4:
    auVar3 = (**(code **)(lVar1 + 0x20))();
    (**(code **)(*auVar3._0_8_ + 0xc0))(auVar3._0_8_,auVar3._8_8_,4);
    auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
code_r0x0119cfcc:
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar3._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x0119cfe6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(auVar3._0_8_,auVar3._8_8_,1,UNRECOVERED_JUMPTABLE);
    return;
  case 5:
    auVar3 = (**(code **)(lVar1 + 0x20))();
    (**(code **)(*auVar3._0_8_ + 0xc0))(auVar3._0_8_,auVar3._8_8_,4);
    auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
code_r0x0119cf4c:
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar3._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x0119cf66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(auVar3._0_8_,auVar3._8_8_,2,UNRECOVERED_JUMPTABLE);
    return;
  case 6:
    auVar3 = (**(code **)(lVar1 + 0x20))();
    (**(code **)(*auVar3._0_8_ + 0xc0))(auVar3._0_8_,auVar3._8_8_,4);
    auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar3._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x0119cd8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(auVar3._0_8_,auVar3._8_8_,3,UNRECOVERED_JUMPTABLE);
    return;
  case 7:
    auVar3 = (**(code **)(lVar1 + 0x20))((long *)*param_1,"type");
    (**(code **)(*auVar3._0_8_ + 0xc0))(auVar3._0_8_,auVar3._8_8_,4);
    auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar3._0_8_ + 0xc0);
                    /* WARNING: Could not recover jumptable at 0x0119ce06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar3._0_8_,auVar3._8_8_,4,UNRECOVERED_JUMPTABLE);
  return;
}

