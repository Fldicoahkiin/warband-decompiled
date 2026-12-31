// Game::ensure_inventory_space(int, int)  Linux 0x105b810

/* Game::ensure_inventory_space(int, int) */

void __thiscall Game::ensure_inventory_space(Game *this,int param_1,int param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  
  lVar12 = item_kinds;
  lVar8 = (long)param_1 * 0x1070 + *(long *)(this + 0x141a8);
  uVar6 = *(ulong *)(lVar8 + 0x268);
  if ((uVar6 & 0x10) == 0) {
    iVar16 = 0x5a;
LAB_0105b87d:
    lVar17 = 0;
    iVar13 = 0;
    do {
      lVar2 = lVar17 * 8;
      lVar17 = lVar17 + 1;
      iVar13 = iVar13 + (uint)(*(int *)(lVar8 + 0x2f0 + lVar2) == -1);
    } while ((int)lVar17 < iVar16);
    if (iVar13 < param_2) {
LAB_0105b8a8:
      bVar5 = false;
      iVar18 = 0;
      uVar15 = vc_rand_seed;
      do {
        iVar10 = 0;
        if (1 < iVar16) {
          bVar5 = true;
          uVar15 = uVar15 * 0x343fd + 0x269ec3;
          iVar10 = (int)((long)(ulong)(uVar15 >> 0x10 & 0x7fff) % (long)iVar16);
        }
        lVar17 = lVar8 + (long)iVar10 * 8;
        iVar10 = *(int *)(lVar17 + 0x2f0);
        if ((iVar10 != -1) && ((*(byte *)(lVar12 + 0xcb1 + (long)iVar10 * 0xd28) & 0x10) == 0)) {
          *(undefined4 *)(lVar17 + 0x2f0) = 0xffffffff;
          iVar13 = iVar13 + 1;
        }
        iVar18 = iVar18 + 1;
      } while ((iVar18 < 200) && (iVar13 < param_2));
      if (bVar5) {
        vc_rand_seed = uVar15;
      }
    }
    iVar16 = 0x5a;
    if ((uVar6 & 0x10) == 0) goto LAB_0105b96e;
    uVar14 = (ulong)(uint)skills._6220_4_;
    uVar15 = *(uint *)(lVar8 + 0x2a4);
  }
  else {
    uVar15 = *(uint *)(lVar8 + 0x2a4);
    uVar14 = (ulong)(uint)skills._6220_4_;
    uVar9 = uVar15 >> 0x10 & 0xf;
    uVar11 = (ulong)uVar9;
    if ((int)skills._6220_4_ < (int)uVar9) {
      uVar11 = uVar14;
    }
    if (10 < (uint)uVar11) {
      iVar16 = 0x60;
      goto LAB_0105b87d;
    }
    iVar16 = *(int *)(&DAT_0143c0e0 + uVar11 * 4);
    if (0 < iVar16) goto LAB_0105b87d;
    if (0 < param_2) {
      iVar13 = 0;
      goto LAB_0105b8a8;
    }
  }
  uVar15 = uVar15 >> 0x10 & 0xf;
  uVar6 = (ulong)uVar15;
  if ((int)uVar14 < (int)uVar15) {
    uVar6 = uVar14;
  }
  iVar16 = 0x60;
  if (((uint)uVar6 < 0xb) && (iVar16 = *(int *)(&DAT_0143c0e0 + uVar6 * 4), iVar16 < 1)) {
    iVar16 = 0x60;
  }
LAB_0105b96e:
  piVar1 = (int *)(lVar8 + 0x2f0);
  iVar13 = 0;
  piVar7 = piVar1;
  do {
    if (*piVar7 == -1) goto LAB_0105b992;
    iVar13 = iVar13 + 1;
    piVar7 = piVar7 + 2;
  } while (iVar16 != iVar13);
  iVar13 = iVar16;
LAB_0105b992:
  iVar18 = iVar13 + 1;
  if (iVar18 < iVar16) {
    do {
      while (lVar12 = (long)iVar18, *(int *)(lVar8 + 0x2f0 + lVar12 * 8) != -1) {
        iVar18 = iVar18 + 1;
        lVar17 = (long)iVar13;
        iVar13 = iVar13 + 1;
        *(undefined8 *)(lVar8 + 0x2f0 + lVar17 * 8) = *(undefined8 *)(lVar8 + 0x2f0 + lVar12 * 8);
        *(undefined4 *)(lVar8 + 0x2f0 + lVar12 * 8) = 0xffffffff;
        if (iVar16 <= iVar18) goto LAB_0105b9e0;
      }
      iVar18 = iVar18 + 1;
    } while (iVar16 != iVar18);
  }
LAB_0105b9e0:
  if (1 < iVar13) {
    lVar12 = 0;
    piVar7 = piVar1;
    do {
      iVar16 = (int)lVar12 + 1;
      if (iVar16 < iVar13) {
        lVar17 = lVar12;
        iVar18 = iVar16;
        do {
          while( true ) {
            lVar12 = (long)iVar18;
            lVar2 = lVar8 + lVar17 * 8;
            lVar3 = lVar8 + lVar12 * 8;
            iVar10 = *(int *)(lVar2 + 0x2f0);
            iVar4 = *(int *)(lVar3 + 0x2f0);
            if (iVar4 <= iVar10) break;
            iVar18 = iVar18 + 1;
            lVar17 = lVar12;
            if (iVar13 == iVar18) goto LAB_0105ba72;
          }
          lVar12 = lVar17;
          if (iVar10 <= iVar4) {
            uVar6 = 0;
            if (-1 < iVar4) {
              uVar6 = (ulong)*(byte *)(lVar3 + 0x2f7);
            }
            uVar11 = 0;
            if (-1 < iVar10) {
              uVar11 = (ulong)*(byte *)(lVar2 + 0x2f7);
            }
            if (*(float *)(item_modifiers + uVar11 * 0x138 + 0x130) <=
                *(float *)(item_modifiers + uVar6 * 0x138 + 0x130) &&
                *(float *)(item_modifiers + uVar6 * 0x138 + 0x130) !=
                *(float *)(item_modifiers + uVar11 * 0x138 + 0x130)) {
              lVar12 = (long)iVar18;
            }
          }
          iVar18 = iVar18 + 1;
          lVar17 = lVar12;
        } while (iVar13 != iVar18);
      }
LAB_0105ba72:
      iVar18 = *piVar7;
      iVar10 = piVar7[1];
      *(undefined8 *)piVar7 = *(undefined8 *)(lVar8 + 0x2f0 + lVar12 * 8);
      lVar17 = lVar12 * 2;
      lVar12 = (long)iVar16;
      piVar1[lVar17] = iVar18;
      (piVar1 + lVar17)[1] = iVar10;
      piVar7 = piVar7 + 2;
    } while (iVar16 != iVar13 + -1);
  }
  return;
}

