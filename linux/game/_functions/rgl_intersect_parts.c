// rgl_intersect_parts(rglBody_part const*, rglBody_part const*, int, rglIntersection*, int&)  Linux 0xe56c90

/* rgl_intersect_parts(rglBody_part const*, rglBody_part const*, int, rglIntersection*, int&) */

void rgl_intersect_parts(rglBody_part *param_1,rglBody_part *param_2,int param_3,
                        rglIntersection *param_4,int *param_5)

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  rglIntersection *prVar4;
  long lVar5;
  float *pfVar6;
  int iVar7;
  rglBody_part *prVar8;
  rglBody_part *prVar9;
  long in_FS_OFFSET;
  float fVar10;
  float fVar11;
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
  float fVar24;
  float fVar25;
  float fVar26;
  float __x;
  float fVar27;
  float fVar28;
  float local_138;
  long local_130;
  float local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_f8;
  float local_f4;
  float local_f0;
  ulong local_b0;
  ulong local_a0;
  float local_88 [2];
  ulong local_80;
  float local_78;
  float fStack_74;
  ulong local_70;
  float local_68;
  float local_64;
  float local_60;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = (**(code **)(*(long *)param_1 + 0x10))();
  if (iVar3 == 3) {
    iVar3 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
    if (iVar3 == 3) {
      if ((0 < *(int *)(param_1 + 0x58)) && ((iVar3 = *param_5, iVar3 < param_3 || (iVar3 == 0)))) {
        local_130 = 0;
        do {
          if (0 < *(int *)(param_2 + 0x58)) {
            if ((param_3 <= iVar3) && (iVar3 != 0)) break;
            lVar5 = 0;
            while (rgl_intersect_parts(*(rglBody_part **)(*(long *)(param_1 + 0x50) + local_130 * 8)
                                       ,*(rglBody_part **)(*(long *)(param_2 + 0x50) + lVar5 * 8),
                                       param_3,param_4,param_5),
                  (int)lVar5 + 1 < *(int *)(param_2 + 0x58)) {
              lVar5 = lVar5 + 1;
              if ((*param_5 != 0) && (param_3 <= *param_5)) goto LAB_00e56da0;
            }
          }
          if (*(int *)(param_1 + 0x58) <= (int)(float)local_130 + 1) break;
          iVar3 = *param_5;
          local_130 = local_130 + 1;
        } while ((iVar3 == 0) || (iVar3 < param_3));
      }
    }
    else if ((0 < *(int *)(param_1 + 0x58)) && ((*param_5 == 0 || (*param_5 < param_3)))) {
      lVar5 = 0;
      do {
        rgl_intersect_parts(*(rglBody_part **)(*(long *)(param_1 + 0x50) + lVar5 * 8),param_2,
                            param_3,param_4,param_5);
        if (*(int *)(param_1 + 0x58) <= (int)lVar5 + 1) break;
        lVar5 = lVar5 + 1;
      } while ((*param_5 < param_3) || (*param_5 == 0));
    }
  }
  else {
    iVar3 = (**(code **)(*(long *)param_2 + 0x10))();
    if (iVar3 == 3) {
      if ((0 < *(int *)(param_2 + 0x58)) && ((*param_5 < param_3 || (*param_5 == 0)))) {
        lVar5 = 0;
        do {
          rgl_intersect_parts(param_1,*(rglBody_part **)(*(long *)(param_2 + 0x50) + lVar5 * 8),
                              param_3,param_4,param_5);
          if (*(int *)(param_2 + 0x58) <= (int)lVar5 + 1) break;
          lVar5 = lVar5 + 1;
        } while ((*param_5 == 0) || (*param_5 < param_3));
      }
    }
    else {
      iVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
      if (iVar3 == 2) {
        iVar3 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
        if (iVar3 != 0) {
          iVar3 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
          if (iVar3 == 1) {
            if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
              rgl_intersect_quad_capsule
                        ((rglQuad *)param_1,(rglCapsule *)param_2,param_3,param_4,param_5);
              return;
            }
          }
          else if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Could not recover jumptable at 0x00e56f8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*(long *)param_2 + 0x10))(param_2);
            return;
          }
          goto LAB_00e5879f;
        }
        lVar5 = 0;
        do {
          uVar1 = *(undefined8 *)(param_1 + lVar5 + 0x58);
          *(undefined8 *)((long)local_88 + lVar5) = *(undefined8 *)(param_1 + lVar5 + 0x50);
          fVar14 = local_88[1];
          fVar18 = local_88[0];
          *(undefined8 *)((long)local_88 + lVar5 + 8) = uVar1;
          lVar5 = lVar5 + 0x10;
        } while (lVar5 != 0x40);
        fVar11 = (float)local_80;
        local_130._0_4_ =
             (local_60 - (float)local_70) * (fStack_74 - local_88[1]) -
             (local_64 - fStack_74) * ((float)local_70 - (float)local_80);
        local_128 = ((float)local_70 - (float)local_80) * (local_68 - local_78) -
                    (local_60 - (float)local_70) * (local_78 - local_88[0]);
        local_120 = (local_64 - fStack_74) * (local_78 - local_88[0]) -
                    (local_68 - local_78) * (fStack_74 - local_88[1]);
        fVar16 = local_120 * local_120 + (float)local_130 * (float)local_130 + local_128 * local_128
        ;
        fVar20 = SQRT(fVar16);
        if (NAN(fVar20)) {
          fVar20 = sqrtf(fVar16);
        }
        if (fVar20 <= 0.0) {
          local_120 = 0.0;
          local_128 = 1.0;
          local_130._0_4_ = 0.0;
        }
        else {
          fVar20 = 1.0 / fVar20;
          local_130._0_4_ = (float)local_130 * fVar20;
          local_128 = local_128 * fVar20;
          local_120 = local_120 * fVar20;
        }
        local_114 = *(float *)(param_2 + 0x68);
        local_11c = *(float *)(param_2 + 0x60);
        local_118 = *(float *)(param_2 + 100);
        local_f0 = *(float *)(param_2 + 0x70);
        fVar18 = (local_114 - fVar11) * local_120 +
                 (local_11c - fVar18) * (float)local_130 + (local_118 - fVar14) * local_128;
        if ((fVar18 <= local_f0) && (-local_f0 <= fVar18)) {
          iVar3 = *(int *)(param_1 + 0x120);
          pfVar6 = local_88;
          local_f0 = local_f0 - fVar18;
          iVar7 = 0;
          local_f8 = -local_120 * fVar18 + local_114;
          local_10c = -local_128 * fVar18 + local_118;
          local_f4 = -(float)local_130 * fVar18 + local_11c;
          do {
            iVar7 = iVar7 + 1;
            fVar18 = *pfVar6;
            fVar14 = pfVar6[1];
            fVar11 = pfVar6[2];
            lVar5 = (long)(iVar7 % iVar3);
            fVar19 = local_88[lVar5 * 4 + 2] - fVar11;
            fVar10 = local_88[lVar5 * 4 + 1] - fVar14;
            fVar15 = local_88[lVar5 * 4] - fVar18;
            fVar20 = fVar10 * fVar10 + fVar15 * fVar15 + fVar19 * fVar19;
            fVar22 = SQRT(fVar20);
            fVar16 = fVar22;
            if (NAN(fVar22)) {
              fVar16 = sqrtf(fVar20);
              local_11c = *(float *)(param_2 + 0x60);
              local_118 = *(float *)(param_2 + 100);
              local_114 = *(float *)(param_2 + 0x68);
            }
            local_138 = 1.0;
            if (0.0 < fVar16) {
              fVar16 = 1.0 / fVar16;
              fVar15 = fVar15 * fVar16;
              local_138 = fVar10 * fVar16;
              fVar16 = fVar16 * fVar19;
            }
            else {
              fVar16 = 0.0;
              fVar15 = 0.0;
            }
            fVar13 = local_114 - fVar11;
            fVar17 = local_118 - fVar14;
            fVar27 = local_11c - fVar18;
            fVar12 = fVar13 * local_138 - fVar17 * fVar16;
            fVar10 = fVar27 * fVar16 - fVar13 * fVar15;
            fVar19 = fVar17 * fVar15 - fVar27 * local_138;
            if (local_120 * fVar19 + (float)local_130 * fVar12 + local_128 * fVar10 < 0.0) {
              local_f0 = *(float *)(param_2 + 0x70);
              if ((local_f0 * local_f0 < fVar19 * fVar19 + fVar10 * fVar10 + fVar12 * fVar12) ||
                 (fVar19 = fVar13 * fVar16 + fVar27 * fVar15 + fVar17 * local_138,
                 fVar19 <= -local_f0)) goto LAB_00e56da0;
              if (NAN(fVar22)) {
                fVar22 = sqrtf(fVar20);
                local_f0 = *(float *)(param_2 + 0x70);
              }
              if (fVar22 + local_f0 <= fVar19) goto LAB_00e56da0;
              local_f8 = fVar16 * fVar19 + fVar11;
              local_10c = local_138 * fVar19 + fVar14;
              local_f4 = fVar19 * fVar15 + fVar18;
              fVar14 = (local_10c - *(float *)(param_2 + 100)) *
                       (local_10c - *(float *)(param_2 + 100)) +
                       (local_f4 - *(float *)(param_2 + 0x60)) *
                       (local_f4 - *(float *)(param_2 + 0x60)) +
                       (local_f8 - *(float *)(param_2 + 0x68)) *
                       (local_f8 - *(float *)(param_2 + 0x68));
              fVar18 = SQRT(fVar14);
              if (NAN(fVar18)) {
                fVar18 = sqrtf(fVar14);
              }
              local_f0 = local_f0 - fVar18;
              break;
            }
            iVar3 = *(int *)(param_1 + 0x120);
            pfVar6 = pfVar6 + 4;
          } while (iVar7 < iVar3);
          iVar3 = *param_5 + 1;
          *param_5 = iVar3;
          if (iVar3 <= param_3) {
            local_b0 = (ulong)(uint)-local_120;
            *(ulong *)(param_4 + (long)iVar3 * 0x24 + -0x24) =
                 CONCAT44(-local_128,-(float)local_130);
            local_a0 = (ulong)(uint)local_f8;
            *(ulong *)(param_4 + (long)iVar3 * 0x24 + -0x1c) = local_b0;
            *(ulong *)(param_4 + (long)iVar3 * 0x24 + -0x14) = CONCAT44(local_10c,local_f4);
            *(ulong *)(param_4 + (long)iVar3 * 0x24 + -0xc) = local_a0;
            *(float *)(param_4 + (long)iVar3 * 0x24 + -4) = local_f0;
          }
        }
      }
      else {
        iVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
        if (iVar3 == 1) {
          iVar3 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
          if (iVar3 == 0) {
            fVar20 = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x54);
            fVar11 = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x50);
            fVar22 = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x58);
            fVar16 = fVar11 * fVar11 + fVar20 * fVar20 + fVar22 * fVar22;
            fVar14 = SQRT(fVar16);
            fVar18 = fVar14;
            if (NAN(fVar14)) {
              fVar18 = sqrtf(fVar16);
              fVar14 = sqrtf(fVar16);
            }
            if (fVar14 <= 0.0) {
              fVar14 = 0.0;
              fVar20 = 1.0;
              fVar11 = 0.0;
            }
            else {
              fVar14 = 1.0 / fVar14;
              fVar11 = fVar11 * fVar14;
              fVar20 = fVar20 * fVar14;
              fVar14 = fVar14 * fVar22;
            }
            fVar16 = *(float *)(param_1 + 0x50);
            fVar22 = *(float *)(param_1 + 0x54);
            fVar19 = *(float *)(param_1 + 0x58);
            fVar15 = (*(float *)(param_2 + 0x68) - fVar19) * fVar14 +
                     (*(float *)(param_2 + 0x60) - fVar16) * fVar11 +
                     (*(float *)(param_2 + 100) - fVar22) * fVar20;
            if (0.0 <= fVar15) {
              if (fVar15 <= fVar18) {
                fVar19 = fVar19 + fVar15 * fVar14;
                fVar16 = fVar16 + fVar15 * fVar11;
                fVar22 = fVar22 + fVar15 * fVar20;
              }
              else {
                fVar16 = *(float *)(param_1 + 0x60);
                fVar22 = *(float *)(param_1 + 100);
                fVar19 = *(float *)(param_1 + 0x68);
              }
            }
            fVar12 = fVar16 - *(float *)(param_2 + 0x60);
            fVar10 = fVar22 - *(float *)(param_2 + 100);
            fVar15 = fVar19 - *(float *)(param_2 + 0x68);
            fVar18 = *(float *)(param_2 + 0x70);
            fVar15 = fVar12 * fVar12 + fVar10 * fVar10 + fVar15 * fVar15;
            if (0.0 <= (*(float *)(param_1 + 0x90) + fVar18) * (*(float *)(param_1 + 0x90) + fVar18)
                       - fVar15) {
              fVar10 = SQRT(fVar15);
              if (NAN(fVar10)) {
                fVar10 = sqrtf(fVar15);
                fVar18 = *(float *)(param_2 + 0x70);
              }
              fVar13 = 0.0;
              iVar3 = *param_5;
              fVar12 = *(float *)(param_1 + 0x90);
              *param_5 = iVar3 + 1;
              if (iVar3 + 1 <= param_3) {
                fVar15 = fVar18 * fVar18 - fVar15;
                fVar17 = SQRT(fVar15);
                if (NAN(fVar17)) {
                  fVar17 = sqrtf(fVar15);
                }
                fVar22 = fVar22 - fVar20 * fVar17;
                fVar16 = fVar16 - fVar11 * fVar17;
                fVar19 = fVar19 - fVar14 * fVar17;
                fVar15 = *(float *)(param_2 + 100) - fVar22;
                fVar17 = *(float *)(param_2 + 0x60) - fVar16;
                fVar14 = *(float *)(param_2 + 0x68) - fVar19;
                fVar11 = fVar14 * fVar14 + fVar17 * fVar17 + fVar15 * fVar15;
                fVar20 = SQRT(fVar11);
                if (NAN(fVar20)) {
                  fVar20 = sqrtf(fVar11);
                }
                local_138 = 1.0;
                if (1e-10 < fVar20) {
                  fVar20 = 1.0 / fVar20;
                  fVar13 = fVar17 * fVar20;
                  local_138 = fVar15 * fVar20;
                  fVar14 = fVar14 * fVar20;
                }
                else {
                  fVar14 = fVar13;
                }
                local_68 = (fVar12 + fVar18) - fVar10;
                local_80 = (ulong)(uint)fVar14;
                prVar4 = param_4 + (long)*param_5 * 0x24 + -0x24;
                local_70 = (ulong)(uint)fVar19;
                local_88[0] = fVar13;
                local_88[1] = local_138;
                local_78 = fVar16;
                fStack_74 = fVar22;
                goto LAB_00e572f7;
              }
            }
          }
          else {
            iVar3 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
            if (iVar3 == 1) {
              fVar18 = *(float *)(param_1 + 0x50);
              fVar14 = *(float *)(param_1 + 0x54);
              fVar12 = *(float *)(param_1 + 100) - fVar14;
              fVar19 = *(float *)(param_1 + 0x60) - fVar18;
              fVar16 = *(float *)(param_2 + 0x50);
              fVar20 = *(float *)(param_2 + 0x54);
              fVar21 = fVar14 - fVar20;
              fVar10 = *(float *)(param_2 + 100) - fVar20;
              fVar24 = *(float *)(param_2 + 0x60) - fVar16;
              fVar11 = *(float *)(param_1 + 0x58);
              fVar15 = *(float *)(param_1 + 0x68) - fVar11;
              fVar22 = *(float *)(param_2 + 0x58);
              fVar17 = *(float *)(param_2 + 0x68) - fVar22;
              fVar13 = fVar11 - fVar22;
              fVar23 = fVar18 - fVar16;
              fVar25 = fVar12 * fVar10 + fVar19 * fVar24 + fVar15 * fVar17;
              fVar26 = fVar10 * fVar10 + fVar24 * fVar24 + fVar17 * fVar17;
              __x = fVar12 * fVar12 + fVar19 * fVar19 + fVar15 * fVar15;
              fVar27 = __x * fVar26 - fVar25 * fVar25;
              if (fVar27 < 1e-06) {
                fVar20 = SQRT(__x);
                fVar13 = -fVar13;
                fVar21 = -fVar21;
                fVar23 = -fVar23;
                fVar16 = fVar20;
                if (NAN(fVar20)) {
                  fVar16 = sqrtf(__x);
                }
                if (fVar16 <= 0.0) {
                  fVar15 = 0.0;
                  fVar12 = 1.0;
                  fVar19 = 0.0;
                }
                else {
                  fVar16 = 1.0 / fVar16;
                  fVar19 = fVar19 * fVar16;
                  fVar12 = fVar12 * fVar16;
                  fVar15 = fVar15 * fVar16;
                }
                fVar10 = fVar13 * fVar12 - fVar21 * fVar15;
                fVar27 = fVar23 * fVar15 - fVar13 * fVar19;
                fVar17 = fVar21 * fVar19 - fVar23 * fVar12;
                fVar16 = fVar17 * fVar17 + fVar10 * fVar10 + fVar27 * fVar27;
                fVar22 = SQRT(fVar16);
                if (NAN(fVar22)) {
                  fVar22 = sqrtf(fVar16);
                }
                fVar24 = 0.0;
                local_138 = 1.0;
                if (fVar22 <= 0.0) {
                  fVar10 = fVar24;
                }
                else {
                  fVar22 = 1.0 / fVar22;
                  fVar24 = fVar10 * fVar22;
                  local_138 = fVar27 * fVar22;
                  fVar10 = fVar17 * fVar22;
                }
                prVar9 = param_2 + 0x60;
                prVar8 = param_2 + 0x50;
                fVar16 = (*(float *)(param_2 + 0x58) - fVar11) * fVar15 +
                         (*(float *)(param_2 + 0x54) - fVar14) * fVar12 +
                         (*(float *)(param_2 + 0x50) - fVar18) * fVar19;
                fVar18 = (*(float *)(param_2 + 0x60) - fVar18) * fVar19 +
                         (*(float *)(param_2 + 100) - fVar14) * fVar12 +
                         (*(float *)(param_2 + 0x68) - fVar11) * fVar15;
                if (NAN(fVar20)) {
                  fVar20 = sqrtf(__x);
                }
                if (fVar16 <= fVar18) {
                  if (fVar20 < fVar16) {
                    fVar18 = *(float *)(param_1 + 0x60);
                    fVar14 = *(float *)(param_1 + 100);
                    fVar11 = *(float *)(param_1 + 0x68);
                  }
                  else {
                    if (0.0 <= fVar18) {
                      bVar2 = false;
                      goto LAB_00e581be;
                    }
                    fVar18 = *(float *)(param_1 + 0x50);
                    fVar14 = *(float *)(param_1 + 0x54);
                    fVar11 = *(float *)(param_1 + 0x58);
                    prVar8 = prVar9;
                  }
                }
                else if (fVar18 <= fVar20) {
                  if (0.0 <= fVar16) {
                    bVar2 = true;
                    fVar16 = fVar18;
LAB_00e581be:
                    if (fVar16 <= 0.0) {
                      if (bVar2) {
                        prVar9 = prVar8;
                      }
                      fVar16 = *(float *)prVar9;
                      fVar20 = *(float *)(prVar9 + 4);
                      fVar22 = *(float *)(prVar9 + 8);
                    }
                    else {
                      if (!bVar2) {
                        prVar9 = prVar8;
                      }
                      fVar16 = *(float *)prVar9;
                      fVar20 = *(float *)(prVar9 + 4);
                      fVar22 = *(float *)(prVar9 + 8);
                    }
                    fVar18 = fVar15 * local_138 - fVar12 * fVar10;
                    fVar15 = fVar10 * fVar19 - fVar15 * fVar24;
                    fVar14 = fVar12 * fVar24 - fVar19 * local_138;
                    fVar19 = fVar23 * fVar18 + fVar21 * fVar15 + fVar13 * fVar14;
                    fVar11 = fVar22 - fVar14 * fVar19;
                    fVar18 = fVar16 - fVar18 * fVar19;
                    fVar14 = fVar20 - fVar15 * fVar19;
                    goto LAB_00e57d41;
                  }
                  fVar18 = *(float *)(param_1 + 0x50);
                  fVar14 = *(float *)(param_1 + 0x54);
                  fVar11 = *(float *)(param_1 + 0x58);
                }
                else {
                  fVar18 = *(float *)(param_1 + 0x60);
                  fVar14 = *(float *)(param_1 + 100);
                  fVar11 = *(float *)(param_1 + 0x68);
                  prVar8 = prVar9;
                }
                fVar16 = *(float *)prVar8;
                fVar20 = *(float *)(prVar8 + 4);
                fVar22 = *(float *)(prVar8 + 8);
              }
              else {
                fVar28 = fVar17 * fVar13 + fVar10 * fVar21 + fVar24 * fVar23;
                fVar27 = (fVar28 * fVar25 -
                         (fVar13 * fVar15 + fVar21 * fVar12 + fVar23 * fVar19) * fVar26) / fVar27;
                if (fVar27 < 0.0) {
                  fVar13 = 0.0;
                }
                else {
                  fVar13 = (float)((uint)fVar27 & -(uint)(fVar27 <= 1.0) |
                                  ~-(uint)(fVar27 <= 1.0) & 0x3f800000);
                }
                fVar26 = (fVar25 * fVar13 + fVar28) / fVar26;
                if (fVar26 < 0.0) {
                  fVar13 = 0.0;
                }
                else {
                  if (fVar26 <= 1.0) {
                    fVar22 = fVar22 + fVar17 * fVar26;
                    fVar20 = fVar20 + fVar10 * fVar26;
                    fVar11 = fVar15 * fVar13 + fVar11;
                    fVar14 = fVar12 * fVar13 + fVar14;
                    fVar18 = fVar19 * fVar13 + fVar18;
                    fVar16 = fVar16 + fVar26 * fVar24;
                    goto LAB_00e57d41;
                  }
                  fVar13 = (float)(~-(uint)(fVar26 < 0.0) & 0x3f800000);
                }
                fVar22 = fVar22 + fVar17 * fVar13;
                fVar20 = fVar20 + fVar10 * fVar13;
                fVar10 = SQRT(__x);
                fVar16 = fVar16 + fVar13 * fVar24;
                if (NAN(fVar10)) {
                  fVar10 = sqrtf(__x);
                }
                fVar13 = 0.0;
                local_138 = 1.0;
                if (1e-10 < fVar10) {
                  fVar17 = 1.0 / fVar10;
                  fVar19 = fVar19 * fVar17;
                  local_138 = fVar12 * fVar17;
                  fVar15 = fVar15 * fVar17;
                }
                else {
                  fVar19 = fVar13;
                  fVar15 = fVar13;
                }
                fVar18 = (fVar22 - fVar11) * fVar15 +
                         (fVar20 - fVar14) * local_138 + (fVar16 - fVar18) * fVar19;
                if (0.0 <= fVar18) {
                  fVar13 = (float)((uint)fVar10 & -(uint)(fVar10 < fVar18) |
                                  ~-(uint)(fVar10 < fVar18) & (uint)fVar18);
                }
                fVar11 = fVar15 * fVar13 + *(float *)(param_1 + 0x58);
                fVar14 = local_138 * fVar13 + *(float *)(param_1 + 0x54);
                fVar18 = fVar19 * fVar13 + *(float *)(param_1 + 0x50);
              }
LAB_00e57d41:
              fVar10 = 0.0;
              fVar14 = fVar14 - fVar20;
              fVar18 = fVar18 - fVar16;
              fVar11 = fVar11 - fVar22;
              fVar12 = fVar11 * fVar11 + fVar14 * fVar14 + fVar18 * fVar18;
              fVar15 = SQRT(fVar12);
              fVar19 = fVar15;
              if (NAN(fVar15)) {
                fVar19 = sqrtf(fVar12);
              }
              fVar13 = *(float *)(param_2 + 0x90);
              fVar17 = *(float *)(param_1 + 0x90) + fVar13;
              fVar19 = fVar17 - fVar19;
              if ((0.0 <= fVar19) && (iVar3 = *param_5, *param_5 = iVar3 + 1, iVar3 + 1 <= param_3))
              {
                fVar13 = fVar13 / fVar17;
                if (NAN(fVar15)) {
                  fVar15 = sqrtf(fVar12);
                }
                local_138 = 1.0;
                if (fVar15 <= 0.0) {
                  fVar15 = fVar10;
                }
                else {
                  fVar15 = 1.0 / fVar15;
                  fVar10 = fVar18 * fVar15;
                  local_138 = fVar14 * fVar15;
                  fVar15 = fVar11 * fVar15;
                }
                local_80 = CONCAT44(local_80._4_4_,fVar15);
                local_70 = (ulong)(uint)(fVar22 + fVar11 * fVar13);
                prVar4 = param_4 + (long)*param_5 * 0x24 + -0x24;
                local_88[0] = fVar10;
                local_88[1] = local_138;
                local_78 = fVar16 + fVar13 * fVar18;
                fStack_74 = fVar20 + fVar14 * fVar13;
                local_68 = fVar19;
                goto LAB_00e572f7;
              }
            }
            else {
              iVar3 = *param_5;
              rgl_intersect_quad_capsule
                        ((rglQuad *)param_2,(rglCapsule *)param_1,param_3,param_4,param_5);
              iVar7 = *param_5;
              if ((iVar3 < param_3) && (iVar3 < iVar7)) {
                prVar4 = param_4 + (long)iVar3 * 0x24;
                do {
                  iVar3 = iVar3 + 1;
                  *(uint *)prVar4 = *(uint *)prVar4 ^ 0x80000000;
                  *(uint *)(prVar4 + 4) = *(uint *)(prVar4 + 4) ^ 0x80000000;
                  *(uint *)(prVar4 + 8) = *(uint *)(prVar4 + 8) ^ 0x80000000;
                  if (iVar7 <= iVar3) break;
                  prVar4 = prVar4 + 0x24;
                } while (iVar3 < param_3);
              }
            }
          }
        }
        else {
          iVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
          if (iVar3 == 0) {
            iVar3 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
            if (iVar3 == 0) {
              fVar16 = *(float *)(param_1 + 100) - *(float *)(param_2 + 100);
              fVar20 = *(float *)(param_1 + 0x60) - *(float *)(param_2 + 0x60);
              fVar11 = *(float *)(param_1 + 0x68) - *(float *)(param_2 + 0x68);
              fVar22 = fVar20 * fVar20 + fVar16 * fVar16 + fVar11 * fVar11;
              fVar14 = SQRT(fVar22);
              fVar18 = fVar14;
              if (NAN(fVar14)) {
                fVar18 = sqrtf(fVar22);
              }
              fVar18 = (*(float *)(param_1 + 0x70) + *(float *)(param_2 + 0x70)) - fVar18;
              if ((0.0 <= fVar18) && (iVar3 = *param_5, *param_5 = iVar3 + 1, iVar3 + 1 <= param_3))
              {
                if (NAN(fVar14)) {
                  fVar14 = sqrtf(fVar22);
                }
                local_88[0] = 0.0;
                if (fVar14 <= 0.0) {
                  local_88[1] = 1.0;
                  fVar14 = local_88[0];
                }
                else {
                  fVar14 = 1.0 / fVar14;
                  local_88[0] = fVar20 * fVar14;
                  local_88[1] = fVar16 * fVar14;
                  fVar14 = fVar14 * fVar11;
                }
                local_80 = CONCAT44(local_80._4_4_,fVar14);
                fVar14 = *(float *)(param_2 + 0x70) /
                         (*(float *)(param_1 + 0x70) + *(float *)(param_2 + 0x70));
                prVar4 = param_4 + (long)*param_5 * 0x24 + -0x24;
                local_70 = (ulong)(uint)(*(float *)(param_2 + 0x68) + fVar11 * fVar14);
                local_78 = fVar14 * fVar20 + *(float *)(param_2 + 0x60);
                fStack_74 = *(float *)(param_2 + 100) + fVar16 * fVar14;
                local_68 = fVar18;
LAB_00e572f7:
                *(ulong *)prVar4 = CONCAT44(local_88[1],local_88[0]);
                *(ulong *)(prVar4 + 8) = local_80;
                *(ulong *)(prVar4 + 0x10) = CONCAT44(fStack_74,local_78);
                *(ulong *)(prVar4 + 0x18) = local_70;
                *(float *)(prVar4 + 0x20) = local_68;
              }
            }
            else {
              iVar3 = *param_5;
              rgl_intersect_parts(param_2,param_1,param_3,param_4,param_5);
              iVar7 = *param_5;
              if ((iVar3 < param_3) && (iVar3 < iVar7)) {
                prVar4 = param_4 + (long)iVar3 * 0x24;
                do {
                  iVar3 = iVar3 + 1;
                  *(uint *)prVar4 = *(uint *)prVar4 ^ 0x80000000;
                  *(uint *)(prVar4 + 4) = *(uint *)(prVar4 + 4) ^ 0x80000000;
                  *(uint *)(prVar4 + 8) = *(uint *)(prVar4 + 8) ^ 0x80000000;
                  if (iVar7 <= iVar3) break;
                  prVar4 = prVar4 + 0x24;
                } while (iVar3 < param_3);
              }
            }
          }
        }
      }
    }
  }
LAB_00e56da0:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
LAB_00e5879f:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

