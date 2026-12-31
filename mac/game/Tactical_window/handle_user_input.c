// Tactical_window::handle_user_input(float)  macOS 0x1009a88a2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009a88a2(undefined4 param_1,long *param_2)

{
  float *pfVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  bool bVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  bool bVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  uint *puVar19;
  undefined8 *puVar20;
  long *plVar21;
  bool bVar22;
  float fVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 local_93c;
  long local_938;
  ulong local_930;
  undefined8 local_928;
  ulong local_918;
  long local_910;
  long *local_908;
  undefined4 local_900 [2];
  undefined1 *local_8f8;
  undefined1 local_8e8 [128];
  ulong local_868;
  undefined2 local_860;
  undefined4 local_85c;
  undefined8 local_65c;
  undefined8 local_654;
  undefined4 local_64c;
  undefined8 local_648;
  undefined8 local_640;
  undefined8 *local_638;
  undefined8 local_630;
  undefined8 local_628;
  undefined4 local_620;
  uint uStack_61c;
  undefined8 local_618;
  long local_610;
  undefined8 local_608;
  undefined4 local_600;
  undefined4 uStack_5fc;
  undefined4 local_5f8;
  undefined4 uStack_5f4;
  undefined4 local_5f0;
  undefined8 local_5e8;
  undefined2 local_5e0;
  undefined1 local_5de;
  undefined4 local_5bc;
  void *local_58;
  undefined8 **local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  puVar20 = DAT_1018450c8;
  iVar8 = DAT_1014a454c;
  iVar9 = DAT_1014a434c;
  local_910 = CONCAT44(local_910._4_4_,param_1);
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (((*(int *)(DAT_1018450c0 + 0x19634) != 0) && (DAT_1014a4364 != 0)) && (DAT_1014a4764 == 0)) {
    *(uint *)(DAT_1018450c0 + 0x197f0) = (uint)(*(int *)(DAT_1018450c0 + 0x197f0) == 0);
    goto LAB_1009aac48;
  }
  local_908 = param_2;
  if (((DAT_101465210 != 0) && (*(char *)((long)DAT_1018450c8 + 0xcd91) == '\0')) &&
     (DAT_1014a454c != 0 || DAT_1014a434c != 0)) {
    bVar5 = false;
    if ((DAT_1014a43e4 != 0) && (DAT_1014a47e4 == 0)) {
      DAT_101464dd9 = DAT_101464dd9 ^ 1;
      bVar5 = true;
    }
    if ((DAT_1014a4434 != 0) && (DAT_1014a4834 == 0)) {
      *(byte *)(DAT_1018450c0 + 0x754) = *(byte *)(DAT_1018450c0 + 0x754) ^ 1;
      bVar5 = true;
    }
    if ((((DAT_1014a43d4 != 0) && (DAT_1014a47d4 == 0)) &&
        (uVar11 = *(uint *)(puVar20 + 0x1a), -1 < (int)uVar11)) &&
       ((int)uVar11 < *(int *)((long)puVar20 + 0xc))) {
      lVar17 = *(long *)(puVar20[5] + (ulong)(uVar11 >> 4) * 8);
      lVar14 = (ulong)(uVar11 & 0xf) * 0x94a0;
      if (*(int *)(lVar17 + 8 + lVar14) != 0) {
        *(uint *)(lVar17 + 0x2a8 + lVar14) = 2 - (uint)(*(int *)(lVar17 + 0x2a8 + lVar14) == 2);
        bVar5 = true;
      }
    }
    if (DAT_1014a43d0 != 0) {
      if (DAT_1014a47d0 == 0) {
        uVar11 = *(uint *)(puVar20 + 0x1a);
        bVar5 = true;
        if (-1 < (int)uVar11) {
          if ((int)uVar11 < *(int *)((long)puVar20 + 0xc)) {
            puVar19 = (uint *)puVar20[5];
            if (*(int *)(*(long *)(puVar19 + (ulong)(uVar11 >> 4) * 2) + 8 +
                        (ulong)(uVar11 & 0xf) * 0x94a0) != 0) {
              iVar3 = *(int *)(puVar20 + 1);
              uVar11 = 0;
              if (0 < iVar3) {
                do {
                  if (*(int *)(*(long *)(puVar19 + (ulong)(uVar11 >> 4) * 2) + 8 +
                              (ulong)(uVar11 & 0xf) * 0x94a0) != 0) break;
                  uVar11 = uVar11 + 1;
                } while ((int)uVar11 < iVar3);
              }
              if ((int)uVar11 < iVar3) {
                uVar15 = 0;
                do {
                  uVar18 = (ulong)(uVar11 >> 4);
                  lVar17 = *(long *)(puVar19 + uVar18 * 2);
                  lVar14 = (ulong)(uVar11 & 0xf) * 0x94a0;
                  if ((*(int *)(lVar17 + 0x34 + lVar14) == 1) &&
                     (*(int *)(lVar17 + 0x2c + lVar14) == 0)) {
                    uVar10 = *(uint *)(puVar20 + 0x1a);
                    local_930 = (ulong)uVar10;
                    local_928 = puVar19;
                    local_918 = uVar15;
                    cVar7 = FUN_100a6fb64((ulong)(uVar10 & 0xf) * 0x94a0 +
                                          *(long *)(puVar19 + (ulong)(uVar10 >> 4) * 2));
                    if (cVar7 != '\0') {
                      if (((DAT_1014a43b0 == 0 && DAT_1014a4380 == 0) ||
                          (uVar10 = *(uint *)(lVar17 + 0x120 + lVar14), (int)uVar10 < 0)) ||
                         (*(int *)((long)puVar20 + 0xc) <= (int)uVar10)) {
LAB_1009a8d5b:
                        lVar17 = *(long *)(puVar20[5] + uVar18 * 8);
                        local_638 = *(undefined8 **)(lVar17 + 0x44 + lVar14);
                        local_630 = *(undefined8 *)(lVar17 + 0x4c + lVar14);
                        local_600 = 0x42c80000;
                        lVar17 = lVar14 + *(long *)(puVar20[5] + uVar18 * 8);
                      }
                      else {
                        uVar15 = (ulong)(uVar10 >> 4);
                        lVar17 = (ulong)(uVar10 & 0xf) * 0x94a0;
                        if (*(int *)(*(long *)(local_928 + uVar15 * 2) + 8 + lVar17) == 0)
                        goto LAB_1009a8d5b;
                        lVar14 = *(long *)(puVar20[5] + uVar15 * 8);
                        local_638 = *(undefined8 **)(lVar14 + 0x44 + lVar17);
                        local_630 = *(undefined8 *)(lVar14 + 0x4c + lVar17);
                        local_600 = 0x43480000;
                        lVar17 = lVar17 + *(long *)(puVar20[5] + uVar15 * 8);
                      }
                      local_610 = (ulong)uStack_61c << 0x20;
                      local_5bc = 0;
                      local_5de = 0;
                      local_5e0 = 0;
                      local_5e8 = 0;
                      local_5f0 = 0xffffffff;
                      uStack_5f4 = 2;
                      local_5f8 = 0;
                      uStack_5fc = 0;
                      local_608 = 0x100000000;
                      local_618 = 0x3f800000;
                      local_620 = 0;
                      local_628 = 0x3f800000;
                      local_640 = local_930 << 0x20;
                      FUN_100a92de2(lVar17,&local_640,1);
                      if (DAT_1014a43b8 == 0) {
                        uVar6 = 1;
                        if (DAT_1014a45b8 != 0) {
                          uVar6 = (undefined1)local_918;
                        }
                        uVar15 = CONCAT71((int7)((ulong)lVar17 >> 8),uVar6);
                        goto LAB_1009a8ba2;
                      }
                    }
                    uVar15 = local_918;
                  }
                  else {
                  }
LAB_1009a8ba2:
                  bVar5 = true;
                  uVar11 = uVar11 + 1;
                  iVar9 = *(int *)(DAT_1018450c8 + 1);
                  if ((int)uVar11 < iVar9) {
                    do {
                      if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8) + 8 +
                                  (ulong)(uVar11 & 0xf) * 0x94a0) != 0) break;
                      uVar11 = uVar11 + 1;
                    } while ((int)uVar11 < iVar9);
                  }
                  puVar20 = DAT_1018450c8;
                  if (((uVar15 & 1) != 0) || (iVar9 <= (int)uVar11)) goto LAB_1009a946d;
                  puVar19 = (uint *)DAT_1018450c8[5];
                } while( true );
              }
            }
          }
        }
      }
    }
    goto LAB_1009a947a;
  }
