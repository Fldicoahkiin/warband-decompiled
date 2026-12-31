// FUN_1007d5570  macOS 0x1007d5570

void FUN_1007d5570(long param_1,long param_2,long param_3,int param_4)

{
  uint *puVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  if (0 < param_4) {
    lVar6 = (long)param_4;
    do {
      lVar4 = (long)*(short *)(param_3 + -2 + lVar6 * 2);
      lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 0x10);
      uVar2 = *(ushort *)(lVar3 + lVar4 * 4);
      uVar5 = (ulong)*(ushort *)(lVar3 + 2 + lVar4 * 4);
      if (uVar5 != 0) {
        lVar3 = *(long *)(*(long *)(param_1 + 0x30) + 0x20);
        do {
          lVar4 = uVar5 * 4;
          uVar5 = uVar5 - 1;
          puVar1 = (uint *)(*(long *)(param_2 + 0x30) + 0xc +
                           (long)*(int *)(lVar3 + -4 + (ulong)uVar2 * 4 + lVar4) * 0x50);
          *puVar1 = *puVar1 | 0x3f000010;
        } while (0 < (int)uVar5);
      }
      lVar6 = lVar6 + -1;
    } while (0 < (int)lVar6);
  }
  return;
}

