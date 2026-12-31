// Character_window::check(float)  Linux 0xfc5370

/* Character_window::check(float) */

void __thiscall Character_window::check(Character_window *this,float param_1)

{
  int *piVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  code *pcVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  Character_window *pCVar13;
  long lVar14;
  long lVar15;
  Troop *pTVar16;
  long *plVar17;
  Game *pGVar18;
  long lVar19;
  int iVar20;
  Character_window *pCVar21;
  long in_FS_OFFSET;
  float fVar22;
  float fVar23;
  byte local_110;
  byte local_f8;
  int local_dc;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((check(float)::last_w == '\0') &&
     (iVar20 = __cxa_guard_acquire(&check(float)::last_w), iVar20 != 0)) {
    check(float)::last_w = DAT_020b0e18;
    __cxa_guard_release(&check(float)::last_w);
  }
  if ((check(float)::last_h == '\0') &&
     (iVar20 = __cxa_guard_acquire(&check(float)::last_h), iVar20 != 0)) {
    check(float)::last_h = DAT_020b0e1c;
    __cxa_guard_release(&check(float)::last_h);
  }
  if ((DAT_020b0e18 != check(float)::last_w) || (DAT_020b0e1c != check(float)::last_h)) {
    local_dc = DAT_040f3f14;
    if (-1 < DAT_040f3f14) {
      adjust_character_image_ratio(this,*(rglWidget_base **)(this + 0x8b0),&local_dc,true);
    }
    check(float)::last_h = DAT_020b0e1c;
    check(float)::last_w = DAT_020b0e18;
  }
  if (*(rglScene **)(this + 0x608) != (rglScene *)0x0) {
    rglScene::tick(*(rglScene **)(this + 0x608),param_1);
  }
  rglWindow_manager::pop_msg_line_que((rglWindow_manager *)&rgl_window_manager);
  plVar17 = *(long **)(this + 0x768);
  if (this[0x8c0] == (Character_window)0x0) {
    pcVar5 = *(code **)(*plVar17 + 0x1b8);
    if (pcVar5 != rglButton_base::hide) goto LAB_00fc5b2e;
    *(uint *)((long)plVar17 + 0x1c4) = *(uint *)((long)plVar17 + 0x1c4) | 1;
    *(undefined1 *)((long)plVar17 + 0x222) = 0;
LAB_00fc5701:
    if (this[0x890] != (Character_window)0x0) goto LAB_00fc5467;
LAB_00fc570e:
    local_f8 = 0;
    local_110 = 0;
  }
  else {
    pcVar5 = *(code **)(*plVar17 + 0x1c0);
    if (pcVar5 != rglWidget_base::unhide) {
LAB_00fc5b2e:
      (*pcVar5)();
      goto LAB_00fc5701;
    }
    *(uint *)((long)plVar17 + 0x1c4) = *(uint *)((long)plVar17 + 0x1c4) & 0xfffffffe;
    if (this[0x890] == (Character_window)0x0) goto LAB_00fc570e;
LAB_00fc5467:
    if (DAT_020b5088 != 0) {
      rglScrollbar_widget::scroll_up_down
                (*(rglScrollbar_widget **)(*(long *)(this + 0x878) + 0x820),(float)DAT_020b5088);
      plVar17 = *(long **)(*(long *)(this + 0x878) + 0x820);
      if (*(code **)(*plVar17 + 0xc0) == rglWidget_base::add_event) {
        *(uint *)(plVar17 + 0x1b) = *(uint *)(plVar17 + 0x1b) | 0x10000;
        *(uint *)((long)plVar17 + 0xdc) = *(uint *)((long)plVar17 + 0xdc) | 0x10000;
      }
      else {
        (**(code **)(*plVar17 + 0xc0))(plVar17,0x10000);
      }
    }
    if (*(int *)(this + 0x5f0) < 1) {
      local_f8 = 0;
      local_110 = 0;
    }
    else {
      pCVar21 = this + 0x548;
      pCVar13 = this + 0x3f8;
      iVar20 = 0;
      local_f8 = 0;
      local_110 = 0;
      do {
        plVar17 = *(long **)(pCVar13 + -0x2a0);
        if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
          uVar7 = *(uint *)(plVar17 + 0x1b);
          *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffd;
          bVar3 = (byte)(uVar7 >> 1) & 1;
        }
        else {
          bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,2);
        }
        if (bVar3 == 0) {
          plVar17 = *(long **)pCVar13;
          if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
            uVar7 = *(uint *)(plVar17 + 0x1b);
            *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffd;
            bVar3 = (byte)(uVar7 >> 1) & 1;
          }
          else {
            bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,2);
          }
          if (bVar3 != 0) goto LAB_00fc54a8;
        }
        else {
LAB_00fc54a8:
          *(int *)(this + 0x5f4) = iVar20;
          *(undefined4 *)(this + 0x5f8) = 1;
          update_skill_desc(this);
          local_110 = 1;
        }
        plVar17 = *(long **)(pCVar13 + -0x2a0);
        if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
          uVar7 = *(uint *)(plVar17 + 0x1b);
          *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffb;
          bVar3 = (byte)(uVar7 >> 2) & 1;
        }
        else {
          bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,4);
        }
        plVar17 = *(long **)pCVar13;
        pcVar5 = *(code **)(*plVar17 + 0xb8);
        if (bVar3 == 0) {
          if (pcVar5 == rglWidget_base::get_event) {
            uVar7 = *(uint *)(plVar17 + 0x1b);
            *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffb;
            bVar3 = (byte)(uVar7 >> 2) & 1;
          }
          else {
            bVar3 = (*pcVar5)(plVar17,4);
            plVar17 = *(long **)pCVar13;
            pcVar5 = *(code **)(*plVar17 + 0xb8);
          }
          if (bVar3 != 0) goto LAB_00fc5510;
          if (pcVar5 != rglWidget_base::get_event) goto LAB_00fc5e10;
LAB_00fc5522:
          uVar7 = *(uint *)(plVar17 + 0x1b);
          *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
          bVar3 = (byte)(uVar7 >> 0x10) & 1;
        }
        else {
LAB_00fc5510:
          local_f8 = 1;
          if (pcVar5 == rglWidget_base::get_event) goto LAB_00fc5522;
LAB_00fc5e10:
          bVar3 = (*pcVar5)(plVar17,0x10000);
        }
        if (bVar3 != 0) {
          uVar7 = *(uint *)pCVar21;
          pTVar16 = (Troop *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8));
          uVar9 = uVar7 + 7;
          if (-1 < (int)uVar7) {
            uVar9 = uVar7;
          }
          lVar14 = (long)((int)uVar9 >> 3);
          lVar19 = (long)(int)uVar7;
          bVar3 = (char)((int)uVar7 % 8) * '\x04';
          uVar9 = *(uint *)(pTVar16 + (lVar14 + 0xa8) * 4) >> (bVar3 & 0x1f) & 0xf;
          if ((int)*(uint *)(skills + lVar19 * 0x1e0 + 0x1cc) <= (int)uVar9) {
            uVar9 = *(uint *)(skills + lVar19 * 0x1e0 + 0x1cc);
          }
          Troop::set_skill_level(pTVar16,uVar7,uVar9 + 1);
          piVar1 = (int *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                          0x2dc);
          *piVar1 = *piVar1 + -1;
          this[0x8c0] = (Character_window)0x1;
          update_skill_desc(this);
          update_skill_levels(this);
          update_attribs(this);
          update_wps(this);
          if (*(int *)(this + 0x18) == *(int *)(cur_game + 0x74c)) {
            if (uVar7 - 9 < 3) {
              uVar9 = *(uint *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8)
                               + (lVar14 + 0xa8) * 4) >> (bVar3 & 0x1f) & 0xf;
              if ((int)*(uint *)(skills + lVar19 * 0x1e0 + 0x1cc) <= (int)uVar9) {
                uVar9 = *(uint *)(skills + lVar19 * 0x1e0 + 0x1cc);
              }
              if (uVar9 == 5) {
                Achievement_manager::unlock_achievement
                          ((Achievement_manager *)achievement_manager,0x10);
              }
            }
            if (uVar7 - 0x21 < 4) {
              lVar15 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
              uVar9 = *(uint *)(lVar15 + 0x2b0);
              uVar8 = uVar9 >> 4 & 0xf;
              uVar10 = skills._16300_4_;
              if ((int)uVar8 < (int)skills._16300_4_) {
                uVar10 = uVar8;
              }
              if ((int)uVar10 < 5) {
                uVar8 = uVar9 >> 8 & 0xf;
                uVar10 = skills._16780_4_;
                if ((int)uVar8 < (int)skills._16780_4_) {
                  uVar10 = uVar8;
                }
                if ((int)uVar10 < 5) {
LAB_00fc6229:
                  uVar10 = uVar9 >> 0xc & 0xf;
                  if ((int)skills._17260_4_ < (int)uVar10) {
                    uVar10 = skills._17260_4_;
                  }
                  if (4 < (int)uVar10) {
LAB_00fc623b:
                    uVar9 = uVar9 >> 0x10 & 0xf;
                    if ((int)skills._17740_4_ < (int)uVar9) {
                      uVar9 = skills._17740_4_;
                    }
                    if (4 < (int)uVar9) goto LAB_00fc5f18;
                  }
                  uVar9 = *(uint *)(lVar15 + 0x2a0 + lVar14 * 4) >> (bVar3 & 0x1f) & 0xf;
                  if ((int)*(uint *)(skills + lVar19 * 0x1e0 + 0x1cc) < (int)uVar9) {
                    uVar9 = *(uint *)(skills + lVar19 * 0x1e0 + 0x1cc);
                  }
                  if ((int)uVar9 < 7) goto LAB_00fc5f27;
                }
                else {
                  uVar8 = uVar9 >> 0xc & 0xf;
                  uVar10 = skills._17260_4_;
                  if ((int)uVar8 < (int)skills._17260_4_) {
                    uVar10 = uVar8;
                  }
                  if ((int)uVar10 < 5) goto LAB_00fc623b;
                }
              }
              else {
                uVar8 = uVar9 >> 8 & 0xf;
                uVar10 = skills._16780_4_;
                if ((int)uVar8 < (int)skills._16780_4_) {
                  uVar10 = uVar8;
                }
                if ((int)uVar10 < 5) {
                  uVar10 = uVar9 >> 0xc & 0xf;
                  if ((int)skills._17260_4_ <= (int)uVar10) {
                    uVar10 = skills._17260_4_;
                  }
                  if ((int)uVar10 < 5) {
                    uVar8 = uVar9 >> 0x10 & 0xf;
                    uVar10 = skills._17740_4_;
                    if ((int)uVar8 < (int)skills._17740_4_) {
                      uVar10 = uVar8;
                    }
                    if ((int)uVar10 < 5) goto LAB_00fc6229;
                  }
                }
              }
LAB_00fc5f18:
              Achievement_manager::unlock_achievement
                        ((Achievement_manager *)achievement_manager,0x11);
            }
