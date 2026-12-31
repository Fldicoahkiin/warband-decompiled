// _hk4dGskCollidePointsWithPlane  macOS 0x100779cf0

void FUN_100779cf0(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_2f4;
  float local_2e0;
  int local_2dc;
  undefined1 local_2a8 [192];
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_198;
  float local_194;
  float local_190;
  float local_188;
  float local_184;
  float local_180;
  undefined1 local_178 [192];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_1 + 0x18) != 0) {
    fVar1 = *(float *)(param_1 + 0x90);
    fVar2 = *param_2;
    fVar3 = param_2[1];
    fVar4 = *(float *)(param_1 + 0x28);
    fVar20 = 1.0;
    fVar12 = (fVar2 - fVar3) * fVar4;
    local_2e0 = fVar1;
    iVar8 = *(int *)(param_1 + 0x18);
    local_2f4 = fVar1;
    do {
      fVar13 = local_2e0;
      FUN_10077a390(param_1,local_2a8);
      local_2e0 = fVar20;
      if (iVar8 < 1) {
        local_2dc = 0;
      }
      else {
        pfVar10 = *(float **)(param_1 + 0x10);
        fVar14 = fVar20 - fVar13;
        fVar5 = *(float *)(param_1 + 0x58);
        local_2dc = 0;
        pfVar11 = pfVar10;
        do {
          fVar22 = *pfVar10;
          fVar19 = pfVar10[1];
          fVar23 = pfVar10[2];
          fVar18 = (fVar23 - local_1d0) * local_1e0 +
                   (fVar19 - local_1d4) * local_1e4 + (fVar22 - local_1d8) * local_1e8 + local_1dc;
          if (fVar18 <= fVar5 * fVar14 + fVar2) {
            fVar22 = local_1e0 *
                     ((((fVar19 - local_194) * local_1b8 - (fVar22 - local_198) * local_1b4) -
                      local_1c0) -
                     ((fVar19 - local_184) * local_1a8 - (fVar22 - local_188) * local_1a4)) +
                     local_1e4 *
                     (((local_1b0 * (fVar22 - local_198) - (fVar23 - local_190) * local_1b8) -
                      local_1c4) -
                     (local_1a0 * (fVar22 - local_188) - (fVar23 - local_180) * local_1a8)) +
                     local_1e8 *
                     ((((fVar23 - local_190) * local_1b4 - (fVar19 - local_194) * local_1b0) -
                      local_1c8) -
                     ((fVar23 - local_180) * local_1a4 - (fVar19 - local_184) * local_1a0));
            if (fVar14 * fVar22 + (fVar18 - fVar2) <=
                fVar14 * 0.5 * fVar14 * *(float *)(param_1 + 0x24)) {
              if (fVar2 <= fVar18) {
                local_48 = *(undefined8 *)pfVar10;
                uStack_40 = *(undefined8 *)(pfVar10 + 2);
                uVar6 = *(undefined8 *)(pfVar11 + 2);
                *(undefined8 *)pfVar10 = *(undefined8 *)pfVar11;
                *(undefined8 *)(pfVar10 + 2) = uVar6;
                *(undefined8 *)pfVar11 = local_48;
                *(undefined8 *)(pfVar11 + 2) = uStack_40;
                pfVar11[3] = fVar18;
                pfVar11 = pfVar11 + 4;
                local_2dc = local_2dc + 1;
                fVar19 = (fVar18 - fVar3) * fVar4;
                fVar19 = fVar19 + fVar19;
                if (fVar19 <= fVar14 * fVar14) {
                  fVar19 = SQRT(fVar19);
                  fVar23 = fVar22 * fVar4;
                  if (0.0 <= fVar22) {
                    fVar22 = fVar23 + fVar23 + fVar19;
                  }
                  else {
                    fVar22 = -fVar23;
                    if (-fVar23 <= fVar19) {
                      fVar22 = fVar19;
                    }
                  }
                  if (fVar22 <= fVar14) {
                    fVar22 = fVar22 + SQRT(fVar12 + fVar12);
                    if (fVar22 <= param_2[2]) {
                      fVar22 = param_2[2];
                    }
                    if (fVar22 + fVar13 <= local_2e0) {
                      local_2e0 = fVar22 + fVar13;
                    }
                  }
                }
              }
              else if ((fVar13 != fVar1) || (NAN(fVar13) || NAN(fVar1))) {
                fVar20 = pfVar10[3];
                fVar22 = *param_2;
                fVar19 = local_2f4;
                if (fVar22 < fVar20) {
                  fVar23 = param_2[4];
                  iVar9 = 1;
                  fVar16 = fVar13;
                  fVar21 = local_2f4;
                  do {
                    if (-(fVar23 * 0.25) < fVar18 - fVar20) break;
                    fVar19 = (fVar22 - fVar20) / (fVar18 - fVar20);
                    if ((iVar9 - 1U & 1) == 0) {
                      fVar15 = fVar19;
                      if (0.9 <= fVar19) {
                        fVar15 = 0.9;
                      }
                      fVar19 = 0.1;
                      if (0.1 <= fVar15) {
                        fVar19 = fVar15;
                      }
                    }
                    fVar19 = (fVar16 - fVar21) * fVar19 + fVar21;
                    FUN_10077a390(param_1,local_178);
                    fVar15 = (pfVar10[2] - local_a0) * local_b0 +
                             (pfVar10[1] - local_a4) * local_b4 + (*pfVar10 - local_a8) * local_b8 +
                             local_ac;
                    if (ABS(fVar15 - fVar22) < fVar23 * 0.25) break;
                    fVar17 = fVar15;
                    fVar7 = fVar19;
                    if (fVar22 <= fVar15) {
                      fVar17 = fVar18;
                      fVar20 = fVar15;
                      fVar7 = fVar16;
                    }
                    fVar16 = fVar7;
                    if (9 < iVar9) break;
                    fVar21 = (float)((uint)fVar21 & -(uint)(fVar15 < fVar22) |
                                    ~-(uint)(fVar15 < fVar22) & (uint)fVar19);
                    iVar9 = iVar9 + 1;
                    fVar18 = fVar17;
                  } while (fVar22 < fVar20);
                }
                fVar20 = *param_3;
                if (fVar19 < fVar20) {
                  *param_3 = fVar19;
                  uVar6 = *(undefined8 *)(pfVar10 + 2);
                  *(undefined8 *)(param_3 + 4) = *(undefined8 *)pfVar10;
                  *(undefined8 *)(param_3 + 6) = uVar6;
                  fVar20 = fVar19;
                }
              }
              else {
                *param_3 = fVar13;
                uVar6 = *(undefined8 *)(pfVar10 + 2);
                *(undefined8 *)(param_3 + 4) = *(undefined8 *)pfVar10;
                *(undefined8 *)(param_3 + 6) = uVar6;
                fVar20 = fVar13;
              }
            }
          }
          iVar8 = iVar8 + -1;
          pfVar10 = pfVar10 + 4;
        } while (0 < iVar8);
      }
      if ((fVar20 < fVar13) || ((fVar13 == local_2e0 && (fVar20 <= fVar13)))) break;
      iVar8 = local_2dc;
      local_2f4 = fVar13;
    } while (local_2dc != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

