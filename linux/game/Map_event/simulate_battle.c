// Map_event::simulate_battle()  Linux 0xe714f0

/* Map_event::simulate_battle() */

void __thiscall Map_event::simulate_battle(Map_event *this)

{
  int iVar1;
  Game *pGVar2;
  Game *pGVar3;
  Game *pGVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  ulong uVar14;
  Game *pGVar15;
  long lVar16;
  long lVar17;
  Game *pGVar18;
  Game *pGVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  Party *pPVar25;
  int iVar26;
  uint *puVar27;
  long in_FS_OFFSET;
  int local_450;
  int local_44c;
  uint local_448 [128];
  uint local_248 [130];
  long local_40;
  
  basic_game._1984_8_ = SEXT48(*(int *)(this + 0xf4));
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  basic_game._1992_8_ = SEXT48(*(int *)(this + 0xf0));
  basic_game._2048_8_ = 0;
  Simple_trigger_list::tick((Simple_trigger_list *)(cur_game + 0x14190),-5);
  if (basic_game._2048_8_ == 0) {
    Game::run_game_script(cur_game,6,*(int *)(this + 0xf4),*(int *)(this + 0xf0));
  }
  local_450 = 0;
  Game::get_all_attached_parties_aux(cur_game,*(int *)(this + 0xf0),(int *)local_448,&local_450);
  local_44c = 0;
  Game::get_all_attached_parties_aux(cur_game,*(int *)(this + 0xf4),(int *)local_248,&local_44c);
  if (0 < local_44c) {
    puVar27 = local_248;
    iVar26 = 0;
    do {
      pGVar19 = cur_game;
      uVar24 = *puVar27;
      if (uVar24 < *(uint *)(cur_game + 0x14160)) {
        if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x870))) {
          uVar23 = *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x874);
        }
        else {
          lVar8 = (long)(int)(uVar24 % 0x2717);
          if (uVar24 != *(uint *)(cur_game + lVar8 * 8 + 0x870)) {
            iVar20 = 0;
            do {
              iVar20 = iVar20 + 1;
              lVar8 = (long)(((int)lVar8 + 0x4f) % 0x2717);
              if (uVar24 == *(uint *)(cur_game + lVar8 * 8 + 0x870)) {
                if (iVar20 != 1000) goto LAB_00e7166b;
                break;
              }
            } while (iVar20 != 1000);
            goto LAB_00e7169a;
          }
LAB_00e7166b:
          uVar23 = *(uint *)(cur_game + lVar8 * 8 + 0x874);
        }
        if ((-1 < (int)uVar23) &&
           (lVar8 = *(long *)(cur_game + 0x14148),
           *(int *)((ulong)(uVar23 & 0xf) * 0x5e10 + *(long *)(lVar8 + (ulong)(uVar23 >> 4) * 8) + 8
                   ) == 1)) {
          if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x870))) {
            uVar23 = *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x874);
LAB_00e71a13:
            if ((-1 < (int)uVar23) &&
               (*(int *)((ulong)(uVar23 & 0xf) * 0x5e10 +
                         *(long *)(lVar8 + (ulong)(uVar23 >> 4) * 8) + 8) == 1)) {
              if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x870)))
              {
                uVar23 = *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x874);
