// Agent::select_ranged_target()  macOS 0x100a728e2

uint FUN_100a728e2(long param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 local_e4;
  float local_e0;
  uint local_dc;
  float local_d8 [19];
  uint auStack_8c [21];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar8 = *(uint *)(param_1 + 0xb4c);
  iVar6 = 0;
  if ((-1 < (int)uVar8) && ((int)uVar8 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar9 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar8 >> 4) * 8);
    lVar10 = (ulong)(uVar8 & 0xf) * 0x94a0;
    if (*(int *)(lVar9 + 8 + lVar10) != 0) {
      fVar13 = *(float *)(param_1 + 0x48) - *(float *)(lVar9 + 0x48 + lVar10);
      fVar11 = *(float *)(param_1 + 0x44) - *(float *)(lVar9 + 0x44 + lVar10);
      fVar12 = *(float *)(param_1 + 0x4c) - *(float *)(lVar9 + 0x4c + lVar10);
      fVar11 = 100.0 / (SQRT(fVar12 * fVar12 + fVar13 * fVar13 + fVar11 * fVar11) + 0.5);
      if (100.0 <= fVar11) {
        fVar11 = 100.0;
      }
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      auStack_8c[1] = uVar8;
      local_d8[0] = (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 1.0) *
                    (1.0 / ((float)*(int *)(lVar9 + 0x9070 + lVar10) + 7.0)) * fVar11 * 1.35;
      iVar6 = 1;
    }
  }
  local_e4 = 0xffffffff;
  iVar4 = *(int *)(param_1 + 0x8fe0);
  if (0 < (long)iVar4) {
    lVar9 = *(long *)(DAT_1018450c8 + 0x28);
    lVar10 = 0;
    do {
      uVar1 = *(uint *)(param_1 + 0x8c74 + lVar10 * 0x38);
      lVar5 = *(long *)(lVar9 + (ulong)(uVar1 >> 4) * 8);
      lVar7 = (ulong)(uVar1 & 0xf) * 0x94a0;
      if (*(int *)(lVar5 + 0x34 + lVar7) == 1) {
        fVar11 = 100.0 / (SQRT(*(float *)(param_1 + 0x8c78 + lVar10 * 0x38)) + 0.5);
        if (100.0 <= fVar11) {
          fVar11 = 100.0;
        }
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        fVar11 = (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 1.0) *
                 (1.0 / ((float)*(int *)(lVar5 + 0x9070 + lVar7) + 7.0)) * fVar11;
        if (uVar1 == uVar8) {
          fVar11 = fVar11 * 1.35;
        }
        if (iVar6 < 1) {
          lVar5 = 0;
        }
        else {
          lVar5 = 0;
          do {
            if (local_d8[lVar5] <= fVar11) break;
            lVar5 = lVar5 + 1;
          } while (lVar5 < iVar6);
        }
        iVar3 = (int)lVar5;
        if (iVar3 < iVar6) {
          lVar5 = (long)iVar6;
          do {
            auStack_8c[lVar5 + 1] = auStack_8c[lVar5];
            local_d8[lVar5] = local_d8[lVar5 + -1];
            lVar5 = lVar5 + -1;
          } while (iVar3 < lVar5);
        }
        auStack_8c[(long)iVar3 + 1] = uVar1;
        local_d8[iVar3] = fVar11;
        iVar6 = iVar6 + 1;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != iVar4);
  }
  if (0 < iVar6) {
    lVar9 = 0;
    do {
      uVar8 = auStack_8c[lVar9 + 1];
      iVar4 = FUN_100a72d84(param_1,uVar8,&local_e4);
      if (iVar4 != 0) {
        local_dc = uVar8;
        if (-1 < (int)uVar8) goto LAB_100a72d56;
        goto LAB_100a72c06;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < iVar6);
  }
  local_dc = 0xffffffff;
LAB_100a72c06:
  iVar6 = *(int *)(DAT_1018450c8 + 8);
  if (iVar6 < 1) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8 +
                  (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < iVar6);
  }
  if ((int)uVar8 < iVar6) {
    lVar9 = *(long *)(DAT_1018450c8 + 0x28);
    local_e0 = 1e+09;
    do {
      lVar10 = *(long *)(lVar9 + (ulong)(uVar8 >> 4) * 8);
      lVar5 = (ulong)(uVar8 & 0xf) * 0x94a0;
      if ((((*(int *)(lVar10 + 0x34 + lVar5) == 1) && (*(int *)(lVar10 + 0x2c + lVar5) == 0)) &&
          (uVar8 != *(uint *)(param_1 + 0xc))) &&
         ((cVar2 = FUN_100a6fb64(param_1,lVar10 + lVar5), cVar2 != '\0' &&
          (fVar13 = *(float *)(lVar10 + 0x48 + lVar5) - *(float *)(param_1 + 0x48),
          fVar11 = *(float *)(lVar10 + 0x44 + lVar5) - *(float *)(param_1 + 0x44),
          fVar12 = *(float *)(lVar10 + 0x4c + lVar5) - *(float *)(param_1 + 0x4c),
          fVar11 = fVar12 * fVar12 + fVar13 * fVar13 + fVar11 * fVar11, fVar11 < local_e0)))) {
        local_e0 = fVar11;
        local_dc = uVar8;
      }
      do {
        uVar8 = uVar8 + 1;
        if (iVar6 <= (int)uVar8) break;
      } while (*(int *)(*(long *)(lVar9 + (ulong)(uVar8 >> 4) * 8) + 8 +
                       (ulong)(uVar8 & 0xf) * 0x94a0) == 0);
    } while ((int)uVar8 < iVar6);
  }
LAB_100a72d56:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_dc;
}

