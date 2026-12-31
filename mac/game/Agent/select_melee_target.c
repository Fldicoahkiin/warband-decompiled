// Agent::select_melee_target()  macOS 0x100a711ca

uint FUN_100a711ca(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_44;
  uint local_38;
  float local_34;
  
  lVar3 = DAT_1018450c8;
  lVar9 = (long)*(int *)(param_1 + 0x8fe0);
  if (lVar9 < 1) {
    local_38 = 0xffffffff;
  }
  else {
    lVar11 = *(long *)(DAT_1018450c8 + 0x28);
    puVar12 = (uint *)(param_1 + 0x8c74);
    local_44 = -100.0;
    local_38 = 0xffffffff;
    do {
      uVar8 = *puVar12;
      lVar2 = *(long *)(lVar11 + (ulong)(uVar8 >> 4) * 8);
      lVar10 = (ulong)(uVar8 & 0xf) * 0x94a0;
      if (*(int *)(lVar2 + 0x34 + lVar10) == 1) {
        fVar13 = *(float *)(lVar2 + 0x44 + lVar10) - *(float *)(param_1 + 0x44);
        fVar14 = *(float *)(lVar2 + 0x48 + lVar10) - *(float *)(param_1 + 0x48);
        fVar15 = *(float *)(lVar2 + 0x4c + lVar10) - *(float *)(param_1 + 0x4c);
        fVar13 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13);
        iVar1 = *(int *)(param_1 + 0x120);
        if (iVar1 < 0) {
          fVar13 = fVar13 + 0.5;
        }
        else {
          fVar13 = fVar13 + 20.0;
        }
        fVar13 = 100.0 / fVar13;
        if (100.0 <= fVar13) {
          fVar13 = 100.0;
        }
        iVar5 = FUN_100a6fa64(lVar2 + lVar10,0);
        if (((-1 < iVar5) &&
            (uVar6 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar5 * 0xd28), uVar6 < 0x12))
           && ((0x30700UL >> (uVar6 & 0x3f) & 1) != 0)) {
          fVar13 = fVar13 * 1.5;
        }
        iVar5 = *(int *)(lVar2 + 0x120 + lVar10);
        if (iVar5 != -1) {
          fVar13 = fVar13 * 0.85;
        }
        if ((*(int *)(lVar2 + 0x2a8 + lVar10) == 1) && (*(int *)(lVar2 + 0xacc + lVar10) == 0xf)) {
          iVar7 = *(int *)(lVar2 + 0x9070 + lVar10) + 1;
          fVar13 = fVar13 * (1.0 / ((float)(iVar7 * iVar7) + 4.0));
          fVar14 = fVar13 * 0.05;
          if (iVar5 != -1) {
            fVar13 = fVar14;
          }
          if (iVar1 != -1) goto LAB_100a713e8;
        }
        else {
          fVar13 = fVar13 * (1.0 / ((float)*(int *)(lVar2 + 0x9070 + lVar10) + 4.0));
LAB_100a713e8:
          fVar14 = fVar13;
        }
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        fVar14 = (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 1.0) *
                 fVar14;
        if (local_44 < fVar14) {
          local_44 = fVar14;
          local_38 = uVar8;
        }
      }
      puVar12 = puVar12 + 0xe;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    if (-1 < (int)local_38) {
      return local_38;
    }
  }
  iVar1 = *(int *)(lVar3 + 8);
  if (iVar1 < 1) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(lVar3 + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8 +
                  (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < iVar1);
  }
  if ((int)uVar8 < iVar1) {
    lVar3 = *(long *)(lVar3 + 0x28);
    local_34 = 1e+09;
    do {
      lVar9 = *(long *)(lVar3 + (ulong)(uVar8 >> 4) * 8);
      lVar11 = (ulong)(uVar8 & 0xf) * 0x94a0;
      if (((*(int *)(lVar9 + 0x34 + lVar11) == 1) && (*(int *)(lVar9 + 0x2c + lVar11) == 0)) &&
         ((uVar8 != *(uint *)(param_1 + 0xc) &&
          ((cVar4 = FUN_100a6fb64(param_1,lVar9 + lVar11), cVar4 != '\0' &&
           (fVar15 = *(float *)(lVar9 + 0x48 + lVar11) - *(float *)(param_1 + 0x48),
           fVar13 = *(float *)(lVar9 + 0x44 + lVar11) - *(float *)(param_1 + 0x44),
           fVar14 = *(float *)(lVar9 + 0x4c + lVar11) - *(float *)(param_1 + 0x4c),
           fVar13 = fVar14 * fVar14 + fVar15 * fVar15 + fVar13 * fVar13, fVar13 < local_34)))))) {
        local_38 = uVar8;
        local_34 = fVar13;
      }
      do {
        uVar8 = uVar8 + 1;
        if (iVar1 <= (int)uVar8) break;
      } while (*(int *)(*(long *)(lVar3 + (ulong)(uVar8 >> 4) * 8) + 8 +
                       (ulong)(uVar8 & 0xf) * 0x94a0) == 0);
    } while ((int)uVar8 < iVar1);
  }
  return local_38;
}

