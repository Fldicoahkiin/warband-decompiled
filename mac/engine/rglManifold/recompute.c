// rglManifold::recompute()  macOS 0x10097ca80

void FUN_10097ca80(long *param_1)

{
  ulong uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  ulong uVar13;
  void *pvVar14;
  void *pvVar15;
  void *pvVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  bool bVar28;
  long *plVar29;
  ulong uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined4 local_104;
  ulong local_100;
  long local_f8;
  long *local_f0;
  int local_e4;
  long *local_e0;
  long *local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  int iStack_c4;
  int local_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar21 = param_1[1];
  lVar18 = *param_1;
  uVar30 = (lVar21 - lVar18 >> 2) * -0x71c71c71c71c71c7;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar30;
  uVar13 = SUB168(auVar10 * ZEXT816(4),0);
  if (SUB168(auVar10 * ZEXT816(4),8) != 0) {
    uVar13 = 0xffffffffffffffff;
  }
  local_d8 = param_1;
  pvVar14 = operator_new__(uVar13);
  auVar11._8_8_ = 0;
  auVar11._0_8_ = uVar30;
  uVar13 = 0xffffffffffffffff;
  if (SUB168(auVar11 * ZEXT816(8),8) == 0) {
    uVar13 = SUB168(auVar11 * ZEXT816(8),0);
  }
  pvVar15 = operator_new__(uVar13);
  if (lVar21 != lVar18) {
    uVar13 = 0;
    do {
      pvVar16 = operator_new__(0x80);
      *(void **)((long)pvVar15 + uVar13 * 8) = pvVar16;
      *(undefined4 *)((long)pvVar14 + uVar13 * 4) = 0;
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar30);
  }
  lVar21 = local_d8[3];
  lVar18 = local_d8[4];
  plVar29 = local_d8;
  if (lVar18 == lVar21) {
    plVar17 = local_d8 + 6;
    plVar20 = local_d8 + 7;
    lVar25 = lVar18;
  }
  else {
    local_f0 = local_d8 + 7;
    uVar13 = 0;
    local_e4 = 0;
    lVar25 = lVar21;
    local_e0 = local_d8 + 6;
    do {
      lVar22 = uVar13 * 0x90;
      uVar30 = (ulong)*(uint *)(lVar21 + lVar22);
      local_100 = uVar13;
      if (0 < (int)*(uint *)(lVar21 + lVar22)) {
        uVar13 = 0;
        local_f8 = lVar22;
        do {
          lVar21 = lVar21 + lVar22;
          iVar12 = *(int *)(lVar21 + 4 + uVar13 * 4);
          uVar1 = uVar13 + 1;
          iVar5 = *(int *)(lVar21 + 4 +
                          (long)(int)((long)((ulong)(uint)((int)uVar1 >> 0x1f) << 0x20 |
                                            uVar1 & 0xffffffff) % (long)(int)uVar30) * 4);
          lVar18 = (long)iVar12;
          if (*(int *)((long)pvVar14 + lVar18 * 4) < 1) {
LAB_10097d01c:
            lVar21 = (long)iVar5;
            puVar9 = (undefined8 *)plVar29[7];
            iStack_c4 = iVar12;
            local_c0 = iVar5;
            if (puVar9 < (undefined8 *)plVar29[8]) {
              *(undefined4 *)(puVar9 + 4) = local_b0;
              puVar9[3] = local_b8;
              puVar9[2] = CONCAT44(uStack_bc,iVar5);
              puVar9[1] = CONCAT44(iVar12,local_c8);
              *puVar9 = local_d0;
              lVar18 = *local_f0 + 0x24;
              *local_f0 = lVar18;
            }
            else {
              FUN_10097e00a(local_e0,&local_d0);
              lVar18 = *local_f0;
              lVar22 = local_f8;
              plVar29 = local_d8;
            }
            lVar25 = (long)*(int *)((long)pvVar14 + lVar21 * 4);
            if (lVar25 < 0x20) {
              lVar27 = *local_e0;
              iVar12 = (int)(lVar18 - lVar27 >> 2) * 0x38e38e39 + -1;
              *(int *)(*(long *)((long)pvVar15 + lVar21 * 8) + lVar25 * 4) = iVar12;
              piVar2 = (int *)((long)pvVar14 + lVar21 * 4);
              *piVar2 = *piVar2 + 1;
              lVar21 = (long)iVar12;
              *(int *)(lVar27 + 4 + lVar21 * 0x24) = (int)local_100;
              *(undefined4 *)(lVar27 + 8 + lVar21 * 0x24) = 0xffffffff;
              *(undefined4 *)(lVar27 + lVar21 * 0x24) = 1;
              *(int *)(plVar29[3] + lVar22 + 0x14 + uVar13 * 4) = iVar12;
            }
            else if (local_e4 == 0) {
              FUN_100ab16ee(&local_d0,"WARNING: neighbour faces exceeds the maximum in manifold");
              local_104 = 0xffff8888;
              FUN_100a1fcde(&local_d0,&local_104,0);
              if ((undefined8 *)CONCAT44(iStack_c4,local_c8) != &local_b8) {
                _free((undefined8 *)CONCAT44(iStack_c4,local_c8));
              }
              local_e4 = 1;
              lVar22 = local_f8;
              plVar29 = local_d8;
            }
          }
          else {
            lVar25 = *(long *)((long)pvVar15 + lVar18 * 8);
            lVar22 = plVar29[6];
            lVar27 = 0;
            bVar28 = false;
            do {
              iVar6 = *(int *)(lVar25 + lVar27 * 4);
              if ((*(int *)(lVar22 + 0x10 + (long)iVar6 * 0x24) != iVar5) &&
                 (*(int *)(lVar22 + 0xc + (long)iVar6 * 0x24) == iVar5)) {
                *(int *)(lVar21 + 0x14 + uVar13 * 4) = iVar6;
                *(int *)(lVar22 + 8 + (long)*(int *)(lVar25 + lVar27 * 4) * 0x24) = (int)local_100;
                piVar2 = (int *)(lVar22 + (long)*(int *)(lVar25 + lVar27 * 4) * 0x24);
                *piVar2 = *piVar2 + 1;
                lVar19 = (long)*(int *)(lVar25 + lVar27 * 4);
                bVar28 = true;
                if (2 < *(int *)(lVar22 + lVar19 * 0x24)) {
                  *(undefined4 *)(lVar22 + lVar19 * 0x24) = 2;
                }
              }
              lVar27 = lVar27 + 1;
            } while (lVar27 < *(int *)((long)pvVar14 + lVar18 * 4));
            lVar22 = local_f8;
            plVar29 = local_d8;
            if (!bVar28) goto LAB_10097d01c;
          }
          lVar21 = plVar29[3];
          uVar30 = (ulong)*(int *)(lVar21 + lVar22);
          uVar13 = uVar1;
        } while ((long)uVar1 < (long)uVar30);
        lVar18 = plVar29[4];
        lVar25 = lVar21;
      }
      uVar13 = local_100 + 1;
      uVar30 = (lVar18 - lVar21 >> 4) * -0x71c71c71c71c71c7;
    } while (uVar13 < uVar30);
    if (lVar18 - lVar21 != 0) {
      uVar13 = 0;
      lVar22 = 0x28;
      do {
        if (0 < *(int *)(lVar25 + uVar13 * 0x90)) {
          lVar27 = local_d8[6];
          lVar19 = 0;
          do {
            lVar26 = (long)*(int *)(lVar25 + lVar22 + -0x14 + lVar19 * 4);
            uVar7 = *(uint *)(lVar27 + 4 + lVar26 * 0x24);
            uVar8 = *(uint *)(lVar27 + 8 + lVar26 * 0x24);
            if (uVar13 != uVar7) {
              uVar8 = uVar7;
            }
            *(uint *)(lVar25 + lVar22 + lVar19 * 4) = uVar8;
            lVar19 = lVar19 + 1;
            lVar25 = lVar21;
          } while (lVar19 < *(int *)(uVar13 * 0x90 + lVar21));
        }
        uVar13 = uVar13 + 1;
        lVar22 = lVar22 + 0x90;
      } while (uVar13 != uVar30);
      plVar29 = local_d8;
    }
    plVar17 = local_e0;
    plVar20 = local_f0;
    if (lVar18 == lVar21) {
      lVar25 = lVar21;
    }
    else {
      uVar13 = 0;
      lVar25 = 4;
      do {
        lVar18 = uVar13 * 0x90;
        *(undefined8 *)(lVar21 + 0x74 + lVar18) = 0;
        *(undefined4 *)(lVar21 + 0x7c + lVar18) = 0;
        lVar21 = plVar29[3];
        iVar12 = *(int *)(lVar21 + lVar18);
        if (0 < iVar12) {
          lVar22 = 0;
          do {
            lVar19 = (long)*(int *)(lVar21 + lVar25 + lVar22 * 4);
            lVar27 = *plVar29;
            *(float *)(lVar21 + 0x74 + lVar18) =
                 *(float *)(lVar27 + lVar19 * 0x24) + *(float *)(lVar21 + 0x74 + lVar18);
            *(float *)(lVar21 + 0x78 + lVar18) =
                 *(float *)(lVar27 + 4 + lVar19 * 0x24) + *(float *)(lVar21 + 0x78 + lVar18);
            *(float *)(lVar21 + 0x7c + lVar18) =
                 *(float *)(lVar27 + 8 + lVar19 * 0x24) + *(float *)(lVar21 + 0x7c + lVar18);
            lVar22 = lVar22 + 1;
            lVar21 = plVar29[3];
            iVar12 = *(int *)(lVar21 + lVar18);
          } while (lVar22 < iVar12);
        }
        fVar32 = 1.0 / (float)iVar12;
        lVar18 = uVar13 * 0x90;
        *(float *)(lVar21 + 0x74 + lVar18) = *(float *)(lVar21 + 0x74 + lVar18) * fVar32;
        *(float *)(lVar21 + 0x78 + lVar18) = *(float *)(lVar21 + 0x78 + lVar18) * fVar32;
        *(float *)(lVar21 + 0x7c + lVar18) = fVar32 * *(float *)(lVar21 + 0x7c + lVar18);
        uVar13 = uVar13 + 1;
        lVar21 = plVar29[3];
        lVar18 = plVar29[4];
        lVar25 = lVar25 + 0x90;
      } while (uVar13 < (ulong)((lVar18 - lVar21 >> 4) * -0x71c71c71c71c71c7));
      lVar25 = lVar21;
    }
  }
  lVar22 = *plVar17;
  if (*plVar20 != lVar22) {
    uVar13 = 0;
    lVar21 = 0x1c;
    do {
      lVar25 = (long)*(int *)(lVar22 + -0x10 + lVar21);
      lVar18 = *plVar29;
      lVar27 = (long)*(int *)(lVar22 + -0xc + lVar21);
      uVar3 = *(undefined8 *)(lVar18 + lVar25 * 0x24);
      uVar4 = *(undefined8 *)(lVar18 + lVar27 * 0x24);
      fVar32 = *(float *)(lVar18 + 8 + lVar25 * 0x24);
      fVar33 = *(float *)(lVar18 + 8 + lVar27 * 0x24);
      *(ulong *)(lVar22 + -8 + lVar21) =
           CONCAT44(((float)((ulong)uVar4 >> 0x20) + (float)((ulong)uVar3 >> 0x20)) * 0.5,
                    ((float)uVar4 + (float)uVar3) * 0.5);
      *(ulong *)(lVar22 + lVar21) = (ulong)(uint)((fVar32 + fVar33) * 0.5);
      uVar13 = uVar13 + 1;
      lVar22 = plVar29[6];
      lVar21 = lVar21 + 0x24;
    } while (uVar13 < (ulong)((plVar29[7] - lVar22 >> 2) * -0x71c71c71c71c71c7));
    lVar21 = plVar29[3];
    lVar18 = plVar29[4];
    lVar25 = lVar21;
  }
  if (lVar18 != lVar25) {
    lVar18 = 0;
    uVar13 = 0;
    do {
      if (2 < *(int *)(lVar21 + lVar18)) {
        lVar27 = (long)*(int *)(lVar21 + 8 + lVar18);
        lVar25 = *plVar29;
        lVar22 = (long)*(int *)(lVar21 + 4 + lVar18);
        fVar32 = *(float *)(lVar25 + lVar22 * 0x24);
        fVar33 = *(float *)(lVar25 + 4 + lVar22 * 0x24);
        fVar34 = *(float *)(lVar25 + lVar27 * 0x24) - fVar32;
        fVar35 = *(float *)(lVar25 + 4 + lVar27 * 0x24) - fVar33;
        fVar31 = *(float *)(lVar25 + 8 + lVar22 * 0x24);
        fVar36 = *(float *)(lVar25 + 8 + lVar27 * 0x24) - fVar31;
        lVar22 = (long)*(int *)(lVar21 + 0xc + lVar18);
        fVar32 = *(float *)(lVar25 + lVar22 * 0x24) - fVar32;
        fVar33 = *(float *)(lVar25 + 4 + lVar22 * 0x24) - fVar33;
        fVar31 = *(float *)(lVar25 + 8 + lVar22 * 0x24) - fVar31;
        *(float *)(lVar21 + 0x54 + lVar18) = fVar35 * fVar31 - fVar36 * fVar33;
        *(float *)(lVar21 + 0x58 + lVar18) = fVar36 * fVar32 - fVar31 * fVar34;
        *(float *)(lVar21 + 0x5c + lVar18) = fVar33 * fVar34 - fVar32 * fVar35;
        lVar21 = plVar29[3];
        fVar32 = *(float *)(lVar21 + 0x54 + lVar18);
        uVar3 = *(undefined8 *)(lVar21 + 0x58 + lVar18);
        fVar33 = (float)uVar3;
        fVar31 = (float)((ulong)uVar3 >> 0x20);
        fVar34 = SQRT(fVar31 * fVar31 + fVar32 * fVar32 + fVar33 * fVar33);
        if (fVar34 <= 1e-10) {
          *(undefined8 *)(lVar21 + 0x54 + lVar18) = 0x3f80000000000000;
          fVar31 = 0.0;
        }
        else {
          fVar35 = 1.0 / fVar34;
          *(float *)(lVar21 + 0x54 + lVar18) = fVar32 * fVar35;
          *(float *)(lVar21 + 0x58 + lVar18) = fVar33 * fVar35;
          fVar31 = fVar31 * fVar35;
        }
        *(float *)(lVar21 + 0x5c + lVar18) = fVar31;
        lVar25 = plVar29[3];
        *(float *)(lVar25 + 100 + lVar18) = ABS(fVar34) * 0.5;
        if (3 < *(int *)(lVar25 + lVar18)) {
          lVar22 = (long)*(int *)(lVar25 + 0xc + lVar18);
          lVar21 = *plVar29;
          lVar27 = (long)*(int *)(lVar25 + 4 + lVar18);
          fVar32 = *(float *)(lVar21 + lVar27 * 0x24);
          fVar33 = *(float *)(lVar21 + 4 + lVar27 * 0x24);
          fVar36 = *(float *)(lVar21 + lVar22 * 0x24) - fVar32;
          fVar37 = *(float *)(lVar21 + 4 + lVar22 * 0x24) - fVar33;
          fVar31 = *(float *)(lVar21 + 8 + lVar27 * 0x24);
          fVar35 = *(float *)(lVar21 + 8 + lVar22 * 0x24) - fVar31;
          lVar22 = (long)*(int *)(lVar25 + 0x10 + lVar18);
          fVar32 = *(float *)(lVar21 + lVar22 * 0x24) - fVar32;
          fVar33 = *(float *)(lVar21 + 4 + lVar22 * 0x24) - fVar33;
          fVar31 = *(float *)(lVar21 + 8 + lVar22 * 0x24) - fVar31;
          fVar38 = fVar37 * fVar31 - fVar35 * fVar33;
          fVar31 = fVar35 * fVar32 - fVar31 * fVar36;
          fVar32 = fVar33 * fVar36 - fVar32 * fVar37;
          *(float *)(lVar25 + 100 + lVar18) =
               ABS(fVar34) * 0.5 +
               ABS(SQRT(fVar32 * fVar32 + fVar31 * fVar31 + fVar38 * fVar38)) * 0.5;
        }
      }
      lVar21 = lVar25;
      uVar13 = uVar13 + 1;
      lVar18 = lVar18 + 0x90;
      lVar25 = lVar21;
    } while (uVar13 < (ulong)((plVar29[4] - lVar21 >> 4) * -0x71c71c71c71c71c7));
  }
  FUN_10097d39e(plVar29);
  lVar21 = plVar29[3];
  lVar18 = plVar29[4];
  if (lVar18 - lVar21 != 0) {
    puVar24 = (undefined4 *)(lVar21 + 0x38);
    uVar13 = 0;
    do {
      lVar25 = (long)*(int *)(lVar21 + uVar13 * 0x90);
      if (0 < lVar25) {
        puVar23 = puVar24;
        do {
          if (puVar23[-4] != -1) {
            *puVar23 = 0x3f800000;
          }
          puVar23 = puVar23 + 1;
          lVar25 = lVar25 + -1;
        } while (lVar25 != 0);
      }
      uVar13 = uVar13 + 1;
      puVar24 = puVar24 + 0x24;
    } while (uVar13 < (ulong)((lVar18 - lVar21 >> 4) * -0x71c71c71c71c71c7));
  }
  operator_delete__(pvVar14);
  lVar21 = *local_d8;
  lVar18 = local_d8[1];
  if (lVar18 != lVar21) {
    uVar13 = 0;
    do {
      pvVar14 = *(void **)((long)pvVar15 + uVar13 * 8);
      if (pvVar14 != (void *)0x0) {
        operator_delete__(pvVar14);
        lVar21 = *local_d8;
        lVar18 = local_d8[1];
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < (ulong)((lVar18 - lVar21 >> 2) * -0x71c71c71c71c71c7));
  }
  operator_delete__(pvVar15);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