LAB_00e71b8b:
                lVar17 = (ulong)(uVar23 & 0xf) * 0x5e10;
                lVar9 = (long)((int)uVar23 >> 4) << 3;
              }
              else {
                lVar9 = (long)(int)(uVar24 % 0x2717);
                if (uVar24 == *(uint *)(cur_game + lVar9 * 8 + 0x870)) {
LAB_00e71b84:
                  uVar23 = *(uint *)(cur_game + lVar9 * 8 + 0x874);
                  goto LAB_00e71b8b;
                }
                iVar20 = 0;
                do {
                  iVar20 = iVar20 + 1;
                  lVar9 = (long)(((int)lVar9 + 0x4f) % 0x2717);
                  if (uVar24 == *(uint *)(cur_game + lVar9 * 8 + 0x870)) {
                    if (iVar20 != 1000) goto LAB_00e71b84;
                    break;
                  }
                } while (iVar20 != 1000);
                lVar17 = 0x582f0;
                lVar9 = -8;
              }
              pPVar25 = (Party *)(lVar17 + *(long *)(lVar8 + lVar9));
              iVar20 = *(int *)(pPVar25 + 0x278);
              if (iVar20 < 1) {
                uVar10 = (ulong)(iVar20 - 1);
              }
              else {
                lVar8 = *(long *)(pPVar25 + 0x260);
                uVar10 = (ulong)(iVar20 - 1);
                piVar12 = (int *)(lVar8 + 0x14);
                do {
                  if (piVar12[-5] < *piVar12) {
                    *piVar12 = piVar12[-5];
                  }
                  piVar12 = piVar12 + 8;
                } while ((int *)(lVar8 + 0x34 + uVar10 * 0x20) != piVar12);
              }
              if (-1 < (int)uVar10) {
                lVar22 = (long)(int)uVar10;
                lVar17 = lVar22 << 5;
                lVar8 = (lVar22 + 1) * 0x80;
                lVar9 = (lVar22 + 1) * -0x80;
                do {
                  lVar16 = *(long *)(pPVar25 + 0x260);
                  iVar20 = (int)uVar10;
                  if (*(int *)(lVar16 + lVar17) < 1) {
                    iVar7 = *(int *)(pPVar25 + 0x278);
                    pGVar18 = (Game *)0x0;
                    if (uVar24 == *(uint *)(pGVar19 + 0x738)) {
                      pGVar18 = pGVar19 + 0x164e8;
                    }
                    iVar1 = iVar7 + -1;
                    if (iVar20 < iVar1) {
                      piVar12 = (int *)(lVar16 + lVar17);
                      do {
                        piVar11 = piVar12 + 8;
                        *(undefined8 *)piVar12 = *(undefined8 *)(piVar12 + 8);
                        *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(piVar12 + 10);
                        *(undefined8 *)(piVar12 + 4) = *(undefined8 *)(piVar12 + 0xc);
                        *(undefined8 *)(piVar12 + 6) = *(undefined8 *)(piVar12 + 0xe);
                        piVar12 = piVar11;
                      } while (piVar11 !=
                               (int *)((lVar22 + 1 + (ulong)(uint)((iVar7 + -2) - iVar20)) * 0x20 +
                                      lVar16));
                    }
                    lVar6 = *(long *)(pPVar25 + 0x268);
                    puVar13 = (undefined4 *)((long)iVar1 * 0x20 + lVar16);
                    puVar13[1] = 0xffffffff;
                    *puVar13 = 0;
                    iVar7 = 0x20;
                    if (0x1f < iVar1) {
                      iVar7 = iVar1;
                    }
                    uVar14 = (ulong)iVar7;
                    uVar21 = lVar6 - lVar16 >> 5;
                    if (uVar21 < uVar14) {
                      std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                                ((vector<Party_stack,std::allocator<Party_stack>> *)
                                 (pPVar25 + 0x260),uVar14 - uVar21);
                    }
                    else if (uVar14 < uVar21) {
                      *(ulong *)(pPVar25 + 0x268) = lVar16 + uVar14 * 0x20;
                    }
                    *(int *)(pPVar25 + 0x278) = iVar1;
                    pPVar25[0x288] = (Party)0x1;
                    if (((pGVar18 != (Game *)0x0) && (iVar20 < 0x1f)) && (iVar20 < iVar1)) {
                      pGVar15 = pGVar18 + lVar8;
                      lVar16 = lVar9;
                      do {
                        pGVar2 = pGVar15 + 0x80;
                        pGVar3 = pGVar15 + (-0x80 - (long)pGVar18);
                        uVar23 = (int)uVar10 + 1;
                        uVar10 = (ulong)uVar23;
                        do {
                          uVar5 = *(undefined4 *)pGVar15;
                          pGVar4 = pGVar15 + lVar16;
                          pGVar15 = pGVar15 + 4;
                          *(undefined4 *)(pGVar4 + (long)pGVar3) = uVar5;
                        } while (pGVar2 != pGVar15);
                        lVar16 = lVar16 + -0x80;
                      } while (((int)uVar23 < *(int *)(pPVar25 + 0x278)) &&
                              (pGVar15 = pGVar2, (int)uVar23 < 0x1f));
                    }
                  }
                  uVar10 = (ulong)(iVar20 - 1U);
                  lVar17 = lVar17 + -0x20;
                  lVar9 = lVar9 + 0x80;
                  lVar8 = lVar8 + -0x80;
                  lVar22 = lVar22 + -1;
                } while (iVar20 - 1U != 0xffffffff);
              }
              Party::check_sanity(pPVar25);
              pGVar19 = cur_game;
              uVar24 = *puVar27;
              if (*(uint *)(cur_game + 0x14160) <= uVar24) {
                rgl_error("Hash vector failed at index %d");
              }
              goto LAB_00e71df5;
            }
          }
          else {
            lVar9 = (long)(int)(uVar24 % 0x2717);
            if (uVar24 == *(uint *)(cur_game + lVar9 * 8 + 0x870)) {
LAB_00e71a0c:
              uVar23 = *(uint *)(cur_game + lVar9 * 8 + 0x874);
              goto LAB_00e71a13;
            }
            iVar20 = 0;
            do {
              iVar20 = iVar20 + 1;
              lVar9 = (long)(((int)lVar9 + 0x4f) % 0x2717);
              if (uVar24 == *(uint *)(cur_game + lVar9 * 8 + 0x870)) {
                if (iVar20 != 1000) goto LAB_00e71a0c;
                if (uVar24 < 0x2717) goto LAB_00e71a3d;
                uVar10 = (ulong)(uVar24 % 0x2717);
                goto LAB_00e71a71;
              }
            } while (iVar20 != 1000);
LAB_00e71df5:
            lVar8 = *(long *)(pGVar19 + 0x14148);
          }
          if (uVar24 < 0x2717) {
LAB_00e71a3d:
            uVar10 = (ulong)uVar24;
            if (*(uint *)(pGVar19 + uVar10 * 8 + 0x870) != uVar24) goto LAB_00e71a4a;
LAB_00e71ac5:
            lVar9 = (ulong)(*(uint *)(pGVar19 + uVar10 * 8 + 0x874) & 0xf) * 0x5e10;
            lVar17 = (long)((int)*(uint *)(pGVar19 + uVar10 * 8 + 0x874) >> 4) << 3;
          }
          else {
LAB_00e71a4a:
            uVar10 = (ulong)(int)(uVar24 % 0x2717);
            if (*(uint *)(pGVar19 + uVar10 * 8 + 0x870) == uVar24) goto LAB_00e71ac5;
LAB_00e71a71:
            iVar20 = 0;
            do {
              iVar20 = iVar20 + 1;
              uVar10 = (ulong)(((int)uVar10 + 0x4f) % 0x2717);
              if (*(uint *)(pGVar19 + uVar10 * 8 + 0x870) == uVar24) {
                if (iVar20 != 1000) goto LAB_00e71ac5;
                break;
              }
            } while (iVar20 != 1000);
            lVar9 = 0x582f0;
            lVar17 = -8;
          }
          *(undefined1 *)(*(long *)(lVar8 + lVar17) + 0x288 + lVar9) = 1;
        }
      }
