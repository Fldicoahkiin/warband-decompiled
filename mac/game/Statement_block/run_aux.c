// Statement_block::run_aux(int, int, int const&, long long const*, int)  macOS 0x100ae83da

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_100ae83da(long *param_1,undefined4 param_2,int param_3,undefined4 *param_4,long param_5)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  uint *puVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  int *piVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  ulong uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 local_b38;
  int local_b34;
  undefined4 *local_b30;
  long local_b28;
  undefined4 local_b1c;
  long *local_b18;
  undefined8 local_b10;
  int local_b04;
  ulong local_b00;
  ulong local_af8;
  byte local_aed;
  uint local_aec;
  uint local_ae8 [260];
  undefined1 local_6d8 [8];
  undefined1 *local_6d0;
  undefined1 local_6c0 [1008];
  uint local_2d0 [2];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  long local_238 [64];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_103886db0 = '\0';
  local_b30 = param_4;
  local_b28 = param_5;
  local_b1c = param_2;
  FUN_100ae940c();
  if (DAT_103886db0 == '\x01') {
    plVar13 = param_1 + 3;
    if ((long *)param_1[3] != (long *)0x0) {
      plVar13 = (long *)param_1[3];
    }
    _snprintf((char *)local_ae8,0x200,"At %s.",(char *)plVar13);
    FUN_100ab16ee(local_6d8,local_ae8);
    local_238[0] = CONCAT44(local_238[0]._4_4_,0xffff5555);
    FUN_100a1fcde(local_6d8,local_238,0);
    if (local_6d0 != local_6c0) {
      _free(local_6d0);
    }
    FUN_1008e045c(&DAT_10145cd20,local_ae8);
  }
  DAT_103886db0 = '\0';
  local_ae8[0x100] = 0;
  local_ae8[0x101] = 0;
  DAT_103886db4 = 0;
  if (0 < (int)param_1[1]) {
    local_b34 = param_3 + 1;
    lVar1 = local_b28 + 8;
    plVar13 = param_1 + 3;
    local_af8 = CONCAT44(local_af8._4_4_,(int)CONCAT71((int7)((ulong)plVar13 >> 8),1));
    local_aed = 1;
    uVar16 = 0;
    uVar17 = 0;
    local_b18 = param_1;
    do {
      plVar14 = local_b18;
      lVar9 = *param_1;
      lVar22 = (long)(int)uVar16 * 0x98;
      uVar24 = *(uint *)(lVar9 + lVar22);
      DAT_103886d9c = uVar24 & 0xfffffff;
      DAT_103886dac = uVar16;
      if ((0x14 < DAT_103886d9c) || (DAT_103886d9c == 1)) {
        if (DAT_103886d9c < 0x1e) {
          bVar3 = 1;
          if (DAT_103886d9c < 0x16) {
            if (DAT_103886d9c == 1) {
              bVar3 = 0;
              local_b00 = uVar17;
              local_aec = uVar16;
              uVar10 = FUN_100ab8012(lVar9 + lVar22,local_6d8,0,local_2d0);
              if (((-1 < (int)uVar10) && (bVar3 = 0, param_3 < 0x100)) &&
                 ((int)uVar10 < DAT_101846ce8)) {
                lVar9 = *param_1;
                iVar4 = *(int *)(lVar9 + 8 + lVar22);
                if (1 < iVar4) {
                  uVar17 = 1;
                  local_b10 = uVar10;
                  do {
                    lVar9 = FUN_100ab8012(lVar9 + lVar22,local_6d8,uVar17 & 0xffffffff,local_2d0);
                    local_238[uVar17 - 1] = lVar9;
                    uVar17 = uVar17 + 1;
                    lVar9 = *param_1;
                    iVar4 = *(int *)(lVar9 + 8 + lVar22);
                  } while ((long)uVar17 < (long)iVar4);
                  uVar10 = local_b10;
                }
                local_b04 = iVar4 + -1;
                bVar3 = FUN_100ae83da(DAT_101846ce0 + 0xa8 + (long)(int)uVar10 * 0x150,local_b1c,
                                      local_b34,&local_b04,local_238);
              }
              goto LAB_100ae8704;
            }
            if (DAT_103886d9c == 0x15) {
              cVar2 = FUN_100ae9718(0,*local_b30);
              if (cVar2 != '\0') {
                uVar10 = *(undefined8 *)(*param_1 + 0x10 + lVar22);
                lVar9 = local_b28;
                goto LAB_100ae8989;
              }
              goto LAB_100ae898e;
            }
          }
          else if (DAT_103886d9c == 0x16) {
            cVar2 = FUN_100ae9718(1,*local_b30);
            if (cVar2 != '\0') {
              uVar10 = *(undefined8 *)(*param_1 + 0x10 + lVar22);
              lVar9 = lVar1;
LAB_100ae8989:
              FUN_100ab7d34(uVar10,local_6d8,lVar9);
            }
LAB_100ae898e:
          }
          else if (DAT_103886d9c == 0x17) {
            local_b00 = uVar17;
            iVar4 = FUN_100ab8012(lVar9 + lVar22,local_6d8,1,local_238);
            cVar2 = FUN_100ae9718(iVar4 + -1,*local_b30);
            if (cVar2 != '\0') {
              FUN_100ab7d34(*(undefined8 *)(*param_1 + 0x10 + lVar22),local_6d8,
                            local_b28 + (long)(iVar4 + -1) * 8);
            }
            uVar17 = local_b00;
          }
        }
        else {
          local_b04 = 0;
          local_b00 = uVar17;
          local_aec = uVar16;
          bVar3 = FUN_100ab80b0(lVar9 + lVar22,local_6d8,&local_b1c,&local_b04);
          if (0 < local_b04) {
            plVar14 = (long *)*plVar13;
            if ((long *)*plVar13 == (long *)0x0) {
              plVar14 = plVar13;
            }
            _snprintf((char *)local_238,0x200,"At %s.",(char *)plVar14);
            FUN_100ab16ee(local_2d0,local_238);
            local_b38 = 0xffff5555;
            FUN_100a1fcde(local_2d0,&local_b38,0);
            if (local_2c8 != local_2b8) {
              _free(local_2c8);
            }
            FUN_1008e045c(&DAT_10145cd20,local_238);
          }
LAB_100ae8704:
          uVar17 = local_b00;
          uVar16 = local_aec;
          if (bVar3 == 0) {
            uVar16 = *(uint *)(*param_1 + 0x90 + lVar22);
            local_af8 = local_af8 & 0xffffffff00000000;
            goto LAB_100ae8993;
          }
        }
        uVar16 = uVar16 + 1;
        goto LAB_100ae8993;
      }
      if (uVar24 == 5) {
        if ((local_af8 & 1) == 0) {
          uVar16 = uVar16 + 1;
          bVar3 = 1;
          local_af8 = CONCAT44(local_af8._4_4_,1);
        }
        else {
          uVar16 = *(uint *)(lVar9 + 0x90 + lVar22);
          bVar3 = 1;
        }
        goto LAB_100ae8993;
      }
      uVar21 = (uint)uVar17;
      if (uVar24 == 4) {
        lVar9 = 0;
        if (uVar21 < 0x80) {
          lVar9 = (long)(int)uVar21;
          local_ae8[lVar9 * 2] = uVar16;
          local_ae8[lVar9 * 2 + 1] = 0;
          uVar17 = (ulong)(uVar21 + 1);
          local_ae8[0x100] = uVar21 + 1;
        }
        local_af8 = CONCAT44(local_af8._4_4_,(int)CONCAT71((int7)((ulong)lVar9 >> 8),1));
        uVar16 = uVar16 + 1;
        goto LAB_100ae90c2;
      }
      if (uVar24 != 3) {
        if (0xb < uVar24 - 6) {
switchD_100ae882b_caseD_8:
                    /* WARNING: Subroutine does not return */
          FUN_100a66ea3("invalid opcode %d");
        }
        lVar18 = lVar9 + lVar22;
        uVar12 = 0;
        switch(uVar24) {
        case 6:
          uVar12 = FUN_100ab8012(lVar18,local_6d8,1,local_2d0);
          break;
        case 7:
          iVar4 = FUN_100ab8012(lVar18,local_6d8,2,local_2d0);
          uVar12 = (ulong)(iVar4 - 1);
          break;
        default:
          goto switchD_100ae882b_caseD_8;
        case 0xb:
          if (0 < *(int *)(DAT_1018450c0 + 0x1412c)) {
            uVar24 = 0;
            do {
              lVar9 = *(long *)(*(long *)(DAT_1018450c0 + 0x14148) + (ulong)(uVar24 >> 4) * 8);
              lVar18 = (ulong)(uVar24 & 0xf) * 0x5e10;
              if (*(int *)(lVar9 + 8 + lVar18) == 1) {
                puVar11 = (uint *)(lVar9 + 0xc + lVar18);
                goto LAB_100ae901d;
              }
              uVar24 = uVar24 + 1;
            } while ((int)uVar24 < *(int *)(DAT_1018450c0 + 0x1412c));
          }
          puVar11 = (uint *)(DAT_1018450c0 + 0x14160);
LAB_100ae901d:
          uVar12 = (ulong)*puVar11;
LAB_100ae9020:
          break;
        case 0xc:
          if (*(int *)(DAT_1018450c8 + 8) < 1) {
            uVar12 = 0;
          }
          else {
            uVar12 = 0;
            do {
              uVar24 = (uint)uVar12;
              if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar24 >> 4) * 8) + 8
                          + (ulong)(uVar24 & 0xf) * 0x94a0) != 0) break;
              uVar12 = (ulong)(uVar24 + 1);
            } while ((int)(uVar24 + 1) < *(int *)(DAT_1018450c8 + 8));
          }
          local_b00 = uVar17;
          local_aec = uVar16;
          if (1 < *(int *)(lVar9 + 8 + lVar22)) {
            iVar4 = FUN_100ab8012(lVar18,local_6d8,1,local_238);
            if ((0 < iVar4) && (cVar2 = FUN_100ae4186(iVar4), cVar2 != '\0')) {
              lVar9 = FUN_100ab8012(*plVar14 + lVar22,local_6d8,2,local_238);
              iVar5 = *(int *)(DAT_1018450c8 + 8);
              if ((int)uVar12 < iVar5) {
                lVar18 = (long)iVar4 * 0x40;
                do {
                  lVar20 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                    (ulong)((uint)uVar12 >> 4) * 8);
                  lVar19 = (ulong)((uint)uVar12 & 0xf) * 0x94a0;
                  fVar25 = *(float *)(&DAT_10145db6c + lVar18) - *(float *)(lVar20 + 0x48 + lVar19);
                  fVar26 = *(float *)(&DAT_10145db68 + lVar18) - *(float *)(lVar20 + 0x44 + lVar19);
                  fVar27 = *(float *)(&DAT_10145db70 + lVar18) - *(float *)(lVar20 + 0x4c + lVar19);
                  uVar17 = local_b00;
                  uVar16 = local_aec;
                  if (fVar27 * fVar27 + fVar25 * fVar25 + fVar26 * fVar26 <=
                      ((float)lVar9 / (float)_DAT_10145d680) *
                      ((float)lVar9 / (float)_DAT_10145d680)) break;
                  do {
                    uVar24 = (int)uVar12 + 1;
                    uVar12 = (ulong)uVar24;
                    if (iVar5 <= (int)uVar24) break;
                  } while (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                             (ulong)(uVar24 >> 4) * 8) + 8 +
                                   (ulong)(uVar24 & 0xf) * 0x94a0) == 0);
                } while ((int)uVar24 < iVar5);
                break;
              }
            }
          }
          uVar17 = local_b00;
          uVar16 = local_aec;
          break;
        case 0xf:
          break;
        case 0x10:
          if (1 < *(int *)(lVar9 + 8 + lVar22)) {
            local_af8 = FUN_100ab8012(lVar18,local_6d8,1,local_238);
            iVar4 = FUN_100ab8012(*local_b18 + lVar22,local_6d8,2,local_238);
            if (*(int *)(DAT_1018450c8 + 0xd990) < 1) {
              uVar12 = 0;
            }
            else {
              uVar12 = 0;
              do {
                uVar24 = (uint)uVar12;
                if ((int)uVar24 < *(int *)(DAT_1018450c8 + 0xd994)) {
                  lVar9 = *(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(uVar24 >> 4) * 8);
                  lVar18 = (ulong)(uVar24 & 0xf) * 0x2b8;
                  if (((*(int *)(lVar9 + 8 + lVar18) != 0) &&
                      (((int)local_af8 < 1 || (*(int *)(lVar9 + 0x1b8 + lVar18) == (int)local_af8)))
                      ) && ((iVar4 < 1 || (*(int *)(lVar9 + 0x1b4 + lVar18) == iVar4 + -1)))) break;
                }
                uVar12 = (ulong)(uVar24 + 1);
              } while ((int)(uVar24 + 1) < *(int *)(DAT_1018450c8 + 0xd990));
            }
            goto LAB_100ae9020;
          }
          break;
        case 0x11:
          if (1 < *(int *)(lVar9 + 8 + lVar22)) {
            iVar4 = FUN_100ab8012(lVar18,local_6d8,1,local_238);
            uVar12 = 0;
            for (piVar15 = &DAT_101846f28;
                ((iVar4 != 0 && (uVar12 == 0)) || ((uVar12 < 0xfa && (*piVar15 != 2))));
                piVar15 = piVar15 + 0x40f2) {
              uVar12 = uVar12 + 1;
            }
          }
        }
        plVar14 = local_b18;
        uVar24 = (uint)uVar17;
        if (uVar24 < 0x80) {
          local_ae8[(long)(int)uVar24 * 2] = uVar16;
          local_ae8[(long)(int)uVar24 * 2 + 1] = (uint)uVar12;
          uVar17 = (ulong)(uVar24 + 1);
          local_ae8[0x100] = uVar24 + 1;
        }
        local_238[0] = (long)(int)(uint)uVar12;
        FUN_100ab7d34(*(undefined8 *)(*local_b18 + 0x10 + lVar22),local_6d8,local_238);
        lVar9 = FUN_100ae95be(plVar14,local_6d8,local_ae8);
        if ((char)lVar9 == '\0') {
          lVar9 = *plVar14;
          uVar16 = *(uint *)(lVar9 + 0x90 + lVar22);
        }
        else {
          uVar16 = uVar16 + 1;
        }
        local_af8 = CONCAT44(local_af8._4_4_,(int)CONCAT71((int7)((ulong)lVar9 >> 8),1));
        param_1 = local_b18;
        goto LAB_100ae90c2;
      }
      uVar16 = uVar16 + 1;
      if (uVar21 == 0) {
        uVar17 = 0;
        local_af8 = CONCAT44(local_af8._4_4_,1);
        bVar3 = 1;
        goto LAB_100ae899c;
      }
      uVar21 = uVar21 - 1;
      uVar24 = 3;
      uVar12 = 3;
      if (uVar21 < 0x7f) {
        uVar24 = local_ae8[(long)(int)uVar21 * 2];
        local_2d0[0] = local_ae8[(long)(int)uVar21 * 2 + 1];
        uVar12 = (ulong)local_2d0[0];
      }
      uVar23 = (long)(int)uVar24 * 0x98;
      iVar4 = *(int *)(lVar9 + uVar23);
      uVar7 = (uint)uVar12;
      switch(iVar4) {
      case 4:
      case 5:
        goto switchD_100ae85c8_caseD_4;
      case 6:
      case 0xf:
        local_2d0[0] = uVar7 + 1;
        goto LAB_100ae8be0;
      case 7:
        local_2d0[0] = uVar7 - 1;
LAB_100ae8be0:
        local_b10 = CONCAT44(local_b10._4_4_,uVar24);
        local_af8 = uVar23;
        break;
      default:
        goto switchD_100ae85c8_caseD_8;
      case 0xb:
        local_b10 = CONCAT44(local_b10._4_4_,uVar24);
        local_af8 = uVar23;
        FUN_1009095c4(DAT_1018450c0 + 0x870,local_2d0);
        break;
      case 0xc:
        local_b10 = CONCAT44(local_b10._4_4_,uVar24);
        if (*(int *)(lVar9 + 8 + uVar23) < 2) {
          local_2d0[0] = uVar7 + 1;
          local_af8 = uVar23;
          if ((int)local_2d0[0] < *(int *)(DAT_1018450c8 + 8)) {
            do {
              if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                    (ulong)(local_2d0[0] >> 4) * 8) + 8 +
                          (ulong)(local_2d0[0] & 0xf) * 0x94a0) != 0) break;
              local_2d0[0] = local_2d0[0] + 1;
            } while ((int)local_2d0[0] < *(int *)(DAT_1018450c8 + 8));
          }
        }
        else {
          local_b00 = uVar17;
          local_af8 = uVar23;
          iVar5 = FUN_100ab8012(lVar9 + uVar23,local_6d8,1,local_238);
          if ((0 < iVar5) && (cVar2 = FUN_100ae4186(iVar5), cVar2 != '\0')) {
            local_aec = uVar16;
            lVar9 = FUN_100ab8012(*param_1 + local_af8,local_6d8,2,local_238);
            iVar6 = *(int *)(DAT_1018450c8 + 8);
            lVar22 = (long)iVar5 * 0x40;
            do {
              local_2d0[0] = local_2d0[0] + 1;
              if ((int)local_2d0[0] < iVar6) {
                do {
                  if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                        (ulong)(local_2d0[0] >> 4) * 8) + 8 +
                              (ulong)(local_2d0[0] & 0xf) * 0x94a0) != 0) break;
                  local_2d0[0] = local_2d0[0] + 1;
                } while ((int)local_2d0[0] < iVar6);
              }
              if (iVar6 <= (int)local_2d0[0]) break;
              lVar18 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(local_2d0[0] >> 4) * 8);
              lVar20 = (ulong)(local_2d0[0] & 0xf) * 0x94a0;
              fVar25 = *(float *)(&DAT_10145db6c + lVar22) - *(float *)(lVar18 + 0x48 + lVar20);
              fVar26 = *(float *)(&DAT_10145db68 + lVar22) - *(float *)(lVar18 + 0x44 + lVar20);
              fVar27 = *(float *)(&DAT_10145db70 + lVar22) - *(float *)(lVar18 + 0x4c + lVar20);
            } while (((float)lVar9 / (float)_DAT_10145d680) * ((float)lVar9 / (float)_DAT_10145d680)
                     < fVar27 * fVar27 + fVar25 * fVar25 + fVar26 * fVar26);
            uVar16 = local_2d0[0];
            goto LAB_100ae8e2a;
          }
          local_2d0[0] = local_2d0[0] + 1;
          uVar17 = local_b00;
          if ((int)local_2d0[0] < *(int *)(DAT_1018450c8 + 8)) {
            do {
              if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                    (ulong)(local_2d0[0] >> 4) * 8) + 8 +
                          (ulong)(local_2d0[0] & 0xf) * 0x94a0) != 0) break;
              local_2d0[0] = local_2d0[0] + 1;
            } while ((int)local_2d0[0] < *(int *)(DAT_1018450c8 + 8));
          }
        }
        break;
      case 0x10:
        local_b10 = CONCAT44(local_b10._4_4_,uVar24);
        local_b00 = uVar17;
        local_aec = uVar16;
        iVar5 = FUN_100ab8012(lVar9 + uVar23,local_6d8,1,local_238);
        local_af8 = uVar23;
        iVar6 = FUN_100ab8012(*param_1 + uVar23,local_6d8,2,local_238);
        uVar16 = local_2d0[0] + 1;
        if ((int)uVar16 < *(int *)(DAT_1018450c8 + 0xd990)) {
          uVar24 = local_2d0[0];
          local_2d0[0] = uVar16;
          do {
            uVar7 = uVar24 + 1;
            if ((-2 < (int)uVar24) && ((int)uVar7 < *(int *)(DAT_1018450c8 + 0xd994))) {
              lVar9 = *(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(uVar7 >> 4) * 8);
              lVar22 = (ulong)(uVar7 & 0xf) * 0x2b8;
              if (((*(int *)(lVar9 + 8 + lVar22) != 0) &&
                  ((iVar5 < 1 || (*(int *)(lVar9 + 0x1b8 + lVar22) == iVar5)))) &&
                 ((uVar16 = local_2d0[0], iVar6 < 1 ||
                  (*(int *)(lVar9 + 0x1b4 + lVar22) == iVar6 + -1)))) break;
            }
            local_2d0[0] = uVar24 + 2;
            uVar24 = uVar7;
            uVar16 = local_2d0[0];
          } while ((int)local_2d0[0] < *(int *)(DAT_1018450c8 + 0xd990));
        }