LAB_00fc5f27:
            if (uVar7 - 0x16 < 6) {
              lVar15 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
              uVar9 = *(uint *)(lVar15 + 0x2a8);
              uVar10 = uVar9 >> 0x18 & 0xf;
              if ((int)skills._11020_4_ < (int)uVar10) {
                uVar10 = skills._11020_4_;
              }
              if ((int)uVar10 < 5) {
                uVar10 = *(uint *)(lVar15 + 0x2ac);
LAB_00fc5f82:
                uVar8 = uVar9 >> 0x1c;
                if ((int)skills._11500_4_ < (int)(uVar9 >> 0x1c)) {
                  uVar8 = skills._11500_4_;
                }
                if ((int)uVar8 < 5) {
LAB_00fc6008:
                  uVar9 = uVar10 & 0xf;
                  if ((int)skills._11980_4_ < (int)(uVar10 & 0xf)) {
                    uVar9 = skills._11980_4_;
                  }
                  if ((int)uVar9 < 5) {
                    uVar9 = uVar10 >> 4 & 0xf;
                    if ((int)skills._12460_4_ < (int)uVar9) {
                      uVar9 = skills._12460_4_;
                    }
                    if ((int)uVar9 < 5) {
LAB_00fc6fd3:
                      uVar9 = uVar10 >> 8 & 0xf;
                      if ((int)skills._12940_4_ < (int)uVar9) {
                        uVar9 = skills._12940_4_;
                      }
                      if (4 < (int)uVar9) {
LAB_00fc6054:
                        uVar9 = uVar10 >> 0xc & 0xf;
                        if ((int)skills._13420_4_ < (int)uVar9) {
                          uVar9 = skills._13420_4_;
                        }
                        if (4 < (int)uVar9) goto LAB_00fc6070;
                      }
                      uVar9 = *(uint *)(lVar15 + 0x2a0 + lVar14 * 4) >> (bVar3 & 0x1f) & 0xf;
                      if ((int)*(uint *)(skills + lVar19 * 0x1e0 + 0x1cc) < (int)uVar9) {
                        uVar9 = *(uint *)(skills + lVar19 * 0x1e0 + 0x1cc);
                      }
                      if (uVar9 != 7) goto LAB_00fc607f;
                    }
                    else {
                      uVar9 = uVar10 >> 8 & 0xf;
                      if ((int)skills._12940_4_ < (int)uVar9) {
                        uVar9 = skills._12940_4_;
                      }
                      if ((int)uVar9 < 5) goto LAB_00fc6054;
                    }
                  }
                  else {
                    uVar9 = uVar10 >> 4 & 0xf;
                    if ((int)skills._12460_4_ < (int)uVar9) {
                      uVar9 = skills._12460_4_;
                    }
                    if ((int)uVar9 < 5) {
                      uVar9 = uVar10 >> 8 & 0xf;
                      if ((int)skills._12940_4_ < (int)uVar9) {
                        uVar9 = skills._12940_4_;
                      }
                      if ((int)uVar9 < 5) {
                        uVar8 = uVar10 >> 0xc & 0xf;
                        uVar9 = skills._13420_4_;
                        if ((int)uVar8 < (int)skills._13420_4_) {
                          uVar9 = uVar8;
                        }
                        if ((int)uVar9 < 5) goto LAB_00fc6fd3;
                      }
                    }
                  }
                }
                else {
                  uVar9 = uVar10 & 0xf;
                  if ((int)skills._11980_4_ < (int)(uVar10 & 0xf)) {
                    uVar9 = skills._11980_4_;
                  }
                  if ((int)uVar9 < 5) {
                    uVar9 = uVar10 >> 4 & 0xf;
                    if ((int)skills._12460_4_ < (int)uVar9) {
                      uVar9 = skills._12460_4_;
                    }
                    if ((int)uVar9 < 5) {
                      uVar9 = uVar10 >> 8 & 0xf;
                      if ((int)skills._12940_4_ < (int)uVar9) {
                        uVar9 = skills._12940_4_;
                      }
                      if ((int)uVar9 < 5) {
                        uVar9 = uVar10 >> 0xc & 0xf;
                        if ((int)skills._13420_4_ < (int)uVar9) {
                          uVar9 = skills._13420_4_;
                        }
                        if ((int)uVar9 < 5) goto LAB_00fc6008;
                      }
                    }
                  }
                }
              }
              else {
                uVar10 = uVar9 >> 0x1c;
                if ((int)skills._11500_4_ < (int)(uVar9 >> 0x1c)) {
                  uVar10 = skills._11500_4_;
                }
                if ((int)uVar10 < 5) {
                  uVar10 = *(uint *)(lVar15 + 0x2ac);
                  uVar8 = uVar10 & 0xf;
                  if ((int)skills._11980_4_ < (int)(uVar10 & 0xf)) {
                    uVar8 = skills._11980_4_;
                  }
                  if ((int)uVar8 < 5) {
                    uVar8 = uVar10 >> 4 & 0xf;
                    if ((int)skills._12460_4_ < (int)uVar8) {
                      uVar8 = skills._12460_4_;
                    }
                    if ((int)uVar8 < 5) {
                      uVar8 = uVar10 >> 8 & 0xf;
                      if ((int)skills._12940_4_ < (int)uVar8) {
                        uVar8 = skills._12940_4_;
                      }
                      if ((int)uVar8 < 5) {
                        uVar8 = uVar10 >> 0xc & 0xf;
                        if ((int)skills._13420_4_ < (int)uVar8) {
                          uVar8 = skills._13420_4_;
                        }
                        if (4 < (int)uVar8) {
                          Achievement_manager::unlock_achievement
                                    ((Achievement_manager *)achievement_manager,0x13);
                          goto LAB_00fc607f;
                        }
                        goto LAB_00fc5f82;
                      }
                    }
                  }
                }
              }
LAB_00fc6070:
              Achievement_manager::unlock_achievement
                        ((Achievement_manager *)achievement_manager,0x13);
            }
