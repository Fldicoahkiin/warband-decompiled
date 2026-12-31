// FUN_01156f10  Linux 0x1156f10

void FUN_01156f10(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x20);
  lVar3 = lVar2 + (ulong)param_3 * 0x24;
  *(undefined4 *)(lVar2 + 0x18 + (ulong)param_2 * 0x24) = *(undefined4 *)(lVar3 + 0x18);
  uVar1 = *(uint *)(lVar3 + 0x14);
  if (uVar1 != 0xffffffff) {
    do {
      lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20) + (ulong)uVar1 * 0x24;
      uVar1 = *(uint *)(lVar3 + 0x14);
    } while (uVar1 != 0xffffffff);
  }
  *(uint *)(lVar3 + 0x14) = param_2;
  return;
}

