// hkVariantDataUtil::newArray(hkTypeInfoRegistry const*, hkClassMember::Type, hkClass const*, void*, int, int)  macOS 0x1007f5130

void FUN_1007f5130(long *param_1,int param_2,undefined8 param_3,undefined8 *param_4,int param_5,
                  int param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (param_2 < 0x19) {
    if ((param_2 == 0x14) && (0 < param_5)) {
      do {
        *param_4 = 0;
        param_4 = (undefined8 *)((long)param_4 + (long)param_6);
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
  }
  else if (param_2 == 0x19) {
    pcVar1 = *(code **)(*param_1 + 0x48);
    uVar3 = FUN_10080e230(param_3);
    lVar4 = (*pcVar1)(param_1,uVar3);
    if ((lVar4 != 0) && (0 < param_5)) {
      do {
        uVar2 = FUN_10080e760(param_3);
        FUN_10080c4d0(param_4,0,uVar2);
        if (*(long *)(lVar4 + 0x10) != 0) {
          FUN_1007fe2c0(lVar4,param_4,1);
        }
        param_4 = (undefined8 *)((long)param_4 + (long)param_6);
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
  }
  else if (param_2 == 0x1c) {
    if (0 < param_5) {
      do {
        param_4[1] = 0;
        *param_4 = 0;
        param_4 = (undefined8 *)((long)param_4 + (long)param_6);
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
  }
  else if ((param_2 == 0x21) && (0 < param_5)) {
    do {
      FUN_100816ac0(param_4);
      param_4 = (undefined8 *)((long)param_4 + (long)param_6);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

