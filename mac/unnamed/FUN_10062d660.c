// FUN_10062d660  macOS 0x10062d660

undefined8
FUN_10062d660(long param_1,ulong param_2,uint param_3,undefined8 param_4,int param_5,char param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = (ulong)param_3;
  uVar5 = param_2 & 0xffffffff;
  uVar4 = 0;
  switch((&DAT_100b37ea0)[uVar5 * 4]) {
  case 1:
    uVar4 = *(undefined8 *)(param_1 + 0x18 + (ulong)(byte)(&DAT_100b37ea1)[uVar5 * 4] * 8);
    break;
  case 2:
    if (param_3 == 0x19) {
      uVar4 = FUN_10080e230(param_4);
      uVar4 = FUN_100851b00(param_1,uVar4);
      if ((param_6 != '\0') && (iVar1 = FUN_10080e440(param_4), 0 < iVar1)) {
        iVar1 = 0;
        do {
          lVar3 = FUN_10080e460(param_4,iVar1);
          if ((*(byte *)(lVar3 + 0x18) < 0x1c) &&
             ((0xc400000U >> (*(byte *)(lVar3 + 0x18) & 0x1f) & 1) != 0)) {
            uVar4 = FUN_100851a80(param_1,uVar4);
            break;
          }
          iVar1 = iVar1 + 1;
          iVar2 = FUN_10080e440(param_4);
        } while (iVar1 < iVar2);
      }
    }
    else {
      uVar4 = FUN_10062d810(param_1,uVar6,param_4);
    }
    if (param_5 != 0) {
      uVar4 = FUN_100851ad0(param_1,uVar4,param_5);
    }
    uVar4 = FUN_100851ab0(param_1,uVar4);
    return uVar4;
  case 3:
    param_4 = 0;
    goto LAB_10062d740;
  case 4:
    uVar4 = FUN_100851ad0(param_1,*(undefined8 *)
                                   (param_1 + 0x18 + (ulong)(byte)(&DAT_100b37ea1)[uVar5 * 4] * 8),
                          (uint)(byte)(&DAT_100b37ea2)[uVar5 * 4]);
    break;
  case 5:
    uVar4 = FUN_10062d810(param_1,uVar6,param_4);
    uVar4 = FUN_100851a80(param_1,uVar4);
    break;
  case 6:
  case 7:
    uVar6 = param_2;
LAB_10062d740:
    uVar4 = FUN_10062d810(param_1,uVar6,param_4);
  }
  if (param_5 == 0) {
    return uVar4;
  }
  uVar4 = FUN_100851ad0(param_1,uVar4,param_5);
  return uVar4;
}