LAB_1009a892f:
  lVar17 = DAT_1014a4f10;
  local_918 = CONCAT62(local_918._2_6_,DAT_1014a4f3a);
  local_930 = CONCAT62(local_930._2_6_,DAT_1014a4f38);
  lVar14 = param_2[0x2c] - param_2[0x2b];
  if (lVar14 != 0) {
    uVar15 = 0;
    do {
      if ((*(byte *)(*(long *)(param_2[0x2b] + uVar15 * 8) + 0x1c) & 1) == 0) {
        if (DAT_10383f008 != 0) {
          _DAT_1014a4a90 = 0x100000001;
        }
        break;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < (ulong)(lVar14 >> 3));
  }
  lVar14 = DAT_1014a4f18 - DAT_1014a4f10;
  if (lVar14 == 0) {
    bVar5 = false;
  }
  else {
    uVar15 = 0;
    bVar5 = false;
    do {
      uVar11 = *(uint *)(lVar17 + uVar15 * 4);
      if (((&DAT_1014a42d8)[(int)uVar11] != 0) && ((&DAT_1014a46d8)[(int)uVar11] == 0)) {
        if (!bVar5) {
          _memcpy(&DAT_1014a4ad8,&DAT_1014a46d8,0x400);
          uVar11 = (uint)*(byte *)(lVar17 + uVar15 * 4);
        }
        (&DAT_1014a46d8)[uVar11 & 0xff] = 1;
        bVar5 = true;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < (ulong)(lVar14 >> 2));
    if (bVar5) {
      DAT_1014a4f18 = lVar17;
    }
    param_2 = local_908;
  }
  lVar17 = DAT_1018450c0;
  if ((*(int *)(DAT_1018450c0 + 0x19634) != 0) &&
     ((((((DAT_1014a432c != 0 || DAT_1014a438c != 0) || _DAT_1014a4388 != 0) || _DAT_1014a4330 != 0)
       || DAT_1014a4394 != 0) || _DAT_1014a4360 != 0) || DAT_1014a4328 != 0)) goto LAB_1009aac48;
  iVar9 = *(int *)(DAT_1018450c0 + 0x19630);
  if (iVar9 == 0) {
    if (DAT_10383f004 != '\0') goto LAB_1009a9447;
    cVar7 = *(char *)((long)DAT_1018450c8 + 0xcd91);
    if (cVar7 == '\0') {
LAB_1009a922c:
      cVar7 = '\0';
LAB_1009a922e:
      if ((((cVar7 == '\0') && (DAT_1014a437c != 0)) && (DAT_1014a477c == 0)) &&
         ((cVar7 = (**(code **)(*param_2 + 0x58))(), cVar7 == '\0' &&
          (((DAT_1014a454c != 0 || DAT_1014a434c != 0) || DAT_1014a4380 != 0) || DAT_1014a43b0 != 0)
          ))) {
        *(undefined4 *)(DAT_1018450c0 + 0x19630) = 3;
        goto LAB_1009a9b44;
      }
    }
    else {
      lVar17 = 0;
      bVar22 = false;
      do {
        lVar14 = (long)(int)(&DAT_1018454f4)[lVar17];
        if ((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) {
          bVar13 = true;
          if ((&DAT_1014a46d8)[lVar14] != 0) {
            bVar13 = bVar22;
          }
          bVar22 = bVar13;
        }
        lVar17 = lVar17 + 1;
      } while (lVar17 != 2);
      if (!bVar22) {
LAB_1009a8f97:
        if (cVar7 == '\0') goto LAB_1009a922c;
        lVar17 = 0;
        bVar22 = false;
        do {
          lVar14 = (long)(int)(&DAT_1018454fc)[lVar17];
          if ((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) {
            bVar13 = true;
            if ((&DAT_1014a46d8)[lVar14] != 0) {
              bVar13 = bVar22;
            }
            bVar22 = bVar13;
          }
          lVar17 = lVar17 + 1;
        } while (lVar17 != 2);
        if (bVar22) {
          cVar7 = (**(code **)(*param_2 + 0x58))(param_2);
          if (cVar7 == '\0') {
            *(undefined4 *)(DAT_1018450c0 + 0x19630) = 2;
            goto LAB_1009a9b44;
          }
          cVar7 = *(char *)((long)DAT_1018450c8 + 0xcd91);
        }
        goto LAB_1009a922e;
      }
      cVar7 = (**(code **)(*param_2 + 0x58))(param_2);
      if (cVar7 != '\0') {
        cVar7 = *(char *)((long)DAT_1018450c8 + 0xcd91);
        goto LAB_1009a8f97;
      }
      *(undefined4 *)(DAT_1018450c0 + 0x19630) = 1;
LAB_1009a9b44:
      FUN_1009b9c12();
    }
    if (((DAT_1014a4338 != 0) && (DAT_1014a4738 == 0)) && (DAT_1014a454c != 0 || DAT_1014a434c != 0)
       ) {
      *(int *)(DAT_1018450c0 + 0x197f4) = 1 - *(int *)(DAT_1018450c0 + 0x197f4);
    }
    iVar9 = *(int *)(DAT_1018450c0 + 0x19634);
    local_928 = (uint *)CONCAT44(local_928._4_4_,DAT_1012c2680);
    uVar25 = _expf(DAT_101465158 * 4.0);
    uVar24 = (undefined4)((ulong)uVar25 >> 0x20);
    bVar22 = iVar9 != 0;
    if (bVar22) {
      local_910 = CONCAT44(local_910._4_4_,(float)local_928);
    }
    fVar23 = (float)uVar25 * 0.04;
    if (!bVar22) {
      local_928 = (uint *)CONCAT44(uVar24,fVar23);
      cVar7 = (**(code **)(*param_2 + 0x58))();
      puVar20 = DAT_1018450c8;
      if (cVar7 == '\0') {
        uVar11 = *(uint *)(DAT_1018450c8 + 0x1a);
        fVar23 = (float)local_928;
        uVar24 = local_928._4_4_;
        if ((-1 < (int)uVar11) && ((int)uVar11 < *(int *)((long)DAT_1018450c8 + 0xc))) {
          lVar17 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8);
          lVar14 = (ulong)(uVar11 & 0xf) * 0x94a0;
          if ((*(int *)(lVar17 + 8 + lVar14) != 0) && (*(int *)(lVar17 + 0x34 + lVar14) == 1)) {
            iVar9 = FUN_100a6fa64(lVar17 + lVar14,0);
            iVar8 = FUN_100a6fa64();
            if ((((-1 < iVar9) && (2 < *(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar9 * 0xd28) - 2))
                || (*(int *)(lVar17 + 0x907c + lVar14) != 1)) ||
               ((DAT_1014651b8 < 1 ||
                (*(int *)(lVar17 + 0x828 + lVar14) != *(int *)(lVar17 + 0x9074 + lVar14))))) {
              fVar23 = (float)local_928;
              uVar24 = local_928._4_4_;
              if (-1 < iVar8) goto LAB_1009a9d4c;
              iVar9 = FUN_100a8cce0();
              if (iVar9 == 0) goto LAB_1009a9bef;
              if (DAT_1014651bc == 0) {
                fVar23 = (float)local_928;
                uVar24 = local_928._4_4_;
                if ((*(char *)((long)puVar20 + 0xcd91) == '\0') || (DAT_10145c0fc == 0))
                goto LAB_1009a9d4c;
              }
            }
            fVar23 = (float)local_928;
            uVar24 = local_928._4_4_;
            if ((float)((&DAT_101843d90)[*(int *)(lVar17 + 0x270 + lVar14)] -
                       *(long *)(lVar17 + 0x278 + lVar14)) / 100000.0 < 0.15) {
              fVar23 = (float)local_928 * 0.1;
            }
          }
        }
      }
      else {
LAB_1009a9bef:
        fVar23 = (float)local_928;
        uVar24 = local_928._4_4_;
      }
    }
LAB_1009a9d4c:
    if (*(int *)(DAT_1018450c0 + 0x19634) == 0) {
      local_928 = (uint *)CONCAT44(uVar24,fVar23);
      cVar7 = (**(code **)(*param_2 + 0x58))();
      fVar23 = (float)local_928;
      uVar24 = local_928._4_4_;
      if (cVar7 == '\0') goto LAB_1009a9dae;
      if (DAT_10383a180 <= 0.01) {
        fVar31 = -400.0;
LAB_1009aa9f5:
        fVar31 = fVar31 * (float)local_910;
      }
      else {
        fVar31 = 0.0;
        if (0.99 <= DAT_10383a180) {
          fVar31 = 400.0;
          goto LAB_1009aa9f5;
        }
      }
      if (0.74 <= DAT_10383a184) {
        fVar32 = (float)local_910 * -400.0;
      }
      else {
        fVar32 = (float)(~-(uint)(0.01 < DAT_10383a184) & (uint)((float)local_910 * 400.0));
      }
    }
    else {
LAB_1009a9dae:
      fVar31 = (float)DAT_1014a4ee0;
      fVar32 = (float)DAT_1014a4ee4;
    }
    if ((((DAT_1014a4754 == 0) && (*(int *)(DAT_1018450c0 + 0x19634) != 0)) && (DAT_101465204 != 0))
       && ((DAT_1014a4354 != 0 && (DAT_1014a434c != 0 || DAT_1014a454c != 0)))) {
      local_928 = (uint *)CONCAT44(uVar24,fVar23);
      bVar2 = *(byte *)(param_2 + 0xa7);
      *(byte *)(param_2 + 0xa7) = bVar2 ^ 1;
      if (bVar2 == 0) {
        FUN_100ab16ee(&local_640,"Camera smooth mode Enabled.");
        local_868 = CONCAT44(local_868._4_4_,0xffffffff);
        FUN_100a1fcde(&local_640,&local_868,0);
      }
      else {
        FUN_100ab16ee(&local_640,"Camera smooth mode Disabled.");
        local_868 = CONCAT44(local_868._4_4_,0xffffffff);
        FUN_100a1fcde(&local_640,&local_868,0);
      }
      if (local_638 != &local_628) {
        _free(local_638);
      }
      fVar23 = (float)local_928;
    }
    iVar9 = *(int *)(DAT_1018450c0 + 0x19634);
    if (iVar9 == 0) {
      fVar28 = 5.3999996e-05;
      fVar27 = 20.0;
    }
    else {
      uVar15 = (ulong)((char)param_2[0xa7] == '\0');
      fVar27 = *(float *)(&DAT_100b4d508 + uVar15 * 4);
      fVar28 = *(float *)(&DAT_100b4d510 + uVar15 * 4);
    }
    fVar29 = 1.0 - ((float)local_910 * (float)local_910 * -8.0 + (float)local_910 + 0.02) * fVar27;
    fVar27 = 0.0;
    if (0.0 <= fVar29) {
      fVar27 = fVar29;
    }
    fVar29 = fVar27 * (float)*(undefined8 *)((long)param_2 + 0x484);
    fVar27 = fVar27 * (float)((ulong)*(undefined8 *)((long)param_2 + 0x484) >> 0x20);
    *(float *)((long)param_2 + 0x484) = fVar29;
    *(float *)(param_2 + 0x91) = fVar27;
    if ((DAT_1014a46cc == 0 && DAT_1014a4658 == 0) && (iVar9 != 0)) {
      fVar27 = *(float *)(param_2 + 0x90);
    }
    else {
      if (DAT_10146515c != 0) {
        fVar32 = -fVar32;
      }
      fVar31 = *(float *)(param_2 + 0x94) * fVar23 * fVar28 * fVar31;
      fVar28 = fVar28 * *(float *)(param_2 + 0x94) * fVar32 * fVar23;
      if ((DAT_101464ca8 | 2) == 3) {
        fVar32 = (float)local_910 * 10.0 + 0.3;
        fVar30 = -fVar32;
        fVar23 = fVar30;
        if ((fVar30 <= fVar31) && (fVar23 = fVar31, fVar32 < fVar31)) {
          fVar23 = fVar32;
        }
        fVar31 = fVar30;
        if ((fVar30 <= fVar28) && (fVar31 = fVar28, fVar32 < fVar28)) {
          fVar31 = fVar32;
        }
        fVar23 = fVar23 + fVar29;
        *(float *)((long)param_2 + 0x484) = fVar23;
        fVar27 = fVar27 + fVar31;
        *(float *)(param_2 + 0x91) = fVar27;
        fVar31 = fVar30;
        if ((fVar23 < fVar30) || (fVar31 = fVar32, fVar32 < fVar23)) {
          fVar23 = fVar31;
          *(float *)((long)param_2 + 0x484) = fVar23;
        }
        if (fVar27 < fVar30) {
          fVar32 = fVar30;
          goto LAB_1009aa077;
        }
        if (fVar32 < fVar27) goto LAB_1009aa077;
      }
      else {
        fVar23 = fVar29 + fVar31;
        fVar32 = fVar27 + fVar28;
        *(float *)((long)param_2 + 0x484) = fVar23;
LAB_1009aa077:
        *(float *)(param_2 + 0x91) = fVar32;
        fVar27 = fVar32;
      }
      fVar27 = *(float *)(param_2 + 0x90) - fVar27;
      *(float *)((long)param_2 + 0x47c) = *(float *)((long)param_2 + 0x47c) - fVar23;
      *(float *)(param_2 + 0x90) = fVar27;
    }
    plVar21 = param_2 + 0x90;
    uVar24 = 0xbfaed623;
    if ((fVar27 < -1.3659099) || (uVar24 = 0x3fa0d97c, 1.2566371 < fVar27)) {
      *(undefined4 *)plVar21 = uVar24;
    }
    if (DAT_1014b3704 != 0) {
      if (DAT_1014a4410 != 0) {
        DAT_101464de0 = (float)local_910 * -2.1 + DAT_101464de0;
      }
      if (DAT_1014a4400 != 0) {
        DAT_101464de0 = (float)local_910 * 2.1 + DAT_101464de0;
      }
    }
    fVar23 = 0.7;
    if (DAT_101464de0 < 0.7) {
LAB_1009aa155:
      DAT_101464de0 = fVar23;
    }
    else {
      fVar23 = 1.6;
      if (1.6 < DAT_101464de0) goto LAB_1009aa155;
    }
    if (DAT_1014b3714 == 0) {
      if (iVar9 == 0) {
        uVar11 = *(uint *)(DAT_1018450c8 + 0x1a);
        if ((-1 < (int)uVar11) && ((int)uVar11 < *(int *)((long)DAT_1018450c8 + 0xc))) {
          lVar17 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8);
          lVar14 = (ulong)(uVar11 & 0xf) * 0x94a0;
          if ((*(int *)(lVar17 + 8 + lVar14) != 0) && (*(int *)(lVar17 + 0x34 + lVar14) == 1))
          goto LAB_1009aa1bc;
        }
LAB_1009aa258:
        fVar23 = (float)local_910 * -5.83;
      }
      else {
LAB_1009aa1bc:
        lVar17 = 0;
        bVar22 = false;
        do {
          if ((-1 < (long)(int)(&DAT_101845444)[lVar17]) &&
             ((&DAT_1014a42d8)[(int)(&DAT_101845444)[lVar17]] != 0)) {
            bVar22 = true;
          }
          lVar17 = lVar17 + 1;
        } while (lVar17 != 2);
        if (!bVar22) goto LAB_1009aa258;
        fVar23 = (float)local_910 * 5.83;
      }
      DAT_103839b3c = DAT_103839b3c + fVar23;
      fVar23 = 0.0;
      if ((DAT_103839b3c < 0.0) || (fVar23 = 1.0, 1.0 < DAT_103839b3c)) goto LAB_1009aa299;
    }
    else {
      fVar23 = *(float *)(DAT_1018450c8 + 0x85);
      if ((DAT_103839b3c != fVar23) || (NAN(DAT_103839b3c) || NAN(fVar23))) {
        if (fVar23 <= DAT_103839b3c) {
          fVar31 = DAT_103839b3c - (float)local_910 * 5.83;
          if (fVar23 <= fVar31) {
            fVar23 = fVar31;
          }
        }
        else {
          fVar31 = (float)local_910 * 5.83 + DAT_103839b3c;
          if (fVar31 <= fVar23) {
            fVar23 = fVar31;
          }
        }
LAB_1009aa299:
        DAT_103839b3c = fVar23;
      }
    }
    fVar23 = DAT_103839b3c;
    *(float *)(param_2[0x2e] + 0x390) = DAT_103839b3c * 8.0;
    *(float *)(param_2 + 0x94) = fVar23 * -38.0 + 75.0;
    if (iVar9 == 0) {
      lVar17 = param_2[0x2c] - param_2[0x2b];
      if (lVar17 != 0) {
        uVar15 = 0;
        do {
          if ((*(byte *)(*(long *)(param_2[0x2b] + uVar15 * 8) + 0x1c) & 1) == 0)
          goto LAB_1009aa597;
          uVar15 = uVar15 + 1;
        } while (uVar15 < (ulong)(lVar17 >> 3));
      }
      iVar9 = *(int *)((long)param_2 + 0x4b4);
      if (iVar9 == -1) {
LAB_1009aa597:
        uVar11 = *(uint *)(DAT_1018450c8 + 0x1a);
        if ((-1 < (int)uVar11) && ((int)uVar11 < *(int *)((long)DAT_1018450c8 + 0xc))) {
          lVar17 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8);
          lVar14 = (ulong)(uVar11 & 0xf) * 0x94a0;
          if (*(int *)(lVar17 + 8 + lVar14) != 0) {
            local_910 = lVar17;
            if (*(char *)(DAT_1018450c8 + 0x98) != '\0') {
              *(undefined1 *)(DAT_1018450c8 + 0x98) = 0;
              fVar23 = *(float *)(lVar17 + 0x24 + lVar14);
              fVar31 = -314.15927;
              if ((-314.15927 <= fVar23) && (fVar31 = fVar23, 314.15927 < fVar23)) {
                fVar31 = 314.15927;
              }
              fVar32 = (float)DAT_101843da0;
              pfVar1 = (float *)(lVar17 + 0x9454 + lVar14);
              fVar27 = 0.5 - (fVar32 / 100000.0 - pfVar1[6]);
              fVar27 = fVar27 + fVar27;
              fVar23 = 0.0;
              if (0.0 <= fVar27) {
                fVar23 = fVar27;
              }
              fVar27 = ABS(*pfVar1 - fVar31) * DAT_1012c2688 + fVar23 * pfVar1[5];
              fVar23 = 1.0;
              if (fVar27 <= 1.0) {
                fVar23 = fVar27;
              }
              pfVar1[5] = fVar23;
              pfVar1[6] = fVar32 / 100000.0;
              *pfVar1 = fVar31;
              if (fVar31 < -3.1415927) {
                do {
                  fVar31 = fVar31 + 6.2831855;
                } while (fVar31 < -3.1415927);
                *pfVar1 = fVar31;
              }
              local_928 = (uint *)(lVar17 + 0x24 + lVar14);
              if (3.1415927 < fVar31) {
                do {
                  fVar31 = fVar31 + -6.2831855;
                } while (3.1415927 < fVar31);
                *pfVar1 = fVar31;
              }
              pfVar1 = (float *)(lVar17 + 0x9458 + lVar14);
              uVar25 = ___sincosf_stret();
              fVar23 = (float)((ulong)uVar25 >> 0x20);
              pfVar1[1] = (float)uVar25 * 0.0 + fVar23;
              *pfVar1 = fVar23 * 0.0 - (float)uVar25;
              FUN_1009ba11a(pfVar1);
              *(uint *)((long)param_2 + 0x47c) = *local_928;
              *(undefined4 *)(param_2 + 0x90) = 0;
            }
            puVar20 = DAT_1018450c8;
            if ((*(long *)(local_910 + 0xa38 + lVar14) != 0) &&
               (0.0 <= (float)(long)((&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0x19b3)] -
                                    DAT_1018450c8[0x19b4]) / 100000.0)) {
              if (*(char *)((long)param_2 + 0x494) != '\0') {
                lVar17 = 0;
                bVar22 = false;
                do {
                  if ((-1 < (long)(int)(&DAT_10184544c)[lVar17]) &&
                     ((&DAT_1014a42d8)[(int)(&DAT_10184544c)[lVar17]] != 0)) {
                    bVar22 = true;
                  }
                  lVar17 = lVar17 + 1;
                } while (lVar17 != 2);
                if (!bVar22) {
                  *(undefined4 *)((long)param_2 + 0x47c) = *(undefined4 *)((long)param_2 + 0x48c);
                  *(int *)plVar21 = (int)param_2[0x92];
                  *(undefined1 *)((long)param_2 + 0x494) = 0;
                }
              }
              local_938 = local_910 + lVar14;
              local_928 = (uint *)CONCAT44(local_928._4_4_,(int)param_2[0x90]);
              uVar25 = ___sincosf_stret(*(undefined4 *)((long)param_2 + 0x47c));
              fVar32 = (float)((ulong)uVar25 >> 0x20);
              fVar28 = (float)uVar25 * 0.0;
              uVar26 = ___sincosf_stret((float)local_928);
              lVar17 = local_910;
              fVar27 = (float)((ulong)uVar26 >> 0x20);
              fVar23 = (float)uVar26 * 0.0;
              fVar31 = fVar23 + (fVar32 * 0.0 - (float)uVar25) * fVar27;
              lVar12 = 0;
              bVar22 = false;
              do {
                if ((-1 < (long)(int)(&DAT_10184544c)[lVar12]) &&
                   ((&DAT_1014a42d8)[(int)(&DAT_10184544c)[lVar12]] != 0)) {
                  bVar22 = true;
                }
                lVar12 = lVar12 + 1;
              } while (lVar12 != 2);
              if (bVar22) {
                *(undefined1 *)((long)param_2 + 0x494) = 1;
              }
              else {
                *(ulong *)(local_910 + 0x9458 + lVar14) =
                     CONCAT44(fVar23 + (fVar32 - fVar28) * fVar27,fVar31);
                *(ulong *)(local_910 + 0x9460 + lVar14) =
                     CONCAT44(fVar32,(fVar32 * 0.0 - fVar28) * fVar27 + (float)uVar26);
                fVar31 = (float)_atan2f(-fVar31,*(undefined4 *)(local_910 + 0x945c + lVar14));
                fVar32 = (float)DAT_101843da0;
                fVar27 = 0.5 - (fVar32 / 100000.0 - *(float *)(lVar17 + 0x946c + lVar14));
                fVar27 = fVar27 + fVar27;
                fVar23 = 0.0;
                if (0.0 <= fVar27) {
                  fVar23 = fVar27;
                }
                fVar27 = ABS(*(float *)(lVar17 + 0x9454 + lVar14) - fVar31) * DAT_1012c2688 +
                         fVar23 * *(float *)(lVar17 + 0x9468 + lVar14);
                fVar23 = 1.0;
                if (fVar27 <= 1.0) {
                  fVar23 = fVar27;
                }
                *(float *)(lVar17 + 0x9468 + lVar14) = fVar23;
                *(float *)(lVar17 + 0x946c + lVar14) = fVar32 / 100000.0;
                *(float *)(lVar17 + 0x9454 + lVar14) = fVar31;
                *(undefined4 *)((long)param_2 + 0x48c) = *(undefined4 *)((long)param_2 + 0x47c);
                *(int *)(param_2 + 0x92) = (int)*plVar21;
              }
              if (*(int *)(lVar17 + 0x34 + lVar14) == 1) {
                puVar19 = (uint *)(lVar17 + 38000 + lVar14);
                puVar19[0] = 0;
                puVar19[1] = 0;
                if (DAT_1014a454c == 0 && DAT_1014a434c == 0) {
                  lVar17 = 0;
                  bVar22 = false;
                  do {
                    if ((-1 < (long)(int)(&DAT_101845464)[lVar17]) &&
                       ((&DAT_1014a42d8)[(int)(&DAT_101845464)[lVar17]] != 0)) {
                      bVar22 = true;
                    }
                    lVar17 = lVar17 + 1;
                  } while (lVar17 != 2);
                  if ((bVar22) ||
                     (((*(byte *)(param_2[0x54] + 0x1c4) & 1) == 0 && (DAT_1014a46b0 != 0)))) {
                    if ((char)param_2[0xbd] == '\0') {
                      *(undefined1 *)(param_2 + 0xbd) = 1;
                      param_2[0xbc] = (&DAT_101843d90)[(int)param_2[0xbb]];
                    }
                    else if (0.3 < (float)((&DAT_101843d90)[(int)param_2[0xbb]] - param_2[0xbc]) /
                                   100000.0) {
                      param_2[0xbf] = -2;
                      *(undefined1 *)(param_2 + 0xc0) = 1;
                      if (param_2[0xbe] == 0) {
                        lVar17 = FUN_100a45afc(*puVar20,9);
                        param_2[0xbe] = lVar17;
                        FUN_100ab16ee(&local_640,"tutorial_flag_yellow");
                        uVar25 = FUN_100a5dafc(&local_640,0);
                        if (local_638 != &local_628) {
                          _free(local_638);
                        }
                        param_2 = local_908;
                        FUN_100978644(local_908[0xbe],uVar25);
                      }
                    }
                  }
                  iVar9 = (int)param_2[0xbf];
                  if (iVar9 < 0) {
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      lVar12 = (long)(int)(&DAT_101845464)[lVar17];
                      if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                         ((&DAT_1014a46d8)[lVar12] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 1;
                    } while (lVar17 != 2);
                    if ((!bVar22) ||
                       ((local_908[0xbe] != 0 && (*(char *)(local_908[0xbe] + 0x170) != '\0')))) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184546c)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        lVar17 = -0xffffffff;
                      }
                      else {
                        lVar17 = 0;
                        bVar22 = false;
                        do {
                          lVar12 = (long)(int)(&DAT_101845474)[lVar17];
                          if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                             ((&DAT_1014a46d8)[lVar12] != 0)) {
                            bVar22 = true;
                          }
                          lVar17 = lVar17 + 1;
                        } while (lVar17 != 2);
                        if (!bVar22) {
                          if (DAT_1014b36dc != 0) {
                            lVar17 = 0;
                            bVar22 = false;
                            do {
                              lVar12 = (long)(int)(&DAT_10184547c)[lVar17];
                              if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                                 ((&DAT_1014a46d8)[lVar12] != 0)) {
                                bVar22 = true;
                              }
                              lVar17 = lVar17 + 1;
                            } while (lVar17 != 2);
                            if (bVar22) {
                              lVar17 = -0xfffffffd;
                              goto LAB_1009abf93;
                            }
                          }
                          if ((iVar9 != -1) || (DAT_1014a42dc == 0)) goto LAB_1009ac005;
                          goto LAB_1009abf29;
                        }
                        lVar17 = -0xfffffffe;
                      }
                    }
                    else {
                      lVar17 = -0x100000000;
                    }
LAB_1009abf93:
                    local_908[0xbf] = lVar17;
LAB_1009abfef:
                    *(undefined1 *)(local_908 + 0xc0) = 1;
                  }
                  else if (iVar9 == 1) {
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      lVar12 = (long)(int)(&DAT_101845464)[lVar17];
                      if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                         ((&DAT_1014a46d8)[lVar12] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 1;
                    } while (lVar17 != 2);
                    if (DAT_1014b36dc == 0) {
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0xa000;
                        local_908[0xbf] = 0xfffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184546c)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0xb000;
                        local_908[0xbf] = 0x1fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_101845474)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0xd000;
                        local_908[0xbf] = 0x2fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184547c)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0xc000;
                        local_908[0xbf] = 0x3fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_101845484)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0x6000;
                        local_908[0xbf] = 0x4fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184548c)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0x7000;
                        lVar17 = 0x5fffffffe;
                        goto LAB_1009abef2;
                      }
                    }
                    else {
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0x17000;
                        local_908[0xbf] = 0xfffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184546c)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0x18000;
                        local_908[0xbf] = 0x1fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_101845474)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0x19000;
                        local_908[0xbf] = 0x2fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184547c)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0x1a000;
                        local_908[0xbf] = 0x3fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_101845484)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0x1b000;
                        local_908[0xbf] = 0x4fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184548c)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0xd000;
                        local_908[0xbf] = 0x5fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184553c)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0xc000;
                        lVar17 = 0x6fffffffe;
