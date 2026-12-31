// Map_window::set_info(int, int)  macOS 0x1009fcaea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009fcaea(long param_1,int param_2,int param_3)

{
  float *pfVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint *puVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  float *pfVar19;
  int *piVar20;
  byte *pbVar21;
  uint uVar22;
  char *pcVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  uint uVar27;
  long lVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  undefined8 local_6358;
  ulong local_6350;
  uint local_6348;
  int local_6344;
  uint local_6340;
  uint local_633c;
  undefined8 local_6338;
  int local_6330;
  int local_632c;
  ulong local_6328;
  int local_631c;
  ulong local_6318;
  undefined1 local_6310 [8];
  undefined1 *local_6308;
  undefined1 local_62f8 [128];
  int local_6278 [2];
  undefined1 *local_6270;
  int local_6264;
  undefined1 local_6260 [488];
  char local_6078 [256];
  undefined8 local_5f78 [76];
  long local_5d18;
  uint local_5d00;
  undefined4 local_168;
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  local_160 = local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168 = 0;
  local_6358 = 0;
  local_6350 = local_6350 & 0xffffffff00000000;
  local_6330 = param_2;
  if (param_2 == 1) {
    lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,param_3);
LAB_1009fcbcc:
    local_6358 = *(undefined8 *)(lVar8 + 0x148);
    local_6350 = *(ulong *)(lVar8 + 0x150);
  }
  else {
    if (param_2 == 4) {
      lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,param_3);
      goto LAB_1009fcbcc;
    }
    if (param_2 == 3) {
      local_6358 = *(undefined8 *)(*(long *)(DAT_1018450c0 + 0x14238) + (long)param_3 * 0x5c);
      local_6350 = *(ulong *)(*(long *)(DAT_1018450c0 + 0x14238) + 8 + (long)param_3 * 0x5c);
    }
  }
  if (((DAT_1012c4668 == local_6330) && (DAT_1012c466c == param_3)) &&
     (*(float *)(param_1 + 0x478) <= 1.0 && *(float *)(param_1 + 0x478) != 1.0)) goto LAB_1009fe9ad;
  *(undefined4 *)(param_1 + 0x478) = 0;
  FUN_100924a7c(&DAT_10383a160,0,1);
  if (local_6330 == 0) {
    local_5f78[0] = 0x3f0000003f000000;
    DAT_1012c4668 = local_6330;
  }
  else {
    local_631c = param_3;
    if (local_6330 == 1) {
      FUN_1009121d2(local_5f78);
      lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,param_3);
      if (*(int *)(lVar8 + 0x230) < 0) {
        local_633c = 1;
      }
      else {
        FUN_100ab16ee(local_6278,"ui_capital_battle");
        uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
        FUN_100a1a638(0x3ca3d70a,uVar9,0xffffffff,1);
        if (local_6270 != local_6260) {
          _free(local_6270);
        }
        local_633c = 2;
      }
      local_6338 = (uint *)((ulong)local_6338._4_4_ << 0x20);
      do {
        lVar8 = DAT_1018450c0;
        iVar24 = param_3;
        if (1 < local_633c) {
          lVar10 = FUN_100909698(DAT_1018450c0 + 0x870,param_3);
          lVar11 = *(long *)(*(long *)(lVar8 + 0x850) + (ulong)(*(uint *)(lVar10 + 0x230) >> 4) * 8)
          ;
          lVar8 = lVar11 + 0xf0;
          if ((int)local_6338 == 0) {
            lVar8 = lVar11 + 0xf4;
          }
          iVar24 = *(int *)(lVar8 + (ulong)(*(uint *)(lVar10 + 0x230) & 0xf) * 0x130);
        }
        if ((int)local_6338 != 0) {
          FUN_100ab16ee(local_6278," ");
          FUN_100a1a638(0x3c23d70a,local_6278,0xffffffff,1);
          if (local_6270 != local_6260) {
            _free(local_6270);
          }
          FUN_100ab16ee(local_6278,"ui_capital_versus");
          uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
          FUN_100a1a638(0x3cc49ba6,uVar9,0xffffffff,1);
          if (local_6270 != local_6260) {
            _free(local_6270);
          }
        }
        local_6318 = FUN_100909698(DAT_1018450c0 + 0x870,iVar24);
        uVar29 = FUN_100910b1c(DAT_1018450c0,iVar24,*(undefined4 *)(DAT_1018450c0 + 0x738));
        local_6328 = CONCAT44(local_6328._4_4_,uVar29);
        local_632c = iVar24;
        uVar6 = FUN_100913186(DAT_1018450c0,1);
        uVar29 = uVar6;
        if (DAT_1014b36cc != 0) {
          lVar8 = *(long *)(DAT_1018450c0 + 0x141f8);
          lVar11 = FUN_100909698(DAT_1018450c0 + 0x870,local_632c);
          uVar29 = *(undefined4 *)(lVar8 + 0x13c + (long)*(int *)(lVar11 + 0x214) * 0xd48);
        }
        iVar24 = local_632c;
        if ((int)local_6338 == 0) {
          DAT_10383efd0 = 0xff101010;
          if (0.001 < (float)local_6328) {
            DAT_10383efd0 = 0xff002000;
          }
          if ((float)local_6328 < -0.001) {
            DAT_10383efd0 = 0xff200000;
          }
          _DAT_10383efcc = uVar6;
        }
        if (*(int *)(local_6318 + 0x210) == 0) {
          if (DAT_1014b3744 == '\0') {
            if (*(char *)(local_6318 + 0xa8) == '\0') {
              lVar11 = FUN_1009094bc(&DAT_1014652a0,local_6318 + 0xb0);
              lVar8 = local_6318 + 0x10;
              if (lVar11 != 0) {
                lVar8 = lVar11;
              }
            }
            else {
              lVar8 = local_6318 + 0x10;
            }
          }
          else {
            lVar8 = local_6318 + 0xb0;
          }
          pcVar23 = (char *)(lVar8 + 8);
          if (*(char **)(lVar8 + 8) != (char *)0x0) {
            pcVar23 = *(char **)(lVar8 + 8);
          }
          _snprintf(local_6078,0x100,"%s",pcVar23);
          FUN_100ab16ee(local_6278,local_6078);
          FUN_100a1a638(0x3cac0831,local_6278,uVar29,1);
          if (local_6270 != local_6260) {
            _free(local_6270);
          }
        }
        else {
          local_6344 = 0;
          FUN_10090e06e(DAT_1018450c0,local_632c,local_6278,&local_6344);
          if (0 < local_6344) {
            lVar8 = 0;
            do {
              iVar24 = local_6278[lVar8];
              uVar29 = FUN_100910b1c(DAT_1018450c0,iVar24,*(undefined4 *)(DAT_1018450c0 + 0x738));
              local_6328 = CONCAT44(local_6328._4_4_,uVar29);
              uVar29 = FUN_100913186(DAT_1018450c0,1);
              if (DAT_1014b36cc != 0) {
                lVar11 = *(long *)(DAT_1018450c0 + 0x141f8);
                lVar10 = FUN_100909698(DAT_1018450c0 + 0x870,iVar24);
                uVar29 = *(undefined4 *)(lVar11 + 0x13c + (long)*(int *)(lVar10 + 0x214) * 0xd48);
              }
              lVar10 = FUN_100909698(DAT_1018450c0 + 0x870,iVar24);
              lVar11 = DAT_1018450c0;
              uVar6 = 0xff22aaff;
              if ((float)local_6328 < -0.01) {
                uVar6 = 0xffaa22dd;
              }
              if ((*(ulong *)(lVar10 + 600) & 0x40000) == 0) {
                uVar6 = uVar29;
              }
              local_6340 = 0;
              local_6348 = 0;
              lVar10 = DAT_1018450c0 + 0x870;
              iVar7 = FUN_10090e124(lVar10,iVar24);
              local_6328 = 0;
              if ((iVar7 != 0) &&
                 (lVar12 = FUN_100909698(lVar10,iVar24), 0 < *(int *)(lVar12 + 0x278))) {
                local_6328 = 0;
                lVar12 = 0x10;
                lVar28 = 0;
                do {
                  lVar13 = FUN_100909698(lVar10,iVar24);
                  if ((*(byte *)(*(long *)(lVar13 + 0x260) + -8 + lVar12) & 1) == 0) {
                    lVar13 = *(long *)(lVar11 + 0x141a8);
                    lVar14 = FUN_100909698(lVar10,iVar24);
                    if ((*(byte *)(lVar13 + 0x268 +
                                  (long)*(int *)(*(long *)(lVar14 + 0x260) + -0xc + lVar12) * 0x1070
                                  ) & 0x10) == 0) {
                      lVar13 = FUN_100909698(lVar10,iVar24);
                      iVar7 = *(int *)(*(long *)(lVar13 + 0x260) + -0x10 + lVar12);
                      lVar13 = FUN_100909698(lVar10,iVar24);
                      local_6328 = (ulong)(uint)((int)local_6328 + iVar7);
                      piVar20 = (int *)(*(long *)(lVar13 + 0x260) + lVar12);
                      puVar15 = &local_6340;
                      goto LAB_1009fd932;
                    }
                    lVar13 = FUN_100909698(lVar10,iVar24);
                    local_6328 = (ulong)((int)local_6328 + 1);
                    iVar4 = *(int *)(*(long *)(lVar13 + 0x260) + -0xc + lVar12);
                    pfVar19 = (float *)&DAT_1014b3624;
                    if (*(int *)(lVar11 + 0x74c) == iVar4) {
                      pfVar19 = (float *)&DAT_1014b3628;
                    }
                    iVar7 = 1;
                    pfVar1 = (float *)(*(long *)(lVar11 + 0x141a8) + 0x2d8 + (long)iVar4 * 0x1070);
                    puVar15 = &local_6340;
                    if (*pfVar1 <= *pfVar19 && *pfVar19 != *pfVar1) goto LAB_1009fd934;
                  }
                  else {
                    lVar13 = FUN_100909698(lVar10,iVar24);
                    piVar20 = (int *)(lVar28 * 0x20 + *(long *)(lVar13 + 0x260));
                    puVar15 = &local_6348;
LAB_1009fd932:
                    iVar7 = *piVar20;
LAB_1009fd934:
                    *puVar15 = *puVar15 + iVar7;
                  }
                  lVar13 = FUN_100909698(lVar10,iVar24);
                  lVar28 = lVar28 + 1;
                  lVar12 = lVar12 + 0x20;
                } while (lVar28 < *(int *)(lVar13 + 0x278));
              }
              lVar11 = FUN_100909698(DAT_1018450c0 + 0x870,iVar24);
              uVar18 = local_6340;
              uVar22 = local_6348;
              if ((*(byte *)(lVar11 + 0x25a) & 0x20) == 0) {
                lVar11 = DAT_1018450c0 + 0x870;
                if (local_6340 == 0) {
                  if (local_6348 != 0) {
                    lVar11 = FUN_100909698(lVar11,iVar24);
                    if (DAT_1014b3744 == '\0') {
                      if (*(char *)(lVar11 + 0xa8) == '\0') {
                        lVar10 = FUN_1009094bc(&DAT_1014652a0,lVar11 + 0xb0);
                        lVar11 = lVar11 + 0x10;
                        if (lVar10 != 0) {
                          lVar11 = lVar10;
                        }
                      }
                      else {
                        lVar11 = lVar11 + 0x10;
                      }
                    }
                    else {
                      lVar11 = lVar11 + 0xb0;
                    }
                    lVar10 = lVar11 + 8;
                    if (*(long *)(lVar11 + 8) != 0) {
                      lVar10 = *(long *)(lVar11 + 8);
                    }
                    pcVar23 = "%s (%d + %d)";
                    uVar26 = (ulong)uVar22;
                    uVar17 = local_6328;
                    goto LAB_1009fdbb6;
                  }
                  lVar11 = FUN_100909698(lVar11,iVar24);
                  if (DAT_1014b3744 == '\0') {
                    if (*(char *)(lVar11 + 0xa8) == '\0') {
                      lVar10 = FUN_1009094bc(&DAT_1014652a0,lVar11 + 0xb0);
                      lVar11 = lVar11 + 0x10;
                      if (lVar10 != 0) {
                        lVar11 = lVar10;
                      }
                    }
                    else {
                      lVar11 = lVar11 + 0x10;
                    }
                  }
                  else {
                    lVar11 = lVar11 + 0xb0;
                  }
                  pcVar23 = (char *)(lVar11 + 8);
                  if (*(char **)(lVar11 + 8) != (char *)0x0) {
                    pcVar23 = *(char **)(lVar11 + 8);
                  }
                  _snprintf(local_6078,0x100,"%s (%d)",pcVar23,(int)local_6328);
                }
                else if (local_6348 == 0) {
                  lVar11 = FUN_100909698(lVar11,iVar24);
                  if (DAT_1014b3744 == '\0') {
                    if (*(char *)(lVar11 + 0xa8) == '\0') {
                      lVar10 = FUN_1009094bc(&DAT_1014652a0,lVar11 + 0xb0);
                      lVar11 = lVar11 + 0x10;
                      if (lVar10 != 0) {
                        lVar11 = lVar10;
                      }
                    }
                    else {
                      lVar11 = lVar11 + 0x10;
                    }
                  }
                  else {
                    lVar11 = lVar11 + 0xb0;
                  }
                  pcVar23 = (char *)(lVar11 + 8);
                  if (*(char **)(lVar11 + 8) != (char *)0x0) {
                    pcVar23 = *(char **)(lVar11 + 8);
                  }
                  _snprintf(local_6078,0x100,"%s (%d/%d)",pcVar23,(int)local_6328 - uVar18,
                            (int)local_6328);
                }
                else {
                  lVar11 = FUN_100909698(lVar11,iVar24);
                  if (DAT_1014b3744 == '\0') {
                    if (*(char *)(lVar11 + 0xa8) == '\0') {
                      lVar10 = FUN_1009094bc(&DAT_1014652a0,lVar11 + 0xb0);
                      lVar11 = lVar11 + 0x10;
                      if (lVar10 != 0) {
                        lVar11 = lVar10;
                      }
                    }
                    else {
                      lVar11 = lVar11 + 0x10;
                    }
                  }
                  else {
                    lVar11 = lVar11 + 0xb0;
                  }
                  lVar10 = lVar11 + 8;
                  if (*(long *)(lVar11 + 8) != 0) {
                    lVar10 = *(long *)(lVar11 + 8);
                  }
                  pcVar23 = "%s (%d/%d + %d)";
                  uVar17 = (ulong)((int)local_6328 - uVar18);
                  uVar26 = local_6328;
LAB_1009fdbb6:
                  _snprintf(local_6078,0x100,pcVar23,lVar10,uVar17,uVar26);
                }
              }
              else {
                lVar11 = FUN_100909698(DAT_1018450c0 + 0x870,iVar24);
                if (DAT_1014b3744 == '\0') {
                  if (*(char *)(lVar11 + 0xa8) == '\0') {
                    lVar10 = FUN_1009094bc(&DAT_1014652a0,lVar11 + 0xb0);
                    lVar11 = lVar11 + 0x10;
                    if (lVar10 != 0) {
                      lVar11 = lVar10;
                    }
                  }
                  else {
                    lVar11 = lVar11 + 0x10;
                  }
                }
                else {
                  lVar11 = lVar11 + 0xb0;
                }
                pcVar23 = (char *)(lVar11 + 8);
                if (*(char **)(lVar11 + 8) != (char *)0x0) {
                  pcVar23 = *(char **)(lVar11 + 8);
                }
                _snprintf(local_6078,0x100,"%s",pcVar23);
              }
              param_3 = local_631c;
              FUN_100ab16ee(local_6310,local_6078);
              FUN_100a1a638(0x3cac0831,local_6310,uVar6,1);
              if (local_6308 != local_62f8) {
                _free(local_6308);
              }
              lVar8 = lVar8 + 1;
              iVar24 = local_632c;
            } while (lVar8 < local_6344);
          }
          FUN_100912480(DAT_1018450c0,iVar24,local_5f78);
        }
        if (((*(byte *)(local_6318 + 0x25a) & 0x40) != 0) &&
           (-1 < (long)*(int *)(local_6318 + 0x214))) {
          lVar8 = *(long *)(DAT_1018450c0 + 0x141f8);
          lVar11 = (long)*(int *)(local_6318 + 0x214) * 0xd48;
          if (*(int *)(lVar8 + 0x138 + lVar11) == 0) {
            lVar10 = lVar8 + lVar11;
            if ((*(char *)(lVar8 + 0x98 + lVar11) == '\0') &&
               (lVar8 = FUN_1009094bc(&DAT_1014652a0,lVar8 + 0xa0 + lVar11), lVar8 != 0)) {
              lVar10 = lVar8;
            }
            lVar8 = lVar10 + 8;
            if (*(long *)(lVar10 + 8) != 0) {
              lVar8 = *(long *)(lVar10 + 8);
            }
            FUN_1008ee48e(local_6278,0x200,"(%s)",lVar8);
            if (DAT_1014b36cc == 0) {
              fVar30 = *(float *)(*(long *)(DAT_1018450c0 + 0x141f8) + 0x140 + lVar11);
              uVar29 = 0xffff4422;
              if ((-0.001 <= fVar30) && (uVar29 = 0xffffffff, 0.001 < fVar30)) {
                uVar29 = 0xff44ff22;
              }
            }
            else {
              uVar29 = *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x141f8) + 0x13c + lVar11);
            }
            FUN_100ab16ee(local_6310,local_6278);
            FUN_100a1a638(0x3cb43958,local_6310,uVar29,1);
            if (local_6308 != local_62f8) {
              _free(local_6308);
            }
          }
        }
        if (2 < *(int *)(local_6318 + 0x184)) {
          local_6310[0] = 10;
          lVar8 = FUN_100ab1f5c(local_6318 + 0x170,local_6310,local_6278);
          lVar11 = (long)local_6278[0];
          if (0 < lVar11) {
            lVar12 = 0;
            lVar10 = lVar8;
            do {
              FUN_100a1a638(0x3cbc6a7f,lVar10,0xffffffff,1);
              lVar12 = lVar12 + 1;
              lVar10 = lVar10 + 0x98;
            } while (lVar12 < lVar11);
          }
          if (*(long *)(lVar8 + -8) != 0) {
            lVar11 = *(long *)(lVar8 + -8) * 0x98;
            do {
              pvVar3 = *(void **)(lVar8 + -0x90 + lVar11);
              if ((void *)(lVar8 + -0x80 + lVar11) != pvVar3) {
                _free(pvVar3);
              }
              lVar11 = lVar11 + -0x98;
            } while (lVar11 != 0);
          }
          operator_delete__((void *)(lVar8 + -8));
          param_3 = local_631c;
        }
        if (local_633c != 1) goto LAB_1009fe4c0;
        switch(*(undefined4 *)(local_6318 + 0x300)) {
        case 0:
          FUN_100ab16ee(local_6278,"ui_waiting");
          uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
          goto LAB_1009fe30e;
        case 1:
switchD_1009fdeb9_caseD_1:
          FUN_100ab16ee(local_6278,"ui_travelling_to");
          uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
          goto LAB_1009fe01c;
        case 2:
          FUN_100ab16ee(local_6278,"ui_patrolling");
          uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
          goto LAB_1009fe30e;
        case 3:
          FUN_100ab16ee(local_6278,"ui_patrolling_around");
          uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
          FUN_100ab1816(local_d0,uVar9);
          if (local_6270 != local_6260) {
            _free(local_6270);
          }
          if (*(int *)(local_6318 + 0x304) < 0) break;
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x870);
          if (DAT_1014b3744 != '\0') goto LAB_1009fe2e4;
          if (*(char *)(lVar8 + 0xa8) != '\0') goto LAB_1009fe340;
          lVar11 = FUN_1009094bc(&DAT_1014652a0,lVar8 + 0xb0);
          goto LAB_1009fe36f;
        case 4:
          if ((local_632c == *(int *)(DAT_1018450c0 + 0x738)) ||
             ((-1 < *(int *)(local_6318 + 0x304) &&
              (lVar8 = FUN_100909698(DAT_1018450c0 + 0x870), (*(byte *)(lVar8 + 0x259) & 4) != 0))))
          goto switchD_1009fdeb9_caseD_1;
          FUN_100ab16ee(local_6278,"ui_following");
          uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
