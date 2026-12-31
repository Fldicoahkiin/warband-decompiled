// Agent::consume_ammo(int)  Linux 0x10afb40

/* Agent::consume_ammo(int) */

int __thiscall Agent::consume_ammo(Agent *this,int param_1)

{
  long lVar1;
  Agent *pAVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  Agent *pAVar14;
  uint uVar15;
  long lVar16;
  Item *pIVar17;
  long lVar18;
  int iVar19;
  uint uVar20;
  long lVar21;
  long in_FS_OFFSET;
  undefined4 uVar22;
  float fVar23;
  int local_60;
  int local_58;
  int local_54;
  int local_50 [2];
  int local_48;
  uint uStack_44;
  long local_40;
  
  iVar19 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (-1 < *(int *)(this + 0xa00)) {
    lVar13 = (long)*(int *)(this + 0xa00);
    uVar20 = *(uint *)(this + lVar13 * 8 + 0x9a4);
    if ((-1 < (int)uVar20) &&
       ((bVar9 = *(byte *)((long)(int)uVar20 * 0xd28 + item_kinds + 0xcb0), bVar9 - 8 < 3 ||
        (bVar9 - 0x10 < 2)))) {
      local_60 = 0;
      iVar19 = 0;
      pAVar2 = this + lVar13 * 8 + 0x9a4;
      pAVar14 = this + 0x9a8;
      do {
        uVar7 = *(uint *)(pAVar14 + -4);
        bVar4 = false;
        if (-1 < (int)uVar7) {
          cVar3 = *(char *)(item_kinds + 0xcb0 + (long)(int)uVar7 * 0xd28);
          if (cVar3 == '\x05') {
            bVar9 = *(byte *)(item_kinds + 0xcb0 + (long)(int)uVar20 * 0xd28);
            if (bVar9 != 8) goto LAB_010afc57;
          }
          else {
            if (cVar3 == '\x06') {
              bVar9 = *(byte *)(item_kinds + 0xcb0 + (long)(int)uVar20 * 0xd28);
              if (bVar9 == 9) goto LAB_010afd60;
            }
            else if (cVar3 == '\x12') {
              bVar9 = *(byte *)(item_kinds + 0xcb0 + (long)(int)uVar20 * 0xd28);
              if (bVar9 - 0x10 < 2) goto LAB_010afd60;
            }
            else {
              bVar9 = *(byte *)(item_kinds + 0xcb0 + (long)(int)uVar20 * 0xd28);
            }
LAB_010afc57:
            if ((bVar9 != 10) || (uVar7 != uVar20)) {
              bVar4 = false;
              goto LAB_010afc70;
            }
          }
LAB_010afd60:
          if (iVar19 < param_1) {
            lVar21 = (long)(int)uVar7;
            if ((int)uVar7 < 0) goto LAB_010afefd;
LAB_010afd90:
            iVar8 = *(int *)((long)(int)lVar21 * 0xd28 + item_kinds + 0xcf4);
            iVar10 = 0;
            if (iVar8 != 0) {
              if (pAVar14[3] == (Agent)0x2a) {
                fVar23 = floorf((float)iVar8 * 0.13);
                iVar10 = (int)fVar23 + 1;
                if ((float)iVar8 * 0.13 - fVar23 <= 0.5) {
                  iVar10 = (int)fVar23;
                }
                if (iVar10 < 1) {
                  iVar10 = 1;
                }
                iVar10 = iVar10 + iVar8;
              }
              else {
                iVar10 = iVar8;
              }
            }
            uVar20 = *(uint *)pAVar14;
            uVar7 = uVar20 & 0xff;
            if (0 < (int)(iVar10 - uVar7)) {
              do {
                if ((basic_game._32304_4_ == 0) &&
                   (*(int *)(this + 0x978) == *(int *)(cur_game + 0x738))) {
                  lVar16 = (long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
                  if ((*(byte *)(lVar16 + 0x268) & 0x10) == 0) goto LAB_010afe3a;
                  iVar8 = *(int *)(this + lVar13 * 8 + 0x9a4);
                  lVar18 = (long)iVar8 * 0xd28 + item_kinds;
                  if ((*(byte *)(lVar18 + 0xcb4) & 4) == 0) goto LAB_010afe3a;
                  if (*(int *)(this + 0x2d0) == *(int *)(cur_game + 0x74c)) {
                    iVar8 = *(int *)pAVar2;
                    uVar20 = *(uint *)(pAVar2 + 4);
                    if ((iVar8 < 0) ||
                       (uVar7 = *(uint *)(item_kinds + 0xcf4 + (long)iVar8 * 0xd28), uVar7 == 0)) {
LAB_010b04f4:
                      Item::assign_item_kind((Item *)&local_48,-1);
                      iVar8 = local_48;
                      uVar20 = uStack_44;
                    }
                    else {
                      if (uVar20 >> 0x18 == 0x2a) {
                        fVar23 = floorf((float)(int)uVar7 * 0.13);
                        iVar10 = (int)fVar23;
                        if (0.5 < (float)(int)uVar7 * 0.13 - fVar23) {
                          iVar10 = (int)fVar23 + 1;
                        }
                        if (iVar10 < 1) {
                          iVar10 = 1;
                        }
                        uVar6 = iVar10 + uVar7;
                      }
                      else {
                        uVar6 = uVar7;
                      }
                      uVar11 = (uVar20 & 0xff) + 1;
                      if ((int)uVar11 <= (int)uVar6) {
                        uVar6 = uVar11;
                      }
                      uVar20 = uVar20 & 0xffffff00 | uVar6;
                      if (uVar20 >> 0x18 == 0x2a) {
                        fVar23 = floorf((float)(int)uVar7 * 0.13);
                        iVar10 = (int)fVar23;
                        if (0.5 < (float)(int)uVar7 * 0.13 - fVar23) {
                          iVar10 = (int)fVar23 + 1;
                        }
                        if (iVar10 < 1) {
                          iVar10 = 1;
                        }
                        uVar7 = iVar10 + uVar7;
                      }
                      if ((int)(uVar7 - (uVar6 & 0xff)) < 1) goto LAB_010b04f4;
                    }
                    if ((*(byte *)(cur_mission + 0xd77e) & 1) != 0) {
                      pIVar17 = (Item *)(cur_mission + 0x3d8);
                      iVar12 = 0;
                      iVar10 = *(int *)(this + lVar13 * 8 + 0x9a4);
                      do {
                        if ((*(int *)pIVar17 == iVar10) &&
                           ((iVar10 < 0 || (this[lVar13 * 8 + 0x9ab] == *(Agent *)(pIVar17 + 7)))))
                        {
                          bVar9 = *(byte *)(item_kinds + (long)iVar10 * 0xd28 + 0xcb0);
                          if (((bVar9 - 10 & 0xfffffff7) == 0) || (bVar9 - 5 < 2)) {
                            if (pAVar2[4] != *(Agent *)(pIVar17 + 4)) goto LAB_010b0278;
                          }
                          else {
                            pIVar17 = (Item *)(cur_mission + 0x3d8 + (long)iVar12 * 8);
                          }
                          lVar21 = cur_mission + (long)iVar12 * 8;
                          uVar7 = 0;
                          if (-1 < iVar8) {
                            uVar7 = uVar20 >> 0x18;
                          }
                          *(int *)(lVar21 + 0x3d8) = iVar8;
                          Item::set_modifier(pIVar17,uVar7);
                          bVar9 = *(byte *)((long)*(int *)(this + lVar13 * 8 + 0x9a4) * 0xd28 +
                                            item_kinds + 0xcb0);
                          if (((bVar9 - 10 & 0xfffffff7) == 0) || (bVar9 - 5 < 2)) {
                            *(char *)(lVar21 + 0x3dc) = (char)uVar20;
                          }
                          goto LAB_010b0340;
                        }
LAB_010b0278:
                        iVar12 = iVar12 + 1;
                        pIVar17 = pIVar17 + 8;
                      } while (iVar12 != 10);
                      pIVar17 = (Item *)(cur_mission + 0xd8);
                      iVar12 = 0;
                      do {
                        if ((*(int *)pIVar17 == iVar10) &&
                           ((iVar10 < 0 || (this[lVar13 * 8 + 0x9ab] == *(Agent *)(pIVar17 + 7)))))
                        {
                          bVar9 = *(byte *)(item_kinds + (long)iVar10 * 0xd28 + 0xcb0);
                          if (((bVar9 - 10 & 0xfffffff7) == 0) || (bVar9 - 5 < 2)) {
                            if (pAVar2[4] != *(Agent *)(pIVar17 + 4)) goto LAB_010b0580;
                          }
                          else {
                            pIVar17 = (Item *)(cur_mission + 0xd8 + (long)iVar12 * 8);
                          }
                          lVar21 = cur_mission + (long)iVar12 * 8;
                          uVar7 = 0;
                          if (-1 < iVar8) {
                            uVar7 = uVar20 >> 0x18;
                          }
                          *(int *)(lVar21 + 0xd8) = iVar8;
                          Item::set_modifier(pIVar17,uVar7);
                          bVar9 = *(byte *)((long)*(int *)(this + lVar13 * 8 + 0x9a4) * 0xd28 +
                                            item_kinds + 0xcb0);
                          if (((bVar9 - 10 & 0xfffffff7) == 0) || (bVar9 - 5 < 2)) {
                            *(char *)(lVar21 + 0xdc) = (char)uVar20;
                          }
                          break;
                        }
LAB_010b0580:
                        iVar12 = iVar12 + 1;
                        pIVar17 = pIVar17 + 8;
                      } while (iVar12 != 0x60);
                    }
LAB_010b0340:
                    uVar6 = *(uint *)(pAVar14 + -4);
                    uVar20 = *(uint *)pAVar14;
                    uVar7 = uVar20 & 0xff;
                    lVar21 = (long)(int)uVar6;
                  }
                  else {
                    lVar1 = lVar16 + (long)local_60 * 8;
                    if (iVar8 == *(int *)(lVar1 + 0x1008)) {
                      lVar16 = lVar16 + (long)local_60 * 8 + 0x1008;
                      uVar20 = *(uint *)(lVar16 + 4);
                      if (iVar8 < 0) {
                        iVar8 = 0;
                        *(uint *)(lVar1 + 0x100c) = uVar20 & 0xffffff00;
                      }
                      else {
                        uVar7 = *(uint *)(lVar18 + 0xcf4);
                        uVar6 = 0;
                        if (uVar7 != 0) {
                          if (*(char *)(lVar1 + 0x100f) == '*') {
                            fVar23 = floorf((float)(int)uVar7 * 0.13);
                            iVar8 = (int)fVar23;
                            if (0.5 < (float)(int)uVar7 * 0.13 - fVar23) {
                              iVar8 = (int)fVar23 + 1;
                            }
                            if (iVar8 < 1) {
                              iVar8 = 1;
                            }
                            uVar7 = iVar8 + uVar7;
                          }
                          uVar11 = (uVar20 & 0xff) + 1;
                          uVar6 = uVar7;
                          if ((int)uVar11 <= (int)uVar7) {
                            uVar6 = uVar11;
                          }
                        }
                        uVar6 = uVar6 | uVar20 & 0xffffff00;
                        *(uint *)(lVar1 + 0x100c) = uVar6;
                        iVar10 = *(int *)(lVar18 + 0xcf4);
                        iVar8 = 0;
                        if (iVar10 != 0) {
                          if (uVar6 >> 0x18 == 0x2a) {
                            fVar23 = floorf((float)iVar10 * 0.13);
                            iVar8 = (int)fVar23 + 1;
                            if ((float)iVar10 * 0.13 - fVar23 <= 0.5) {
                              iVar8 = (int)fVar23;
                            }
                            if (iVar8 < 1) {
                              iVar8 = 1;
                            }
                            iVar8 = iVar8 + iVar10;
                          }
                          else {
                            iVar8 = iVar10;
                          }
                        }
                      }
                      if ((int)(iVar8 - (uint)*(byte *)(lVar16 + 4)) < 1) {
                        Item::assign_item_kind((Item *)&local_48,-1);
                        *(ulong *)(lVar1 + 0x1008) = CONCAT44(uStack_44,local_48);
                      }
                      goto LAB_010b0340;
                    }
                    uVar6 = *(uint *)(pAVar14 + -4);
                  }
                  if ((int)lVar21 < 0) {
                    uVar11 = 0;
                  }
                  else {
                    uVar15 = *(uint *)(lVar21 * 0xd28 + item_kinds + 0xcf4);
                    uVar11 = 0;
                    if (uVar15 != 0) {
                      if (pAVar14[3] == (Agent)0x2a) {
                        fVar23 = floorf((float)(int)uVar15 * 0.13);
                        iVar8 = (int)fVar23;
                        if (0.5 < (float)(int)uVar15 * 0.13 - fVar23) {
                          iVar8 = (int)fVar23 + 1;
                        }
                        if (iVar8 < 1) {
                          iVar8 = 1;
                        }
                        uVar15 = iVar8 + uVar15;
                      }
                      uVar11 = uVar15;
                      if ((int)(uVar7 + 1) <= (int)uVar15) {
                        uVar11 = uVar7 + 1;
                      }
                    }
                  }
                  uVar11 = uVar11 | uVar20 & 0xffffff00;
                  *(uint *)pAVar14 = uVar11;
                  iVar8 = 0;
                  if ((-1 < (int)uVar6) &&
                     (iVar10 = *(int *)((long)(int)uVar6 * 0xd28 + item_kinds + 0xcf4), iVar10 != 0)
                     ) {
                    if (uVar11 >> 0x18 == 0x2a) {
                      fVar23 = floorf((float)iVar10 * 0.13);
                      iVar8 = (int)fVar23 + 1;
                      if ((float)iVar10 * 0.13 - fVar23 <= 0.5) {
                        iVar8 = (int)fVar23;
                      }
                      if (iVar8 < 1) {
                        iVar8 = 1;
                      }
                      iVar8 = iVar8 + iVar10;
                    }
                    else {
                      iVar8 = iVar10;
                    }
                  }
                  if ((int)(iVar8 - (uint)(byte)*pAVar14) < 1) {
                    Item::assign_item_kind((Item *)&local_48,-1);
                    uVar5 = CONCAT44(uStack_44,local_48);
                    local_48 = -1;
                    local_50[1] = 0;
                    *(undefined8 *)(pAVar14 + -4) = uVar5;
                    set_wielded_item(this,local_50 + 1,&local_48);
                    update_weapons(this);
                  }
                }
                else {
LAB_010afe3a:
                  if ((int)lVar21 < 0) {
                    uVar6 = 0;
                  }
                  else {
                    uVar11 = *(uint *)(lVar21 * 0xd28 + item_kinds + 0xcf4);
                    uVar6 = 0;
                    if (uVar11 != 0) {
                      if (pAVar14[3] == (Agent)0x2a) {
                        fVar23 = floorf((float)(int)uVar11 * 0.13);
                        iVar8 = (int)fVar23;
                        if (0.5 < (float)(int)uVar11 * 0.13 - fVar23) {
                          iVar8 = (int)fVar23 + 1;
                        }
                        if (iVar8 < 1) {
                          iVar8 = 1;
                        }
                        uVar11 = iVar8 + uVar11;
                      }
                      uVar6 = uVar11;
                      if ((int)(uVar7 + 1) <= (int)uVar11) {
                        uVar6 = uVar7 + 1;
                      }
                    }
                  }
                  *(uint *)pAVar14 = uVar6 | uVar20 & 0xffffff00;
                }
                iVar19 = iVar19 + 1;
                if (param_1 == iVar19) {
                  uVar20 = *(uint *)(this + lVar13 * 8 + 0x9a4);
                  iVar19 = param_1;
                  goto LAB_010afee2;
                }
                lVar21 = (long)(int)*(uint *)(pAVar14 + -4);
                if (-1 < (int)*(uint *)(pAVar14 + -4)) goto LAB_010afd90;
LAB_010afefd:
                uVar20 = *(uint *)pAVar14;
                uVar7 = uVar20 & 0xff;
                if ((int)-uVar7 < 1) break;
              } while( true );
            }
            uVar20 = *(uint *)(this + lVar13 * 8 + 0x9a4);
          }
LAB_010afee2:
          bVar4 = param_1 <= iVar19;
        }
LAB_010afc70:
        local_60 = local_60 + 1;
        pAVar14 = pAVar14 + 8;
      } while ((local_60 < 4) && (!bVar4));
      uVar22 = calculate_encumberance(this);
      *(undefined4 *)(this + 0xa30) = uVar22;
      if ((-1 < (int)uVar20) &&
         ((*(char *)((long)(int)uVar20 * 0xd28 + item_kinds + 0xcb0) == '\n' &&
          (get_ammo_info(this,-1,&local_58,&local_54,local_50), local_58 < 1)))) {
        local_48 = -1;
        local_50[1] = 0;
        set_wielded_item(this,local_50 + 1,&local_48);
        update_weapons(this);
        local_48 = 1;
        set_action_channel(this,&local_48,(int *)(this + 0x9098));
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar19;
}

