// hkVariantDataUtil::setArraySize(hkTypeInfoRegistry const*, void*, hkClassMember::Type, hkClass const*, int)  macOS 0x1007f5330

long FUN_1007f5330(long *param_1,long *param_2,int param_3,undefined8 param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = (int)param_2[1];
  iVar6 = iVar7 - param_5;
  if (iVar6 != 0) {
    if (param_3 == 0x19) {
      iVar2 = FUN_10080e760(param_4);
    }
    else {
      lVar5 = FUN_1007fcbd0(param_3);
      iVar2 = (int)*(short *)(lVar5 + 0x10);
    }
    if (param_5 < (int)param_2[1]) {
      lVar5 = (long)(iVar2 * param_5) + *param_2;
      if (param_3 == 0x19) {
        pcVar1 = *(code **)(*param_1 + 0x48);
        uVar3 = FUN_10080e230(param_4);
        lVar4 = (*pcVar1)(param_1,uVar3);
        if (((lVar4 != 0) && (*(long *)(lVar4 + 0x10) != 0)) && (0 < iVar6)) {
          iVar7 = iVar7 - param_5;
          do {
            FUN_1007fe2e0(lVar4,lVar5);
            lVar5 = lVar5 + iVar2;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
      else if ((param_3 == 0x21) && (0 < iVar6)) {
        do {
          FUN_100816c10(lVar5);
          lVar5 = lVar5 + iVar2;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    else {
      if ((int)(*(uint *)((long)param_2 + 0xc) & 0x3fffffff) < param_5) {
        FUN_1007fb270(&DAT_103b87f60,param_2,param_5,iVar2);
      }
      FUN_1007f5130(param_1,param_3,param_4,(long)(iVar2 * iVar7) + *param_2,param_5 - iVar7,iVar2);
    }
    *(int *)(param_2 + 1) = param_5;
  }
  return *param_2;
}