LAB_1009fe01c:
          FUN_100ab1816(local_d0,uVar9);
          if (local_6270 != local_6260) {
            _free(local_6270);
          }
          if (-1 < *(int *)(local_6318 + 0x304)) {
            lVar8 = FUN_100909698(DAT_1018450c0 + 0x870);
            if (DAT_1014b3744 == '\0') {
              if (*(char *)(lVar8 + 0xa8) == '\0') {
                lVar11 = FUN_1009094bc(&DAT_1014652a0,lVar8 + 0xb0);
LAB_1009fe36f:
                lVar8 = lVar8 + 0x10;
                if (lVar11 != 0) {
                  lVar8 = lVar11;
                }
              }
              else {
LAB_1009fe340:
                lVar8 = lVar8 + 0x10;
              }
            }
            else {
LAB_1009fe2e4:
              lVar8 = lVar8 + 0xb0;
            }
            FUN_100ab192e(local_d0,lVar8);
          }
          break;
        case 5:
          FUN_100ab16ee(local_6278,"ui_running_from");
          uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
          FUN_100ab1816(local_d0,uVar9);
          if (local_6270 != local_6260) {
            _free(local_6270);
          }
          if (*(int *)(local_6318 + 0x304) < 0) break;
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x870);
          if (DAT_1014b3744 != '\0') goto LAB_1009fe2e4;
          if (*(char *)(lVar8 + 0xa8) == '\0') {
            lVar11 = FUN_1009094bc(&DAT_1014652a0,lVar8 + 0xb0);
            goto LAB_1009fe36f;
          }
          goto LAB_1009fe340;
        case 6:
          fVar30 = (float)*(undefined8 *)(local_6318 + 0x148) -
                   (float)*(undefined8 *)(local_6318 + 0x350);
          fVar31 = (float)((ulong)*(undefined8 *)(local_6318 + 0x148) >> 0x20) -
                   (float)((ulong)*(undefined8 *)(local_6318 + 0x350) >> 0x20);
          fVar30 = SQRT(fVar31 * fVar31 + fVar30 * fVar30);
          if ((fVar30 != 0.0) || (NAN(fVar30))) {
            FUN_100ab16ee(local_6278,"ui_travelling");
            uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
          }
          else {
            FUN_100ab16ee(local_6278,"ui_holding");
            uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
          }
