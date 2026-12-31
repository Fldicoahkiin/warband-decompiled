// _hkGskManifold_removePoint  macOS 0x100795ef0

void FUN_100795ef0(byte *param_1,int param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  
  bVar4 = param_1[2];
  uVar18 = (ulong)bVar4;
  uVar14 = bVar4 - 1;
  param_1[2] = (byte)uVar14;
  *(undefined8 *)(param_1 + (long)param_2 * 8 + 4) =
       *(undefined8 *)(param_1 + (ulong)uVar14 * 8 + 4);
  uVar12 = (int)((*param_1 - 1) + (uint)param_1[1]) >> 1;
  if (-1 < (int)uVar12) {
    pbVar15 = param_1 + uVar18 * 8 + 4;
    pbVar16 = param_1 + (long)(int)uVar14 * 8 + 4;
    uVar14 = 0xffffffff;
    if (-2 < (int)~uVar12) {
      uVar14 = ~uVar12;
    }
    uVar19 = (ulong)(uVar12 + 1 + uVar14);
    uVar1 = uVar19 + 1;
    uVar21 = uVar1 & 0x1fffffff8;
    uVar17 = 0;
    if (uVar21 != 0) {
      lVar20 = uVar19 * 4;
      if ((param_1 + uVar18 * 8 + lVar20 + 4 < param_1 + uVar18 * 8 + -4) ||
         (uVar17 = 0, param_1 + uVar18 * 8 + lVar20 + -4 < param_1 + (uVar18 * 8 | 4))) {
        uVar12 = uVar12 - (int)uVar21;
        pbVar16 = pbVar16 + uVar21 * 4;
        pbVar15 = pbVar15 + uVar21 * 4;
        lVar20 = (long)(int)(bVar4 - 1) * 8;
        uVar17 = 0;
        do {
          pbVar3 = param_1 + uVar17 * 4 + uVar18 * 8 + 4;
          uVar5 = *(undefined4 *)(pbVar3 + 4);
          uVar6 = *(undefined4 *)(pbVar3 + 8);
          uVar7 = *(undefined4 *)(pbVar3 + 0xc);
          pbVar2 = param_1 + uVar17 * 4 + uVar18 * 8 + 0x14;
          uVar8 = *(undefined4 *)pbVar2;
          uVar9 = *(undefined4 *)(pbVar2 + 4);
          uVar10 = *(undefined4 *)(pbVar2 + 8);
          uVar11 = *(undefined4 *)(pbVar2 + 0xc);
          pbVar2 = param_1 + uVar17 * 4 + lVar20 + 4;
          *(undefined4 *)pbVar2 = *(undefined4 *)pbVar3;
          *(undefined4 *)(pbVar2 + 4) = uVar5;
          *(undefined4 *)(pbVar2 + 8) = uVar6;
          *(undefined4 *)(pbVar2 + 0xc) = uVar7;
          pbVar2 = param_1 + uVar17 * 4 + lVar20 + 0x14;
          *(undefined4 *)pbVar2 = uVar8;
          *(undefined4 *)(pbVar2 + 4) = uVar9;
          *(undefined4 *)(pbVar2 + 8) = uVar10;
          *(undefined4 *)(pbVar2 + 0xc) = uVar11;
          uVar17 = uVar17 + 8;
        } while (uVar21 != uVar17);
        uVar17 = uVar21;
      }
    }
    if (uVar1 != uVar17) {
      iVar13 = uVar12 + 1;
      do {
        uVar5 = *(undefined4 *)pbVar15;
        pbVar15 = pbVar15 + 4;
        *(undefined4 *)pbVar16 = uVar5;
        pbVar16 = pbVar16 + 4;
        iVar13 = iVar13 + -1;
      } while (0 < iVar13);
    }
  }
  FUN_100796010();
  return;
}

