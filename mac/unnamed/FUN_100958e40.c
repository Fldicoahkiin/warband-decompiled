// FUN_100958e40  macOS 0x100958e40

void FUN_100958e40(long param_1,long param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 8);
  param_4 = (long)puVar4 - param_4;
  uVar1 = param_2 + param_4;
  if (uVar1 < param_3) {
    puVar3 = puVar4;
    do {
      FUN_100ab1754(puVar3,uVar1);
      uVar1 = uVar1 + 0x98;
      puVar3 = (undefined4 *)(*(long *)(param_1 + 8) + 0x98);
      *(undefined4 **)(param_1 + 8) = puVar3;
    } while (uVar1 < param_3);
  }
  if (param_4 != 0) {
    lVar2 = (param_4 >> 3) * 8;
    do {
      puVar4 = puVar4 + -0x26;
      FUN_100ab1816(puVar4,param_2 + -0x98 + lVar2);
      lVar2 = lVar2 + -0x98;
    } while (lVar2 != 0);
  }
  return;
}