LAB_1009abef2:
                        local_908[0xbf] = lVar17;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                    }
LAB_1009abf07:
                    if (DAT_1014a42dc != 0) {
LAB_1009abf29:
                      if (DAT_1014a46dc == 0) {
                        DAT_1014a46dc = 1;
                        local_908[0xbf] = -2;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                    }
                  }
                  else {
                    if (iVar9 == 0) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_101845464)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0x1000;
                        *(undefined1 *)(local_908 + 0xbd) = 0;
                        uVar24 = 0;
                        if (local_908[0xbe] != 0) {
                          *(undefined1 *)(local_908[0xbe] + 0x170) = 0;
                        }
                      }
                      else {
                        lVar17 = 0;
                        bVar22 = false;
                        do {
                          lVar12 = (long)(int)(&DAT_10184546c)[lVar17];
                          if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                             ((&DAT_1014a46d8)[lVar12] != 0)) {
                            bVar22 = true;
                          }
                          lVar17 = lVar17 + 1;
                        } while (lVar17 != 2);
                        if (bVar22) {
                          *puVar19 = *puVar19 & 0xfff00fff | 0x2000;
                          uVar24 = 1;
                        }
                        else {
                          lVar17 = 0;
                          bVar22 = false;
                          do {
                            lVar12 = (long)(int)(&DAT_101845474)[lVar17];
                            if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                               ((&DAT_1014a46d8)[lVar12] != 0)) {
                              bVar22 = true;
                            }
                            lVar17 = lVar17 + 1;
                          } while (lVar17 != 2);
                          if (bVar22) {
                            *puVar19 = *puVar19 & 0xfff00fff | 0x3000;
                            uVar24 = 2;
                          }
                          else {
                            lVar17 = 0;
                            bVar22 = false;
                            do {
                              lVar12 = (long)(int)(&DAT_10184547c)[lVar17];
                              if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                                 ((&DAT_1014a46d8)[lVar12] != 0)) {
                                bVar22 = true;
                              }
                              lVar17 = lVar17 + 1;
                            } while (lVar17 != 2);
                            if (bVar22) {
                              *puVar19 = *puVar19 & 0xfff00fff | 0x4000;
                              uVar24 = 3;
                            }
                            else {
                              lVar17 = 0;
                              bVar22 = false;
                              do {
                                lVar12 = (long)(int)(&DAT_101845484)[lVar17];
                                if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                                   ((&DAT_1014a46d8)[lVar12] != 0)) {
                                  bVar22 = true;
                                }
                                lVar17 = lVar17 + 1;
                              } while (lVar17 != 2);
                              if (bVar22) {
                                *puVar19 = *puVar19 & 0xfff00fff | 0x5000;
                                uVar24 = 4;
                              }
                              else {
                                if (DAT_1014b36dc != 0) {
                                  lVar17 = 0;
                                  bVar22 = false;
                                  do {
                                    lVar12 = (long)(int)(&DAT_10184548c)[lVar17];
                                    if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                                       ((&DAT_1014a46d8)[lVar12] != 0)) {
                                      bVar22 = true;
                                    }
                                    lVar17 = lVar17 + 1;
                                  } while (lVar17 != 2);
                                  if (bVar22) {
                                    uVar11 = *puVar19 & 0xfff00fff | 0xa000;
                                    goto LAB_1009abf80;
                                  }
                                  lVar17 = 0;
                                  bVar22 = false;
                                  do {
                                    lVar12 = (long)(int)(&DAT_10184553c)[lVar17];
                                    if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                                       ((&DAT_1014a46d8)[lVar12] != 0)) {
                                      bVar22 = true;
                                    }
                                    lVar17 = lVar17 + 1;
                                  } while (lVar17 != 2);
                                  if (bVar22) {
                                    *puVar19 = *puVar19 & 0xfff00fff | 0xb000;
                                    uVar24 = 6;
                                    goto LAB_1009abfd6;
                                  }
                                }
LAB_1009abab9:
                                if ((DAT_1014a42dc == 0) || (DAT_1014a46dc != 0))
                                goto LAB_1009ac005;
                                DAT_1014a46dc = 1;
                                uVar24 = 0xffffffff;
                              }
                            }
                          }
                        }
                      }
