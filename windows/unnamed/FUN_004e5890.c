// FUN_004e5890  Windows 0x4e5890

int FUN_004e5890(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_004e5770(param_1);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (iVar1 != 0x13f) {
    if (((iVar1 == 0x15d) || (iVar1 == 0x149)) || (iVar1 == 0x171)) {
      bVar3 = param_2 == 3;
    }
    else if ((((iVar1 == 0x167) || (iVar1 == 0x153)) ||
             ((iVar1 == 0x17b || ((iVar1 == 0x162 || (iVar1 == 0x14e)))))) || (iVar1 == 0x176)) {
      if (param_2 == 1) {
        return 1;
      }
      bVar3 = param_2 == 2;
    }
    else {
      if (((iVar1 != 0x158) && (iVar1 != 0x144)) && (iVar1 != 0x16c)) {
        return iVar2;
      }
      bVar3 = param_2 == iVar2;
    }
    if (!bVar3) {
      return iVar2;
    }
  }
  return 1;
}

