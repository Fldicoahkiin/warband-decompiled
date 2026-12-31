// Agent::tick(float)  Linux 0x10cbaa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Agent::tick(float) */

void __thiscall Agent::tick(Agent *this,float param_1)

{
  Agent AVar1;
  float *pfVar2;
  float *pfVar3;
  Mission *pMVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  hkpPhantom *phVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  _List_node_base *p_Var14;
  long *plVar15;
  long *plVar16;
  ulong uVar17;
  Agent *pAVar18;
  uint uVar19;
  long lVar20;
  long in_FS_OFFSET;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_284;
  float local_27c [4];
  bool local_269;
  float local_268;
  float local_264;
  int local_260;
  float local_25c;
  MPL_event local_258 [552];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_27c[0] = param_1;
  local_268 = param_1;
  if ((*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) ||
     ((*(int *)(this + 0x2c) == 1 && (*(int *)(cur_mission + 0xd0) == *(int *)(this + 0x124))))) {
    if ((basic_game._32304_4_ == 1) &&
       (iVar7 = (int)DAT_040ff1b0 - _DAT_040f33e8, DAT_040f3458 < iVar7)) {
      local_268 = param_1 * ((float)DAT_040f3458 / (float)iVar7);
    }
    Mission::update_last_control_record_dt(cur_mission,&local_268);
    iVar7 = *(int *)(this + 0x9384);
    pMVar4 = cur_mission;
  }
  else {
    iVar7 = *(int *)(this + 0x9384);
    pMVar4 = cur_mission;
  }
  cur_mission = pMVar4;
  if (iVar7 != 4) {
    if ((*(int *)(this + 0x28) != -1) &&
       ((((byte)this[0x9496] & 4) == 0 ||
        (cVar6 = can_use_item(this,*(int *)(this + 0x28)), cVar6 == '\0')))) {
      local_25c = -NAN;
      *(undefined8 *)(this + 0x1c8) = (&rgl_cur_msec)[*(int *)(this + 0x1c0)];
      set_currently_being_used_item_id(this,(int *)&local_25c);
    }
    if (((basic_game._32304_4_ != 1) &&
        (0.0 <= (float)((&rgl_cur_msec)[*(int *)(this + 0x1c0)] - *(long *)(this + 0x1c8)) /
                100000.0)) && (uVar19 = *(uint *)(this + 0x28), uVar19 != 0xffffffff)) {
      *(undefined8 *)(this + 0x1c8) = (&rgl_cur_msec)[*(int *)(this + 0x1c0)];
      basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
      basic_game._1992_8_ = SEXT48((int)uVar19);
      Simple_trigger_list::tick
                ((Simple_trigger_list *)
                 ((long)*(int *)((ulong)(uVar19 & 0xf) * 0x2b8 +
                                 *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                          (ulong)(uVar19 >> 4) * 8) + 0x1b8) * 0x118 + mob_kinds +
                 0x100),-0x2c);
      pMVar4 = cur_mission;
      *(undefined4 *)(this + 0x28) = 0xffffffff;
      if (*(int *)(this + 0xc) == *(int *)(pMVar4 + 0xd0)) {
        _DAT_040f30f8 = 0xbf800000;
      }
    }
    local_284 = 0.0;
    if (this[0x93b0] != (Agent)0x0) {
      refresh_label_banner(this);
      this[0x93b0] = (Agent)0x0;
    }
    fVar22 = *(float *)(this + 0x58) * *(float *)(this + 0x58) +
             *(float *)(this + 0x54) * *(float *)(this + 0x54) +
             *(float *)(this + 0x5c) * *(float *)(this + 0x5c);
    fVar24 = SQRT(fVar22);
    if (NAN(fVar24)) {
      fVar24 = sqrtf(fVar22);
    }
    if ((5.0 < fVar24) || (fVar24 == 0.0)) {
      *(undefined4 *)(this + 0x54) = 0;
      *(undefined4 *)(this + 0x58) = 0;
      *(undefined4 *)(this + 0x5c) = 0;
      *(undefined4 *)(this + 100) = 0;
    }
    else {
      if (*(int *)(this + 0x2c) == 1) {
        fVar22 = (local_27c[0] * 5.0 + *(float *)(this + 100)) / fVar24;
        uVar19 = -(uint)(local_27c[0] <= fVar22);
        fVar22 = (float)(~uVar19 & (uint)fVar22 | (uint)local_27c[0] & uVar19);
        *(float *)(this + 100) = fVar24 * fVar22;
      }
      else {
        fVar23 = local_27c[0] * 3.0;
        fVar22 = (*(float *)(this + 100) + fVar23) / fVar24;
        if (fVar23 <= fVar22) {
          fVar22 = fVar23;
        }
        *(float *)(this + 100) = fVar24 * fVar22;
      }
      fVar22 = 1.0 - fVar22;
      *(float *)(this + 0x54) = *(float *)(this + 0x54) * fVar22;
      *(float *)(this + 0x58) = *(float *)(this + 0x58) * fVar22;
      *(float *)(this + 0x5c) = fVar22 * *(float *)(this + 0x5c);
      if (((byte)this[0x134] & 1) != 0) {
        iVar7 = *(int *)(*(long *)(this + 0x370) + 0x10);
        if ((iVar7 < 0) || (0 < *(int *)(this + 0x378))) {
LAB_010cc0ed:
          fVar22 = *(float *)(this + 0x5c) * *(float *)(this + 0x5c);
        }
        else {
          lVar11 = *(long *)cur_mission;
          puVar12 = *(undefined8 **)(lVar11 + 0xe0);
          if (puVar12 < *(undefined8 **)(lVar11 + 0xe8)) {
            do {
              plVar15 = (long *)*puVar12;
              if (iVar7 == (int)plVar15[2]) goto LAB_010ccf1c;
              puVar12 = puVar12 + 1;
            } while (puVar12 < *(undefined8 **)(lVar11 + 0xe8));
            plVar13 = *(long **)(lVar11 + 0xf8);
            plVar16 = *(long **)(lVar11 + 0x100);
            if (plVar13 < plVar16) goto LAB_010ccefe;
            goto LAB_010cc0ed;
          }
          plVar13 = *(long **)(lVar11 + 0xf8);
          plVar16 = *(long **)(lVar11 + 0x100);
          if (plVar16 <= plVar13) goto LAB_010cc0ed;
LAB_010ccefe:
          plVar15 = (long *)0x0;
          do {
            if (iVar7 == (int)((long *)*plVar13)[2]) {
              plVar15 = (long *)*plVar13;
            }
            plVar13 = plVar13 + 1;
          } while (plVar13 < plVar16);
          if (plVar15 == (long *)0x0) goto LAB_010cc0ed;
LAB_010ccf1c:
          if (*(code **)(*plVar15 + 0x90) != rglEntity::frame_changed) {
            cVar6 = (**(code **)(*plVar15 + 0x90))();
            if (cVar6 != '\0') goto LAB_010ccf4d;
            goto LAB_010cc0ed;
          }
          if (((*(char *)((long)plVar15 + 0x171) == '\0') &&
              (*(char *)((long)plVar15 + 0x172) == '\0')) && ((char)plVar15[0x2b] == '\0'))
          goto LAB_010cc0ed;
LAB_010ccf4d:
          if (local_27c[0] <= 0.0) goto LAB_010cc0ed;
          *(undefined4 *)(this + 0x5c) = 0;
          fVar22 = 0.0;
        }
        fVar24 = *(float *)(this + 0x54) * *(float *)(this + 0x54) +
                 *(float *)(this + 0x58) * *(float *)(this + 0x58);
        if (fVar24 < fVar22) {
          fVar22 = SQRT(fVar24);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar24);
          }
          *(float *)(this + 0x5c) =
               fVar22 * (float)(~-(uint)(0.0 < *(float *)(this + 0x5c)) & 0xbf800000 |
                               -(uint)(0.0 < *(float *)(this + 0x5c)) & 0x3f800000);
        }
      }
    }
    fVar22 = 1.0 - local_27c[0] * 10.0;
    if (fVar22 < 0.0) {
      *(float *)(this + 0x74) = *(float *)(this + 0x74) * 0.0;
      *(float *)(this + 0x78) = *(float *)(this + 0x78) * 0.0;
    }
    else {
      *(float *)(this + 0x74) = *(float *)(this + 0x74) * fVar22;
      if (fVar22 < 0.0) {
        *(float *)(this + 0x78) = *(float *)(this + 0x78) * 0.0;
      }
      else {
        if (0.0 <= fVar22) {
          local_284 = fVar22;
        }
        *(float *)(this + 0x78) = *(float *)(this + 0x78) * fVar22;
      }
    }
    bVar21 = basic_game._32304_4_ == 1;
    *(float *)(this + 0x7c) = local_284 * *(float *)(this + 0x7c);
    *(float *)(this + 0x360) = *(float *)(this + 0x360) - local_27c[0];
    if ((bVar21) && (0.0001 < *(float *)(this + 0x9430))) {
      FUN_0107d900(this);
    }
    handle_channel_progress(this);
    if (*(int *)(this + 0x124) == -1) {
      if (((*(int *)(this + 0x2a8) != 1) || (basic_game._32304_4_ == 1)) ||
         ((float)((&rgl_cur_msec)[*(int *)(cur_mission + 0xcd98)] - *(long *)(cur_mission + 0xcda0))
          / 100000.0 < 0.0)) {
        uVar19 = *(uint *)(this + 0x120);
      }
      else {
        DAT_044df110 = 0;
        DAT_044df10c = 0;
        *(undefined4 *)(this + 0x8bf8) = 0;
        if (*(int *)(this + 0x34) == 1) {
          FUN_010c6200(this,local_27c);
        }
        else {
          *(undefined4 *)(this + 0x8bfc) = 0;
        }
        get_ai_input(this,local_27c[0],(Control_rec *)(this + 0x9474));
        uVar19 = *(uint *)(this + 0x120);
      }
      if (((-1 < (int)uVar19) && ((int)uVar19 < *(int *)(cur_mission + 0xc))) &&
         (lVar11 = (ulong)(uVar19 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar19 >> 4) * 8),
         *(int *)(lVar11 + 8) != 0)) {
        *(undefined4 *)(lVar11 + 0x9494) = *(undefined4 *)(this + 0x9494);
        *(uint *)(lVar11 + 0x9490) = *(uint *)(this + 0x9490) & 0x1c;
      }
    }
    if (0.0 < local_27c[0]) {
      if ((basic_game._32304_4_ != 1) ||
         (((*(int *)(cur_mission + 0xd0) == *(int *)(this + 0xc) && (-1 < *(int *)(this + 0x120)))
          && (handle_couched_lance_readiness(this,local_27c), basic_game._32304_4_ != 1)))) {
        if ((this[0x91d0] != (Agent)0x0) && (this[0x91d0] = (Agent)0x0, *(int *)(this + 0x2c) == 0))
        {
          FUN_0109be40(this);
        }
        handle_blows(this,local_27c[0]);
        if (-1 < *(int *)(this + 0x120)) {
          handle_couched_lance_readiness(this,local_27c);
        }
        if (*(int *)(this + 0x2c) == 0) {
          check_update_weapons(this);
        }
        if ((((byte)this[0x9491] & 8) != 0) &&
           ((((0.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x94a0)] - *(long *)(this + 0x94a8)) /
                     100000.0 || (*(int *)(this + 0x2a8) == 1)) &&
             (*(long *)(this + 0x94a8) = (&rgl_cur_msec)[*(int *)(this + 0x94a0)] + 100000,
             -1 < *(int *)(this + 0xa00))) && (iVar7 = get_weapon_item(this,0), -1 < iVar7)))) {
          uVar19 = *(uint *)(this + 0x120);
          if (((int)uVar19 < 0) ||
             ((*(byte *)((long)iVar7 * 0xd28 + item_kinds + 0xcb3) & 0x80) == 0)) {
            iVar8 = *(int *)(this + 0x828);
            if (iVar8 != 0x105) {
              if (iVar8 < 0x106) {
                if (iVar8 != 0xe2) {
                  if (iVar8 < 0xe3) {
                    if (iVar8 != 0xd3) {
                      if (iVar8 < 0xd4) {
                        if ((iVar8 != 0xc9) && (iVar8 != 0xce)) goto LAB_010cc7be;
                      }
                      else if ((iVar8 != 0xd8) && (iVar8 != 0xdd)) {
LAB_010cc7be:
                        if (iVar8 != 0xbd) {
                          if (iVar8 < 0xbe) {
                            if (iVar8 != 0xb5) {
                              if (iVar8 < 0xb6) {
                                if (iVar8 != 0xb3) goto LAB_010cc7f6;
                              }
                              else if ((iVar8 != 0xb7) && (iVar8 != 0xbb)) {
LAB_010cc7f6:
                                *(int *)(this + (long)*(int *)(this + 0xa00) * 4 + 0xa14) =
                                     1 - *(int *)(this + (long)*(int *)(this + 0xa00) * 4 + 0xa14);
                                iVar8 = get_weapon_item(this,0);
                                if (iVar7 != iVar8) {
                                  refresh_meshes_and_encumbrance(this);
                                  update_weapons(this);
                                  if (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) {
                                    Mission::reset_first_third_person_view(cur_mission);
                                  }
                                  *(undefined4 *)(this + 0x909c) = 0;
                                  local_25c = -NAN;
                                  local_260 = 1;
                                  set_action_channel(this,&local_260,(int *)&local_25c);
                                  lVar11 = item_kinds;
                                  iVar8 = get_weapon_item(this,0);
                                  lVar20 = item_kinds;
                                  if ((*(ulong *)(lVar11 + 0xcb0 + (long)iVar8 * 0xd28) &
                                      0x200000000000) == 0) {
                                    lVar11 = (long)iVar7 * 0xd28 + item_kinds;
                                    if ((*(ulong *)(lVar11 + 0xcb0) & 0x200000000000) == 0)
                                    goto LAB_010cbe44;
                                    if ((*(ulong *)(lVar11 + 0xcb8) & 0x7f0000000) == 0xa0000000) {
                                      local_25c = 6.93643e-43;
                                    }
                                    else {
                                      local_25c = 6.51604e-43;
                                    }
                                  }
                                  else {
                                    iVar7 = get_weapon_item(this,0);
                                    if ((*(ulong *)(lVar20 + 0xcb8 + (long)iVar7 * 0xd28) &
                                        0x7f0000000) == 0xa0000000) {
                                      local_25c = 6.92241e-43;
                                    }
                                    else {
                                      local_25c = 6.50202e-43;
                                    }
                                  }
                                  local_260 = 1;
                                  set_action_channel(this,&local_260,(int *)&local_25c);
                                }
                              }
                            }
                          }
                          else if (iVar8 != 0xc3) {
                            if (iVar8 < 0xc4) {
                              if ((iVar8 != 0xbf) && (iVar8 != 0xc1)) goto LAB_010cc7f6;
                            }
                            else if ((iVar8 != 0xc6) && (iVar8 != 0x1d8)) goto LAB_010cc7f6;
                          }
                        }
                      }
                    }
                  }
                  else if (iVar8 != 0xf1) {
                    if (iVar8 < 0xf2) {
                      if ((iVar8 != 0xe7) && (iVar8 != 0xec)) goto LAB_010cc7be;
                    }
                    else if ((iVar8 != 0xfb) && ((iVar8 != 0x100 && (iVar8 != 0xf6))))
                    goto LAB_010cc7be;
                  }
                }
              }
              else if (iVar8 != 0x123) {
                if (iVar8 < 0x124) {
                  if (iVar8 != 0x114) {
                    if (iVar8 < 0x115) {
                      if ((iVar8 != 0x10a) && (iVar8 != 0x10f)) goto LAB_010cc7be;
                    }
                    else if ((iVar8 != 0x119) && (iVar8 != 0x11e)) goto LAB_010cc7be;
                  }
                }
                else if (iVar8 != 0x132) {
                  if (iVar8 < 0x133) {
                    if ((iVar8 != 0x128) && (iVar8 != 0x12d)) goto LAB_010cc7be;
                  }
                  else if ((iVar8 != 0x1e5) && ((iVar8 != 0x1ea && (iVar8 != 0x1df))))
                  goto LAB_010cc7be;
                }
              }
            }
          }
          else if (*(int *)(this + 0x368) == 0) {
            if (((0.95 < *(float *)(this + 0x364)) &&
                (6.5 < *(float *)((ulong)(uVar19 & 0xf) * 0x94c0 +
                                  *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar19 >> 4) * 8
                                           ) + 0x2f8))) && (*(int *)(this + 0x909c) == 0)) {
              *(undefined4 *)(this + 0x368) = 1;
            }
          }
          else {
            *(undefined4 *)(this + 0x368) = 0;
          }
        }
      }