LAB_1009fe30e:
          FUN_100ab1816(local_d0,uVar9);
          if (local_6270 != local_6260) {
            _free(local_6270);
          }
          break;
        case 7:
          uVar22 = *(uint *)(local_6318 + 0x230);
          if (-1 < (int)uVar22) {
            lVar8 = *(long *)(*(long *)(DAT_1018450c0 + 0x850) + (ulong)(uVar22 >> 4) * 8);
            lVar11 = (ulong)(uVar22 & 0xf) * 0x130;
            iVar24 = *(int *)(lVar8 + 0xf0 + lVar11);
            if (iVar24 == local_632c) {
              iVar24 = *(int *)(lVar8 + 0xf4 + lVar11);
            }
            if (-1 < iVar24) {
              FUN_100ab16ee(local_6278,"ui_fighting_against");
              uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
              FUN_100ab1816(local_d0,uVar9);
              if (local_6270 != local_6260) {
                _free(local_6270);
              }
              lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,iVar24);
              if (DAT_1014b3744 == '\0') {
                if (*(char *)(lVar8 + 0xa8) == '\0') {
                  lVar11 = FUN_1009094bc(&DAT_1014652a0,lVar8 + 0xb0);
                  lVar8 = lVar8 + 0x10;
                  if (lVar11 != 0) {
                    lVar8 = lVar11;
                  }
                }
                else {
                  lVar8 = lVar8 + 0x10;
                }
              }
              else {
                lVar8 = lVar8 + 0xb0;
              }
              FUN_100ab192e(local_d0,lVar8);
            }
          }
          break;
        case 10:
          FUN_100ab16ee(local_6278,"ui_accompanying");
          uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
          FUN_100ab1816(local_d0,uVar9);
          if (local_6270 != local_6260) {
            _free(local_6270);
          }
          if (*(int *)(local_6318 + 0x304) < 0) break;
          lVar8 = FUN_100909698(DAT_1018450c0 + 0x870);
          if (DAT_1014b3744 == '\0') {
            if (*(char *)(lVar8 + 0xa8) == '\0') {
              lVar11 = FUN_1009094bc(&DAT_1014652a0,lVar8 + 0xb0);
              goto LAB_1009fe36f;
            }
            goto LAB_1009fe340;
          }
          goto LAB_1009fe2e4;
        }
        if ((*(byte *)(local_6318 + 0x259) & 4) == 0) {
          FUN_100a1a638(0x3cac0831,local_d0,0xffc0b0a0,1);
          fVar30 = (float)*(undefined8 *)(local_6318 + 0x148) -
                   (float)*(undefined8 *)(local_6318 + 0x350);
          fVar31 = (float)((ulong)*(undefined8 *)(local_6318 + 0x148) >> 0x20) -
                   (float)((ulong)*(undefined8 *)(local_6318 + 0x350) >> 0x20);
          fVar30 = SQRT(fVar31 * fVar31 + fVar30 * fVar30);
          if ((fVar30 != 0.0) || (NAN(fVar30))) {
            FUN_100ab16ee(local_6310,"ui_speed_equals");
            lVar11 = FUN_100919c3a(&DAT_1014652a0,local_6310);
            lVar8 = lVar11 + 8;
            if (*(long *)(lVar11 + 8) != 0) {
              lVar8 = *(long *)(lVar11 + 8);
            }
            fVar30 = (float)FUN_100910b82(local_6318);
            FUN_1008ee48e((double)fVar30,local_6278,0x200,lVar8);
            if (local_6308 != local_62f8) {
              _free(local_6308);
            }
            FUN_100ab16ee(local_6310,local_6278);
            FUN_100a1a638(0x3cac0831,local_6310,0xffb0a090,1);
            if (local_6308 != local_62f8) {
              _free(local_6308);
            }
          }
        }
