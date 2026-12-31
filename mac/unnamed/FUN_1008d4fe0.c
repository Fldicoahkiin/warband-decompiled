// FUN_1008d4fe0  macOS 0x1008d4fe0

void FUN_1008d4fe0(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  ulong uVar5;
  byte *pbVar6;
  size_t sVar7;
  char cVar8;
  byte bVar9;
  long lVar10;
  
  pbVar6 = DAT_10145c060;
  sVar3 = DAT_10145c044;
  bVar2 = *DAT_10145c060;
  lVar10 = 0x12;
  if (DAT_10145c060[1] == 1) {
    lVar10 = 0x312;
  }
  if (DAT_10145c050 != (void *)0x0) {
    operator_delete__(DAT_10145c050);
  }
  uVar5 = (ulong)DAT_10145c048;
  DAT_10145c050 = operator_new__(uVar5);
  if (uVar5 != 0) {
    sVar3 = (short)(((ushort)(sVar3 >> 0xf) >> 0xd) + sVar3) >> 3;
    pbVar6 = pbVar6 + lVar10 + (ulong)bVar2;
    sVar7 = (size_t)sVar3;
    uVar5 = 0;
    do {
      bVar2 = *pbVar6;
      iVar1 = (int)uVar5;
      if ((char)bVar2 < '\0') {
        cVar8 = bVar2 + 0x81;
        do {
          _memcpy((void *)(uVar5 + (long)DAT_10145c050),pbVar6 + 1,sVar7);
          uVar5 = (ulong)(uint)((int)uVar5 + (int)sVar3);
          cVar8 = cVar8 + -1;
        } while (cVar8 != '\0');
        bVar2 = bVar2 ^ 0x80;
        pbVar6 = pbVar6 + 1 + sVar7;
      }
      else {
        bVar9 = 0xff;
        lVar10 = 0;
        do {
          _memcpy((void *)((ulong)(uint)(iVar1 + (int)lVar10) + (long)DAT_10145c050),
                  pbVar6 + lVar10 + 1,sVar7);
          bVar9 = bVar9 + 1;
          lVar10 = lVar10 + sVar7;
        } while (bVar2 != bVar9);
        pbVar6 = pbVar6 + ((ulong)bVar2 + 1) * sVar7 + 1;
      }
      uVar4 = iVar1 + (bVar2 + 1) * (int)sVar3;
      uVar5 = (ulong)uVar4;
    } while (uVar4 < DAT_10145c048);
  }
  return;
}

