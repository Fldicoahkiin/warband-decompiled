// FUN_100920cb6  macOS 0x100920cb6

void FUN_100920cb6(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  
  puVar4 = *(undefined8 **)(param_1 + 8);
  uVar6 = *(ulong *)(param_1 + 0x20);
  lVar5 = *(long *)(param_1 + 0x10) - (long)puVar4;
  if (lVar5 != 0) {
    plVar2 = puVar4 + uVar6 / 0x55;
    lVar3 = (uVar6 % 0x55) * 0x30 + *plVar2;
    uVar6 = uVar6 + *(long *)(param_1 + 0x28);
    while ((uVar6 % 0x55) * 0x30 + puVar4[uVar6 / 0x55] != lVar3) {
      lVar3 = lVar3 + 0x30;
      if (lVar3 - *plVar2 == 0xff0) {
        lVar3 = plVar2[1];
        plVar2 = plVar2 + 1;
      }
    }
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  while (uVar6 = lVar5 >> 3, 2 < uVar6) {
    operator_delete((void *)*puVar4);
    puVar4 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar4;
    lVar5 = *(long *)(param_1 + 0x10) - (long)puVar4;
  }
  if (uVar6 == 1) {
    uVar1 = 0x2a;
  }
  else {
    if (uVar6 != 2) {
      return;
    }
    uVar1 = 0x55;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  return;
}