LAB_00fc607f:
            if ((uVar7 < 0x17) && ((0x401005UL >> ((ulong)uVar7 & 0x3f) & 1) != 0)) {
              lVar15 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
              uVar9 = *(byte *)(lVar15 + 0x2ab) & 0xf;
              if ((int)skills._11020_4_ < (int)uVar9) {
                uVar9 = skills._11020_4_;
              }
              if ((int)uVar9 < 5) {
                uVar10 = *(uint *)(lVar15 + 0x2a0);
                uVar9 = *(uint *)(lVar15 + 0x2a4);
LAB_00fc60e1:
                uVar9 = uVar9 >> 0x10 & 0xf;
                if ((int)skills._6220_4_ < (int)uVar9) {
                  uVar9 = skills._6220_4_;
                }
                uVar8 = uVar10 & 0xf;
                if ((int)uVar9 < 5) {
                  if ((int)skills._460_4_ <= (int)uVar8) {
                    uVar8 = skills._460_4_;
                  }
                  if ((int)uVar8 < 5) goto LAB_00fc6137;
                }
                else {
                  if ((int)skills._460_4_ < (int)uVar8) {
                    uVar8 = skills._460_4_;
                  }
                  if (4 < (int)uVar8) goto LAB_00fc6128;
                }
                uVar9 = uVar10 >> 8 & 0xf;
                if ((int)skills._1420_4_ < (int)uVar9) {
                  uVar9 = skills._1420_4_;
                }
                if ((int)uVar9 < 5) goto LAB_00fc6137;
              }
              else {
                uVar9 = *(uint *)(lVar15 + 0x2a4);
                uVar10 = uVar9 >> 0x10 & 0xf;
                if ((int)skills._6220_4_ < (int)uVar10) {
                  uVar10 = skills._6220_4_;
                }
                if ((int)uVar10 < 5) {
                  uVar10 = *(uint *)(lVar15 + 0x2a0);
                  uVar8 = uVar10 & 0xf;
                  if ((int)skills._460_4_ < (int)(uVar10 & 0xf)) {
                    uVar8 = skills._460_4_;
                  }
                  if ((int)uVar8 < 5) {
                    uVar8 = uVar10 >> 8 & 0xf;
                    if ((int)skills._1420_4_ < (int)uVar8) {
                      uVar8 = skills._1420_4_;
                    }
                    if ((int)uVar8 < 5) goto LAB_00fc60e1;
                  }
                }
              }
LAB_00fc6128:
              Achievement_manager::unlock_achievement
                        ((Achievement_manager *)achievement_manager,0x16);
            }
