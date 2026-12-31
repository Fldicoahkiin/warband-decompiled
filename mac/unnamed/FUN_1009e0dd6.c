// FUN_1009e0dd6  macOS 0x1009e0dd6

void FUN_1009e0dd6(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  FUN_100ab1754();
  puVar2 = (undefined8 *)(param_2 + 0x98);
  puVar5 = (undefined8 *)(param_1 + 0x98);
  for (lVar3 = 9; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + (ulong)bVar6 * -2 + 1;
    puVar5 = puVar5 + (ulong)bVar6 * -2 + 1;
  }
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  lVar3 = *(long *)(param_2 + 0xf0) - *(long *)(param_2 + 0xe8);
  if (lVar3 != 0) {
    FUN_1009e0c60(param_1 + 0xe8,(lVar3 >> 4) * -0x5555555555555555);
    puVar2 = *(undefined8 **)(param_2 + 0xe8);
    puVar5 = *(undefined8 **)(param_2 + 0xf0);
    if (puVar2 != puVar5) {
      puVar4 = *(undefined8 **)(param_1 + 0xf0);
      do {
        puVar4[5] = puVar2[5];
        puVar4[4] = puVar2[4];
        puVar4[3] = puVar2[3];
        puVar4[2] = puVar2[2];
        uVar1 = *puVar2;
        puVar4[1] = puVar2[1];
        *puVar4 = uVar1;
        puVar2 = puVar2 + 6;
        puVar4 = (undefined8 *)(*(long *)(param_1 + 0xf0) + 0x30);
        *(undefined8 **)(param_1 + 0xf0) = puVar4;
      } while (puVar5 != puVar2);
    }
  }
  FUN_1009e0f3c(param_1 + 0x100,param_2 + 0x100);
  FUN_1009e0f3c(param_1 + 0x118,param_2 + 0x118);
  return;
}