LAB_1009abfd6:
                      *(undefined4 *)(local_908 + 0xbf) = 0xfffffffe;
                      *(undefined4 *)((long)local_908 + 0x5fc) = uVar24;
                      goto LAB_1009abfef;
                    }
                    if (iVar9 == 2) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_101845464)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (DAT_1014b36dc == 0) {
                        if (bVar22) {
                          *puVar19 = *puVar19 & 0xfff00fff | 0x8000;
                          local_908[0xbf] = 0xfffffffe;
                          *(undefined1 *)(local_908 + 0xc0) = 1;
                        }
                        lVar17 = 0;
                        bVar22 = false;
                        do {
                          lVar12 = (long)(int)(&DAT_10184546c)[lVar17];
                          if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                             ((&DAT_1014a46d8)[lVar12] != 0)) {
                            bVar22 = true;
                          }
                          lVar17 = lVar17 + 1;
                        } while (lVar17 != 2);
                        if (bVar22) {
                          *puVar19 = *puVar19 & 0xfff00fff | 0x9000;
                          local_908[0xbf] = 0x1fffffffe;
                          *(undefined1 *)(local_908 + 0xc0) = 1;
                        }
                        lVar17 = 0;
                        bVar22 = false;
                        do {
                          lVar12 = (long)(int)(&DAT_101845474)[lVar17];
                          if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                             ((&DAT_1014a46d8)[lVar12] != 0)) {
                            bVar22 = true;
                          }
                          lVar17 = lVar17 + 1;
                        } while (lVar17 != 2);
                        if (bVar22) {
                          *puVar19 = *puVar19 & 0xfff00fff | 0xe000;
                          local_908[0xbf] = 0x2fffffffe;
                          *(undefined1 *)(local_908 + 0xc0) = 1;
                        }
                        lVar17 = 0;
                        bVar22 = false;
                        do {
                          lVar12 = (long)(int)(&DAT_10184547c)[lVar17];
                          if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                             ((&DAT_1014a46d8)[lVar12] != 0)) {
                            bVar22 = true;
                          }
                          lVar17 = lVar17 + 1;
                        } while (lVar17 != 2);
                        if (bVar22) {
                          *puVar19 = *puVar19 & 0xfff00fff | 0xf000;
                          lVar17 = 0x3fffffffe;
                          goto LAB_1009abef2;
                        }
                      }
                      else {
                        if (bVar22) {
                          *puVar19 = *puVar19 & 0xfff00fff | 0x9000;
                          local_908[0xbf] = 0xfffffffe;
                          *(undefined1 *)(local_908 + 0xc0) = 1;
                        }
                        lVar17 = 0;
                        bVar22 = false;
                        do {
                          lVar12 = (long)(int)(&DAT_10184546c)[lVar17];
                          if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                             ((&DAT_1014a46d8)[lVar12] != 0)) {
                            bVar22 = true;
                          }
                          lVar17 = lVar17 + 1;
                        } while (lVar17 != 2);
                        if (bVar22) {
                          uVar11 = *puVar19;
                          *puVar19 = uVar11 & 0xfff00fff;
                          cVar7 = FUN_100a393c2(DAT_1018450c8);
                          uVar10 = 0x13000;
                          if (cVar7 != '\0') {
                            uVar10 = 0x12000;
                          }
                          *puVar19 = uVar10 | uVar11 & 0xfff00fff;
                          local_908[0xbf] = 0x1fffffffe;
                          *(undefined1 *)(local_908 + 0xc0) = 1;
                        }
                        lVar17 = 0;
                        bVar22 = false;
                        do {
                          lVar12 = (long)(int)(&DAT_101845474)[lVar17];
                          if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                             ((&DAT_1014a46d8)[lVar12] != 0)) {
                            bVar22 = true;
                          }
                          lVar17 = lVar17 + 1;
                        } while (lVar17 != 2);
                        if ((bVar22) && (cVar7 = FUN_100a393c2(DAT_1018450c8), cVar7 == '\0')) {
                          *puVar19 = *puVar19 & 0xfff00fff | 0x14000;
                          local_908[0xbf] = 0x2fffffffe;
                          *(undefined1 *)(local_908 + 0xc0) = 1;
                        }
                        lVar17 = 0;
                        bVar22 = false;
                        do {
                          lVar12 = (long)(int)(&DAT_10184547c)[lVar17];
                          if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                             ((&DAT_1014a46d8)[lVar12] != 0)) {
                            bVar22 = true;
                          }
                          lVar17 = lVar17 + 1;
                        } while (lVar17 != 2);
                        if ((bVar22) && (cVar7 = FUN_100a393c2(DAT_1018450c8), cVar7 == '\0')) {
                          *puVar19 = *puVar19 & 0xfff00fff | 0x15000;
                          local_908[0xbf] = 0x3fffffffe;
                          *(undefined1 *)(local_908 + 0xc0) = 1;
                        }
                        lVar17 = 0;
                        bVar22 = false;
                        do {
                          lVar12 = (long)(int)(&DAT_101845484)[lVar17];
                          if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                             ((&DAT_1014a46d8)[lVar12] != 0)) {
                            bVar22 = true;
                          }
                          lVar17 = lVar17 + 1;
                        } while (lVar17 != 2);
                        if ((bVar22) && (cVar7 = FUN_100a393c2(DAT_1018450c8), cVar7 == '\0')) {
                          *puVar19 = *puVar19 & 0xfff00fff | 0x16000;
                          lVar17 = 0x4fffffffe;
                          goto LAB_1009abef2;
                        }
                      }
                      goto LAB_1009abf07;
                    }
                    if ((iVar9 == 3) && (DAT_1014b36dc != 0)) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_101845464)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0x10000;
                        local_908[0xbf] = 0xfffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184546c)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0x11000;
                        local_908[0xbf] = 0x1fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_101845474)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0xe000;
                        local_908[0xbf] = 0x2fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184547c)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0xf000;
                        local_908[0xbf] = 0x3fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_101845484)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (bVar22) {
                        *puVar19 = *puVar19 & 0xfff00fff | 0x6000;
                        local_908[0xbf] = 0x4fffffffe;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184548c)[lVar17];
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                           ((&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (!bVar22) goto LAB_1009abab9;
                      uVar11 = *puVar19 & 0xfff00fff | 0x7000;
LAB_1009abf80:
                      *puVar19 = uVar11;
                      uVar24 = 5;
                      goto LAB_1009abfd6;
                    }
                  }
