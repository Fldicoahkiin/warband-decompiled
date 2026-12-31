// FUN_100958e40  macOS 0x100958e40

void FUN_100958e40(long param_1,long param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 8);
  param_4 = lVar3 - param_4;
  uVar1 = param_2 + param_4;
  if (uVar1 < param_3) {
    lVar2 = lVar3;
    do {
      FUN_100ab1754(lVar2,uVar1);
      uVar1 = uVar1 + 0x98;
      lVar2 = *(long *)(param_1 + 8) + 0x98;
      *(long *)(param_1 + 8) = lVar2;
    } while (uVar1 < param_3);
  }
  if (param_4 != 0) {
    lVar2 = (param_4 >> 3) * 8;
    do {
      lVar3 = lVar3 + -0x98;
      FUN_100ab1816(lVar3,param_2 + -0x98 + lVar2);
      lVar2 = lVar2 + -0x98;
    } while (lVar2 != 0);
  }
  return;
}

