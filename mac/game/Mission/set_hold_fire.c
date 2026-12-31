// Mission::set_hold_fire(int const&, int const&, int const&)  macOS 0x100a387ea

void FUN_100a387ea(long param_1,uint *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  
  uVar14 = (ulong)(int)*param_2;
  lVar5 = *(long *)(param_1 + 0xa6f0 + uVar14 * 0x20);
  if (DAT_1014b36dc == 0) {
    *(int *)(lVar5 + 0x58 + (long)*param_3 * 0x10c0) = param_4;
    lVar6 = DAT_1018450c8;
    lVar5 = DAT_1018450c0;
    if (DAT_101464ca8 != 1) {
      iVar2 = *(int *)(param_1 + 8);
      if (iVar2 < 1) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        do {
          if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8 +
                      (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < iVar2);
      }
      if ((int)uVar8 < iVar2) {
        lVar7 = *(long *)(param_1 + 0x28);
        do {
          lVar12 = *(long *)(lVar7 + (ulong)(uVar8 >> 4) * 8);
          lVar11 = (ulong)(uVar8 & 0xf) * 0x94a0;
          if (*(int *)(lVar12 + 0x34 + lVar11) == 1) {
            uVar4 = *(uint *)(lVar12 + 0x984 + lVar11);
            uVar9 = 0xfa;
            if (DAT_101464ca8 == 0) {
              uVar9 = 7;
            }
            if (uVar4 < uVar9) {
              uVar9 = uVar4;
            }
            if (uVar9 == *param_2) {
              iVar15 = *(int *)(lVar12 + 0x988 + lVar11);
              if (iVar15 < 0) {
                lVar16 = (long)*(int *)(lVar12 + 0x2d0 + lVar11);
                if (lVar16 < 0) {
                  iVar15 = 0;
                }
                else {
                  iVar15 = *(int *)(*(long *)(lVar5 + 0x141a8) + 0x2ec + lVar16 * 0x1070);
                }
              }
              if (((iVar15 == *param_3) &&
                  (*(int *)(lVar12 + 0xc + lVar11) != *(int *)(lVar6 + 0xd0))) &&
                 (*(int *)(lVar12 + 0x2a8 + lVar11) == 1)) {
                *(undefined4 *)(lVar12 + 0x922c + lVar11) = 0;
                *(undefined1 *)(lVar12 + 0x9048 + lVar11) = 1;
                *(undefined4 *)(lVar12 + 0xac0 + lVar11) = 0;
              }
            }
          }
          do {
            uVar8 = uVar8 + 1;
            if (iVar2 <= (int)uVar8) break;
          } while (*(int *)(*(long *)(lVar7 + (ulong)(uVar8 >> 4) * 8) + 8 +
                           (ulong)(uVar8 & 0xf) * 0x94a0) == 0);
        } while ((int)uVar8 < iVar2);
      }
    }
  }
  else {
    puVar1 = (undefined4 *)(lVar5 + 0x10 + (long)*param_3 * 0x10c0);
    if (param_4 == 2) {
      *puVar1 = 0;
    }
    else if (param_4 == 1) {
      *puVar1 = 0;
      lVar5 = DAT_1018450c0;
      iVar2 = DAT_101464ca8;
      if (DAT_101464ca8 != 1) {
        iVar15 = *(int *)(param_1 + 8);
        if (iVar15 < 1) {
          uVar8 = 0;
        }
        else {
          uVar8 = 0;
          do {
            if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8 +
                        (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < iVar15);
        }
        if ((int)uVar8 < iVar15) {
          lVar6 = *(long *)(param_1 + 0x28);
          iVar3 = *param_3;
          uVar4 = *param_2;
          do {
            lVar7 = *(long *)(lVar6 + (ulong)(uVar8 >> 4) * 8);
            lVar12 = (ulong)(uVar8 & 0xf) * 0x94a0;
            uVar9 = *(uint *)(lVar7 + 0x984 + lVar12);
            uVar13 = 0xfa;
            if (iVar2 == 0) {
              uVar13 = 7;
            }
            if (uVar9 < uVar13) {
              uVar13 = uVar9;
            }
            if (uVar13 == (uint)uVar14) {
              iVar10 = *(int *)(lVar7 + 0x988 + lVar12);
              if (iVar10 < 0) {
                lVar11 = (long)*(int *)(lVar7 + 0x2d0 + lVar12);
                if (lVar11 < 0) {
                  iVar10 = 0;
                }
                else {
                  iVar10 = *(int *)(*(long *)(lVar5 + 0x141a8) + 0x2ec + lVar11 * 0x1070);
                }
              }
              if (((iVar10 == iVar3) && (*(int *)(lVar7 + 0x2c + lVar12) == 0)) &&
                 (*(int *)(lVar7 + 0x34 + lVar12) == 1)) {
                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                *(long *)(lVar7 + 0x8bb0 + lVar12) =
                     (&DAT_101843d90)[*(int *)(lVar7 + 0x8ba8 + lVar12)] -
                     (long)(int)(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / -15817.0 +
                                 0.3) * 100000.0);
              }
            }
            do {
              uVar8 = uVar8 + 1;
              if (iVar15 <= (int)uVar8) break;
            } while (*(int *)(*(long *)(lVar6 + (ulong)(uVar8 >> 4) * 8) + 8 +
                             (ulong)(uVar8 & 0xf) * 0x94a0) == 0);
            uVar14 = (ulong)uVar4;
          } while ((int)uVar8 < iVar15);
        }
      }
    }
    else if (param_4 == 0) {
      *puVar1 = 1;
    }
  }
  return;
}

