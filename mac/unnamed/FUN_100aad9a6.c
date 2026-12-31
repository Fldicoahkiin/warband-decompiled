// FUN_100aad9a6  macOS 0x100aad9a6

void FUN_100aad9a6(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar4;
  long lVar3;
  undefined8 *puVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  uVar7 = *(ulong *)(param_1 + 0x20);
  plVar6 = puVar1 + (uVar7 >> 7);
  if (puVar4 == puVar1) {
    puVar5 = (undefined8 *)0x0;
    puVar8 = (undefined8 *)0x0;
  }
  else {
    puVar5 = (undefined8 *)((ulong)((uint)uVar7 & 0x7f) * 0x20 + *plVar6);
    uVar7 = uVar7 + *(long *)(param_1 + 0x28);
    puVar8 = (undefined8 *)((ulong)((uint)uVar7 & 0x7f) * 0x20 + puVar1[uVar7 >> 7]);
  }
  if (puVar8 != puVar5) {
    do {
      (**(code **)*puVar5)(puVar5);
      puVar5 = puVar5 + 4;
      if ((long)puVar5 - *plVar6 == 0x1000) {
        puVar5 = (undefined8 *)plVar6[1];
        plVar6 = plVar6 + 1;
      }
    } while (puVar8 != puVar5);
    puVar1 = *(undefined8 **)(param_1 + 8);
    puVar4 = *(undefined8 **)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar3 = (long)puVar4 - (long)puVar1;
  while (uVar7 = lVar3 >> 3, 2 < uVar7) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar1;
    lVar3 = *(long *)(param_1 + 0x10) - (long)puVar1;
  }
  if (uVar7 == 1) {
    uVar2 = 0x40;
  }
  else {
    if (uVar7 != 2) {
      return;
    }
    uVar2 = 0x80;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  return;
}

