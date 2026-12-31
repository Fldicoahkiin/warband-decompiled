// FUN_10093e23e  macOS 0x10093e23e

int FUN_10093e23e(void)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  byte *pbVar5;
  
  lVar2 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
  if (0 < (long)*(int *)(lVar2 + 0x278)) {
    pbVar5 = (byte *)(*(long *)(lVar2 + 0x260) + 8);
    uVar3 = 0;
    do {
      if ((*pbVar5 & 1) != 0) break;
      uVar3 = uVar3 + 1;
      pbVar5 = pbVar5 + 0x20;
    } while ((long)uVar3 < (long)*(int *)(lVar2 + 0x278));
    if (0 < (int)uVar3) {
      uVar3 = uVar3 & 0xffffffff;
      piVar4 = (int *)(*(long *)(lVar2 + 0x260) + 0x14);
      iVar1 = 0;
      do {
        if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + (long)piVar4[-4] * 0x1070) &
            0x10) == 0) {
          iVar1 = iVar1 + *piVar4;
        }
        piVar4 = piVar4 + 8;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      return iVar1;
    }
  }
  return 0;
}

