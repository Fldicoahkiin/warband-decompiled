// rgl_intersect_parts(rglBody_part const*, rglBody_part const*, int, rglIntersection*, int&)  macOS 0x100aab7c6

void FUN_100aab7c6(long *param_1,long *param_2,int param_3,long param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint *puVar5;
  long lVar6;
  float *pfVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar13;
  float fVar14;
  undefined8 uVar12;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 local_118 [8];
  float local_110;
  float local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined1 local_d8 [16];
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 local_b8 [16];
  long local_a8;
  undefined8 uStack_a0;
  float local_8c;
  long local_88;
  int local_7c;
  float local_78 [2];
  undefined8 uStack_70;
  float local_68 [12];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_88 = param_4;
  local_7c = param_3;
  iVar2 = (**(code **)(*param_1 + 0x10))();
  iVar3 = (**(code **)(*param_2 + 0x10))(param_2);
  if (iVar2 == 3) {
    iVar2 = (int)param_1[0xb];
    if (iVar3 == 3) {
      if (0 < iVar2) {
        lVar8 = 0;
        do {
          if ((*param_5 != 0) && (local_7c <= *param_5)) break;
          if (0 < (int)param_2[0xb]) {
            lVar6 = 1;
            do {
              FUN_100aab7c6(*(undefined8 *)(param_1[10] + lVar8 * 8),
                            *(undefined8 *)(param_2[10] + -8 + lVar6 * 8),local_7c,local_88,param_5)
              ;
              if ((int)param_2[0xb] <= lVar6) break;
              lVar6 = lVar6 + 1;
            } while ((*param_5 == 0) || (*param_5 < local_7c));
            iVar2 = (int)param_1[0xb];
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 < iVar2);
      }
    }
    else if (0 < iVar2) {
      lVar8 = 0;
      do {
        if ((*param_5 != 0) && (local_7c <= *param_5)) break;
        FUN_100aab7c6(*(undefined8 *)(param_1[10] + lVar8 * 8),param_2,local_7c,local_88,param_5);
        lVar8 = lVar8 + 1;
      } while (lVar8 < (int)param_1[0xb]);
    }
  }
  else if (iVar3 == 3) {
    if (0 < (int)param_2[0xb]) {
      lVar8 = 0;
      do {
        if ((*param_5 != 0) && (local_7c <= *param_5)) break;
        FUN_100aab7c6(param_1,*(undefined8 *)(param_2[10] + lVar8 * 8),local_7c,local_88,param_5);
        lVar8 = lVar8 + 1;
      } while (lVar8 < (int)param_2[0xb]);
    }
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
    if (iVar2 == 2) {
      iVar2 = (**(code **)(*param_2 + 0x10))(param_2);
      if (iVar2 != 0) {
        iVar2 = (**(code **)(*param_2 + 0x10))(param_2);
        if (iVar2 == 1) {
          if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
            FUN_100aac38f(param_1,param_2,local_7c,local_88,param_5);
            return;
          }
        }
        else if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
                    /* WARNING: Could not recover jumptable at 0x000100aabc70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_2 + 0x10))(param_2);
          return;
        }
        goto LAB_100aac38a;
      }
      lVar8 = 0;
      do {
        uVar12 = *(undefined8 *)((long)param_1 + lVar8 + 0x50);
        *(undefined8 *)((long)local_78 + lVar8 + 8) = *(undefined8 *)((long)param_1 + lVar8 + 0x58);
        *(undefined8 *)((long)local_78 + lVar8) = uVar12;
        lVar8 = lVar8 + 0x10;
      } while (lVar8 != 0x40);
      fVar16 = local_68[3] - uStack_70._4_4_;
      fVar23 = local_68[5] - local_68[1];
      fVar25 = local_68[6] - local_68[2];
      fVar21 = (local_68[2] - (float)uStack_70) * (local_68[4] - local_68[0]) -
               fVar25 * (local_68[0] - local_78[0]);
      fVar9 = (local_68[0] - local_78[0]) * fVar23 -
              (local_68[4] - local_68[0]) * (local_68[1] - local_78[1]);
      fVar23 = (local_68[1] - local_78[1]) * fVar25 - fVar23 * (local_68[2] - (float)uStack_70);
      fVar18 = SQRT(fVar23 * fVar23 + fVar21 * fVar21 + fVar9 * fVar9);
      if (fVar18 <= 0.0) {
        fVar9 = 0.0;
        fVar18 = 0.0;
        fVar23 = 0.0;
        fVar16 = 0.0;
        fVar21 = 1.0;
      }
      else {
        fVar18 = 1.0 / fVar18;
        fVar21 = fVar21 * fVar18;
        fVar9 = fVar18 * fVar9;
        fVar18 = fVar18 * fVar23;
        fVar23 = ((local_68[2] - (float)uStack_70) * (0.0 - local_68[3]) - fVar16 * 0.0) * 0.0;
        fVar16 = (fVar16 * (0.0 - local_68[3]) - fVar25 * fVar16) * 0.0;
      }
      local_a8 = param_2[0xc];
      fVar27 = (float)local_a8;
      fVar19 = (float)((ulong)local_a8 >> 0x20);
      uStack_a0 = 0;
      local_8c = *(float *)(param_2 + 0xd);
      fVar25 = *(float *)(param_2 + 0xe);
      fVar22 = (local_8c - (float)uStack_70) * fVar9 +
               (fVar19 - local_78[1]) * fVar21 + (fVar27 - local_78[0]) * fVar18;
      if (fVar22 <= fVar25) {
        fVar20 = -fVar25;
        if (fVar20 <= fVar22) {
          uStack_104 = 0x80000000;
          uStack_100 = 0x80000000;
          uStack_fc = 0x80000000;
          local_d8 = ZEXT416((uint)fVar25);
          local_e8 = -fVar18;
          fStack_e4 = -fVar21;
          fStack_e0 = -fVar16;
          fStack_dc = -fVar16;
          local_f8 = -fVar9;
          fStack_f4 = -fVar18;
          fStack_f0 = -fVar23;
          fStack_ec = -fVar16;
          local_c8 = fVar27 - fVar22 * fVar18;
          fStack_c4 = fVar19 - fVar22 * fVar21;
          fStack_c0 = 0.0 - fVar16 * 0.0;
          fStack_bc = 0.0 - fVar16 * 0.0;
          local_b8 = ZEXT416((uint)(local_8c - fVar22 * fVar9));
          pfVar7 = local_68 + 2;
          uVar4 = 1;
          fVar23 = (float)uStack_70;
          while( true ) {
            lVar8 = (long)(int)((long)((ulong)(uint)((int)uVar4 >> 0x1f) << 0x20 |
                                      uVar4 & 0xffffffff) % (long)(int)param_1[0x24]);
            fVar10 = local_78[lVar8 * 4] - local_78[0];
            fVar13 = local_78[lVar8 * 4 + 1] - local_78[1];
            fVar24 = local_78[lVar8 * 4 + 2] - fVar23;
            fVar26 = SQRT(fVar24 * fVar24 + fVar13 * fVar13 + fVar10 * fVar10);
            fVar16 = 0.0;
            fVar11 = 0.0;
            fVar14 = 1.0;
            fVar15 = 0.0;
            fVar17 = 0.0;
            if (0.0 < fVar26) {
              fVar16 = 1.0 / fVar26;
              fVar11 = fVar10 * fVar16;
              fVar14 = fVar13 * fVar16;
              fVar15 = (local_78[lVar8 * 4 + 2] - (float)uStack_70) * 0.0;
              fVar17 = (local_68[lVar8 * 4 + -1] - uStack_70._4_4_) * 0.0;
              fVar16 = fVar24 * fVar16;
            }
            fVar29 = fVar27 - local_78[0];
            fVar30 = fVar19 - local_78[1];
            fVar28 = local_8c - fVar23;
            fVar24 = fVar29 * fVar16 - fVar28 * fVar11;
            fVar10 = fVar30 * fVar11 - fVar14 * fVar29;
            fVar13 = fVar28 * fVar14 - fVar16 * fVar30;
            local_108 = fVar20;
            if (fVar18 * fVar13 + fVar21 * fVar24 + fVar9 * fVar10 < 0.0) break;
            if ((long)(int)param_1[0x24] <= (long)uVar4) goto LAB_100aac26c;
            local_78[0] = pfVar7[-2];
            local_78[1] = pfVar7[-1];
            uStack_70._0_4_ = *pfVar7;
            uStack_70._4_4_ = pfVar7[1];
            fVar23 = *pfVar7;
            pfVar7 = pfVar7 + 4;
            uVar4 = uVar4 + 1;
          }
          if (((fVar25 * fVar25 < fVar13 * fVar13 + fVar24 * fVar24 + fVar10 * fVar10) ||
              (fVar22 = fVar28 * fVar16 + fVar30 * fVar14 + fVar29 * fVar11, fVar22 <= fVar20)) ||
             (fVar26 + fVar25 <= fVar22)) goto LAB_100aac368;
          local_c8 = local_78[0] + fVar11 * fVar22;
          fStack_c4 = local_78[1] + fVar14 * fVar22;
          fStack_c0 = (float)uStack_70 + fVar15 * 0.0;
          fStack_bc = uStack_70._4_4_ + fVar17 * 0.0;
          fVar23 = fVar23 + fVar16 * fVar22;
          fVar16 = fVar23 - local_8c;
          fVar22 = SQRT(fVar16 * fVar16 +
                        (fStack_c4 - fVar19) * (fStack_c4 - fVar19) +
                        (local_c8 - fVar27) * (local_c8 - fVar27));
          local_b8 = ZEXT416((uint)fVar23);
LAB_100aac26c:
          iVar2 = *param_5;
          lVar8 = (long)iVar2;
          *param_5 = iVar2 + 1;
          if (iVar2 < local_7c) {
            *(ulong *)(local_88 + lVar8 * 0x24) = CONCAT44(fVar21,fVar18) ^ 0x8000000080000000;
            *(ulong *)(local_88 + 8 + lVar8 * 0x24) = CONCAT44(fVar18,fVar9) ^ 0x8000000080000000;
            *(ulong *)(local_88 + 0x10 + lVar8 * 0x24) = CONCAT44(fStack_c4,local_c8);
            puVar1 = (undefined4 *)(local_88 + 0x18 + lVar8 * 0x24);
            *puVar1 = local_b8._0_4_;
            puVar1[1] = 0;
            *(float *)(local_88 + 0x20 + lVar8 * 0x24) = fVar25 - fVar22;
          }
        }
      }
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      if (iVar2 == 1) {
        iVar2 = (**(code **)(*param_2 + 0x10))(param_2);
        if (iVar2 == 0) {
          lVar8 = param_1[0xc];
          lVar6 = param_1[10];
          fVar25 = (float)lVar6;
          fVar23 = (float)lVar8 - fVar25;
          fVar27 = (float)((ulong)lVar6 >> 0x20);
          fVar16 = (float)((ulong)lVar8 >> 0x20) - fVar27;
          fVar9 = *(float *)(param_1 + 0xb);
          fVar18 = *(float *)(param_1 + 0xd) - fVar9;
          fVar21 = SQRT(fVar18 * fVar18 + fVar16 * fVar16 + fVar23 * fVar23);
          if (fVar21 <= 0.0) {
            fVar23 = 0.0;
            fVar16 = 1.0;
            fVar18 = 0.0;
          }
          else {
            fVar19 = 1.0 / fVar21;
            fVar23 = fVar23 * fVar19;
            fVar16 = fVar16 * fVar19;
            fVar18 = fVar18 * fVar19;
          }
          fVar19 = (float)*(undefined8 *)((long)param_2 + 100);
          fVar20 = (float)((ulong)*(undefined8 *)((long)param_2 + 100) >> 0x20);
          fVar22 = fVar18 * (fVar20 - fVar9) +
                   (*(float *)(param_2 + 0xc) - fVar25) * fVar23 + fVar16 * (fVar19 - fVar27);
          if (0.0 <= fVar22) {
            if (fVar22 <= fVar21) {
              lVar8 = CONCAT44(fVar27 + fVar22 * fVar16,fVar25 + fVar22 * fVar23);
              uVar4 = (ulong)(uint)(fVar9 + fVar22 * fVar18);
            }
            else {
              uVar4 = param_1[0xd];
            }
          }
          else {
            uVar4 = param_1[0xb];
            lVar8 = lVar6;
          }
          fVar9 = (float)lVar8 - *(float *)(param_2 + 0xc);
          fVar27 = (float)((ulong)lVar8 >> 0x20);
          fVar19 = fVar27 - fVar19;
          fVar20 = (float)uVar4 - fVar20;
          fVar25 = fVar20 * fVar20 + fVar19 * fVar19 + fVar9 * fVar9;
          fVar9 = *(float *)(param_2 + 0xe);
          fVar21 = *(float *)(param_1 + 0x12) + fVar9;
          if (0.0 <= fVar21 * fVar21 - fVar25) {
            iVar2 = *param_5;
            lVar6 = (long)iVar2;
            *param_5 = iVar2 + 1;
            if (iVar2 < local_7c) {
              fVar9 = SQRT(fVar9 * fVar9 - fVar25);
              fVar22 = (float)lVar8 - fVar23 * fVar9;
              fVar27 = fVar27 - fVar16 * fVar9;
              fVar19 = (float)uVar4 - fVar18 * fVar9;
              fVar23 = (float)param_2[0xc] - fVar22;
              fVar16 = (float)((ulong)param_2[0xc] >> 0x20) - fVar27;
              fVar18 = *(float *)(param_2 + 0xd) - fVar19;
              fVar9 = SQRT(fVar18 * fVar18 + fVar16 * fVar16 + fVar23 * fVar23);
              if (fVar9 <= 1e-10) {
                fVar18 = 0.0;
                uVar12 = 0x3f80000000000000;
              }
              else {
                fVar9 = 1.0 / fVar9;
                uVar12 = CONCAT44(fVar16 * fVar9,fVar23 * fVar9);
                fVar18 = fVar18 * fVar9;
              }
              *(undefined8 *)(local_88 + lVar6 * 0x24) = uVar12;
              *(ulong *)(local_88 + 8 + lVar6 * 0x24) = (ulong)(uint)fVar18;
              *(ulong *)(local_88 + 0x10 + lVar6 * 0x24) = CONCAT44(fVar27,fVar22);
              *(ulong *)(local_88 + 0x18 + lVar6 * 0x24) = CONCAT44((int)(uVar4 >> 0x20),fVar19);
              *(float *)(local_88 + 0x20 + lVar6 * 0x24) = fVar21 - SQRT(fVar25);
            }
          }
        }
        else {
          iVar3 = (**(code **)(*param_2 + 0x10))(param_2);
          iVar2 = local_7c;
          if (iVar3 == 1) {
            FUN_100aac9ef(param_1 + 10,param_1 + 0xc,param_2 + 10,param_2 + 0xc,local_78,local_118);
            local_78[0] = local_78[0] - local_118._0_4_;
            local_78[1] = local_78[1] - local_118._4_4_;
            uStack_70._0_4_ = (float)uStack_70 - local_110;
            fVar23 = SQRT((float)uStack_70 * (float)uStack_70 +
                          local_78[1] * local_78[1] + local_78[0] * local_78[0]);
            fVar9 = *(float *)(param_2 + 0x12);
            fVar16 = *(float *)(param_1 + 0x12) + fVar9;
            fVar25 = fVar16 - fVar23;
            if (0.0 <= fVar25) {
              iVar2 = *param_5;
              lVar8 = (long)iVar2;
              *param_5 = iVar2 + 1;
              if (iVar2 < local_7c) {
                fVar9 = fVar9 / fVar16;
                if (fVar23 <= 0.0) {
                  fVar18 = 1.0;
                  fVar16 = 0.0;
                  fVar23 = 0.0;
                }
                else {
                  fVar23 = 1.0 / fVar23;
                  fVar16 = local_78[0] * fVar23;
                  fVar18 = local_78[1] * fVar23;
                  fVar23 = (float)uStack_70 * fVar23;
                }
                *(float *)(local_88 + lVar8 * 0x24) = fVar16;
                *(float *)(local_88 + 4 + lVar8 * 0x24) = fVar18;
                *(float *)(local_88 + 8 + lVar8 * 0x24) = fVar23;
                *(ulong *)(local_88 + 0x10 + lVar8 * 0x24) =
                     CONCAT44(local_118._4_4_ + fVar9 * local_78[1],
                              local_118._0_4_ + fVar9 * local_78[0]);
                *(ulong *)(local_88 + 0x18 + lVar8 * 0x24) =
                     (ulong)(uint)(local_110 + fVar9 * (float)uStack_70);
                goto LAB_100aac362;
              }
            }
          }
          else {
            iVar3 = *param_5;
            FUN_100aac38f(param_2,param_1,local_7c,local_88,param_5);
            if ((iVar3 < iVar2) && (iVar3 < *param_5)) {
              lVar8 = (long)iVar3;
              puVar5 = (uint *)(local_88 + 8 + lVar8 * 0x24);
              do {
                lVar8 = lVar8 + 1;
                puVar5[-2] = puVar5[-2] ^ 0x80000000;
                puVar5[-1] = puVar5[-1] ^ 0x80000000;
                *puVar5 = *puVar5 ^ 0x80000000;
                if (local_7c <= lVar8) break;
                puVar5 = puVar5 + 9;
              } while (lVar8 < *param_5);
            }
          }
        }
      }
      else {
        iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
        if (iVar2 == 0) {
          iVar3 = (**(code **)(*param_2 + 0x10))(param_2);
          iVar2 = local_7c;
          if (iVar3 == 0) {
            fVar18 = (float)param_1[0xc] - (float)param_2[0xc];
            fVar21 = (float)((ulong)param_1[0xc] >> 0x20) - (float)((ulong)param_2[0xc] >> 0x20);
            fVar16 = *(float *)(param_1 + 0xd) - *(float *)(param_2 + 0xd);
            fVar23 = SQRT(fVar16 * fVar16 + fVar21 * fVar21 + fVar18 * fVar18);
            fVar9 = *(float *)(param_2 + 0xe);
            fVar27 = *(float *)(param_1 + 0xe) + fVar9;
            fVar25 = fVar27 - fVar23;
            if (0.0 <= fVar25) {
              iVar2 = *param_5;
              lVar8 = (long)iVar2;
              *param_5 = iVar2 + 1;
              if (iVar2 < local_7c) {
                if (fVar23 <= 0.0) {
                  fVar22 = 1.0;
                  fVar19 = 0.0;
                  fVar23 = 0.0;
                }
                else {
                  fVar23 = 1.0 / fVar23;
                  fVar19 = fVar18 * fVar23;
                  fVar22 = fVar21 * fVar23;
                  fVar23 = fVar23 * fVar16;
                }
                fVar9 = fVar9 / fVar27;
                lVar6 = param_2[0xc];
                fVar27 = *(float *)(param_2 + 0xd);
                *(float *)(local_88 + lVar8 * 0x24) = fVar19;
                *(float *)(local_88 + 4 + lVar8 * 0x24) = fVar22;
                *(float *)(local_88 + 8 + lVar8 * 0x24) = fVar23;
                *(ulong *)(local_88 + 0x10 + lVar8 * 0x24) =
                     CONCAT44((float)((ulong)lVar6 >> 0x20) + fVar21 * fVar9,
                              (float)lVar6 + fVar18 * fVar9);
                *(ulong *)(local_88 + 0x18 + lVar8 * 0x24) = (ulong)(uint)(fVar16 * fVar9 + fVar27);
LAB_100aac362:
                *(float *)(local_88 + 0x20 + lVar8 * 0x24) = fVar25;
              }
            }
          }
          else {
            iVar3 = *param_5;
            FUN_100aab7c6(param_2,param_1,local_7c,local_88,param_5);
            if ((iVar3 < iVar2) && (iVar3 < *param_5)) {
              lVar8 = (long)iVar3;
              puVar5 = (uint *)(local_88 + 8 + lVar8 * 0x24);
              do {
                lVar8 = lVar8 + 1;
                puVar5[-2] = puVar5[-2] ^ 0x80000000;
                puVar5[-1] = puVar5[-1] ^ 0x80000000;
                *puVar5 = *puVar5 ^ 0x80000000;
                if (local_7c <= lVar8) break;
                puVar5 = puVar5 + 9;
              } while (lVar8 < *param_5);
            }
          }
        }
      }
    }
  }
LAB_100aac368:
  if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
    return;
  }
LAB_100aac38a:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