LAB_010cbe44:
      AVar1 = this[0x30d];
      this[0x30d] = (Agent)0x0;
      this[0x30c] = AVar1;
      check_for_sprinting(this);
      local_25c = (float)((uint)local_25c & 0xffffff00);
      handle_movement_actions(this,&local_268,(bool *)&local_25c);
      if (*(int *)(this + 0x120) < 0) {
        *(undefined4 *)(this + 0x9238) = 0;
      }
      else {
        handle_body_rotation_horseback(this,&local_268);
      }
      if ((((*(int *)(this + 0x2c) == 0) &&
           ((basic_game._32304_4_ != 1 || (*(int *)(cur_mission + 0xd0) == *(int *)(this + 0xc)))))
          && (handle_order_actions(this), *(int *)(this + 0x120) == -1)) &&
         (((basic_game._32304_4_ != 1 && (*(int *)(this + 0x7f8) == 0x18)) &&
          ((*(int *)(this + 0x90dc) != 0 &&
           ((0.5 <= *(float *)(this + 0x814) && (*(float *)(this + 0x814) < 0.7)))))))) {
        handle_kick_land(this);
      }
      fVar22 = handle_turning(this,&local_268);
      fVar24 = 0.0;
      if (local_27c[0] * 20.0 <= 1.0) {
        fVar24 = 1.0 - local_27c[0] * 20.0;
      }
      *(float *)(this + 0x9434) = fVar24 * *(float *)(this + 0x9434) + fVar22;
      handle_combat_actions(this,local_27c);
      bVar21 = basic_game._32304_4_ == 1;
      this[0x40] = (Agent)0x0;
      if (bVar21) {
        set_foot_action_for_client(this);
      }
      if ((*(int *)(this + 0x120) == -1) && (this[0x929c] == (Agent)0x0)) {
        local_25c = (float)((uint)local_25c & 0xffffff00);
        do_single_step_move((float *)this,(bool *)&local_268);
      }
    }
    pMVar4 = cur_mission;
    if (*(int *)(this + 0x34) == 1) {
      fVar22 = *(float *)(this + 0x48) / *(float *)(cur_mission + 0x59d18);
      if (fVar22 <= 0.0) {
        fVar22 = fVar22 - 0.9999999;
      }
      fVar24 = *(float *)(this + 0x44) / *(float *)(cur_mission + 0x59d18);
      uVar19 = *(uint *)(cur_mission + 0x59d34) & (int)fVar22;
      if (fVar24 <= 0.0) {
        fVar24 = fVar24 - 0.9999999;
      }
      uVar9 = (int)fVar24 & *(uint *)(cur_mission + 0x59d30);
      if ((uVar9 != *(uint *)(this + 0x9460)) || (uVar19 != *(uint *)(this + 0x9464))) {
        lVar11 = *(long *)(cur_mission + 0x59d28);
        plVar13 = *(long **)(this + 0x9468);
        plVar15 = (long *)(*(long *)(lVar11 + (long)(int)*(uint *)(this + 0x9460) * 8) +
                          (long)(int)*(uint *)(this + 0x9464) * 8);
        plVar16 = (long *)*plVar15;
        if (plVar16 == plVar13) {
          *plVar15 = *plVar13;
          *plVar13 = *(long *)(pMVar4 + 0x59d58);
          *(long **)(pMVar4 + 0x59d58) = plVar13;
          *(uint *)(this + 0x9460) = uVar9;
          *(uint *)(this + 0x9464) = uVar19;
          plVar15 = (long *)(*(long *)(lVar11 + (long)(int)uVar9 * 8) + (long)(int)uVar19 * 8);
        }
        else {
          if (plVar16 != (long *)0x0) {
            plVar15 = (long *)*plVar16;
            if (plVar13 == (long *)*plVar16) {
LAB_010ccc53:
              *plVar16 = *plVar13;
              *plVar13 = *(long *)(pMVar4 + 0x59d58);
              *(long **)(pMVar4 + 0x59d58) = plVar13;
              *(uint *)(this + 0x9460) = uVar9;
              *(uint *)(this + 0x9464) = uVar19;
              plVar15 = (long *)(*(long *)(lVar11 + (long)(int)uVar9 * 8) + (long)(int)uVar19 * 8);
              goto LAB_010cca4d;
            }
            while (plVar15 != (long *)0x0) {
              if (plVar13 == (long *)*plVar15) {
                plVar16 = plVar15;
                goto LAB_010ccc53;
              }
              plVar15 = (long *)*plVar15;
            }
          }
          *(uint *)(this + 0x9460) = uVar9;
          plVar13 = *(long **)(pMVar4 + 0x59d58);
          *(uint *)(this + 0x9464) = uVar19;
          plVar15 = (long *)(*(long *)(lVar11 + (long)(int)uVar9 * 8) + (long)(int)uVar19 * 8);
          if (plVar13 == (long *)0x0) {
            if (0x7f0000000000000 < (ulong)(long)*(int *)(pMVar4 + 0x59d50)) {
                    /* WARNING: Subroutine does not return */
              __cxa_throw_bad_array_new_length();
            }
            plVar13 = operator_new__((long)*(int *)(pMVar4 + 0x59d50) << 4);
            p_Var14 = ::operator_new(0x18);
            *(undefined8 *)p_Var14 = 0;
            *(undefined8 *)(p_Var14 + 8) = 0;
            *(long **)(p_Var14 + 0x10) = plVar13;
            std::__detail::_List_node_base::_M_hook(p_Var14);
            iVar7 = *(int *)(pMVar4 + 0x59d50);
            *(long *)(pMVar4 + 0x59d48) = *(long *)(pMVar4 + 0x59d48) + 1;
            if (1 < iVar7) {
              plVar16 = plVar13 + 2;
              do {
                plVar16[-2] = (long)plVar16;
                plVar16 = plVar16 + 2;
              } while (plVar16 != plVar13 + ((ulong)(iVar7 - 2) + 2) * 2);
            }
            plVar13[(long)iVar7 * 2 + -2] = 0;
          }
        }
LAB_010cca4d:
        *(long *)(pMVar4 + 0x59d58) = *plVar13;
        lVar11 = *plVar15;
        plVar13[1] = (long)this;
        *plVar13 = lVar11;
        *plVar15 = (long)plVar13;
        *(long **)(this + 0x9468) = plVar13;
      }
    }
    else {
      plVar15 = *(long **)(this + 0x9468);
      if (plVar15 != (long *)0x0) {
        plVar13 = (long *)(*(long *)(*(long *)(cur_mission + 0x59d28) +
                                    (long)*(int *)(this + 0x9460) * 8) +
                          (long)*(int *)(this + 0x9464) * 8);
        plVar16 = (long *)*plVar13;
        if (plVar16 == plVar15) {
          *plVar13 = *plVar16;
          *plVar16 = *(long *)(pMVar4 + 0x59d58);
          *(long **)(pMVar4 + 0x59d58) = plVar16;
        }
        else if (plVar16 != (long *)0x0) {
          plVar13 = (long *)*plVar16;
          if (plVar15 == (long *)*plVar16) {
            plVar13 = plVar16;
LAB_010cc123:
            *plVar13 = *plVar15;
            *plVar15 = *(long *)(pMVar4 + 0x59d58);
            *(long **)(pMVar4 + 0x59d58) = plVar15;
          }
          else {
            while (plVar13 != (long *)0x0) {
              if (plVar15 == (long *)*plVar13) goto LAB_010cc123;
              plVar13 = (long *)*plVar13;
            }
          }
        }
        *(undefined4 *)(this + 0x9464) = 0;
        *(undefined4 *)(this + 0x9460) = 0;
        *(undefined8 *)(this + 0x9468) = 0;
      }
    }
    if (basic_game._32304_4_ - 2 < 2) {
      *(undefined4 *)(this + 0x9490) = 0;
    }
    compute_slope(this,local_27c[0]);
    handle_aiming_error(this);
    uVar5 = basic_game._32304_4_;
    *(float *)(this + 0x9430) = local_27c[0];
    if (uVar5 - 2 < 2) {
      local_269 = false;
      if (*(int *)(this + 0x2c) == 0) {
        local_25c = *(float *)(this + 0x9474);
        local_260 = 6;
        local_264 = 0.0;
        Multiplayer_data::set_server_value
                  ((Multiplayer_data *)&multiplayer_data,(int *)&local_264,(int *)(this + 0xc),
                   &local_260,&local_25c,&local_269);
        local_25c = *(float *)(this + 0x9480);
        local_269 = false;
        local_260 = 7;
        local_264 = 0.0;
        Multiplayer_data::set_server_value
                  ((Multiplayer_data *)&multiplayer_data,(int *)&local_264,(int *)(this + 0xc),
                   &local_260,&local_25c,&local_269);
      }
      else {
        local_25c = *(float *)(this + 0x24);
        local_260 = 1;
        local_264 = 0.0;
        Multiplayer_data::set_server_value
                  ((Multiplayer_data *)&multiplayer_data,(int *)&local_264,(int *)(this + 0xc),
                   &local_260,&local_25c,&local_269);
      }
    }
    if (0 < *(int *)(this + 0x378)) {
      *(int *)(this + 0x378) = *(int *)(this + 0x378) + -1;
    }
    goto LAB_010cc01e;
  }
  if (((uint)basic_game._32304_4_ < 2) ||
     ((float)((&rgl_cur_msec)[*(int *)(this + 0x92f0)] - *(long *)(this + 0x92f8)) / 100000.0 <=
      30.0)) goto LAB_010cc01e;
  local_264 = *(float *)(this + 0xc);
  pAVar18 = (Agent *)((ulong)((uint)local_264 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(pMVar4 + 0x28) + (ulong)((uint)local_264 >> 4) * 8));
  if (*(long *)(pAVar18 + 0xa38) != 0) {
    Mission::add_corpse_to_fade(pMVar4,pAVar18,false,false);
    pAVar18 = (Agent *)((ulong)((uint)local_264 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(pMVar4 + 0x28) + (ulong)((uint)local_264 >> 4) * 8));
  }
  if ((*(hkpCharacterProxy **)(pAVar18 + 0x7f0) != (hkpCharacterProxy *)0x0) &&
     (rgl_physics_manager._48_8_ != 0)) {
    phVar10 = (hkpPhantom *)
              hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(pAVar18 + 0x7f0));
    rglPhysicsManager::remove_phantom((rglPhysicsManager *)rgl_physics_manager,phVar10);
    lVar11 = (ulong)((uint)local_264 & 0xf) * 0x94c0;
    uVar17 = (ulong)((uint)local_264 >> 4);
    lVar20 = lVar11 + *(long *)(*(long *)(pMVar4 + 0x28) + uVar17 * 8);
    plVar15 = *(long **)(lVar20 + 0x7f0);
    if (*(short *)((long)plVar15 + 10) != 0) {
      do {
        uVar19 = *(uint *)(plVar15 + 1);
        LOCK();
        bVar21 = uVar19 == *(uint *)(plVar15 + 1);
        if (bVar21) {
          *(uint *)(plVar15 + 1) = uVar19 & 0xffff0000 | uVar19 - 1 & 0xffff;
        }
        UNLOCK();
      } while (!bVar21);
      if ((short)(uVar19 - 1) == 0) {
        (**(code **)(*plVar15 + 0x20))();
      }
      lVar11 = (ulong)((uint)local_264 & 0xf) * 0x94c0;
      uVar17 = (ulong)((uint)local_264 >> 4);
      lVar20 = lVar11 + *(long *)(*(long *)(pMVar4 + 0x28) + uVar17 * 8);
    }
    *(undefined8 *)(lVar20 + 0x7f0) = 0;
    pAVar18 = (Agent *)(lVar11 + *(long *)(*(long *)(pMVar4 + 0x28) + uVar17 * 8));
  }
  plVar15 = *(long **)(pAVar18 + 0x9468);
  if (plVar15 != (long *)0x0) {
    plVar13 = (long *)(*(long *)(*(long *)(pMVar4 + 0x59d28) + (long)*(int *)(pAVar18 + 0x9460) * 8)
                      + (long)*(int *)(pAVar18 + 0x9464) * 8);
    plVar16 = (long *)*plVar13;
    if (plVar15 == plVar16) {
LAB_010cc330:
      *plVar13 = *plVar15;
      *plVar15 = *(long *)(pMVar4 + 0x59d58);
      *(long **)(pMVar4 + 0x59d58) = plVar15;
    }
    else if (plVar16 != (long *)0x0) {
      plVar13 = (long *)*plVar16;
      if (plVar15 == (long *)*plVar16) {
        plVar13 = plVar16;
        goto LAB_010cc330;
      }
      while (plVar13 != (long *)0x0) {
        if (plVar15 == (long *)*plVar13) goto LAB_010cc330;
        plVar13 = (long *)*plVar13;
      }
    }
    *(undefined4 *)(pAVar18 + 0x9464) = 0;
    *(undefined4 *)(pAVar18 + 0x9460) = 0;
    *(undefined8 *)(pAVar18 + 0x9468) = 0;
  }
  if (basic_game._32304_4_ - 2 < 2) {
    MPL_event::MPL_event(local_258);
    Network_manager::get_delete_agent_event
              ((Network_manager *)&network_manager,local_258,(int *)&local_264);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&DAT_044de8b0,local_258);
    if (1 < basic_game._32304_4_ - 2) goto LAB_010cc378;
    iVar7 = 0;
    if (0 < (int)basic_game._33436_4_) {
      do {
        local_260 = 0;
        local_25c = (float)(basic_game._33436_4_ * (int)local_264 + iVar7);
        iVar7 = iVar7 + 1;
        Server_network::reset_table_data_to_default
                  ((Server_network *)&DAT_044de8b0,&local_260,(int *)&local_25c);
      } while (iVar7 < (int)basic_game._33436_4_);
    }
  }
  else {
LAB_010cc378:
    if (basic_game._32304_4_ == 1) {
      local_25c = (float)(*(int *)(pMVar4 + 8) * basic_game._33436_4_);
      local_260 = 0;
      Network_manager::ensure_client_table_size
                ((Network_manager *)&network_manager,&local_260,(int *)&local_25c);
      if (0 < (int)basic_game._33436_4_) {
        iVar7 = 0;
        do {
          local_260 = 0;
          local_25c = (float)(basic_game._33436_4_ * (int)local_264 + iVar7);
          iVar7 = iVar7 + 1;
          Client_network::reset_table_data_to_default
                    ((Client_network *)&DAT_044de930,&local_260,(int *)&local_25c);
        } while (iVar7 < (int)basic_game._33436_4_);
      }
    }
  }
  lVar20 = (ulong)((uint)local_264 & 0xf) * 0x94c0 +
           *(long *)(*(long *)(pMVar4 + 0x28) + (ulong)((uint)local_264 >> 4) * 8);
  iVar7 = *(int *)(lVar20 + 0x3c);
  lVar11 = (long)iVar7;
  if ((-1 < iVar7) && (local_264 == (float)(&DAT_031272fc)[lVar11 * 0x40f2])) {
    (&DAT_031272fc)[lVar11 * 0x40f2] = 0xffffffff;
    (&DAT_03127300)[lVar11 * 0x103c8] = 0;
  }
  pfVar2 = *(float **)(pMVar4 + 0x18);
  pfVar3 = *(float **)(pMVar4 + 0x20);
  local_25c = local_264;
  *(undefined4 *)(lVar20 + 8) = 0;
  if (pfVar2 == pfVar3) {
    std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
              ((vector<int,std::allocator<int>> *)(pMVar4 + 0x10),(int *)&local_25c);
  }
  else {
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_264;
    }
    *(float **)(pMVar4 + 0x18) = pfVar2 + 1;
  }
  if ((float)(*(int *)(pMVar4 + 8) - 1U) == local_25c) {
    *(undefined4 *)(pMVar4 + 8) = 0;
    uVar19 = *(int *)(pMVar4 + 0xc) - 1;
    if (-1 < (int)uVar19) {
      do {
        if (*(int *)((ulong)(uVar19 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(pMVar4 + 0x28) + (ulong)(uVar19 >> 4) * 8) + 8) != 0) {
          *(uint *)(pMVar4 + 8) = uVar19 + 1;
          break;
        }
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0xffffffff);
    }
  }
  if (*(float *)(pMVar4 + 0xd0) == local_264) {
    *(undefined4 *)(pMVar4 + 0xd0) = 0xffffffff;
    *(undefined4 *)(pMVar4 + 0x53bd0) = 0;
    *(undefined4 *)(pMVar4 + 0x53bd4) = 0;
    *(undefined4 *)(pMVar4 + 0x59bd8) = 0;
    *(undefined4 *)(pMVar4 + 0x59bdc) = 0;
  }
LAB_010cc01e:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