LAB_00e7169a:
      iVar26 = iVar26 + 1;
      puVar27 = puVar27 + 1;
    } while (iVar26 < local_44c);
  }
  if (0 < local_450) {
    puVar27 = local_448;
    iVar26 = 0;
    do {
      pGVar19 = cur_game;
      uVar24 = *puVar27;
      if (uVar24 < *(uint *)(cur_game + 0x14160)) {
        if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x870))) {
          uVar23 = *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x874);
        }
        else {
          lVar8 = (long)(int)(uVar24 % 0x2717);
          if (uVar24 != *(uint *)(cur_game + lVar8 * 8 + 0x870)) {
            iVar20 = 0;
            do {
              iVar20 = iVar20 + 1;
              lVar8 = (long)(((int)lVar8 + 0x4f) % 0x2717);
              if (uVar24 == *(uint *)(cur_game + lVar8 * 8 + 0x870)) {
                if (iVar20 != 1000) goto LAB_00e7176b;
                break;
              }
            } while (iVar20 != 1000);
            goto LAB_00e71796;
          }
LAB_00e7176b:
          uVar23 = *(uint *)(cur_game + lVar8 * 8 + 0x874);
        }
        if ((-1 < (int)uVar23) &&
           (lVar8 = *(long *)(cur_game + 0x14148),
           *(int *)((ulong)(uVar23 & 0xf) * 0x5e10 + *(long *)(lVar8 + (ulong)(uVar23 >> 4) * 8) + 8
                   ) == 1)) {
          if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x870))) {
            uVar23 = *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x874);