LAB_100ae8e2a:
        local_2d0[0] = uVar16;
        uVar17 = local_b00;
        param_1 = local_b18;
        uVar16 = local_aec;
        break;
      case 0x11:
        local_b10 = CONCAT44(local_b10._4_4_,uVar24);
        lVar9 = (long)(int)uVar7;
        piVar15 = &DAT_1018572f0 + lVar9 * 0x40f2;
        do {
          uVar7 = uVar7 + 1;
          if (0xf8 < lVar9) break;
          lVar9 = lVar9 + 1;
          iVar5 = *piVar15;
          piVar15 = piVar15 + 0x40f2;
        } while (iVar5 != 2);
        local_af8 = uVar23;
        local_2d0[0] = uVar7;
      }
      if (uVar21 < 0x7f) {
        local_ae8[(long)(int)uVar21 * 2 + 1] = local_2d0[0];
      }
      uVar12 = FUN_100ae95be(param_1,local_6d8,local_ae8);
      uVar23 = local_af8;
      if ((char)uVar12 == '\0') {
switchD_100ae85c8_caseD_4:
        if (0 < (int)uVar17) {
          local_ae8[0x100] = uVar21;
          uVar17 = (ulong)uVar21;
        }
      }
      else {
        if (iVar4 == 0xf) {
          uVar8 = FUN_100ab8012(*param_1 + local_af8,local_6d8,1,&local_b04);
          lVar9 = *param_1;
          lVar22 = FUN_100909698(DAT_1018450c0 + 0x870,uVar8);
          uVar10 = *(undefined8 *)(lVar9 + 0x10 + uVar23);
          uVar16 = *(uint *)(*(long *)(lVar22 + 0x290) + (long)(int)local_2d0[0] * 4);
        }
        else {
          uVar10 = *(undefined8 *)(*param_1 + 0x10 + local_af8);
          uVar16 = local_2d0[0];
        }
        local_238[0] = (long)(int)uVar16;
        FUN_100ab7d34(uVar10,local_6d8,local_238);
        uVar16 = (int)local_b10 + 1;
        uVar12 = (ulong)uVar16;
      }
switchD_100ae85c8_caseD_8:
      bVar3 = 1;
      local_af8 = CONCAT44(local_af8._4_4_,(int)CONCAT71((int7)(uVar12 >> 8),1));
LAB_100ae8993:
      if ((int)uVar17 == 0) {
LAB_100ae899c:
        local_aed = bVar3;
      }
LAB_100ae90c2:
      if (DAT_103886db0 == '\x01') {
        plVar14 = (long *)*plVar13;
        if ((long *)*plVar13 == (long *)0x0) {
          plVar14 = plVar13;
        }
        _snprintf((char *)local_238,0x200,"At %s.",(char *)plVar14);
        FUN_100ab16ee(local_2d0,local_238);
        local_b04 = -0xaaab;
        FUN_100a1fcde(local_2d0,&local_b04,0);
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        FUN_1008e045c(&DAT_10145cd20,local_238);
      }
      if ((local_aed & 1) == 0) {
        uVar10 = 0;
        goto LAB_100ae9339;
      }
    } while ((int)uVar16 < (int)param_1[1]);
  }
  uVar10 = 1;
LAB_100ae9339:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar10;
}

