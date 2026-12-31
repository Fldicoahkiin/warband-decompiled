// Agent::refresh_label_banner()  macOS 0x100a861cc

void FUN_100a861cc(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  
  lVar3 = DAT_1018450c8;
  lVar1 = *(long *)(param_1 + 0x940);
  if (lVar1 == 0) {
    return;
  }
  if (*(int *)(lVar1 + 0xc0) == 0) {
    return;
  }
  lVar7 = **(long **)(lVar1 + 0x48);
  lVar2 = (*(long **)(lVar1 + 0x48))[1];
  if (DAT_101464ca8 == 0) {
    iVar13 = *(int *)(param_1 + 0x988);
    uVar6 = 7;
    if (*(uint *)(param_1 + 0x984) < 7) {
      uVar6 = (ulong)*(uint *)(param_1 + 0x984);
    }
    if (iVar13 < 0) {
      if ((long)*(int *)(param_1 + 0x2d0) < 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                         (long)*(int *)(param_1 + 0x2d0) * 0x1070);
      }
    }
    uVar10 = *(uint *)(*(long *)(DAT_1018450c8 + 0xa6f0 + uVar6 * 0x20) + (long)iVar13 * 0x10c0);
    bVar14 = false;
    if ((-1 < (int)uVar10) && (*(int *)(param_1 + 0x2a8) == 1)) {
      if (((int)uVar10 < *(int *)(DAT_1018450c8 + 0xc)) &&
         (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar10 >> 4) * 8) + 8 +
                  (ulong)(uVar10 & 0xf) * 0x94a0) != 0)) {
        bVar14 = uVar10 == *(uint *)(DAT_1018450c8 + 0xd0);
      }
      else {
        bVar14 = false;
      }
    }
    *(undefined4 *)(lVar7 + 0x2b8) = 0;
    iVar13 = *(int *)(lVar3 + 0xd0);
    if ((0 < iVar13) &&
       (cVar4 = FUN_100a43b20(lVar3,iVar13,*(undefined4 *)(param_1 + 0xc)), cVar4 != '\0')) {
      *(undefined4 *)(lVar7 + 0x2b8) = 1;
      uVar8 = 1;
      goto joined_r0x000100a8641b;
    }
  }
  else {
    if (((*(int *)(param_1 + 0x3c) < 0) &&
        (uVar10 = *(uint *)(DAT_1018450c8 + 0xd0), -1 < (int)uVar10)) &&
       ((int)uVar10 < *(int *)(DAT_1018450c8 + 0xc))) {
      lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar10 >> 4) * 8);
      lVar12 = (ulong)(uVar10 & 0xf) * 0x94a0;
      if (*(int *)(lVar3 + 8 + lVar12) == 0) goto LAB_100a86219;
      uVar10 = 0xfa;
      if (*(uint *)(param_1 + 0x984) < 0xfa) {
        uVar10 = *(uint *)(param_1 + 0x984);
      }
      if (uVar10 != *(uint *)(lVar3 + 0x3c + lVar12)) goto LAB_100a86219;
      iVar13 = *(int *)(param_1 + 0x988);
      if (iVar13 < 0) {
        if ((long)*(int *)(param_1 + 0x2d0) < 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                           (long)*(int *)(param_1 + 0x2d0) * 0x1070);
        }
      }
      uVar10 = *(uint *)(*(long *)(DAT_1018450c8 + 0xa6f0 + (ulong)uVar10 * 0x20) +
                        (long)iVar13 * 0x10c0);
      bVar14 = false;
      if ((-1 < (int)uVar10) && ((int)uVar10 < *(int *)(DAT_1018450c8 + 0xc))) {
        bVar14 = *(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar10 >> 4) * 8) + 8
                         + (ulong)(uVar10 & 0xf) * 0x94a0) != 0;
      }
    }
    else {
LAB_100a86219:
      bVar14 = false;
    }
    *(undefined4 *)(lVar7 + 0x2b8) = 0;
    if (-1 < (long)DAT_101846ec0) {
      uVar10 = 7;
      if (*(uint *)(param_1 + 0x980) < 7) {
        uVar10 = *(uint *)(param_1 + 0x980);
      }
      if (uVar10 == (&DAT_1018562b4)[(long)DAT_101846ec0 * 0x40f2]) {
        *(undefined4 *)(lVar7 + 0x2b8) = 1;
        uVar8 = 1;
        goto joined_r0x000100a8641b;
      }
    }
  }
  uVar8 = 0;
joined_r0x000100a8641b:
  bVar14 = !bVar14;
  uVar9 = 0;
  if (!bVar14) {
    uVar9 = uVar8;
  }
  *(undefined4 *)(lVar2 + 0x2b8) = uVar9;
  lVar3 = DAT_1018450c8;
  if (*(int *)(lVar7 + 0x2b8) != 0) {
    uVar10 = 0xa5ffffff;
    if (bVar14) {
      puVar11 = (undefined8 *)(*(long *)(param_1 + 0xa38) + 0x98);
      if (*(long *)(param_1 + 0xa38) == 0) {
        puVar11 = (undefined8 *)(param_1 + 0x44);
      }
      fVar15 = (float)*(undefined8 *)(DAT_1018450c8 + 0xd91c) - (float)*puVar11;
      fVar16 = (float)((ulong)*(undefined8 *)(DAT_1018450c8 + 0xd91c) >> 0x20) -
               (float)((ulong)*puVar11 >> 0x20);
      fVar15 = fVar16 * fVar16 + fVar15 * fVar15;
      uVar10 = 0xffffffff;
      if ((fVar15 <= 600.0) && (uVar10 = 0xa5ffffff, 400.0 < fVar15)) {
        uVar10 = (int)(((fVar15 + -400.0) / 200.0) * 90.0 + 165.0) << 0x18 | 0xffffff;
      }
    }
    uVar5 = 0xd7ffffff;
    if (bVar14) {
      uVar5 = uVar10;
    }
    *(uint *)(lVar7 + 0x164) = uVar5;
    *(undefined4 *)(lVar2 + 0x164) = 0xcd00ff00;
    uVar10 = *(uint *)(param_1 + 0x120);
    fVar15 = 2.05;
    fVar16 = 0.06;
    if ((-1 < (int)uVar10) && ((int)uVar10 < *(int *)(lVar3 + 0xc))) {
      lVar3 = *(long *)(*(long *)(lVar3 + 0x28) + (ulong)(uVar10 >> 4) * 8);
      lVar7 = (ulong)(uVar10 & 0xf) * 0x94a0;
      if (*(int *)(lVar3 + 8 + lVar7) != 0) {
        fVar15 = *(float *)(lVar3 + 0x2c0 + lVar7) * 2.9;
        fVar16 = 1.5;
      }
    }
    *(float *)(lVar1 + 0x100) = fVar15 - (*(float *)(param_1 + 0x2c0) + -1.0) * fVar16;
  }
  return;
}

