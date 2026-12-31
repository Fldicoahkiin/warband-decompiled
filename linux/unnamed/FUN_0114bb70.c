// FUN_0114bb70  Linux 0x114bb70

long FUN_0114bb70(ulong param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  
  lVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
    }
  }
  iVar6 = 0x40;
  if (param_1 != 0) {
    iVar6 = (int)lVar1;
  }
  lVar1 = 0;
  if (param_2 != 0) {
    for (; (param_2 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
    }
  }
  iVar5 = 0x40;
  if (param_2 != 0) {
    iVar5 = (int)lVar1;
  }
  iVar3 = iVar6;
  if (iVar5 <= iVar6) {
    iVar3 = iVar5;
  }
  param_1 = param_1 >> ((byte)iVar6 & 0x3f);
  param_2 = param_2 >> ((byte)iVar3 & 0x3f);
  do {
    lVar1 = 0;
    if (param_2 != 0) {
      for (; (param_2 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
      }
    }
    bVar4 = 0;
    if (param_2 != 0) {
      bVar4 = (byte)lVar1;
    }
    uVar7 = param_2 >> (bVar4 & 0x3f);
    uVar2 = uVar7;
    param_2 = param_1 - uVar7;
    if (param_1 <= uVar7) {
      uVar2 = param_1;
      param_2 = uVar7 - param_1;
    }
    param_1 = uVar2;
  } while (param_2 != 0);
  return param_1 << ((byte)iVar3 & 0x3f);
}

