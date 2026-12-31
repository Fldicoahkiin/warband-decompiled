// FUN_100912480  macOS 0x100912480

void FUN_100912480(undefined8 param_1,undefined4 param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  
  FUN_10090f7e0(param_3 + 0x260,0x20);
  *(undefined4 *)(param_3 + 0x278) = 0;
  FUN_100912afe(param_1,param_2,param_3);
  lVar5 = DAT_1018450c0;
  uVar12 = (ulong)*(int *)(param_3 + 0x278);
  if ((long)uVar12 < 1) {
    uVar16 = 0;
  }
  else {
    lVar13 = *(long *)(param_3 + 0x260);
    pbVar6 = (byte *)(lVar13 + 8);
    uVar16 = 0;
    do {
      if ((*pbVar6 & 1) != 0) break;
      uVar16 = uVar16 + 1;
      pbVar6 = pbVar6 + 0x20;
    } while ((long)uVar16 < (long)uVar12);
    if (0 < (int)uVar16) {
      lVar14 = 0;
      uVar17 = 0;
      uVar12 = 0;
      while( true ) {
        lVar7 = uVar17 * 0x20;
        if ((*(byte *)(*(long *)(lVar5 + 0x141a8) + 0x268 +
                      (long)*(int *)(lVar13 + 4 + lVar7) * 0x1070) & 0x10) != 0) {
          if (uVar17 != uVar12) {
            uVar1 = *(undefined8 *)(lVar13 + 0x18 + lVar7);
            uVar2 = *(undefined8 *)(lVar13 + 0x10 + lVar7);
            uVar3 = *(undefined8 *)(lVar13 + lVar7);
            uVar4 = *(undefined8 *)(lVar13 + 8 + lVar7);
            lVar7 = (long)(int)uVar12;
            if (lVar7 < (long)uVar17) {
              uVar8 = uVar17;
              lVar10 = lVar14;
              do {
                uVar8 = uVar8 - 1;
                *(undefined8 *)(lVar13 + 0x18 + lVar10) = *(undefined8 *)(lVar13 + -8 + lVar10);
                *(undefined8 *)(lVar13 + 0x10 + lVar10) = *(undefined8 *)(lVar13 + -0x10 + lVar10);
                *(undefined8 *)(lVar13 + 8 + lVar10) = *(undefined8 *)(lVar13 + -0x18 + lVar10);
                *(undefined8 *)(lVar13 + lVar10) = *(undefined8 *)(lVar13 + -0x20 + lVar10);
                lVar13 = *(long *)(param_3 + 0x260);
                lVar10 = lVar10 + -0x20;
              } while (lVar7 < (long)uVar8);
            }
            lVar7 = lVar7 * 0x20;
            *(undefined8 *)(lVar13 + 0x18 + lVar7) = uVar1;
            *(undefined8 *)(lVar13 + 0x10 + lVar7) = uVar2;
            *(undefined8 *)(lVar13 + 8 + lVar7) = uVar4;
            *(undefined8 *)(lVar13 + lVar7) = uVar3;
          }
          uVar12 = (ulong)((int)uVar12 + 1);
        }
        uVar17 = uVar17 + 1;
        if (uVar17 == (uVar16 & 0xffffffff)) break;
        lVar13 = *(long *)(param_3 + 0x260);
        lVar14 = lVar14 + 0x20;
      }
      uVar12 = (ulong)*(uint *)(param_3 + 0x278);
    }
  }
  lVar5 = DAT_1018450c0;
  if ((int)uVar16 < (int)uVar12) {
    lVar14 = (long)(int)uVar16;
    lVar13 = lVar14 << 5;
    do {
      lVar7 = *(long *)(param_3 + 0x260);
      lVar10 = lVar14 * 0x20;
      if ((*(byte *)(*(long *)(lVar5 + 0x141a8) + 0x268 +
                    (long)*(int *)(lVar7 + 4 + lVar10) * 0x1070) & 0x10) != 0) {
        iVar15 = (int)uVar16;
        if (iVar15 != (int)lVar14) {
          uVar1 = *(undefined8 *)(lVar7 + 0x18 + lVar10);
          uVar2 = *(undefined8 *)(lVar7 + 0x10 + lVar10);
          uVar3 = *(undefined8 *)(lVar7 + lVar10);
          uVar4 = *(undefined8 *)(lVar7 + 8 + lVar10);
          lVar10 = (long)iVar15;
          if (lVar10 < lVar14) {
            lVar9 = lVar14;
            lVar11 = lVar13;
            do {
              lVar9 = lVar9 + -1;
              *(undefined8 *)(lVar7 + 0x18 + lVar11) = *(undefined8 *)(lVar7 + -8 + lVar11);
              *(undefined8 *)(lVar7 + 0x10 + lVar11) = *(undefined8 *)(lVar7 + -0x10 + lVar11);
              *(undefined8 *)(lVar7 + 8 + lVar11) = *(undefined8 *)(lVar7 + -0x18 + lVar11);
              *(undefined8 *)(lVar7 + lVar11) = *(undefined8 *)(lVar7 + -0x20 + lVar11);
              lVar7 = *(long *)(param_3 + 0x260);
              lVar11 = lVar11 + -0x20;
            } while (lVar10 < lVar9);
          }
          lVar10 = lVar10 * 0x20;
          *(undefined8 *)(lVar7 + 0x18 + lVar10) = uVar1;
          *(undefined8 *)(lVar7 + 0x10 + lVar10) = uVar2;
          *(undefined8 *)(lVar7 + 8 + lVar10) = uVar4;
          *(undefined8 *)(lVar7 + lVar10) = uVar3;
          uVar12 = (ulong)*(uint *)(param_3 + 0x278);
        }
        uVar16 = (ulong)(iVar15 + 1);
      }
      lVar14 = lVar14 + 1;
      lVar13 = lVar13 + 0x20;
    } while (lVar14 < (int)uVar12);
  }
  return;
}

