// hkImage::Descriptor::getNumBitsPerPixel() const  macOS 0x10072e560

int FUN_10072e560(long param_1)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar8 = (ulong)iVar2;
  iVar5 = 0;
  if (0 < (long)uVar8) {
    lVar1 = *(long *)(param_1 + 8);
    uVar6 = uVar8;
    do {
      uVar6 = uVar6 - 1;
      piVar3 = (int *)(lVar1 + -0xc + uVar8 * 0xc);
      iVar5 = iVar2;
      do {
        if (*(int *)(lVar1 + 4 + uVar6 * 0xc) * *(int *)(param_1 + 4) +
            *(int *)(lVar1 + uVar6 * 0xc) <= *piVar3) {
          return -1;
        }
        iVar5 = iVar5 + -1;
        piVar3 = piVar3 + -3;
      } while (0 < iVar5);
    } while (0 < (int)uVar6);
    iVar5 = 0;
    if (0 < iVar2) {
      pbVar4 = (byte *)(*(long *)(param_1 + 8) + 10);
      iVar5 = 0;
      do {
        iVar2 = -1;
        if ((ulong)*pbVar4 < 4) {
          iVar2 = *(int *)(&DAT_100b438e4 + (ulong)*pbVar4 * 4);
        }
        iVar5 = iVar5 + iVar2;
        pbVar4 = pbVar4 + 0xc;
        uVar7 = (int)uVar8 - 1;
        uVar8 = (ulong)uVar7;
      } while (uVar7 != 0);
      iVar5 = iVar5 * 8;
    }
  }
  return iVar5;
}