LAB_00e7189b:
            if ((-1 < (int)uVar23) &&
               (*(int *)((ulong)(uVar23 & 0xf) * 0x5e10 +
                         *(long *)(lVar8 + (ulong)(uVar23 >> 4) * 8) + 8) == 1)) {
              if ((uVar24 < 0x2717) && (uVar24 == *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x870)))
              {
                uVar23 = *(uint *)(cur_game + (ulong)uVar24 * 8 + 0x874);
LAB_00e71e9b:
                lVar17 = (ulong)(uVar23 & 0xf) * 0x5e10;
                lVar9 = (long)((int)uVar23 >> 4) << 3;
              }
              else {
                lVar9 = (long)(int)(uVar24 % 0x2717);
                if (uVar24 == *(uint *)(cur_game + lVar9 * 8 + 0x870)) {
LAB_00e71e94:
                  uVar23 = *(uint *)(cur_game + lVar9 * 8 + 0x874);
                  goto LAB_00e71e9b;
                }
                iVar20 = 0;
                do {
                  iVar20 = iVar20 + 1;
                  lVar9 = (long)(((int)lVar9 + 0x4f) % 0x2717);
                  if (uVar24 == *(uint *)(cur_game + lVar9 * 8 + 0x870)) {
                    if (iVar20 != 1000) goto LAB_00e71e94;
                    break;
                  }
                } while (iVar20 != 1000);
                lVar17 = 0x582f0;
                lVar9 = -8;
              }
              pPVar25 = (Party *)(lVar17 + *(long *)(lVar8 + lVar9));
              iVar20 = *(int *)(pPVar25 + 0x278);
              if (iVar20 < 1) {
                uVar10 = (ulong)(iVar20 - 1);
              }
              else {
                lVar8 = *(long *)(pPVar25 + 0x260);
                uVar10 = (ulong)(iVar20 - 1);
                piVar12 = (int *)(lVar8 + 0x14);
                do {
                  if (piVar12[-5] < *piVar12) {
                    *piVar12 = piVar12[-5];
                  }
                  piVar12 = piVar12 + 8;
                } while ((int *)(lVar8 + 0x34 + uVar10 * 0x20) != piVar12);
              }
              if (-1 < (int)uVar10) {
                lVar22 = (long)(int)uVar10;
                lVar17 = lVar22 << 5;
                lVar8 = (lVar22 + 1) * 0x80;
                lVar9 = (lVar22 + 1) * -0x80;
                do {
                  lVar16 = *(long *)(pPVar25 + 0x260);
                  iVar20 = (int)uVar10;
                  if (*(int *)(lVar16 + lVar17) < 1) {
                    iVar7 = *(int *)(pPVar25 + 0x278);
                    pGVar18 = (Game *)0x0;
                    if (uVar24 == *(uint *)(pGVar19 + 0x738)) {
                      pGVar18 = pGVar19 + 0x164e8;
                    }
                    iVar1 = iVar7 + -1;
                    if (iVar20 < iVar1) {
                      piVar12 = (int *)(lVar16 + lVar17);
                      do {
                        piVar11 = piVar12 + 8;
                        *(undefined8 *)piVar12 = *(undefined8 *)(piVar12 + 8);
                        *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(piVar12 + 10);
                        *(undefined8 *)(piVar12 + 4) = *(undefined8 *)(piVar12 + 0xc);
                        *(undefined8 *)(piVar12 + 6) = *(undefined8 *)(piVar12 + 0xe);
                        piVar12 = piVar11;
                      } while ((int *)((lVar22 + 1 + (ulong)(uint)((iVar7 + -2) - iVar20)) * 0x20 +
                                      lVar16) != piVar11);
                    }
                    lVar6 = *(long *)(pPVar25 + 0x268);
                    puVar13 = (undefined4 *)((long)iVar1 * 0x20 + lVar16);
                    puVar13[1] = 0xffffffff;
                    *puVar13 = 0;
                    iVar7 = 0x20;
                    if (0x1f < iVar1) {
                      iVar7 = iVar1;
                    }
                    uVar14 = (ulong)iVar7;
                    uVar21 = lVar6 - lVar16 >> 5;
                    if (uVar21 < uVar14) {
                      std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                                ((vector<Party_stack,std::allocator<Party_stack>> *)
                                 (pPVar25 + 0x260),uVar14 - uVar21);
                    }
                    else if (uVar14 < uVar21) {
                      *(ulong *)(pPVar25 + 0x268) = lVar16 + uVar14 * 0x20;
                    }
                    *(int *)(pPVar25 + 0x278) = iVar1;
                    pPVar25[0x288] = (Party)0x1;
                    if (((pGVar18 != (Game *)0x0) && (iVar20 < iVar1)) && (iVar20 < 0x1f)) {
                      pGVar15 = pGVar18 + lVar8;
                      lVar16 = lVar9;
                      do {
                        pGVar2 = pGVar15 + 0x80;
                        pGVar3 = pGVar15 + (-0x80 - (long)pGVar18);
                        uVar23 = (int)uVar10 + 1;
                        uVar10 = (ulong)uVar23;
                        do {
                          uVar5 = *(undefined4 *)pGVar15;
                          pGVar4 = pGVar15 + lVar16;
                          pGVar15 = pGVar15 + 4;
                          *(undefined4 *)(pGVar4 + (long)pGVar3) = uVar5;
                        } while (pGVar2 != pGVar15);
                        lVar16 = lVar16 + -0x80;
                      } while (((int)uVar23 < *(int *)(pPVar25 + 0x278)) &&
                              (pGVar15 = pGVar2, (int)uVar23 < 0x1f));
                    }
                  }
                  uVar10 = (ulong)(iVar20 - 1U);
                  lVar17 = lVar17 + -0x20;
                  lVar9 = lVar9 + 0x80;
                  lVar8 = lVar8 + -0x80;
                  lVar22 = lVar22 + -1;
                } while (iVar20 - 1U != 0xffffffff);
              }
              Party::check_sanity(pPVar25);
              pGVar19 = cur_game;
              uVar24 = *puVar27;
              if (*(uint *)(cur_game + 0x14160) <= uVar24) {
                rgl_error("Hash vector failed at index %d");
              }
              goto LAB_00e72105;
            }
          }
          else {
            lVar9 = (long)(int)(uVar24 % 0x2717);
            if (uVar24 == *(uint *)(cur_game + lVar9 * 8 + 0x870)) {
LAB_00e71894:
              uVar23 = *(uint *)(cur_game + lVar9 * 8 + 0x874);
              goto LAB_00e7189b;
            }
            iVar20 = 0;
            do {
              iVar20 = iVar20 + 1;
              lVar9 = (long)(((int)lVar9 + 0x4f) % 0x2717);
              if (uVar24 == *(uint *)(cur_game + lVar9 * 8 + 0x870)) {
                if (iVar20 != 1000) goto LAB_00e71894;
                if (uVar24 < 0x2717) goto LAB_00e718c5;
                uVar10 = (ulong)(uVar24 % 0x2717);
                goto LAB_00e718f9;
              }
            } while (iVar20 != 1000);
LAB_00e72105:
            lVar8 = *(long *)(pGVar19 + 0x14148);
          }
          if (uVar24 < 0x2717) {
LAB_00e718c5:
            uVar10 = (ulong)uVar24;
            if (*(uint *)(pGVar19 + uVar10 * 8 + 0x870) != uVar24) goto LAB_00e718d2;
LAB_00e7194d:
            lVar9 = (ulong)(*(uint *)(pGVar19 + uVar10 * 8 + 0x874) & 0xf) * 0x5e10;
            lVar17 = (long)((int)*(uint *)(pGVar19 + uVar10 * 8 + 0x874) >> 4) << 3;
          }
          else {
LAB_00e718d2:
            uVar10 = (ulong)(int)(uVar24 % 0x2717);
            if (*(uint *)(pGVar19 + uVar10 * 8 + 0x870) == uVar24) goto LAB_00e7194d;
LAB_00e718f9:
            iVar20 = 0;
            do {
              iVar20 = iVar20 + 1;
              uVar10 = (ulong)(((int)uVar10 + 0x4f) % 0x2717);
              if (*(uint *)(pGVar19 + uVar10 * 8 + 0x870) == uVar24) {
                if (iVar20 != 1000) goto LAB_00e7194d;
                break;
              }
            } while (iVar20 != 1000);
            lVar9 = 0x582f0;
            lVar17 = -8;
          }
          *(undefined1 *)(*(long *)(lVar8 + lVar17) + 0x288 + lVar9) = 1;
        }
      }
LAB_00e71796:
      iVar26 = iVar26 + 1;
      puVar27 = puVar27 + 1;
    } while (iVar26 < local_450);
  }
  if (basic_game._2048_8_ != 0) {
    terminate(this);
    Game::run_game_script(cur_game,0x1f,*(int *)(this + 0xf4),*(int *)(this + 0xf0));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