LAB_00fc6137:
            if (((uVar7 & 0xfffffff7) == 7) || ((uVar7 & 0xffffffef) == 1)) {
              lVar15 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
              uVar9 = *(uint *)(lVar15 + 0x2a8) >> 4 & 0xf;
              if ((int)skills._8620_4_ < (int)uVar9) {
                uVar9 = skills._8620_4_;
              }
              if ((int)uVar9 < 5) {
                uVar9 = *(uint *)(lVar15 + 0x2a0);
                uVar10 = *(uint *)(lVar15 + 0x2a4) >> 0x1c;
                if ((int)skills._7660_4_ < (int)uVar10) {
                  uVar10 = skills._7660_4_;
                }
                if ((int)uVar10 < 5) {
LAB_00fc6498:
                  uVar8 = uVar9 >> 4 & 0xf;
                  uVar10 = skills._940_4_;
                  if ((int)uVar8 <= (int)skills._940_4_) {
                    uVar10 = uVar8;
                  }
                  if ((int)uVar10 < 5) goto LAB_00fc6155;
                }
                else {
                  uVar10 = uVar9 >> 4 & 0xf;
                  if ((int)skills._940_4_ < (int)uVar10) {
                    uVar10 = skills._940_4_;
                  }
                  if (4 < (int)uVar10) goto LAB_00fc6330;
                }
                uVar10 = uVar9 >> 0x1c;
                if ((int)skills._3820_4_ < (int)(uVar9 >> 0x1c)) {
                  uVar10 = skills._3820_4_;
                }
                if ((int)uVar10 < 5) goto LAB_00fc6155;
              }
              else {
                uVar9 = *(uint *)(lVar15 + 0x2a4) >> 0x1c;
                if ((int)skills._7660_4_ < (int)uVar9) {
                  uVar9 = skills._7660_4_;
                }
                if ((int)uVar9 < 5) {
                  uVar9 = *(uint *)(lVar15 + 0x2a0);
                  uVar10 = uVar9 >> 4 & 0xf;
                  if ((int)skills._940_4_ < (int)uVar10) {
                    uVar10 = skills._940_4_;
                  }
                  if ((int)uVar10 < 5) {
                    uVar10 = uVar9 >> 0x1c;
                    if ((int)skills._3820_4_ < (int)(uVar9 >> 0x1c)) {
                      uVar10 = skills._3820_4_;
                    }
                    if ((int)uVar10 < 5) goto LAB_00fc6498;
                  }
                }
              }
LAB_00fc6330:
              Achievement_manager::unlock_achievement
                        ((Achievement_manager *)achievement_manager,0x17);
              if (1 < uVar7 - 0xd) goto LAB_00fc6162;
LAB_00fc634c:
              lVar15 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
              uVar9 = *(uint *)(lVar15 + 0x2a8) & 0xf;
              if ((int)skills._8140_4_ < (int)uVar9) {
                uVar9 = skills._8140_4_;
              }
              if ((int)uVar9 < 5) {
                uVar9 = *(uint *)(lVar15 + 0x2a4) >> 0x18 & 0xf;
                if ((int)skills._7180_4_ < (int)uVar9) {
                  uVar9 = skills._7180_4_;
                }
                if (4 < (int)uVar9) {
                  uVar9 = *(uint *)(lVar15 + 0x2a4) >> 0x14 & 0xf;
                  if ((int)skills._6700_4_ < (int)uVar9) {
                    uVar9 = skills._6700_4_;
                  }
                  if (4 < (int)uVar9) {
                    Achievement_manager::unlock_achievement
                              ((Achievement_manager *)achievement_manager,0x18);
                    goto LAB_00fc616c;
                  }
                }
LAB_00fc63b6:
                uVar9 = *(uint *)(lVar15 + 0x2a0 + lVar14 * 4) >> (bVar3 & 0x1f) & 0xf;
                if ((int)*(uint *)(skills + lVar19 * 0x1e0 + 0x1cc) < (int)uVar9) {
                  uVar9 = *(uint *)(skills + lVar19 * 0x1e0 + 0x1cc);
                }
                if (uVar9 != 7) goto LAB_00fc616c;
              }
              else {
                uVar9 = *(uint *)(lVar15 + 0x2a4) >> 0x18 & 0xf;
                if ((int)skills._7180_4_ < (int)uVar9) {
                  uVar9 = skills._7180_4_;
                }
                if ((int)uVar9 < 5) {
                  uVar9 = *(uint *)(lVar15 + 0x2a4) >> 0x14 & 0xf;
                  if ((int)skills._6700_4_ < (int)uVar9) {
                    uVar9 = skills._6700_4_;
                  }
                  if ((int)uVar9 < 5) goto LAB_00fc63b6;
                }
              }
              Achievement_manager::unlock_achievement
                        ((Achievement_manager *)achievement_manager,0x18);
            }
            else {
LAB_00fc6155:
              if (uVar7 - 0xd < 2) goto LAB_00fc634c;
LAB_00fc6162:
              if (uVar7 == 0x10) goto LAB_00fc634c;
            }
