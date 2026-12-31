// FUN_1008e0d60  macOS 0x1008e0d60

void FUN_1008e0d60(long param_1,undefined4 *param_2,undefined1 *param_3,int param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  
  *param_3 = 0;
  uVar5 = 0xffffffff;
  if (*(long **)(param_1 + 0x1f8) != *(long **)(param_1 + 0x1f0)) {
    lVar3 = **(long **)(param_1 + 0x1f0);
    lVar1 = *(long *)(lVar3 + 0x238);
    lVar3 = *(long *)(lVar3 + 0x240) - lVar1;
    if (lVar3 != 0) {
      uVar5 = 0xffffffff;
      uVar6 = 0;
      do {
        if (*(int *)(*(long *)(lVar1 + uVar6 * 8) + 0x1bc) == param_4) {
          uVar5 = uVar6 & 0xffffffff;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulong)(lVar3 >> 3));
    }
  }
  uVar4 = (undefined4)uVar5;
  if ((*(long **)(param_1 + 0x210) != *(long **)(param_1 + 0x208)) &&
     (lVar3 = **(long **)(param_1 + 0x208), plVar2 = *(long **)(lVar3 + 0x48),
     *(long **)(lVar3 + 0x50) != plVar2)) {
    lVar3 = *plVar2;
    lVar1 = *(long *)(lVar3 + 0x238);
    lVar3 = *(long *)(lVar3 + 0x240) - lVar1;
    if (lVar3 != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(long *)(lVar1 + uVar6 * 8) + 0x1bc) == param_4) {
          *param_3 = 1;
          uVar5 = uVar6 & 0xffffffff;
        }
        uVar4 = (undefined4)uVar5;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (ulong)(lVar3 >> 3));
    }
  }
  *param_2 = uVar4;
  return;
}

