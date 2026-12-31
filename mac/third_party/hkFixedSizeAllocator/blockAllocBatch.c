// hkFixedSizeAllocator::blockAllocBatch(void**, int, int)  macOS 0x1007fb4f0

void FUN_1007fb4f0(long param_1,ulong *param_2,int param_3)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong *puVar6;
  
  puVar1 = param_2 + param_3;
  puVar2 = *(undefined8 **)(param_1 + 8);
  puVar3 = puVar2;
  puVar6 = param_2;
  if (0 < param_3) {
    do {
      puVar3 = (undefined8 *)0x0;
      if (puVar2 == (undefined8 *)0x0) break;
      *puVar6 = (ulong)puVar2;
      puVar6 = puVar6 + 1;
      puVar2 = (undefined8 *)*puVar2;
      puVar3 = puVar2;
    } while (puVar6 < puVar1);
  }
  *(undefined8 **)(param_1 + 8) = puVar3;
  *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) - ((long)puVar6 - (long)param_2 >> 3);
  if (puVar6 < puVar1) {
    do {
      uVar5 = *(ulong *)(param_1 + 0x48);
      puVar4 = puVar6;
      if (uVar5 < *(ulong *)(param_1 + 0x50)) {
        do {
          if (puVar1 <= puVar4) break;
          *puVar4 = uVar5;
          puVar4 = puVar4 + 1;
          uVar5 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x10);
          *(ulong *)(param_1 + 0x48) = uVar5;
        } while (uVar5 < *(ulong *)(param_1 + 0x50));
        *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) - ((long)puVar4 - (long)puVar6 >> 3);
      }
      else {
        uVar5 = FUN_10080dd60(param_1 + 8);
        *puVar6 = uVar5;
        puVar4 = puVar6 + 1;
      }
      puVar6 = puVar4;
    } while (puVar4 < puVar1);
  }
  return;
}