LAB_00fc616c:
            if (uVar7 == 8) {
              uVar7 = *(uint *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8)
                                + 0x2a0 + lVar14 * 4) & 0xf;
              if ((int)skills._4300_4_ < (int)uVar7) {
                uVar7 = skills._4300_4_;
              }
              if (4 < (int)uVar7) {
                Achievement_manager::unlock_achievement
                          ((Achievement_manager *)achievement_manager,0x19);
              }
            }
          }
        }
        iVar20 = iVar20 + 1;
        pCVar21 = pCVar21 + 4;
        pCVar13 = pCVar13 + 8;
      } while (iVar20 < *(int *)(this + 0x5f0));
    }
    pCVar21 = this + 0x828;
    iVar20 = 0;
LAB_00fc6719:
    do {
      plVar17 = *(long **)(pCVar21 + -0x38);
      if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
        uVar7 = *(uint *)(plVar17 + 0x1b);
        *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffd;
        bVar3 = (byte)(uVar7 >> 1) & 1;
      }
      else {
        bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,2);
      }
      if (bVar3 == 0) {
        plVar17 = *(long **)pCVar21;
        if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
          uVar7 = *(uint *)(plVar17 + 0x1b);
          *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffd;
          bVar3 = (byte)(uVar7 >> 1) & 1;
        }
        else {
          bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,2);
        }
        if (bVar3 != 0) goto LAB_00fc6660;
      }
      else {
LAB_00fc6660:
        *(int *)(this + 0x5f4) = iVar20;
        *(undefined4 *)(this + 0x5f8) = 2;
        local_110 = 1;
        update_skill_desc(this);
      }
      plVar17 = *(long **)(pCVar21 + -0x38);
      if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
        uVar7 = *(uint *)(plVar17 + 0x1b);
        *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffb;
        bVar3 = (byte)(uVar7 >> 2) & 1;
      }
      else {
        bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,4);
      }
      plVar17 = *(long **)pCVar21;
      pcVar5 = *(code **)(*plVar17 + 0xb8);
      if (bVar3 == 0) {
        if (pcVar5 == rglWidget_base::get_event) {
          uVar7 = *(uint *)(plVar17 + 0x1b);
          *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffb;
          bVar3 = (byte)(uVar7 >> 2) & 1;
        }
        else {
          bVar3 = (*pcVar5)(plVar17,4);
          plVar17 = *(long **)pCVar21;
          pcVar5 = *(code **)(*plVar17 + 0xb8);
        }
        if (bVar3 != 0) goto LAB_00fc66d2;
        if (pcVar5 != rglWidget_base::get_event) goto LAB_00fc6a00;
LAB_00fc66e5:
        uVar7 = *(uint *)(plVar17 + 0x1b);
        *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
        bVar3 = (byte)(uVar7 >> 0x10) & 1;
      }
      else {
LAB_00fc66d2:
        local_f8 = 1;
        if (pcVar5 == rglWidget_base::get_event) goto LAB_00fc66e5;
LAB_00fc6a00:
        bVar3 = (*pcVar5)(plVar17,0x10000);
      }
      if (bVar3 == 0) {
        iVar20 = iVar20 + 1;
        pCVar21 = pCVar21 + 8;
        if (iVar20 == 7) break;
        goto LAB_00fc6719;
      }
      pTVar16 = (Troop *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8));
      fVar22 = *(float *)(pTVar16 + (long)iVar20 * 4 + 0x2b8);
      iVar11 = (int)fVar22;
      uVar9 = *(uint *)(pTVar16 + 0x2ac) >> 0xc & 0xf;
      uVar7 = 10;
      if ((int)skills._13420_4_ < 0xb) {
        uVar7 = skills._13420_4_;
      }
      if ((int)uVar7 < (int)uVar9) {
        uVar9 = uVar7;
      }
      iVar12 = 0;
      do {
        fVar23 = 70.0 / (fVar22 + 70.0);
        if ((float)*(int *)(&DAT_0142d740 + (long)(int)uVar9 * 4) < fVar22) {
          fVar23 = fVar23 * (20.0 / ((fVar22 - (float)*(int *)(&DAT_0142d740 + (long)(int)uVar9 * 4)
                                     ) + 20.0));
        }
        if (50.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (100.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (150.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (200.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (250.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (300.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (350.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (400.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (450.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (500.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (550.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (600.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (650.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        if (700.0 < fVar22) {
          fVar23 = fVar23 * 0.65;
        }
        iVar12 = iVar12 + 1;
        fVar22 = fVar22 + fVar23 + fVar23;
      } while (((int)fVar22 <= iVar11) && (iVar12 < 1000));
      iVar11 = iVar20 + 1;
      pCVar21 = pCVar21 + 8;
      Troop::improve_weapon_proficiency(pTVar16,iVar20,(float)iVar12);
      piVar1 = (int *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2e4)
      ;
      *piVar1 = *piVar1 - iVar12;
      this[0x8c0] = (Character_window)0x1;
      update_wps(this);
      update_attribs(this);
      iVar20 = iVar11;
    } while (iVar11 != 7);
  }
  pCVar21 = this + 0x7b8;
  iVar20 = 0;
  do {
    plVar17 = *(long **)(pCVar21 + -0x20);
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar7 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffd;
      bVar3 = (byte)(uVar7 >> 1) & 1;
    }
    else {
      bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,2);
    }
    if (bVar3 == 0) {
      plVar17 = *(long **)pCVar21;
      if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
        uVar7 = *(uint *)(plVar17 + 0x1b);
        *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffd;
        bVar3 = (byte)(uVar7 >> 1) & 1;
      }
      else {
        bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,2);
      }
      if (bVar3 != 0) goto LAB_00fc5769;
    }
    else {
LAB_00fc5769:
      *(int *)(this + 0x5f4) = iVar20;
      *(undefined4 *)(this + 0x5f8) = 0;
      local_110 = 1;
      update_skill_desc(this);
    }
    plVar17 = *(long **)(pCVar21 + -0x20);
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar7 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffb;
      bVar3 = (byte)(uVar7 >> 2) & 1;
    }
    else {
      bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,4);
    }
    plVar17 = *(long **)pCVar21;
    pcVar5 = *(code **)(*plVar17 + 0xb8);
    if (bVar3 == 0) {
      if (pcVar5 == rglWidget_base::get_event) {
        uVar7 = *(uint *)(plVar17 + 0x1b);
        *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffb;
        bVar3 = (byte)(uVar7 >> 2) & 1;
      }
      else {
        bVar3 = (*pcVar5)(plVar17,4);
        plVar17 = *(long **)pCVar21;
        pcVar5 = *(code **)(*plVar17 + 0xb8);
      }
      if (bVar3 != 0) goto LAB_00fc57cf;
      if (pcVar5 != rglWidget_base::get_event) goto LAB_00fc5b78;
LAB_00fc57e1:
      uVar7 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
      if ((uVar7 & 0x10000) != 0) {
LAB_00fc5b87:
        lVar19 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
        lVar14 = lVar19 + (long)iVar20 * 4;
        iVar11 = *(int *)(lVar14 + 0x290);
        uVar7 = iVar11 + 1;
        if (uVar7 < 0x40) {
          if (iVar20 == 2) {
            *(int *)(lVar19 + 0x2dc) = *(int *)(lVar19 + 0x2dc) + 1;
            fVar22 = *(float *)(lVar19 + 0x2d8);
LAB_00fc6db6:
            if (100 < (int)uVar7) {
              uVar7 = 100;
            }
            if ((int)uVar7 < 0) {
              uVar7 = 0;
            }
            *(uint *)(lVar14 + 0x290) = uVar7;
          }
          else {
            if (iVar20 == 0) {
              fVar22 = *(float *)(lVar19 + 0x2d8) + 1.0;
              *(float *)(lVar19 + 0x2d8) = fVar22;
              goto LAB_00fc6db6;
            }
            if (100 < (int)uVar7) {
              uVar7 = 100;
            }
            if ((int)uVar7 < 0) {
              uVar7 = 0;
            }
            *(uint *)(lVar14 + 0x290) = uVar7;
            if ((iVar20 == 1) && (iVar11 < (int)uVar7)) {
              fVar22 = *(float *)(lVar19 + 0x2d8) + 0.0;
              *(float *)(lVar19 + 0x2d8) = fVar22;
            }
            else {
              fVar22 = *(float *)(lVar19 + 0x2d8);
            }
          }
          uVar7 = *(ushort *)(lVar19 + 0x2b2) & 0xf;
          if ((int)skills._17740_4_ < (int)uVar7) {
            uVar7 = skills._17740_4_;
          }
          fVar23 = (float)(int)(*(int *)(lVar19 + 0x290) + 0x23 + uVar7 * 2);
          if (fVar23 < fVar22) {
            *(float *)(lVar19 + 0x2d8) = fVar23;
          }
        }
        *(int *)(lVar19 + 0x2e0) = *(int *)(lVar19 + 0x2e0) + -1;
        if (iVar20 == 1) {
          *(int *)(lVar19 + 0x2e4) = *(int *)(lVar19 + 0x2e4) + 5;
        }
        this[0x8c0] = (Character_window)0x1;
        update_attribs(this);
        update_skill_desc(this);
        update_skill_levels(this);
        update_wps(this);
      }
    }
    else {
LAB_00fc57cf:
      local_f8 = 1;
      if (pcVar5 == rglWidget_base::get_event) goto LAB_00fc57e1;
LAB_00fc5b78:
      cVar4 = (*pcVar5)(plVar17,0x10000);
      if (cVar4 != '\0') goto LAB_00fc5b87;
    }
    iVar20 = iVar20 + 1;
    pCVar21 = pCVar21 + 8;
  } while (iVar20 != 4);
  if ((this[0x918] != (Character_window)0x0) &&
     (plVar17 = *(long **)(this + 0x8b0), plVar17 != (long *)0x0)) {
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar7 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffd;
      if ((uVar7 & 2) != 0) goto LAB_00fc5af4;
    }
    else {
      cVar4 = (**(code **)(*plVar17 + 0xb8))(plVar17,2);
      if (cVar4 != '\0') {
LAB_00fc5af4:
        *(undefined4 *)(this + 0x5f4) = 0;
        *(undefined4 *)(this + 0x5f8) = 3;
        update_skill_desc(this);
        local_110 = 1;
      }
      if (this[0x918] == (Character_window)0x0) goto LAB_00fc58a8;
      plVar17 = *(long **)(this + 0x8b0);
    }
    if (plVar17 != (long *)0x0) {
      if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
        uVar7 = *(uint *)(plVar17 + 0x1b);
        *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffffffb;
        bVar3 = (byte)(uVar7 >> 2) & 1;
      }
      else {
        bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,4);
      }
      if (bVar3 != 0) {
        local_f8 = 1;
      }
    }
  }
LAB_00fc58a8:
  if (local_110 < local_f8) {
    *(undefined4 *)(this + 0x5f4) = 0xffffffff;
    update_skill_desc(this);
  }
  if (*(int *)(this + 0x18) == 0) {
    plVar17 = *(long **)(this + 0x888);
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar7 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
      bVar3 = (byte)(uVar7 >> 0x10) & 1;
    }
    else {
      bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
    }
    if (bVar3 != 0) {
      rglString::rglString(local_d8,(rglString *)(*(long *)(this + 0x888) + 0x230));
                    /* try { // try from 00fc6b1e to 00fc6b22 has its CatchHandler @ 00fc725f */
      rglString::operator=((rglString *)(*(long *)(cur_game + 0x141a8) + 8),local_d8);
      rglString::~rglString(local_d8);
      Game::run_game_script(cur_game,0x1c,0,0);
    }
  }
  plVar17 = *(long **)(this + 0x788);
  if (plVar17 != (long *)0x0) {
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar7 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
      bVar3 = (byte)(uVar7 >> 0x10) & 1;
    }
    else {
      bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
    }
    iVar20 = 1;
    if (bVar3 == 0) goto LAB_00fc590a;
LAB_00fc5957:
    iVar11 = *(int *)(this + 0x5fc);
    iVar12 = iVar20;
    if (iVar11 == 0) goto LAB_00fc5965;
LAB_00fc59f0:
    iVar20 = iVar12;
    if (iVar11 != 1) goto LAB_00fc5ce0;
    lVar14 = *(long *)(cur_game + 0x141a8);
    if ((((*(int *)(lVar14 + 0x2e0) < 1) && (*(int *)(lVar14 + 0x2dc) < 1)) &&
        (*(int *)(lVar14 + 0x2e4) < 6)) && (*(char *)(*(long *)(this + 0x888) + 0x32a) == '\0')) {
      plVar17 = *(long **)(this + 0x760);
      lVar14 = *plVar17;
      pcVar5 = *(code **)(lVar14 + 0x1d0);
      if (pcVar5 != rglWidget_base::undisable) goto LAB_00fc7048;
      *(uint *)((long)plVar17 + 0x1c4) = *(uint *)((long)plVar17 + 0x1c4) & 0xfffffffd;
    }
    else {
      plVar17 = *(long **)(this + 0x760);
      lVar14 = *plVar17;
      pcVar5 = *(code **)(lVar14 + 0x1c8);
      if (pcVar5 == rglButton_base::disable) {
        *(uint *)((long)plVar17 + 0x1c4) = *(uint *)((long)plVar17 + 0x1c4) | 2;
        *(undefined1 *)((long)plVar17 + 0x222) = 0;
      }
      else {
LAB_00fc7048:
        (*pcVar5)();
        plVar17 = *(long **)(this + 0x760);
        lVar14 = *plVar17;
      }
    }
    if (*(code **)(lVar14 + 0xb8) == rglWidget_base::get_event) {
      uVar7 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
      bVar3 = (byte)(uVar7 >> 0x10) & 1;
    }
    else {
      bVar3 = (**(code **)(lVar14 + 0xb8))(plVar17,0x10000);
    }
    pGVar18 = cur_game;
    if (bVar3 != 0) {
      *(undefined4 *)(this + 0x5fc) = 0xffffffff;
      Troop::equip_slots((Troop *)((long)*(int *)(pGVar18 + 0x74c) * 0x1070 +
                                  *(long *)(pGVar18 + 0x141a8)),-1,0,false,false);
      lVar14 = DAT_040f4078;
      uVar2 = *(undefined4 *)(this + 0x18);
      *(undefined4 *)(DAT_040f4078 + 8) = 0;
      *(undefined4 *)(lVar14 + 0x18) = uVar2;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x1f);
      goto LAB_00fc59b0;
    }
    plVar17 = *(long **)(this + 0x768);
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar7 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
      bVar3 = (byte)(uVar7 >> 0x10) & 1;
    }
    else {
      bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
    }
    if (bVar3 == 0) goto LAB_00fc59b0;
