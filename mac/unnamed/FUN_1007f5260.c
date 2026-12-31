// FUN_1007f5260  macOS 0x1007f5260

void FUN_1007f5260(long *param_1,long *param_2,int param_3,undefined8 param_4)

{
  short sVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  
  if ((int)param_2[1] != 0) {
    if (param_3 == 0x19) {
      iVar3 = FUN_10080e760(param_4);
      lVar6 = *param_2;
      iVar7 = (int)param_2[1];
      pcVar2 = *(code **)(*param_1 + 0x48);
      uVar4 = FUN_10080e230(param_4);
      lVar5 = (*pcVar2)(param_1,uVar4);
      if (((lVar5 != 0) && (*(long *)(lVar5 + 0x10) != 0)) && (0 < iVar7)) {
        do {
          FUN_1007fe2e0(lVar5,lVar6);
          lVar6 = lVar6 + iVar3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    else {
      lVar6 = FUN_1007fcbd0(param_3);
      if ((param_3 == 0x21) && (iVar7 = (int)param_2[1], 0 < iVar7)) {
        lVar5 = *param_2;
        sVar1 = *(short *)(lVar6 + 0x10);
        do {
          FUN_100816c10(lVar5);
          lVar5 = lVar5 + sVar1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    *(undefined4 *)(param_2 + 1) = 0;
  }
  return;
}

