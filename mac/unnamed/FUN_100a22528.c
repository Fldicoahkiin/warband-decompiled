// FUN_100a22528  macOS 0x100a22528

void FUN_100a22528(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  lVar2 = *param_1;
  if (param_1[1] - lVar2 != 0) {
    uVar4 = param_1[1] - lVar2 >> 3;
    lVar3 = 0;
    uVar1 = 0;
    do {
      if (*(long *)(lVar2 + uVar1 * 8) == param_2) {
        if ((int)uVar1 < 0) {
          return;
        }
        for (uVar1 = lVar3 >> 0x20; uVar1 < uVar4 - 1; uVar1 = uVar1 + 1) {
          *(undefined8 *)(lVar2 + uVar1 * 8) = *(undefined8 *)(lVar2 + 8 + uVar1 * 8);
          lVar2 = *param_1;
          uVar4 = param_1[1] - lVar2 >> 3;
        }
        FUN_10097ddd6();
        return;
      }
      uVar1 = uVar1 + 1;
      lVar3 = lVar3 + 0x100000000;
    } while (uVar1 < uVar4);
  }
  return;
}