LAB_00fc5ab5:
    restore_stats(this);
    this[0x8c0] = (Character_window)0x0;
    update_skill_desc(this);
    update_skill_levels(this);
    update_attribs(this);
    update_wps(this);
    goto LAB_00fc59b0;
  }
LAB_00fc590a:
  plVar17 = *(long **)(this + 0x790);
  if (plVar17 != (long *)0x0) {
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar7 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
      bVar3 = (byte)(uVar7 >> 0x10) & 1;
    }
    else {
      bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
    }
    iVar20 = -1;
    if (bVar3 != 0) goto LAB_00fc5957;
  }
  iVar11 = *(int *)(this + 0x5fc);
  iVar20 = 0;
  iVar12 = 0;
  if (iVar11 != 0) goto LAB_00fc59f0;
LAB_00fc5965:
  if (*(int *)(cur_game + 0x77c) != 0) {
    if (*(int *)(DAT_040f3f88 + 0x198) != -1) {
      *(int *)(cur_game + 0x778) = *(int *)(DAT_040f3f88 + 0x198);
      *(undefined4 *)(this + 0x5fc) = 1;
      Game_screen::set_active_window((Game_screen *)&game_screen,0xb);
    }
    goto LAB_00fc59b0;
  }
LAB_00fc5ce0:
  if (iVar20 != 0) {
    iVar11 = *(int *)(cur_game + 0x141b0);
    *(undefined4 *)(this + 8) = 1;
    *(int *)(this + 0x18) = (*(int *)(this + 0x18) + iVar20 + iVar11) % iVar11;
    Game_screen::set_active_window((Game_screen *)&game_screen,0xb);
    goto LAB_00fc59b0;
  }
  if ((this[0x918] != (Character_window)0x0) &&
     (plVar17 = *(long **)(this + 0x8b0), plVar17 != (long *)0x0)) {
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar7 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
      bVar3 = (byte)(uVar7 >> 0x10) & 1;
    }
    else {
      bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
    }
    lVar14 = DAT_040f4078;
    if (bVar3 != 0) {
      uVar2 = *(undefined4 *)(this + 0x18);
      *(undefined4 *)(DAT_040f4078 + 8) = 0;
      *(undefined4 *)(lVar14 + 0x18) = uVar2;
      *(undefined4 *)(lVar14 + 0x1c) = 0xb;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x1f);
      goto LAB_00fc59b0;
    }
  }
  plVar17 = *(long **)(this + 0x780);
  if (plVar17 != (long *)0x0) {
    if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
      uVar7 = *(uint *)(plVar17 + 0x1b);
      *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
      bVar3 = (byte)(uVar7 >> 0x10) & 1;
    }
    else {
      bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
    }
    lVar14 = DAT_040f4018;
    if (bVar3 == 0) goto LAB_00fc6bf0;
    iVar20 = 0x13;
    *(undefined4 *)(DAT_040f4018 + 0x18) = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(lVar14 + 0x1c) = 0xb;