LAB_1009ac005:
                  lVar17 = 0;
                  bVar22 = false;
                  do {
                    lVar12 = (long)(int)(&DAT_101845464)[lVar17];
                    if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                       ((&DAT_1014a46d8)[lVar12] != 0)) {
                      bVar22 = true;
                    }
                    lVar17 = lVar17 + 1;
                  } while (lVar17 != 2);
                  if (bVar22) {
LAB_1009ac053:
                    lVar17 = local_908[0xbe];
                    if ((lVar17 != 0) && (*(char *)(lVar17 + 0x170) != '\0')) {
                      if (DAT_101464ca8 == 1) {
                        local_85c = 0;
                        local_648 = 0xbff0000000000000;
                        local_64c = 0;
                        local_654 = 0;
                        local_65c = 0;
                        local_868 = (ulong)DAT_10145c420;
                        DAT_10145c420 = DAT_10145c420 + 1;
                        local_860 = 0xe;
                        local_50 = &local_638;
                        local_640 = 0x2ee000000000;
                        local_58 = (void *)0x0;
                        local_40 = 0;
                        local_48 = 0;
                        FUN_1008ec11c(&local_640,lVar17 + 0x98,&DAT_100b4da5c,&DAT_100b4da60,
                                      &DAT_100b4da64);
                        FUN_10091a282(&local_868,&local_640);
                        if (local_58 != (void *)0x0) {
                          operator_delete(local_58);
                          local_58 = (void *)0x0;
                        }
                        FUN_10090a00e(&DAT_101846f28,&local_868);
                      }
                      else {
                        FUN_100a50b60(local_910 + 0xc + lVar14,lVar17 + 0x98);
                      }
                      *(undefined1 *)(local_908[0xbe] + 0x170) = 0;
                    }
                    *(undefined1 *)(local_908 + 0xbd) = 0;
                    if (DAT_1014a46b0 != 0) {
LAB_1009ac1b8:
                      if ((DAT_1014a4ab0 == 0) && ((*(byte *)(local_908[0x54] + 0x1c4) & 1) != 0)) {
                        local_908[0xbf] = -1;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                        *(undefined4 *)(local_908 + 0xc3) = 0;
                      }
                    }
                  }
                  else {
                    if (DAT_1014a46b0 != 0) goto LAB_1009ac1b8;
                    if (DAT_1014a4ab0 != 0) goto LAB_1009ac053;
                  }
                  plVar21 = local_908;
                  if ((DAT_1014a46b4 != 0) && (DAT_1014a4ab4 == 0)) {
                    if ((*(byte *)(local_908[0x54] + 0x1c4) & 1) == 0) {
                      (**(code **)(*(long *)local_908[0x54] + 0x1b8))();
                    }
                    else {
                      local_908[0xbf] = -0xfffffffc;
                      *(undefined1 *)(local_908 + 0xc0) = 1;
                      *(undefined4 *)(local_908 + 0xc3) = 0;
                    }
                  }
                  plVar4 = (long *)plVar21[0x54];
                  if ((*(byte *)((long)plVar4 + 0x1c4) & 1) == 0) {
                    if ((DAT_1014a46a8 != 0) && (DAT_1014a4aa8 == 0)) {
                      lVar17 = plVar21[0xc3];
                      *(int *)(plVar21 + 0xc3) = (int)lVar17 + -1;
                      if ((int)lVar17 < 1) {
                        *(int *)(local_908 + 0xc3) = *(int *)((long)local_908 + 0x61c) + -1;
                      }
                      *(undefined1 *)(local_908 + 0xc0) = 1;
                      DAT_1014a4aa8 = 1;
                      plVar21 = local_908;
                    }
                    if ((DAT_1014a46ac != 0) && (DAT_1014a4aac == 0)) {
                      iVar8 = (int)plVar21[0xc3] + 1;
                      iVar9 = 0;
                      if (iVar8 != *(int *)((long)plVar21 + 0x61c)) {
                        iVar9 = iVar8;
                      }
                      *(int *)(plVar21 + 0xc3) = iVar9;
                      *(undefined1 *)(plVar21 + 0xc0) = 1;
                      DAT_1014a4aac = 1;
                    }
                    if ((DAT_1014a46b0 != 0) && (DAT_1014a4ab0 == 0)) {
                      iVar9 = (int)plVar21[0xc3];
                      if ((int)plVar21[0xbf] == 4) {
                        if (iVar9 == 0) {
                          iVar9 = 0x1d;
                        }
                        else if (iVar9 == 1) {
                          iVar9 = 0x28;
                        }
                        else {
                          iVar9 = iVar9 + 0x1c;
                        }
                      }
                      else {
                        iVar9 = iVar9 + 0x17;
                      }
                      if (-1 < (long)(int)(&DAT_1018453ac)[(long)iVar9 * 2]) {
                        (&DAT_1014a42d8)[(int)(&DAT_1018453ac)[(long)iVar9 * 2]] = 1;
                      }
                      *(undefined4 *)(local_908 + 0xc3) = 0;
                      *(undefined1 *)(local_908 + 0xc0) = 1;
                      DAT_1014a4ab0 = 1;
                      plVar21 = local_908;
                    }
                    if ((DAT_1014a46b4 != 0) && (DAT_1014a4ab4 == 0)) {
                      if ((int)plVar21[0xbf] == -1) {
                        (**(code **)(*plVar4 + 0x1b8))();
                      }
                      else {
                        *(int *)(local_908 + 0xc3) = (int)plVar21[0xbf];
                        local_908[0xbf] = -1;
                        *(undefined1 *)(local_908 + 0xc0) = 1;
                      }
                      DAT_1014a4ab4 = 1;
                      plVar21 = local_908;
                    }
                  }
                  lVar17 = 0;
                  bVar22 = false;
                  do {
                    lVar12 = (long)(int)(&DAT_101845494)[lVar17];
                    bVar13 = bVar22;
                    if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                       (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                      bVar13 = bVar22;
                    }
                    lVar17 = lVar17 + 1;
                    bVar22 = bVar13;
                  } while (lVar17 != 2);
                  if (bVar13) {
                    *puVar19 = *puVar19 & 0xf0ffffff | 0xe000000;
                    plVar21[0xbf] = -1;
                    *(undefined1 *)(plVar21 + 0xc0) = 1;
                  }
                  else {
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      lVar12 = (long)(int)(&DAT_1018454ec)[lVar17];
                      bVar13 = bVar22;
                      if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                         (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                        bVar13 = bVar22;
                      }
                      lVar17 = lVar17 + 1;
                      bVar22 = bVar13;
                    } while (lVar17 != 2);
                    if (bVar13) {
                      if (DAT_101464ca8 == 0) {
                        uVar11 = *puVar19 & 0xf0ffffff | 0xd000000;
                        goto LAB_1009ac7df;
                      }
                    }
                    else {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        lVar12 = (long)(int)(&DAT_10184549c)[lVar17];
                        bVar13 = bVar22;
                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                           (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                          bVar13 = bVar22;
                        }
                        lVar17 = lVar17 + 1;
                        bVar22 = bVar13;
                      } while (lVar17 != 2);
                      if (bVar13) {
                        uVar11 = *puVar19 & 0xf0ffffff | 0x1000000;
                      }
                      else {
                        lVar17 = 0;
                        bVar22 = false;
                        do {
                          lVar12 = (long)(int)(&DAT_1018454a4)[lVar17];
                          bVar13 = bVar22;
                          if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                             (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                            bVar13 = bVar22;
                          }
                          lVar17 = lVar17 + 1;
                          bVar22 = bVar13;
                        } while (lVar17 != 2);
                        if (bVar13) {
                          uVar11 = *puVar19 & 0xf0ffffff | 0x2000000;
                        }
                        else {
                          lVar17 = 0;
                          bVar22 = false;
                          do {
                            lVar12 = (long)(int)(&DAT_1018454ac)[lVar17];
                            bVar13 = bVar22;
                            if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                               (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                              bVar13 = bVar22;
                            }
                            lVar17 = lVar17 + 1;
                            bVar22 = bVar13;
                          } while (lVar17 != 2);
                          if (!bVar13) {
                            lVar17 = 0;
                            bVar22 = false;
                            do {
                              lVar12 = (long)(int)(&DAT_1018454b4)[lVar17];
                              bVar13 = bVar22;
                              if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                                 (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                                bVar13 = bVar22;
                              }
                              lVar17 = lVar17 + 1;
                              bVar22 = bVar13;
                            } while (lVar17 != 2);
                            if (bVar13) {
                              if (DAT_101464ca8 == 0) {
                                uVar11 = *puVar19 & 0xf0ffffff | 0x4000000;
LAB_1009ac7df:
                                *puVar19 = uVar11;
                                local_908[0xbf] = -1;
                                *(undefined1 *)(local_908 + 0xc0) = 1;
                              }
                            }
                            else {
                              lVar17 = 0;
                              bVar22 = false;
                              do {
                                lVar12 = (long)(int)(&DAT_1018454bc)[lVar17];
                                bVar13 = bVar22;
                                if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                                   (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                                  bVar13 = bVar22;
                                }
                                lVar17 = lVar17 + 1;
                                bVar22 = bVar13;
                              } while (lVar17 != 2);
                              if (bVar13) {
                                if (DAT_101464ca8 == 0) {
                                  uVar11 = *puVar19 & 0xf0ffffff | 0x5000000;
                                  goto LAB_1009ac7df;
                                }
                              }
                              else {
                                lVar17 = 0;
                                bVar22 = false;
                                do {
                                  lVar12 = (long)(int)(&DAT_1018454c4)[lVar17];
                                  bVar13 = bVar22;
                                  if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                                     (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                                    bVar13 = bVar22;
                                  }
                                  lVar17 = lVar17 + 1;
                                  bVar22 = bVar13;
                                } while (lVar17 != 2);
                                if (bVar13) {
                                  if (DAT_101464ca8 == 0) {
                                    uVar11 = *puVar19 & 0xf0ffffff | 0x6000000;
                                    goto LAB_1009ac7df;
                                  }
                                }
                                else {
                                  lVar17 = 0;
                                  bVar22 = false;
                                  do {
                                    lVar12 = (long)(int)(&DAT_1018454cc)[lVar17];
                                    bVar13 = bVar22;
                                    if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                                       (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                                      bVar13 = bVar22;
                                    }
                                    lVar17 = lVar17 + 1;
                                    bVar22 = bVar13;
                                  } while (lVar17 != 2);
                                  if (bVar13) {
                                    if (DAT_101464ca8 == 0) {
                                      uVar11 = *puVar19 & 0xf0ffffff | 0x7000000;
                                      goto LAB_1009ac7df;
                                    }
                                  }
                                  else {
                                    lVar17 = 0;
                                    bVar22 = false;
                                    do {
                                      lVar12 = (long)(int)(&DAT_1018454d4)[lVar17];
                                      bVar13 = bVar22;
                                      if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                                         (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                                        bVar13 = bVar22;
                                      }
                                      lVar17 = lVar17 + 1;
                                      bVar22 = bVar13;
                                    } while (lVar17 != 2);
                                    if (bVar13) {
                                      if (DAT_101464ca8 == 0) {
                                        uVar11 = *puVar19 & 0xf0ffffff | 0x8000000;
                                        goto LAB_1009ac7df;
                                      }
                                    }
                                    else {
                                      lVar17 = 0;
                                      bVar22 = false;
                                      do {
                                        lVar12 = (long)(int)(&DAT_1018454dc)[lVar17];
                                        bVar13 = bVar22;
                                        if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                                           (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                                          bVar13 = bVar22;
                                        }
                                        lVar17 = lVar17 + 1;
                                        bVar22 = bVar13;
                                      } while (lVar17 != 2);
                                      if (bVar13) {
                                        if (DAT_101464ca8 == 0) {
                                          uVar11 = *puVar19 & 0xf0ffffff | 0x9000000;
                                          goto LAB_1009ac7df;
                                        }
                                      }
                                      else {
                                        lVar17 = 0;
                                        bVar22 = false;
                                        do {
                                          lVar12 = (long)(int)(&DAT_1018454e4)[lVar17];
                                          bVar13 = bVar22;
                                          if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                                             (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                                            bVar13 = bVar22;
                                          }
                                          lVar17 = lVar17 + 1;
                                          bVar22 = bVar13;
                                        } while (lVar17 != 2);
                                        if (bVar13) {
                                          *(byte *)((long)puVar19 + 3) =
                                               *(byte *)((long)puVar19 + 3) | 0xf;
                                          local_908[0xbf] = -1;
                                          *(undefined1 *)(local_908 + 0xc0) = 1;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            goto LAB_1009ac856;
                          }
                          uVar11 = *puVar19 & 0xf0ffffff | 0x3000000;
                        }
                      }
                      *puVar19 = uVar11;
                      local_908[0xbf] = -1;
                      *(undefined1 *)(local_908 + 0xc0) = 1;
                    }
                  }
LAB_1009ac856:
                  lVar17 = local_910;
                  if (DAT_1014a43b0 != 0 || DAT_1014a4380 != 0) {
                    *(byte *)((long)puVar19 + 2) = *(byte *)((long)puVar19 + 2) | 0x80;
                  }
                }
                plVar21 = local_908;
                if (*(int *)(DAT_1018450c0 + 0x19634) == 0) {
                  local_928 = (uint *)(lVar17 + 0x9474 + lVar14);
                  if ((DAT_1014a4380 != 0) &&
                     ((*(char *)((long)DAT_1018450c8 + 0xcd91) == '\0' || (DAT_1014b36a8 != 0)))) {
                    *(byte *)((long)local_928 + 1) = *(byte *)((long)local_928 + 1) | 1;
                  }
                  puVar20 = DAT_1018450c8;
                  lVar12 = 0;
                  bVar22 = false;
                  do {
                    lVar16 = (long)(int)(&DAT_1018453d4)[lVar12];
                    bVar13 = bVar22;
                    if (((-1 < lVar16) && ((&DAT_1014a42d8)[lVar16] != 0)) &&
                       (bVar13 = true, (&DAT_1014a46d8)[lVar16] != 0)) {
                      bVar13 = bVar22;
                    }
                    lVar12 = lVar12 + 1;
                    bVar22 = bVar13;
                  } while (lVar12 != 2);
                  if (bVar13) {
                    uVar11 = *(uint *)(lVar17 + 0x120 + lVar14);
                    if (((int)uVar11 < 0) || (*(int *)((long)DAT_1018450c8 + 0xc) <= (int)uVar11)) {
LAB_1009aca2e:
                      if (0.0 <= (float)((&DAT_101843d90)[*(int *)(local_910 + 0x92f0 + lVar14)] -
                                        *(long *)(local_910 + 0x92f8 + lVar14)) / 100000.0) {
                        *(byte *)puVar19 = (byte)*puVar19 | 0x10;
                      }
                      goto LAB_1009aca7d;
                    }
                    lVar17 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8);
                    lVar12 = (ulong)(uVar11 & 0xf) * 0x94a0;
                    if (*(int *)(lVar17 + 8 + lVar12) == 0) goto LAB_1009aca2e;
                    if (0.0 <= (float)((&DAT_101843d90)[*(int *)(lVar17 + 0x92f0 + lVar12)] -
                                      *(long *)(lVar17 + 0x92f8 + lVar12)) / 100000.0) {
                      *(byte *)puVar19 = (byte)*puVar19 | 0x10;
                    }
LAB_1009aca85:
                    if ((*(int *)((long)puVar20 + 0xc) <= (int)uVar11) ||
                       (*(int *)(*(long *)(puVar20[5] + (ulong)(uVar11 >> 4) * 8) + 8 +
                                (ulong)(uVar11 & 0xf) * 0x94a0) == 0)) goto LAB_1009acb35;
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      lVar12 = (long)*(int *)((long)&DAT_1018453ac + lVar17);
                      bVar13 = bVar22;
                      if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                         (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                        bVar13 = bVar22;
                      }
                      lVar17 = lVar17 + 4;
                      bVar22 = bVar13;
                    } while (lVar17 != 8);
                    if (bVar13) {
                      *(byte *)puVar19 = (byte)*puVar19 | 8;
                    }
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      if ((-1 < (long)*(int *)((long)&DAT_1018453ac + lVar17)) &&
                         ((&DAT_1014a42d8)[*(int *)((long)&DAT_1018453ac + lVar17)] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 4;
                    } while (lVar17 != 8);
                    if (bVar22) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        if ((-1 < (long)(int)(&DAT_1018453b4)[lVar17]) &&
                           ((&DAT_1014a42d8)[(int)(&DAT_1018453b4)[lVar17]] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if ((10000 < (short)local_918) || (!bVar22)) goto LAB_1009acea2;
                    }
                    else if (10000 < (short)local_918) {
LAB_1009acea2:
                      *(byte *)local_928 = (byte)*local_928 | 0x10;
                    }
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      if ((-1 < (long)(int)(&DAT_1018453b4)[lVar17]) &&
                         ((&DAT_1014a42d8)[(int)(&DAT_1018453b4)[lVar17]] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 1;
                    } while (lVar17 != 2);
                    if (bVar22) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        if ((-1 < (long)*(int *)((long)&DAT_1018453ac + lVar17)) &&
                           ((&DAT_1014a42d8)[*(int *)((long)&DAT_1018453ac + lVar17)] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 4;
                      } while (lVar17 != 8);
                      if (((short)local_918 < -10000) || (!bVar22)) goto LAB_1009acf2e;
                    }
                    else if ((short)local_918 < -10000) {
LAB_1009acf2e:
                      *(byte *)local_928 = (byte)*local_928 | 0x20;
                    }
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      if ((-1 < (long)(int)(&DAT_1018453c4)[lVar17]) &&
                         ((&DAT_1014a42d8)[(int)(&DAT_1018453c4)[lVar17]] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 1;
                    } while (lVar17 != 2);
                    if (bVar22) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        if ((-1 < (long)(int)(&DAT_1018453bc)[lVar17]) &&
                           ((&DAT_1014a42d8)[(int)(&DAT_1018453bc)[lVar17]] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if ((10000 < (short)local_930) || (!bVar22)) goto LAB_1009acfba;
                    }
                    else if (10000 < (short)local_930) {
LAB_1009acfba:
                      *(byte *)local_928 = (byte)*local_928 | 0x40;
                    }
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      if ((-1 < (long)(int)(&DAT_1018453bc)[lVar17]) &&
                         ((&DAT_1014a42d8)[(int)(&DAT_1018453bc)[lVar17]] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 1;
                    } while (lVar17 != 2);
                    if (bVar22) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        if ((-1 < (long)(int)(&DAT_1018453c4)[lVar17]) &&
                           ((&DAT_1014a42d8)[(int)(&DAT_1018453c4)[lVar17]] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (((short)local_930 < -10000) || (!bVar22)) goto LAB_1009ad046;
                    }
                    else if ((short)local_930 < -10000) {
LAB_1009ad046:
                      *(byte *)local_928 = (byte)*local_928 | 0x80;
                    }
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      lVar12 = (long)(int)(&DAT_1018453cc)[lVar17];
                      bVar13 = bVar22;
                      if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                         (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                        bVar13 = bVar22;
                      }
                      lVar17 = lVar17 + 1;
                      bVar22 = bVar13;
                    } while (lVar17 != 2);
                    if ((bVar13) && ((int)local_908[0x9b] == 3)) {
                      *(byte *)puVar19 = (byte)*puVar19 | 1;
                    }
                    if (((DAT_1014a4368 != 0) && (DAT_1014a4768 == 0)) &&
                       (DAT_1014a454c != 0 || DAT_1014a434c != 0)) {
                      *(byte *)puVar19 = (byte)*puVar19 | 4;
                    }
                  }
                  else {
                    uVar11 = *(uint *)(lVar17 + 0x120 + lVar14);
LAB_1009aca7d:
                    if (-1 < (int)uVar11) goto LAB_1009aca85;
LAB_1009acb35:
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      if ((-1 < (long)*(int *)((long)&DAT_1018453ac + lVar17)) &&
                         ((&DAT_1014a42d8)[*(int *)((long)&DAT_1018453ac + lVar17)] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 4;
                    } while (lVar17 != 8);
                    if (bVar22) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        if ((-1 < (long)(int)(&DAT_1018453b4)[lVar17]) &&
                           ((&DAT_1014a42d8)[(int)(&DAT_1018453b4)[lVar17]] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if ((10000 < (short)local_918) || (!bVar22)) goto LAB_1009acb9d;
                    }
                    else if (10000 < (short)local_918) {
LAB_1009acb9d:
                      *(byte *)local_928 = (byte)*local_928 | 1;
                    }
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      if ((-1 < (long)(int)(&DAT_1018453b4)[lVar17]) &&
                         ((&DAT_1014a42d8)[(int)(&DAT_1018453b4)[lVar17]] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 1;
                    } while (lVar17 != 2);
                    if (bVar22) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        if ((-1 < (long)*(int *)((long)&DAT_1018453ac + lVar17)) &&
                           ((&DAT_1014a42d8)[*(int *)((long)&DAT_1018453ac + lVar17)] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 4;
                      } while (lVar17 != 8);
                      if (((short)local_918 < -10000) || (!bVar22)) goto LAB_1009acc0f;
                    }
                    else if ((short)local_918 < -10000) {
LAB_1009acc0f:
                      *(byte *)local_928 = (byte)*local_928 | 2;
                    }
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      if ((-1 < (long)(int)(&DAT_1018453c4)[lVar17]) &&
                         ((&DAT_1014a42d8)[(int)(&DAT_1018453c4)[lVar17]] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 1;
                    } while (lVar17 != 2);
                    if (bVar22) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        if ((-1 < (long)(int)(&DAT_1018453bc)[lVar17]) &&
                           ((&DAT_1014a42d8)[(int)(&DAT_1018453bc)[lVar17]] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if ((10000 < (short)local_930) || (!bVar22)) goto LAB_1009acc81;
                    }
                    else if (10000 < (short)local_930) {
LAB_1009acc81:
                      *(byte *)local_928 = (byte)*local_928 | 4;
                    }
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      if ((-1 < (long)(int)(&DAT_1018453bc)[lVar17]) &&
                         ((&DAT_1014a42d8)[(int)(&DAT_1018453bc)[lVar17]] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 1;
                    } while (lVar17 != 2);
                    if (bVar22) {
                      lVar17 = 0;
                      bVar22 = false;
                      do {
                        if ((-1 < (long)(int)(&DAT_1018453c4)[lVar17]) &&
                           ((&DAT_1014a42d8)[(int)(&DAT_1018453c4)[lVar17]] != 0)) {
                          bVar22 = true;
                        }
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 2);
                      if (((short)local_930 < -10000) || (!bVar22)) goto LAB_1009accf3;
                    }
                    else if ((short)local_930 < -10000) {
LAB_1009accf3:
                      *(byte *)local_928 = (byte)*local_928 | 8;
                    }
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      lVar12 = (long)(int)(&DAT_1018453cc)[lVar17];
                      bVar13 = bVar22;
                      if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                         (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                        bVar13 = bVar22;
                      }
                      lVar17 = lVar17 + 1;
                      bVar22 = bVar13;
                    } while (lVar17 != 2);
                    if (((bVar13) && ((int)local_908[0x9b] == 2)) &&
                       (*(int *)((long)local_908 + 0x4e4) != 0)) {
                      *(byte *)puVar19 = (byte)*puVar19 | 2;
                      *(undefined4 *)(local_910 + 0xb4c + lVar14) =
                           *(undefined4 *)((long)local_908 + 0x4dc);
                    }
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      lVar12 = (long)*(int *)((long)&DAT_1018453ac + lVar17);
                      bVar13 = bVar22;
                      if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                         (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                        bVar13 = bVar22;
                      }
                      lVar17 = lVar17 + 4;
                      bVar22 = bVar13;
                    } while (lVar17 != 8);
                    if (bVar13) {
                      local_908[199] = local_908[0xc5];
                      local_908[0xc6] = local_908[0xc4];
                      local_908[0xc5] = (&DAT_101843d90)[(int)local_908[0xc4]];
                    }
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      lVar12 = (long)(int)(&DAT_1018453ec)[lVar17];
                      bVar13 = bVar22;
                      if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) &&
                         (bVar13 = true, (&DAT_1014a46d8)[lVar12] != 0)) {
                        bVar13 = bVar22;
                      }
                      lVar17 = lVar17 + 1;
                      bVar22 = bVar13;
                    } while (lVar17 != 2);
                    if (bVar13) {
                      if (DAT_101465204 != 0) {
                        lVar17 = 0;
                        do {
                          if ((&DAT_1018453ec)[lVar17] == 0x12) {
                            if (DAT_1014a454c != 0 || DAT_1014a434c != 0) goto LAB_1009ad0d7;
                            break;
                          }
                          bVar22 = lVar17 == 0;
                          lVar17 = 1;
                        } while (bVar22);
                      }
                      cVar7 = FUN_1009ba1ce(puVar20,*(undefined4 *)(puVar20 + 0x1a));
                      if (cVar7 != '\0') {
                        *(byte *)((long)puVar19 + 3) = *(byte *)((long)puVar19 + 3) | 0x10;
                      }
                    }
                  }
LAB_1009ad0d7:
                  cVar7 = (**(code **)(*plVar21 + 0x58))(plVar21);
                  if (cVar7 == '\0') {
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      if ((-1 < (long)(int)(&DAT_1018453dc)[lVar17]) &&
                         ((&DAT_1014a42d8)[(int)(&DAT_1018453dc)[lVar17]] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 1;
                    } while (lVar17 != 2);
                    if (bVar22) {
                      uVar10 = FUN_100a824a0(local_938);
                      uVar11 = 0xffffffff;
                      if (uVar10 < 4) {
                        uVar11 = *(uint *)(&DAT_100b4d270 + (long)(int)uVar10 * 4);
                      }
                      *local_928 = *local_928 | uVar11;
                    }
                    plVar21 = local_908;
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      if ((-1 < (long)(int)(&DAT_1018453e4)[lVar17]) &&
                         ((&DAT_1014a42d8)[(int)(&DAT_1018453e4)[lVar17]] != 0)) {
                        bVar22 = true;
                      }
                      lVar17 = lVar17 + 1;
                    } while (lVar17 != 2);
                    if (bVar22) {
                      uVar11 = FUN_100a8d55e(local_938,DAT_1014651bc);
                      *local_928 = *local_928 | uVar11;
                    }
                  }
                  lVar17 = 0;
                  bVar22 = false;
                  do {
                    lVar12 = (long)(int)(&DAT_1018453cc)[lVar17];
                    if (((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] == 0)) &&
                       ((&DAT_1014a46d8)[lVar12] != 0)) {
                      bVar22 = true;
                    }
                    lVar17 = lVar17 + 1;
                  } while (lVar17 != 2);
                  if (bVar22) {
                    uVar11 = *(uint *)(DAT_1018450c8 + 0x1a);
                    if (*(char *)(DAT_1018450c0 + 0x768) == '\0') {
                      if (((int)uVar11 < 0) ||
                         (lVar17 = DAT_1018450c8[5],
                         *(int *)(*(long *)(lVar17 + (ulong)(uVar11 >> 4) * 8) + 0x28 +
                                 (ulong)(uVar11 & 0xf) * 0x94a0) == -1)) goto LAB_1009ad22b;
                    }
                    else {
                      lVar17 = DAT_1018450c8[5];
                    }
                    *(undefined1 *)(DAT_1018450c0 + 0x768) = 0;
                    local_640 = CONCAT44(local_640._4_4_,0xffffffff);
                    FUN_100a9dfd0((ulong)(uVar11 & 0xf) * 0x94a0 +
                                  *(long *)(lVar17 + (ulong)(uVar11 >> 4) * 8));
                    DAT_1028220a8 = 0xbf800000;
                  }
LAB_1009ad22b:
                  lVar17 = 0;
                  bVar22 = false;
                  do {
                    if ((-1 < (long)(int)(&DAT_1018453cc)[lVar17]) &&
                       ((&DAT_1014a42d8)[(int)(&DAT_1018453cc)[lVar17]] != 0)) {
                      bVar22 = true;
                    }
                    lVar17 = lVar17 + 1;
                  } while (lVar17 != 2);
                  if (((bVar22) && ((int)plVar21[0x9b] == 9)) &&
                     (*(int *)((long)plVar21 + 0x4e4) != 0)) {
                    *(byte *)((long)local_928 + 2) = *(byte *)((long)local_928 + 2) | 4;
                    puVar20 = DAT_1018450c8;
                    if ((*(char *)(DAT_1018450c0 + 0x768) == '\0') &&
                       (*(int *)(*(long *)(DAT_1018450c8[5] +
                                          (ulong)(*(uint *)(DAT_1018450c8 + 0x1a) >> 4) * 8) + 0x28
                                + (ulong)(*(uint *)(DAT_1018450c8 + 0x1a) & 0xf) * 0x94a0) == -1)) {
                      *(undefined1 *)(DAT_1018450c0 + 0x768) = 1;
                      if (DAT_101464ca8 == 1) {
                        local_85c = 0;
                        local_648 = 0xbff0000000000000;
                        local_64c = 0;
                        local_654 = 0;
                        local_65c = 0;
                        local_868 = (ulong)DAT_10145c420;
                        DAT_10145c420 = DAT_10145c420 + 1;
                        local_93c = 0;
                        local_860 = 0x10;
                        local_50 = &local_638;
                        local_640 = 0x2ee000000000;
                        local_58 = (void *)0x0;
                        local_40 = 0;
                        local_48 = 0;
                        FUN_1008e7a92(&local_640,(long)local_908 + 0x4dc,&DAT_100b4d994,
                                      &DAT_100b4d998);
                        local_900[0] = 1;
                        FUN_1008e7a92(&local_640,&local_93c);
                        FUN_10091a282(&local_868,&local_640);
                        if (local_58 != (void *)0x0) {
                          operator_delete(local_58);
                          local_58 = (void *)0x0;
                        }
                        FUN_10090a00e(&DAT_101846f28,&local_868);
                      }
                      else {
                        FUN_100a4fcd0(puVar20 + 0x1a,(long)local_908 + 0x4dc,0);
                      }
                    }
                  }
                  lVar17 = local_938;
                  lVar12 = 0;
                  bVar22 = false;
                  do {
                    lVar16 = (long)(int)(&DAT_1018453fc)[lVar12];
                    bVar13 = bVar22;
                    if (((-1 < lVar16) && ((&DAT_1014a42d8)[lVar16] != 0)) &&
                       (bVar13 = true, (&DAT_1014a46d8)[lVar16] != 0)) {
                      bVar13 = bVar22;
                    }
                    lVar12 = lVar12 + 1;
                    bVar22 = bVar13;
                  } while (lVar12 != 2);
                  if (bVar13) {
                    local_640 = (ulong)local_640._4_4_ << 0x20;
LAB_1009ad6d0:
                    FUN_100a86a54(local_938);
                  }
                  else {
                    lVar12 = 0;
                    bVar22 = false;
                    do {
                      lVar16 = (long)(int)(&DAT_101845404)[lVar12];
                      bVar13 = bVar22;
                      if (((-1 < lVar16) && ((&DAT_1014a42d8)[lVar16] != 0)) &&
                         (bVar13 = true, (&DAT_1014a46d8)[lVar16] != 0)) {
                        bVar13 = bVar22;
                      }
                      lVar12 = lVar12 + 1;
                      bVar22 = bVar13;
                    } while (lVar12 != 2);
                    if (bVar13) {
                      local_640 = CONCAT44(local_640._4_4_,1);
                      goto LAB_1009ad6d0;
                    }
                    lVar12 = 0;
                    bVar22 = false;
                    do {
                      lVar16 = (long)(int)(&DAT_10184540c)[lVar12];
                      bVar13 = bVar22;
                      if (((-1 < lVar16) && ((&DAT_1014a42d8)[lVar16] != 0)) &&
                         (bVar13 = true, (&DAT_1014a46d8)[lVar16] != 0)) {
                        bVar13 = bVar22;
                      }
                      lVar12 = lVar12 + 1;
                      bVar22 = bVar13;
                    } while (lVar12 != 2);
                    if (bVar13) {
                      local_640 = CONCAT44(local_640._4_4_,2);
LAB_1009ad6fa:
                      FUN_100a86a54(local_938);
                    }
                    else {
                      lVar12 = 0;
                      bVar22 = false;
                      do {
                        lVar16 = (long)(int)(&DAT_101845414)[lVar12];
                        bVar13 = bVar22;
                        if (((-1 < lVar16) && ((&DAT_1014a42d8)[lVar16] != 0)) &&
                           (bVar13 = true, (&DAT_1014a46d8)[lVar16] != 0)) {
                          bVar13 = bVar22;
                        }
                        lVar12 = lVar12 + 1;
                        bVar22 = bVar13;
                      } while (lVar12 != 2);
                      if (bVar13) {
                        local_640 = CONCAT44(local_640._4_4_,3);
                        goto LAB_1009ad6fa;
                      }
                      lVar12 = 0;
                      bVar22 = false;
                      do {
                        lVar16 = (long)(int)(&DAT_10184541c)[lVar12];
                        bVar13 = bVar22;
                        if (((-1 < lVar16) && ((&DAT_1014a42d8)[lVar16] != 0)) &&
                           (bVar13 = true, (&DAT_1014a46d8)[lVar16] != 0)) {
                          bVar13 = bVar22;
                        }
                        lVar12 = lVar12 + 1;
                        bVar22 = bVar13;
                      } while (lVar12 != 2);
                      if (bVar13) {
                        uVar25 = 0;
LAB_1009ad7a8:
                        FUN_100a86bde(local_938,uVar25);
                      }
                      else {
                        lVar12 = 0;
                        bVar22 = false;
                        do {
                          lVar16 = (long)(int)(&DAT_101845424)[lVar12];
                          bVar13 = bVar22;
                          if (((-1 < lVar16) && ((&DAT_1014a42d8)[lVar16] != 0)) &&
                             (bVar13 = true, (&DAT_1014a46d8)[lVar16] != 0)) {
                            bVar13 = bVar22;
                          }
                          lVar12 = lVar12 + 1;
                          bVar22 = bVar13;
                        } while (lVar12 != 2);
                        if (bVar13) {
                          uVar25 = 1;
                          goto LAB_1009ad7a8;
                        }
                        lVar12 = 0;
                        bVar22 = false;
                        do {
                          lVar16 = (long)(int)(&DAT_101845434)[lVar12];
                          bVar13 = bVar22;
                          if (((-1 < lVar16) && ((&DAT_1014a42d8)[lVar16] != 0)) &&
                             (bVar13 = true, (&DAT_1014a46d8)[lVar16] != 0)) {
                            bVar13 = bVar22;
                          }
                          lVar12 = lVar12 + 1;
                          bVar22 = bVar13;
                        } while (lVar12 != 2);
                        if ((bVar13) && (-1 < *(int *)(local_910 + 0xa00 + lVar14))) {
                          FUN_1009ba336(local_938);
                          *(byte *)((long)puVar19 + 1) = *(byte *)((long)puVar19 + 1) | 2;
                          local_640 = local_640 & 0xffffffff00000000;
                          local_868 = CONCAT44(local_868._4_4_,0xffffffff);
                          FUN_100a75140(lVar17);
                          FUN_100a75294(lVar17);
                        }
                      }
                    }
                  }
                  lVar17 = 0;
                  bVar22 = false;
                  do {
                    lVar14 = (long)(int)(&DAT_1018453f4)[lVar17];
                    bVar13 = bVar22;
                    if (((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) &&
                       (bVar13 = true, (&DAT_1014a46d8)[lVar14] != 0)) {
                      bVar13 = bVar22;
                    }
                    lVar17 = lVar17 + 1;
                    bVar22 = bVar13;
                  } while (lVar17 != 2);
                  if (bVar13) {
                    *(byte *)((long)puVar19 + 1) = *(byte *)((long)puVar19 + 1) | 8;
                  }
                  if (DAT_1014b36d8 != 0) {
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      lVar14 = (long)(int)(&DAT_101845534)[lVar17];
                      bVar13 = bVar22;
                      if (((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) &&
                         (bVar13 = true, (&DAT_1014a46d8)[lVar14] != 0)) {
                        bVar13 = bVar22;
                      }
                      lVar17 = lVar17 + 1;
                      bVar22 = bVar13;
                    } while (lVar17 != 2);
                    if (bVar13) {
                      *(byte *)((long)puVar19 + 3) = *(byte *)((long)puVar19 + 3) | 0x20;
                    }
                  }
                }
              }
              lVar17 = 0;
              bVar22 = false;
              do {
                lVar14 = (long)(int)(&DAT_101845454)[lVar17];
                bVar13 = bVar22;
                if (((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) &&
                   (bVar13 = true, (&DAT_1014a46d8)[lVar14] != 0)) {
                  bVar13 = bVar22;
                }
                lVar17 = lVar17 + 1;
                bVar22 = bVar13;
              } while (lVar17 != 2);
              if ((bVar13) && (*(int *)((long)DAT_1018450c8 + 0xdae4) == 0)) {
                *(uint *)(DAT_1018450c0 + 0x14174) = (uint)(*(int *)(DAT_1018450c0 + 0x14174) == 0);
                FUN_100946b5c();
              }
              *(bool *)(*(long *)(DAT_1018450c8[5] +
                                 (ulong)(*(uint *)(DAT_1018450c8 + 0x1a) >> 4) * 8) + 0x9478 +
                       (ulong)(*(uint *)(DAT_1018450c8 + 0x1a) & 0xf) * 0x94a0) =
                   *(int *)(DAT_1018450c0 + 0x14174) != 0;
            }
          }
        }
      }
      else {
        lVar17 = 0;
        bVar22 = false;
        do {
          lVar14 = (long)(int)(&DAT_1018453dc)[lVar17];
          if ((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) {
            bVar13 = true;
            if ((&DAT_1014a46d8)[lVar14] != 0) {
              bVar13 = bVar22;
            }
            bVar22 = bVar13;
          }
          lVar17 = lVar17 + 1;
        } while (lVar17 != 2);
        if (bVar22) {
LAB_1009aa9b2:
          if (iVar9 != 0) {
            local_640 = CONCAT44(local_640._4_4_,1);
            goto LAB_1009aa9c7;
          }
LAB_1009aaa99:
          *(undefined4 *)((long)param_2 + 0x4b4) = 1;
          uVar24 = FUN_1009b9f7e(param_2);
        }
        else {
          lVar17 = 0;
          bVar22 = false;
          do {
            lVar14 = (long)(int)(&DAT_10184541c)[lVar17];
            if ((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) {
              bVar13 = true;
              if ((&DAT_1014a46d8)[lVar14] != 0) {
                bVar13 = bVar22;
              }
              bVar22 = bVar13;
            }
            lVar17 = lVar17 + 1;
          } while (lVar17 != 2);
          if (bVar22) goto LAB_1009aa9b2;
          lVar17 = 0;
          bVar22 = false;
          do {
            lVar14 = (long)(int)(&DAT_101845454)[lVar17];
            if ((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) {
              bVar13 = true;
              if ((&DAT_1014a46d8)[lVar14] != 0) {
                bVar13 = bVar22;
              }
              bVar22 = bVar13;
            }
            lVar17 = lVar17 + 1;
          } while (lVar17 != 2);
          if (bVar22) goto LAB_1009aa9b2;
          lVar17 = 0;
          bVar22 = false;
          do {
            lVar14 = (long)(int)(&DAT_1018453e4)[lVar17];
            if ((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) {
              bVar13 = true;
              if ((&DAT_1014a46d8)[lVar14] != 0) {
                bVar13 = bVar22;
              }
              bVar22 = bVar13;
            }
            lVar17 = lVar17 + 1;
          } while (lVar17 != 2);
          if (!bVar22) {
            lVar17 = 0;
            bVar22 = false;
            do {
              lVar14 = (long)(int)(&DAT_101845424)[lVar17];
              if ((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) {
                bVar13 = true;
                if ((&DAT_1014a46d8)[lVar14] != 0) {
                  bVar13 = bVar22;
                }
                bVar22 = bVar13;
              }
              lVar17 = lVar17 + 1;
            } while (lVar17 != 2);
            if (!bVar22) {
              lVar17 = 0;
              bVar22 = false;
              do {
                lVar14 = (long)*(int *)((long)&DAT_1018453ac + lVar17);
                if ((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) {
                  bVar13 = true;
                  if ((&DAT_1014a46d8)[lVar14] != 0) {
                    bVar13 = bVar22;
                  }
                  bVar22 = bVar13;
                }
                lVar17 = lVar17 + 4;
              } while (lVar17 != 8);
              if (((short)local_918 < 0x2711) && (!bVar22)) {
                lVar17 = 0;
                bVar22 = false;
                do {
                  lVar14 = (long)(int)(&DAT_1018453b4)[lVar17];
                  if ((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) {
                    bVar13 = true;
                    if ((&DAT_1014a46d8)[lVar14] != 0) {
                      bVar13 = bVar22;
                    }
                    bVar22 = bVar13;
                  }
                  lVar17 = lVar17 + 1;
                } while (lVar17 != 2);
                if ((-0x2711 < (short)local_918) && (!bVar22)) {
                  lVar17 = 0;
                  bVar22 = false;
                  do {
                    lVar14 = (long)(int)(&DAT_1018453bc)[lVar17];
                    if ((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) {
                      bVar13 = true;
                      if ((&DAT_1014a46d8)[lVar14] != 0) {
                        bVar13 = bVar22;
                      }
                      bVar22 = bVar13;
                    }
                    lVar17 = lVar17 + 1;
                  } while (lVar17 != 2);
                  if ((-0x2711 < (short)local_930) && (!bVar22)) {
                    lVar17 = 0;
                    bVar22 = false;
                    do {
                      lVar14 = (long)(int)(&DAT_1018453c4)[lVar17];
                      bVar13 = bVar22;
                      if (((-1 < lVar14) && ((&DAT_1014a42d8)[lVar14] != 0)) &&
                         (bVar13 = true, (&DAT_1014a46d8)[lVar14] != 0)) {
                        bVar13 = bVar22;
                      }
                      lVar17 = lVar17 + 1;
                      bVar22 = bVar13;
                    } while (lVar17 != 2);
                    param_2 = local_908;
                    if (((short)local_930 < 0x2711) && (!bVar13)) goto LAB_1009a9447;
                  }
                }
              }
              if ((iVar9 != 0) && (DAT_10145c0e8 == 0)) {
                *(undefined8 *)((long)param_2 + 0x4b4) = 0xffffffff00000000;
              }
              goto LAB_1009a9447;
            }
          }
          if (iVar9 == 0) goto LAB_1009aaa99;
          local_640 = CONCAT44(local_640._4_4_,0xffffffff);
LAB_1009aa9c7:
          uVar24 = FUN_1009b97f0(param_2);
        }
        *(undefined4 *)(param_2 + 0x98) = uVar24;
      }
    }
  }
  else {
    plVar21 = (long *)param_2[0x2f];
    *(undefined1 *)((long)plVar21 + 0x329) = 1;
    if ((DAT_1014a42dc == 0) || (DAT_1014a46dc != 0)) {
      if (iVar9 == 3) {
        if ((DAT_1014a45f8 == 0) || (DAT_1014a49f8 != 0)) {
          if ((DAT_1014a4618 == 0) || (DAT_1014a4a18 != 0)) goto LAB_1009a90f0;
          if (-1 < (long)DAT_101465138) {
            lVar17 = (long)DAT_101465138 * 0x98 + DAT_101465120;
            bVar22 = DAT_101465138 == 0;
            DAT_101465138 = DAT_101465138 + -1;
            if (bVar22) {
              DAT_101465138 = (int)((ulong)(DAT_101465128 - DAT_101465120) >> 3) * 0x286bca1b + -1;
            }
            goto LAB_1009a90c9;
          }
        }
        else if (-1 < (long)DAT_101465138) {
          lVar17 = (long)DAT_101465138 * 0x98 + DAT_101465120;
          DAT_101465138 = DAT_101465138 + 1;
          if ((ulong)((DAT_101465128 - DAT_101465120 >> 3) * -0x79435e50d79435e5) <=
              (ulong)(long)DAT_101465138) {
            DAT_101465138 = 0;
          }
LAB_1009a90c9:
          FUN_100ab1816(param_2 + 0xa8,lVar17);
          (**(code **)(*(long *)param_2[0x2f] + 0x198))((long *)param_2[0x2f],param_2 + 0xa8);
        }
        goto LAB_1009a9447;
      }
LAB_1009a90f0:
      if (((DAT_1014a4348 == 0) || (DAT_1014a4748 != 0)) &&
         ((DAT_1014a4548 == 0 || (DAT_1014a4948 != 0)))) {
        if (DAT_10383a178 == plVar21) {
          cVar7 = (**(code **)(*param_2 + 0x58))(param_2);
          if (cVar7 != '\0') goto LAB_1009a940f;
          (**(code **)(*(long *)param_2[0x2f] + 0x1a0))((long *)param_2[0x2f],param_2 + 0xa8);
          goto LAB_1009a9447;
        }
      }
      else {
        (**(code **)(*plVar21 + 0x158))(plVar21,0x1000);
        plVar21 = param_2 + 0xa8;
        (**(code **)(*(long *)param_2[0x2f] + 0x1a0))((long *)param_2[0x2f],plVar21);
        if (0 < *(int *)((long)param_2 + 0x554)) {
          if (DAT_101464ca8 == 1) {
            local_85c = 0;
            local_648 = 0xbff0000000000000;
            local_64c = 0;
            local_654 = 0;
            local_65c = 0;
            local_868 = (ulong)DAT_10145c420;
            DAT_10145c420 = DAT_10145c420 + 1;
            if (*(int *)(DAT_1018450c0 + 0x19630) == 2) {
              FUN_100ab21e6(local_900,plVar21);
              local_860 = 0xc;
              local_50 = &local_638;
              local_640 = 0x2ee000000000;
              local_58 = (void *)0x0;
              local_40 = 0;
              local_48 = 0;
              FUN_1008e772c(&local_640,local_900,300);
LAB_1009a93a9:
              FUN_10091a282(&local_868,&local_640);
              if (local_58 != (void *)0x0) {
                operator_delete(local_58);
                local_58 = (void *)0x0;
              }
              if (local_8f8 != local_8e8) {
                _free(local_8f8);
              }
            }
            else if (*(int *)(DAT_1018450c0 + 0x19630) == 1) {
              FUN_100ab21e6(local_900,plVar21);
              local_860 = 0xd;
              local_50 = &local_638;
              local_640 = 0x2ee000000000;
              local_58 = (void *)0x0;
              local_40 = 0;
              local_48 = 0;
              FUN_1008e772c(&local_640,local_900,300);
              goto LAB_1009a93a9;
            }
            FUN_10090a00e(&DAT_101846f28,&local_868);
          }
          else if ((DAT_101464ca8 | 1) == 3) {
            if (*(int *)(DAT_1018450c0 + 0x19630) == 2) {
              FUN_100ab21e6(&local_640,plVar21);
              FUN_100a502a0(&DAT_101846ec0,&local_640);
            }
            else {
              if (*(int *)(DAT_1018450c0 + 0x19630) != 1) goto LAB_1009a9400;
              FUN_100ab21e6(&local_640,plVar21);
              FUN_100a50700(&DAT_101846ec0,&local_640);
            }
            if (local_638 != &local_628) {
              _free(local_638);
            }
          }
          else {
            FUN_100ab4410(plVar21);
          }
LAB_1009a9400:
          FUN_100ab186c(plVar21,"");
        }
LAB_1009a940f:
        lVar17 = DAT_1018450c0;
      }
      *(undefined4 *)(lVar17 + 0x19630) = 0;
      DAT_10383f004 = '\0';
    }
    else {
      FUN_100ab186c(param_2 + 0xa8,"");
    }
    (**(code **)(*(long *)param_2[0x30] + 0x1b8))();
    (**(code **)(*(long *)param_2[0x2f] + 0x1b8))();
  }
LAB_1009a9447:
  if (bVar5) {
    _memcpy(&DAT_1014a46d8,&DAT_1014a4ad8,0x400);
  }
LAB_1009aac48:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
LAB_1009a946d:
  iVar8 = DAT_1014a454c;
  iVar9 = DAT_1014a434c;
LAB_1009a947a:
  param_2 = local_908;
  if (iVar8 != 0 || iVar9 != 0) {
    if (DAT_1014a43d8 != 0) {
      if (DAT_1014a47d8 == 0) {
        iVar3 = *(int *)(puVar20 + 1);
        if (iVar3 < 1) {
          uVar15 = 0;
        }
        else {
          uVar15 = 0;
          do {
            if (*(int *)(*(long *)(puVar20[5] + (uVar15 >> 4) * 8) + 8 +
                        (ulong)((uint)uVar15 & 0xf) * 0x94a0) != 0) break;
            uVar11 = (uint)uVar15 + 1;
            uVar15 = (ulong)uVar11;
          } while ((int)uVar11 < iVar3);
        }
        bVar5 = true;
        if ((int)uVar15 < iVar3) {
          uVar18 = 0;
          do {
            uVar11 = *(uint *)(puVar20 + 0x1a);
            uVar10 = (uint)uVar15;
            if (uVar10 != uVar11) {
              uVar15 = (ulong)(uVar10 >> 4);
              lVar17 = *(long *)(puVar20[5] + uVar15 * 8);
              lVar14 = (ulong)(uVar10 & 0xf) * 0x94a0;
              if ((*(int *)(lVar17 + 0x34 + lVar14) == 1) && (*(int *)(lVar17 + 0x2c + lVar14) == 0)
                 ) {
                local_918 = uVar18;
                cVar7 = FUN_100a738a4((ulong)(uVar11 & 0xf) * 0x94a0 +
                                      *(long *)(puVar20[5] + (ulong)(uVar11 >> 4) * 8));
                if (cVar7 == '\0') {
                  uVar18 = local_918;
                  param_2 = local_908;
                }
                else {
                  local_628 = 0x3f800000;
                  local_620 = 0;
                  local_610 = (ulong)uStack_61c << 0x20;
                  local_618 = 0x3f800000;
                  local_5e8 = 0;
                  uStack_5fc = 0;
                  local_5f8 = 0;
                  local_5e0 = 0;
                  local_5bc = 0;
                  local_5de = 0;
                  uStack_5f4 = 2;
                  local_5f0 = 0xffffffff;
                  local_608 = 0x100000000;
                  local_640 = (ulong)uVar11 << 0x20;
                  lVar17 = *(long *)(puVar20[5] + uVar15 * 8);
                  local_638 = *(undefined8 **)(lVar17 + 0x44 + lVar14);
                  local_630 = *(undefined8 *)(lVar17 + 0x4c + lVar14);
                  local_600 = 0x42c80000;
                  lVar14 = lVar14 + *(long *)(puVar20[5] + uVar15 * 8);
                  FUN_100a92de2(lVar14,&local_640,1);
                  if (DAT_1014a4380 == 0) {
                    uVar6 = 1;
                    if (DAT_1014a43b0 != 0) {
                      uVar6 = (undefined1)local_918;
                    }
                    uVar18 = CONCAT71((int7)((ulong)lVar14 >> 8),uVar6);
                  }
                  else {
                    uVar18 = local_918;
                  }
                  puVar20 = DAT_1018450c8;
                  param_2 = local_908;
                }
              }
              else {
                param_2 = local_908;
              }
            }
            bVar5 = true;
            uVar15 = (ulong)(uVar10 + 1);
            iVar9 = *(int *)(puVar20 + 1);
            if ((int)(uVar10 + 1) < iVar9) {
              do {
                uVar11 = (uint)uVar15;
                if (*(int *)(*(long *)(puVar20[5] + (ulong)(uVar11 >> 4) * 8) + 8 +
                            (ulong)(uVar11 & 0xf) * 0x94a0) != 0) break;
                uVar15 = (ulong)(uVar11 + 1);
              } while ((int)(uVar11 + 1) < iVar9);
            }
          } while (((uVar18 & 1) == 0) && ((int)uVar15 < iVar9));
          iVar8 = DAT_1014a454c;
          iVar9 = DAT_1014a434c;
        }
      }
    }
    if (iVar8 != 0 || iVar9 != 0) {
      if (DAT_1014a43dc != 0) {
        if (DAT_1014a47dc == 0) {
          iVar3 = *(int *)(puVar20 + 1);
          if (iVar3 < 1) {
            uVar11 = 0;
          }
          else {
            uVar11 = 0;
            do {
              if (*(int *)(*(long *)(puVar20[5] + (ulong)(uVar11 >> 4) * 8) + 8 +
                          (ulong)(uVar11 & 0xf) * 0x94a0) != 0) break;
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < iVar3);
          }
          bVar5 = true;
          if ((int)uVar11 < iVar3) {
            bVar22 = false;
            do {
              uVar10 = *(uint *)(puVar20 + 0x1a);
              if (uVar11 != uVar10) {
                lVar17 = *(long *)(puVar20[5] + (ulong)(uVar11 >> 4) * 8);
                lVar14 = (ulong)(uVar11 & 0xf) * 0x94a0;
                if ((*(int *)(lVar17 + 0x34 + lVar14) == 1) &&
                   (*(int *)(lVar17 + 0x2c + lVar14) == 0)) {
                  cVar7 = FUN_100a738a4((ulong)(uVar10 & 0xf) * 0x94a0 +
                                        *(long *)(puVar20[5] + (ulong)(uVar10 >> 4) * 8));
                  if (cVar7 != '\0') {
                    local_640 = 0;
                    local_638 = (undefined8 *)0x0;
                    FUN_100a77166(lVar17 + lVar14);
                    if (DAT_1014a4380 == 0) {
                      bVar5 = true;
                      if (DAT_1014a43b0 != 0) {
                        bVar5 = bVar22;
                      }
                      bVar22 = bVar5;
                    }
                  }
                }
              }
              bVar5 = true;
              uVar11 = uVar11 + 1;
              iVar9 = *(int *)(DAT_1018450c8 + 1);
              if ((int)uVar11 < iVar9) {
                do {
                  if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8) + 8 +
                              (ulong)(uVar11 & 0xf) * 0x94a0) != 0) break;
                  uVar11 = uVar11 + 1;
                } while ((int)uVar11 < iVar9);
              }
              puVar20 = DAT_1018450c8;
            } while ((!bVar22) && ((int)uVar11 < iVar9));
            iVar8 = DAT_1014a454c;
            iVar9 = DAT_1014a434c;
          }
        }
      }
      if (iVar8 != 0 || iVar9 != 0) {
        if (DAT_1014a43e0 != 0) {
          if (DAT_1014a47e0 == 0) {
            iVar3 = *(int *)(puVar20 + 1);
            if (iVar3 < 1) {
              uVar11 = 0;
            }
            else {
              uVar11 = 0;
              do {
                if (*(int *)(*(long *)(puVar20[5] + (ulong)(uVar11 >> 4) * 8) + 8 +
                            (ulong)(uVar11 & 0xf) * 0x94a0) != 0) break;
                uVar11 = uVar11 + 1;
              } while ((int)uVar11 < iVar3);
            }
            bVar5 = true;
            if ((int)uVar11 < iVar3) {
              bVar22 = false;
              do {
                uVar10 = *(uint *)(puVar20 + 0x1a);
                if (uVar11 != uVar10) {
                  lVar17 = *(long *)(puVar20[5] + (ulong)(uVar11 >> 4) * 8);
                  lVar14 = (ulong)(uVar11 & 0xf) * 0x94a0;
                  if ((*(int *)(lVar17 + 0x34 + lVar14) == 1) &&
                     (*(int *)(lVar17 + 0x2c + lVar14) == 0)) {
                    cVar7 = FUN_100a6fb64((ulong)(uVar10 & 0xf) * 0x94a0 +
                                          *(long *)(puVar20[5] + (ulong)(uVar10 >> 4) * 8));
                    if (cVar7 != '\0') {
                      local_640 = 0;
                      local_638 = (undefined8 *)0x0;
                      FUN_100a77166(lVar17 + lVar14);
                      if (DAT_1014a4380 == 0) {
                        bVar5 = true;
                        if (DAT_1014a43b0 != 0) {
                          bVar5 = bVar22;
                        }
                        bVar22 = bVar5;
                      }
                    }
                  }
                }
                bVar5 = true;
                uVar11 = uVar11 + 1;
                iVar9 = *(int *)(DAT_1018450c8 + 1);
                if ((int)uVar11 < iVar9) {
                  do {
                    if (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8) + 8 +
                                (ulong)(uVar11 & 0xf) * 0x94a0) != 0) break;
                    uVar11 = uVar11 + 1;
                  } while ((int)uVar11 < iVar9);
                }
                puVar20 = DAT_1018450c8;
              } while ((!bVar22) && ((int)uVar11 < iVar9));
              iVar8 = DAT_1014a454c;
              iVar9 = DAT_1014a434c;
            }
          }
        }
        if (iVar8 != 0 || iVar9 != 0) {
          if ((((DAT_1014a43cc != 0) && (DAT_1014a47cc == 0)) &&
              (uVar11 = *(uint *)(puVar20 + 0x1a), -1 < (int)uVar11)) &&
             ((int)uVar11 < *(int *)((long)puVar20 + 0xc))) {
            uVar15 = (ulong)(uVar11 >> 4);
            lVar17 = *(long *)(puVar20[5] + uVar15 * 8);
            lVar14 = (ulong)(uVar11 & 0xf) * 0x94a0;
            if (*(int *)(lVar17 + 8 + lVar14) != 0) {
              if (DAT_1014a43b0 == 0 && DAT_1014a4380 == 0) {
                local_628 = 0x3f800000;
                local_620 = 0;
                local_618 = 0x3f800000;
                local_610 = (ulong)uStack_61c << 0x20;
                local_600 = 0;
                uStack_5fc = 0;
                local_5f0 = 0xffffffff;
                local_5e8 = 0;
                local_5f8 = 0;
                uStack_5f4 = 2;
                local_5e0 = 0;
                local_5bc = 0;
                local_5de = 0;
                local_608 = 0x100000009;
                local_640 = (ulong)uVar11 << 0x20;
                lVar17 = puVar20[5];
                lVar12 = *(long *)(lVar17 + uVar15 * 8);
                local_638 = *(undefined8 **)(lVar12 + 0x44 + lVar14);
                local_630 = *(undefined8 *)(lVar12 + 0x4c + lVar14);
                fVar23 = (float)FUN_100a823d8(*(long *)(lVar17 + uVar15 * 8) + lVar14);
                local_630 = CONCAT44(local_630._4_4_,fVar23 + (float)local_630);
                local_600 = 0x43480000;
                lVar14 = lVar14 + *(long *)(lVar17 + uVar15 * 8);
              }
              else {
                uVar10 = *(uint *)(lVar17 + 0x120 + lVar14);
                if ((((int)uVar10 < 0) || (*(int *)((long)puVar20 + 0xc) <= (int)uVar10)) ||
                   (*(int *)(*(long *)(puVar20[5] + (ulong)(uVar10 >> 4) * 8) + 8 +
                            (ulong)(uVar10 & 0xf) * 0x94a0) == 0)) goto LAB_1009aab6f;
                local_628 = 0x3f800000;
                local_620 = 0;
                local_618 = 0x3f800000;
                local_610 = (ulong)uStack_61c << 0x20;
                local_600 = 0;
                uStack_5fc = 0;
                local_5f0 = 0xffffffff;
                local_5e8 = 0;
                local_5f8 = 0;
                uStack_5f4 = 2;
                local_5e0 = 0;
                local_5bc = 0;
                local_5de = 0;
                local_608 = 0x100000007;
                local_640 = (ulong)uVar11 << 0x20;
                lVar17 = puVar20[5];
                uVar11 = *(uint *)(*(long *)(lVar17 + uVar15 * 8) + 0x120 + lVar14);
                lVar12 = *(long *)(lVar17 + (ulong)(uVar11 >> 4) * 8);
                lVar16 = (ulong)(uVar11 & 0xf) * 0x94a0;
                local_638 = *(undefined8 **)(lVar12 + 0x44 + lVar16);
                local_630 = *(undefined8 *)(lVar12 + 0x4c + lVar16);
                uVar11 = *(uint *)(*(long *)(lVar17 + uVar15 * 8) + 0x120 + lVar14);
                fVar23 = (float)FUN_100a823d8((ulong)(uVar11 & 0xf) * 0x94a0 +
                                              *(long *)(lVar17 + (ulong)(uVar11 >> 4) * 8));
                local_630 = CONCAT44(local_630._4_4_,fVar23 + (float)local_630);
                local_600 = 0x44fa0000;
                uVar11 = *(uint *)(*(long *)(lVar17 + uVar15 * 8) + 0x120 + lVar14);
                lVar14 = (ulong)(uVar11 & 0xf) * 0x94a0 +
                         *(long *)(lVar17 + (ulong)(uVar11 >> 4) * 8);
              }
              FUN_100a92de2(lVar14,&local_640,1);
              bVar5 = true;
            }
          }
LAB_1009aab6f:
          if (((DAT_1014a4364 != 0) && (DAT_1014a454c != 0 || DAT_1014a434c != 0)) &&
             ((DAT_1014a4764 == 0 &&
              ((uVar11 = *(uint *)(DAT_1018450c8 + 0x1a), -1 < (int)uVar11 &&
               ((int)uVar11 < *(int *)((long)DAT_1018450c8 + 0xc))))))) {
            lVar17 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8);
            lVar14 = (ulong)(uVar11 & 0xf) * 0x94a0;
            if (*(int *)(lVar17 + 8 + lVar14) != 0) {
              if (((DAT_1014a43b0 != 0 || DAT_1014a4380 != 0) &&
                  (uVar11 = *(uint *)(lVar17 + 0x120 + lVar14), -1 < (int)uVar11)) &&
                 ((int)uVar11 < *(int *)((long)DAT_1018450c8 + 0xc))) {
                lVar12 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar11 >> 4) * 8);
                lVar16 = (ulong)(uVar11 & 0xf) * 0x94a0;
                if (*(int *)(lVar12 + 8 + lVar16) != 0) {
                  *(undefined4 *)(lVar12 + 0x9288 + lVar16) =
                       *(undefined4 *)(lVar12 + 0x9284 + lVar16);
                  fVar23 = (float)_ceilf();
                  *(int *)(lVar12 + 0x928c + lVar16) = (int)fVar23;
                  goto LAB_1009aac48;
                }
              }
              *(undefined4 *)(lVar17 + 0x9288 + lVar14) = *(undefined4 *)(lVar17 + 0x9284 + lVar14);
              fVar23 = (float)_ceilf();
              *(int *)(lVar17 + 0x928c + lVar14) = (int)fVar23;
              goto LAB_1009aac48;
            }
          }
        }
      }
    }
  }
  if (bVar5) goto LAB_1009aac48;
  goto LAB_1009a892f;
}

