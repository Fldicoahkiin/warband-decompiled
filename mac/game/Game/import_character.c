// Game::import_character(rglIni_file&)  macOS 0x10096c1a2

void FUN_10096c1a2(int param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  char ****ppppcVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 local_438 [264];
  undefined4 local_330 [2];
  undefined1 *local_328;
  undefined8 local_320;
  undefined1 local_318 [128];
  undefined4 local_298 [2];
  undefined1 *local_290;
  undefined8 local_288;
  undefined1 local_280 [128];
  undefined4 local_200 [2];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined4 local_168 [2];
  char ****local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  char *local_c8;
  undefined8 local_c0;
  char local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar2 = *(int *)(param_3 + 0x130000);
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = '\0';
  local_d0[0] = 0;
  local_160 = (char ****)local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0;
  if (0 < iVar2) {
    lVar7 = (long)param_1 * 0x1070;
    lVar1 = param_2 + 8 + lVar7;
    iVar12 = 0;
    do {
      FUN_10096ca08(param_3,iVar12,local_d0);
      iVar5 = local_c0._4_4_;
      if (local_c0._4_4_ == 0) {
LAB_10096c52f:
        local_290 = local_280;
        local_288 = 0x80;
        local_280[0] = 0;
        local_298[0] = 0;
        uVar9 = 0;
        do {
          FUN_100ab1816(local_298,&DAT_103834638 + uVar9 * 0x78);
          if (0 < local_288._4_4_) {
            lVar8 = 0;
            do {
              if (local_290[lVar8] == ' ') {
                local_290[lVar8] = 0x5f;
              }
              lVar8 = lVar8 + 1;
            } while (lVar8 < local_288._4_4_);
            if (0 < local_288._4_4_) {
              lVar8 = 0;
              do {
                if ((byte)(local_290[lVar8] + 0xbf) < 0x1a) {
                  local_290[lVar8] = local_290[lVar8] + ' ';
                }
                lVar8 = lVar8 + 1;
              } while (lVar8 < local_288._4_4_);
            }
          }
          cVar4 = FUN_100ab18fe(local_298,local_d0);
          if (cVar4 != '\0') {
            ppppcVar10 = local_160;
            if (local_160 == (char ****)0x0) {
              ppppcVar10 = (char ****)&local_160;
            }
            iVar6 = _atoi((char *)ppppcVar10);
            iVar5 = 10;
            if (iVar6 < 0xb) {
              iVar5 = iVar6;
            }
            bVar14 = false;
            if (iVar6 < 1) {
              iVar5 = 0;
            }
            FUN_10096ca60(param_2 + lVar7,uVar9 & 0xffffffff,iVar5);
            bVar3 = true;
            goto LAB_10096c6b0;
          }
          bVar14 = uVar9 < 0x29;
          uVar9 = uVar9 + 1;
        } while (bVar14);
        bVar14 = true;
        bVar3 = false;
LAB_10096c6b0:
        local_328 = local_318;
        local_320 = 0x80;
        local_318[0] = 0;
        local_330[0] = 0;
        if (bVar14) {
          uVar9 = 0;
          while( true ) {
            FUN_10096cb4c(uVar9 & 0xffffffff,local_438);
            FUN_100ab186c(local_330,local_438);
            if (0 < local_320._4_4_) {
              lVar8 = 0;
              do {
                if (local_328[lVar8] == ' ') {
                  local_328[lVar8] = 0x5f;
                }
                lVar8 = lVar8 + 1;
              } while (lVar8 < local_320._4_4_);
            }
            cVar4 = FUN_100ab18fe(local_330,local_d0);
            if (cVar4 != '\0') break;
            if ((5 < uVar9) || (uVar9 = uVar9 + 1, bVar3)) goto LAB_10096c903;
          }
          ppppcVar10 = local_160;
          if (local_160 == (char ****)0x0) {
            ppppcVar10 = (char ****)&local_160;
          }
          iVar6 = _atoi((char *)ppppcVar10);
          iVar5 = 699;
          if (iVar6 < 700) {
            iVar5 = iVar6;
          }
          if (iVar6 < 1) {
            fVar17 = 0.0;
          }
          else {
            fVar17 = (float)iVar5;
          }
          *(float *)(param_2 + lVar7 + 0x2b8 + uVar9 * 4) = fVar17;
        }
LAB_10096c903:
        if (local_328 != local_318) {
          _free(local_328);
        }
        puVar11 = local_290;
        if (local_290 != local_280) {
LAB_10096c93c:
          _free(puVar11);
        }
      }
      else {
        iVar6 = _strcmp(local_c8,"name");
        if (iVar6 == 0) {
          if (0 < local_158._4_4_) {
            lVar8 = 0;
            do {
              if (*(char *)((long)local_160 + lVar8) == '_') {
                *(undefined1 *)((long)local_160 + lVar8) = 0x20;
              }
              lVar8 = lVar8 + 1;
            } while (lVar8 < local_158._4_4_);
          }
          FUN_100ab1754(local_200,(long)local_168);
          FUN_100ab1816(lVar1,local_200);
          puVar11 = local_1f8;
          if (local_1f8 != local_1e8) goto LAB_10096c93c;
        }
        else {
          iVar6 = _strcmp(local_c8,"xp");
          if (iVar6 == 0) {
            ppppcVar10 = local_160;
            if (local_160 == (char ****)0x0) {
              ppppcVar10 = (char ****)&local_160;
            }
            iVar5 = _atoi((char *)ppppcVar10);
            fVar17 = DAT_1014b37bc;
            fVar15 = DAT_1014b37bc * 6.44046e+08;
            fVar16 = (float)_floorf();
            iVar6 = (int)fVar16 + (uint)(0.5 < fVar15 - fVar16);
            if (iVar5 < 0) {
              iVar13 = 0;
            }
            else {
              iVar13 = iVar6 + -1;
              if (iVar5 < iVar6) {
                iVar13 = iVar5;
              }
            }
            *(int *)(lVar1 + 0x2cc) = iVar13;
            *(undefined4 *)(lVar1 + 0x2e0) = 1;
            uVar9 = 1;
            do {
              iVar5 = *(int *)(&DAT_100b50fa0 + uVar9 * 4);
              fVar15 = (float)_floorf();
              if (iVar13 <= (int)((int)fVar15 + (uint)(0.5 < (float)iVar5 * fVar17 - fVar15)))
              break;
              *(int *)(lVar1 + 0x2e0) = (int)uVar9;
              bVar14 = uVar9 < 0x3f;
              uVar9 = uVar9 + 1;
            } while (bVar14);
          }
          else {
            iVar6 = _strcmp(local_c8,"money");
            if (iVar6 == 0) {
              ppppcVar10 = local_160;
              if (local_160 == (char ****)0x0) {
                ppppcVar10 = (char ****)&local_160;
              }
              iVar5 = _atoi((char *)ppppcVar10);
              *(int *)(lVar1 + 0x5e8) = iVar5;
            }
            else {
              iVar6 = _strcmp(local_c8,"attribute_points");
              if (iVar6 == 0) {
                ppppcVar10 = local_160;
                if (local_160 == (char ****)0x0) {
                  ppppcVar10 = (char ****)&local_160;
                }
                iVar5 = _atoi((char *)ppppcVar10);
                *(int *)(lVar1 + 0x2d8) = iVar5;
              }
              else {
                iVar6 = _strcmp(local_c8,"skill_points");
                if (iVar6 == 0) {
                  ppppcVar10 = local_160;
                  if (local_160 == (char ****)0x0) {
                    ppppcVar10 = (char ****)&local_160;
                  }
                  iVar5 = _atoi((char *)ppppcVar10);
                  *(int *)(lVar1 + 0x2d4) = iVar5;
                }
                else {
                  iVar6 = _strcmp(local_c8,"weapon_points");
                  if (iVar6 == 0) {
                    ppppcVar10 = local_160;
                    if (local_160 == (char ****)0x0) {
                      ppppcVar10 = (char ****)&local_160;
                    }
                    iVar5 = _atoi((char *)ppppcVar10);
                    *(int *)(lVar1 + 0x2dc) = iVar5;
                  }
                  else {
                    iVar6 = _strcmp(local_c8,"strength");
                    if (iVar6 == 0) {
                      ppppcVar10 = local_160;
                      if (local_160 == (char ****)0x0) {
                        ppppcVar10 = (char ****)&local_160;
                      }
                      iVar5 = _atoi((char *)ppppcVar10);
                      *(int *)(lVar1 + 0x288) = iVar5;
                    }
                    else {
                      iVar6 = _strcmp(local_c8,"agility");
                      if (iVar6 == 0) {
                        ppppcVar10 = local_160;
                        if (local_160 == (char ****)0x0) {
                          ppppcVar10 = (char ****)&local_160;
                        }
                        iVar5 = _atoi((char *)ppppcVar10);
                        *(int *)(lVar1 + 0x28c) = iVar5;
                      }
                      else {
                        iVar6 = _strcmp(local_c8,"intelligence");
                        if (iVar6 == 0) {
                          ppppcVar10 = local_160;
                          if (local_160 == (char ****)0x0) {
                            ppppcVar10 = (char ****)&local_160;
                          }
                          iVar5 = _atoi((char *)ppppcVar10);
                          *(int *)(lVar1 + 0x290) = iVar5;
                        }
                        else {
                          iVar6 = _strcmp(local_c8,"charisma");
                          if (iVar6 == 0) {
                            ppppcVar10 = local_160;
                            if (local_160 == (char ****)0x0) {
                              ppppcVar10 = (char ****)&local_160;
                            }
                            iVar5 = _atoi((char *)ppppcVar10);
                            *(int *)(lVar1 + 0x294) = iVar5;
                          }
                          else {
                            iVar6 = _strcmp(local_c8,"face_key_1");
                            if ((iVar6 != 0) && (iVar6 = _strcmp(local_c8,"face_key_2"), iVar6 != 0)
                               ) {
                              if (0 < iVar5) {
                                lVar8 = 0;
                                do {
                                  if ((byte)(local_c8[lVar8] + 0xbfU) < 0x1a) {
                                    local_c8[lVar8] = local_c8[lVar8] + ' ';
                                    iVar5 = local_c0._4_4_;
                                  }
                                  lVar8 = lVar8 + 1;
                                } while (lVar8 < iVar5);
                              }
                              goto LAB_10096c52f;
                            }
                            ppppcVar10 = local_160;
                            if (local_160 == (char ****)0x0) {
                              ppppcVar10 = (char ****)&local_160;
                            }
                            _sscanf((char *)ppppcVar10,"%llx",(ulonglong *)(param_2 + 0x608 + lVar7)
                                   );
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar2);
    if (local_160 != (char ****)local_150) {
      _free(local_160);
    }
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

