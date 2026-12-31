// FUN_10074af70  macOS 0x10074af70

ulong FUN_10074af70(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    return 0;
  }
  uVar8 = param_2 >> 1 & 0x7f;
  lVar2 = *(long *)(param_1 + 0xf0);
  uVar1 = *(uint *)(*(long *)(param_1 + 0xa0) + 0x54 + (ulong)(param_2 >> 8) * 0x60);
  uVar9 = (ulong)(uVar1 >> 8);
  iVar10 = (uVar1 & 0xff) - 1;
  iVar4 = 0;
  do {
    iVar3 = iVar10;
    do {
      iVar10 = iVar3;
      if (iVar10 - iVar4 < 4) {
        for (pbVar5 = (byte *)(lVar2 + ((long)iVar4 + uVar9) * 8);
            (iVar10 = uVar8 - pbVar5[4], iVar10 < 0 || ((int)(uint)pbVar5[5] <= iVar10));
            pbVar5 = pbVar5 + 8) {
        }
        goto LAB_10074b026;
      }
      iVar3 = iVar10 + iVar4 >> 1;
      lVar6 = (long)iVar3 + uVar9;
      iVar7 = uVar8 - *(byte *)(lVar2 + 4 + lVar6 * 8);
    } while (iVar7 < 0);
    iVar4 = iVar3 + 1;
  } while ((int)(uint)*(byte *)(lVar2 + 5 + lVar6 * 8) <= iVar7);
  pbVar5 = (byte *)(lVar2 + lVar6 * 8);
LAB_10074b026:
  if (*(int *)(param_1 + 0x38) == 0) {
    return (ulong)*pbVar5;
  }
  return (ulong)*(uint *)(*(long *)(param_1 + 0x30) + (ulong)*pbVar5 * 4);
}

