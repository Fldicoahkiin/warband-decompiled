// FUN_100113f10  macOS 0x100113f10

void FUN_100113f10(undefined8 *param_1)

{
  undefined2 uVar1;
  long lVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
  uVar1 = (**(code **)(*auVar4._0_8_ + 0x68))(auVar4._0_8_,auVar4._8_8_);
  switch(uVar1) {
  case 0:
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
    (**(code **)(*auVar4._0_8_ + 0xc0))(auVar4._0_8_,auVar4._8_8_,0);
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar4._0_8_ + 0xc0);
    uVar3 = 0;
    goto LAB_100114110;
  case 1:
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
    lVar2 = *auVar4._0_8_;
    uVar3 = 1;
    break;
  case 2:
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
    lVar2 = *auVar4._0_8_;
    uVar3 = 2;
    goto LAB_100114052;
  case 3:
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
    lVar2 = *auVar4._0_8_;
    uVar3 = 3;
    goto LAB_100114007;
  case 4:
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
    lVar2 = *auVar4._0_8_;
    uVar3 = 4;
LAB_100114007:
    (**(code **)(lVar2 + 0xc0))(auVar4._0_8_,auVar4._8_8_,uVar3);
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar4._0_8_ + 0xc0);
    uVar3 = 1;
    goto LAB_100114110;
  case 5:
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
    lVar2 = *auVar4._0_8_;
    uVar3 = 4;
LAB_100114052:
    (**(code **)(lVar2 + 0xc0))(auVar4._0_8_,auVar4._8_8_,uVar3);
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar4._0_8_ + 0xc0);
    uVar3 = 2;
    goto LAB_100114110;
  case 6:
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
    (**(code **)(*auVar4._0_8_ + 0xc0))(auVar4._0_8_,auVar4._8_8_,4);
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
    UNRECOVERED_JUMPTABLE = *(code **)(*auVar4._0_8_ + 0xc0);
    uVar3 = 3;
    goto LAB_100114110;
  case 7:
    auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"type");
    lVar2 = *auVar4._0_8_;
    uVar3 = 4;
    break;
  default:
    return;
  }
  (**(code **)(lVar2 + 0xc0))(auVar4._0_8_,auVar4._8_8_,uVar3);
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"numElements");
  UNRECOVERED_JUMPTABLE = *(code **)(*auVar4._0_8_ + 0xc0);
  uVar3 = 4;
LAB_100114110:
                    /* WARNING: Could not recover jumptable at 0x000100114114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(auVar4._0_8_,auVar4._8_8_,uVar3,UNRECOVERED_JUMPTABLE);
  return;
}