LAB_1009fe4c0:
        if (((*(ulong *)(local_6318 + 600) & 0x200000) == 0) && (*(int *)(local_6318 + 0x210) != 0))
        {
          if ((*(ulong *)(local_6318 + 600) & 0x400) == 0) {
            FUN_100ab16ee(local_6310,"ui_troops");
            uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6310);
            FUN_100a1a638(0x3ca3d70a,uVar9,0xffc08020,1);
          }
          else {
            FUN_100ab16ee(local_6310,"ui_defenders");
            uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6310);
            FUN_100a1a638(0x3ca3d70a,uVar9,0xffc08020,1);
          }
          if (local_6308 != local_62f8) {
            _free(local_6308);
          }
          uVar17 = (ulong)local_5d00;
          if (0 < (int)local_5d00) {
            local_6318 = CONCAT44(local_6318._4_4_,0xffd0b0e0);
            uVar26 = 0;
            do {
              if ((int)uVar17 < 1) {
                uVar16 = 0;
              }
              else {
                pbVar21 = (byte *)(local_5d18 + 8);
                uVar16 = 0;
                do {
                  if ((*pbVar21 & 1) != 0) break;
                  uVar16 = uVar16 + 1;
                  pbVar21 = pbVar21 + 0x20;
                } while ((long)uVar16 < (long)(int)uVar17);
              }
              if (uVar26 == (uVar16 & 0xffffffff)) {
                FUN_100ab16ee(local_6310,"ui_prisoners");
                uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6310);
                FUN_100a1a638(0x3ca3d70a,uVar9,0xffc08020,1);
                if (local_6308 != local_62f8) {
                  _free(local_6308);
                }
                local_6318 = CONCAT44(local_6318._4_4_,0xffc0a060);
              }
              lVar11 = *(long *)(DAT_1018450c0 + 0x141a8);
              lVar10 = uVar26 * 0x20;
              lVar8 = (long)*(int *)(local_5d18 + 4 + lVar10) * 0x1070;
              if ((*(byte *)(lVar11 + 0x268 + lVar8) & 0x10) == 0) {
                iVar24 = *(int *)(local_5d18 + 0x10 + lVar10);
                cVar2 = *(char *)(lVar11 + lVar8);
                if (iVar24 == 0) {
                  if (cVar2 == '\0') {
                    lVar12 = FUN_1009094bc(&DAT_1014652a0,lVar11 + 0x1d0 + lVar8);
                    lVar8 = lVar11 + 8 + lVar8;
                    if (lVar12 != 0) {
                      lVar8 = lVar12;
                    }
                  }
                  else {
                    lVar8 = lVar11 + 8 + lVar8;
                  }
                  lVar11 = lVar8 + 8;
                  if (*(long *)(lVar8 + 8) != 0) {
                    lVar11 = *(long *)(lVar8 + 8);
                  }
                  FUN_1008ee48e(local_6278,0x200,"%s (%d)",lVar11,
                                *(undefined4 *)(local_5d18 + lVar10));
                }
                else {
                  if (cVar2 == '\0') {
                    lVar12 = FUN_1009094bc(&DAT_1014652a0,lVar11 + 0x1d0 + lVar8);
                    lVar8 = lVar11 + 8 + lVar8;
                    if (lVar12 != 0) {
                      lVar8 = lVar12;
                    }
                    iVar24 = *(int *)(local_5d18 + 0x10 + lVar10);
                  }
                  else {
                    lVar8 = lVar11 + 8 + lVar8;
                  }
                  lVar11 = lVar8 + 8;
                  if (*(long *)(lVar8 + 8) != 0) {
                    lVar11 = *(long *)(lVar8 + 8);
                  }
                  FUN_1008ee48e(local_6278,0x200,"%s (%d/%d)",lVar11,
                                *(int *)(local_5d18 + lVar10) - iVar24);
                }
                FUN_100ab16ee(local_6310,local_6278);
                FUN_100a1a638(0x3c75c28f,local_6310,local_6318 & 0xffffffff,0);
              }
              else {
                if (*(char *)(lVar11 + lVar8) == '\0') {
                  lVar12 = FUN_1009094bc(&DAT_1014652a0,lVar11 + 0x1d0 + lVar8);
                  lVar10 = lVar11 + 8 + lVar8;
                  if (lVar12 != 0) {
                    lVar10 = lVar12;
                  }
                }
                else {
                  lVar10 = lVar11 + 8 + lVar8;
                }
                lVar12 = lVar10 + 8;
                if (*(long *)(lVar10 + 8) != 0) {
                  lVar12 = *(long *)(lVar10 + 8);
                }
                uVar22 = *(ushort *)(lVar11 + 0x2b2 + lVar8) & 0xf;
                if ((int)DAT_103838aec < (int)uVar22) {
                  uVar22 = DAT_103838aec;
                }
                FUN_1008ee48e(local_6278,0x200,"%s (%d%%)",lVar12,
                              (int)((*(float *)(lVar11 + 0x2d8 + lVar8) * 100.0) /
                                    (float)(int)(*(int *)(lVar11 + 0x290 + lVar8) + 0x23 +
                                                uVar22 * 2) + 0.0001));
                FUN_100ab16ee(local_6310,local_6278);
                FUN_100a1a638(0x3c75c28f,local_6310,(uint)local_6318 | 0xf0f0f,0);
              }
              if (local_6308 != local_62f8) {
                _free(local_6308);
              }
              uVar26 = uVar26 + 1;
              uVar17 = (ulong)(int)local_5d00;
              param_3 = local_631c;
            } while ((long)uVar26 < (long)uVar17);
          }
        }
        iVar24 = local_6330;
        iVar7 = (int)local_6338 + 1;
        local_6338 = (uint *)CONCAT44(local_6338._4_4_,iVar7);
      } while (iVar7 < (int)local_633c);
      FUN_100912714(local_5f78);
    }
    else {
      iVar24 = local_6330;
      if (local_6330 == 3) {
        uVar9 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
        uVar22 = FUN_10090fe2c(uVar9,0x10);
        uVar17 = (ulong)uVar22;
        lVar8 = *(long *)(DAT_1018450c0 + 0x14238);
        local_6338 = (uint *)((long)param_3 * 0x5c);
        if ((*(byte *)(lVar8 + 0x1b + (long)local_6338) & 0x10) == 0) {
          FUN_100ab16ee(local_6278,"ui_tracks");
          uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
          FUN_100a1a638(0x3ca3d70a,uVar9,0xfff0e0d0,1);
        }
        else {
          FUN_100ab16ee(local_6278,"ui_battleground");
          uVar9 = FUN_100919c3a(&DAT_1014652a0,local_6278);
          FUN_100a1a638(0x3ca3d70a,uVar9,0xfff0e0d0,1);
        }
        if (local_6270 != local_6260) {
          _free(local_6270);
        }
        if (1 < (int)uVar22) {
          iVar7 = (int)*(float *)(lVar8 + 0x14 + (long)local_6338);
          iVar25 = uVar22 * -2 + 4;
          iVar4 = iVar7 / 3 + iVar25;
          iVar24 = 10;
          if (iVar4 < 0xb) {
            iVar24 = iVar4;
          }
          if (iVar24 < 1) {
            iVar24 = 1;
          }
          iVar7 = iVar7 - iVar7 % iVar24;
          iVar24 = iVar24 + -1 + iVar7;
          if (0x20 < iVar7) {
            iVar7 = 0x20;
          }
          if (iVar7 < 1) {
            iVar7 = 1;
          }
          iVar4 = 0x20;
          if (iVar24 < 0x21) {
            iVar4 = iVar24;
          }
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          local_6318 = uVar17;
          if (iVar7 == iVar4) {
            if (iVar7 < 2) {
              FUN_100ab16ee(local_6278,"ui_1_hour");
              lVar10 = FUN_100919c3a(&DAT_1014652a0,local_6278);
              lVar11 = lVar10 + 8;
              if (*(long *)(lVar10 + 8) != 0) {
                lVar11 = *(long *)(lVar10 + 8);
              }
              FUN_1008ee48e(local_5f78,0x200,lVar11);
            }
            else {
              FUN_100ab16ee(local_6278,"ui_n_hours");
              lVar10 = FUN_100919c3a(&DAT_1014652a0,local_6278);
              lVar11 = lVar10 + 8;
              if (*(long *)(lVar10 + 8) != 0) {
                lVar11 = *(long *)(lVar10 + 8);
              }
              FUN_1008ee48e(local_5f78,0x200,lVar11,iVar7);
            }
          }
          else {
            FUN_100ab16ee(local_6278,"ui_between_hours");
            lVar10 = FUN_100919c3a(&DAT_1014652a0,local_6278);
            lVar11 = lVar10 + 8;
            if (*(long *)(lVar10 + 8) != 0) {
              lVar11 = *(long *)(lVar10 + 8);
            }
            FUN_1008ee48e(local_5f78,0x200,lVar11,iVar7,iVar4);
          }
          if (local_6270 != local_6260) {
            _free(local_6270);
          }
          FUN_100ab16ee(local_6278,local_5f78);
          FUN_100a1a638(0x3ccccccd,local_6278,0xfff0f0f0,1);
          puVar15 = (uint *)(lVar8 + 0x18 + (long)local_6338);
          if (local_6270 != local_6260) {
            _free(local_6270);
          }
          uVar22 = *puVar15;
          uVar5 = (uVar22 & 0xff) / 3 + iVar25;
          uVar18 = 10;
          if ((int)uVar5 < 0xb) {
            uVar18 = uVar5;
          }
          if ((int)uVar18 < 1) {
            uVar18 = 1;
          }
          uVar27 = uVar22 & 0xff;
          uVar5 = (uVar22 & 0xff) % uVar18;
          iVar7 = uVar27 - uVar5;
          iVar24 = iVar7 + -1 + uVar18;
          if (iVar7 == 0 || (int)uVar27 < (int)uVar5) {
            iVar7 = 1;
          }
          iVar4 = 1;
          if (0 < iVar24) {
            iVar4 = iVar24;
          }
          local_6338 = puVar15;
          if ((uVar22 & 0x10000000) == 0) {
            if (iVar7 == iVar4) {
              FUN_100ab16ee(local_6278,"ui_party_size");
              lVar11 = FUN_100919c3a(&DAT_1014652a0,local_6278);
              param_3 = local_631c;
              lVar8 = lVar11 + 8;
              if (*(long *)(lVar11 + 8) != 0) {
                lVar8 = *(long *)(lVar11 + 8);
              }
              FUN_1008ee48e(local_5f78,0x200,lVar8,uVar22 & 0xff);
              goto joined_r0x0001009fd134;
            }
            FUN_100ab16ee(local_6278,"ui_party_size_between");
            lVar11 = FUN_100919c3a(&DAT_1014652a0,local_6278);
            lVar8 = lVar11 + 8;
            if (*(long *)(lVar11 + 8) != 0) {
              lVar8 = *(long *)(lVar11 + 8);
            }
            FUN_1008ee48e(local_5f78,0x200,lVar8,iVar7,iVar4);
            if (local_6270 != local_6260) {
              _free(local_6270);
            }
            param_3 = local_631c;
          }
          else {
            FUN_100ab16ee(local_6278,"ui_combatants");
            lVar11 = FUN_100919c3a(&DAT_1014652a0,local_6278);
            lVar8 = lVar11 + 8;
            if (*(long *)(lVar11 + 8) != 0) {
              lVar8 = *(long *)(lVar11 + 8);
            }
            FUN_1008ee48e(local_5f78,0x200,lVar8,uVar22 & 0xff);
            param_3 = local_631c;
joined_r0x0001009fd134:
            if (local_6270 != local_6260) {
              _free(local_6270);
            }
          }
          FUN_100ab16ee(local_6278,local_5f78);
          if (uVar27 == 0xff) {
            FUN_100ab15ea(local_6278,local_6264 + 1);
            local_6270[local_6264] = 0x2b;
            local_6270[(long)local_6264 + 1] = 0;
            local_6264 = local_6264 + 1;
          }
          FUN_100a1a638(0x3ccccccd,local_6278,0xfff0f0f0,1);
          uVar17 = local_6318;
          if (local_6270 != local_6260) {
            _free(local_6270);
          }
          iVar24 = (int)uVar17;
          if ((3 < iVar24) && ((*local_6338 & 0x10000000) == 0)) {
            uVar18 = *local_6338 >> 8 & 0xff;
            uVar22 = 0xffffffff;
            if (uVar18 != 0xff) {
              uVar22 = uVar18;
            }
            if (0 < (int)uVar22) {
              uVar18 = uVar22 % 7;
              if ((((((iVar24 == 4) && (uVar18 == 0)) || ((iVar24 == 5 && (uVar18 < 2)))) ||
                   ((iVar24 == 6 && (uVar18 < 3)))) || ((iVar24 == 7 && (uVar18 < 4)))) ||
                 ((iVar24 == 8 && (uVar18 < 5)))) {
LAB_1009fe8c1:
                lVar11 = (long)(int)uVar22 * 0x1c8;
                lVar8 = (long)*(int *)(DAT_103839470 + 0x13c + lVar11);
                if (DAT_1014b36cc == 0) {
                  uVar29 = FUN_100913186(*(undefined4 *)
                                          (*(long *)(DAT_1018450c0 + 0x141f8) + 0x140 +
                                          lVar8 * 0xd48),DAT_1018450c0,1);
                }
                else {
                  uVar29 = *(undefined4 *)
                            (*(long *)(DAT_1018450c0 + 0x141f8) + 0x13c + lVar8 * 0xd48);
                }
                lVar8 = DAT_103839470;
                lVar10 = FUN_1009094bc(&DAT_1014652a0,DAT_103839470 + 0x98 + lVar11);
                lVar8 = lVar8 + lVar11;
                if (lVar10 != 0) {
                  lVar8 = lVar10;
                }
                FUN_100a1a638(0x3ccccccd,lVar8,uVar29,1);
              }
              else if (iVar24 == 9) {
                if (uVar18 < 6) goto LAB_1009fe8c1;
              }
              else if (9 < iVar24) goto LAB_1009fe8c1;
            }
          }
        }
        iVar24 = local_6330;
      }
    }
    local_5f78[0] = 0x3f0000003f000000;
    local_5f78[0] = FUN_1009feb7c(*(undefined8 *)(param_1 + 0x158),&local_6358);
    FUN_100a1abf2(local_5f78,1);
    DAT_1012c4668 = iVar24;
  }
  DAT_1012c466c = param_3;
LAB_1009fe9ad:
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