LAB_00fc5dc1:
    Game_screen::set_active_window((Game_screen *)&game_screen,iVar20);
    goto LAB_00fc59b0;
  }
LAB_00fc6bf0:
  plVar17 = *(long **)(this + 0x768);
  if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
    uVar7 = *(uint *)(plVar17 + 0x1b);
    *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
    bVar3 = (byte)(uVar7 >> 0x10) & 1;
  }
  else {
    bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
  }
  if (bVar3 != 0) goto LAB_00fc5ab5;
  plVar17 = *(long **)(this + 0x760);
  if (*(code **)(*plVar17 + 0xb8) == rglWidget_base::get_event) {
    uVar7 = *(uint *)(plVar17 + 0x1b);
    *(uint *)(plVar17 + 0x1b) = uVar7 & 0xfffeffff;
    bVar3 = (byte)(uVar7 >> 0x10) & 1;
  }
  else {
    bVar3 = (**(code **)(*plVar17 + 0xb8))(plVar17,0x10000);
  }
  pGVar18 = cur_game;
  if ((bVar3 != 0) || ((DAT_0449e2a4 == 0 && (DAT_0449e6a0._4_4_ != 0)))) {
    iVar20 = *(int *)(this + 0x1c);
    if (iVar20 == 100) {
      Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,(bool *)&local_dc);
      goto LAB_00fc59b0;
    }
    goto LAB_00fc5dc1;
  }
  if (DAT_0449e314 == 0) {
    if (DAT_0449e514 == 0) {
      if (DAT_0449e348 == 0) goto LAB_00fc59b0;
LAB_00fc7109:
      if ((DAT_0449e338 != 0) && (DAT_0449e738 == 0)) goto LAB_00fc713a;
    }
    else {
      if (DAT_0449e354 == 0) {
        if (DAT_0449e348 == 0) goto LAB_00fc6cee;
        goto LAB_00fc7109;
      }
      if (DAT_0449e754 == 0) goto LAB_00fc6cc6;
LAB_00fc722d:
      if (DAT_0449e348 != 0) goto LAB_00fc7109;
    }
LAB_00fc7115:
    if (DAT_0449e514 == 0) goto LAB_00fc59b0;
LAB_00fc6cee:
    if (((DAT_0449e2e4 == 0) || (DAT_0449e6e4 != 0)) || (rgl_config._208_4_ == 0))
    goto LAB_00fc59b0;
    iVar20 = 0;
    do {
      iVar11 = iVar20 + 1;
      Troop::improve_weapon_proficiency(*(Troop **)(cur_game + 0x141a8),iVar20,50.0);
      iVar20 = iVar11;
    } while (iVar11 != 7);
  }
  else {
    if ((DAT_0449e354 != 0) && (DAT_0449e754 == 0)) {
LAB_00fc6cc6:
      if (rgl_config._208_4_ != 0) {
        if (rgl_full_mode_activated != 0) {
          Game::add_xp_to_troop(cur_game,*(int *)(this + 0x18),1000);
          Game_screen::set_active_window((Game_screen *)&game_screen,0xb);
        }
        goto LAB_00fc59b0;
      }
      if (DAT_0449e314 == 0) goto LAB_00fc722d;
    }
    if ((DAT_0449e338 == 0) || (DAT_0449e738 != 0)) goto LAB_00fc6cee;
LAB_00fc713a:
    if (rgl_config._208_4_ == 0) {
      if (DAT_0449e314 == 0) goto LAB_00fc7115;
      goto LAB_00fc6cee;
    }
    if (rgl_full_mode_activated == 0) goto LAB_00fc59b0;
    uVar7 = *(uint *)(this + 0x18);
    lVar14 = (long)(int)uVar7 * 0x1070 + *(long *)(cur_game + 0x141a8);
    fVar23 = (float)*(int *)(&DAT_0142d780 + (long)(*(int *)(lVar14 + 0x2e8) + 1) * 4) *
             (float)module_ini_options._612_4_;
    fVar22 = floorf(fVar23);
    iVar20 = (int)fVar22 + 1;
    if (fVar23 - fVar22 <= 0.5) {
      iVar20 = (int)fVar22;
    }
    if (*(int *)(lVar14 + 0x2d4) < iVar20) {
      uVar6 = (ulong)uVar7;
      do {
        Game::add_xp_to_troop(pGVar18,(int)uVar6,29999);
        uVar6 = (ulong)*(int *)(this + 0x18);
        pGVar18 = cur_game;
      } while (*(int *)(uVar6 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2d4) < iVar20);
    }
  }
  Game_screen::set_active_window((Game_screen *)&game_screen,0xb);
LAB_00fc59b0:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

