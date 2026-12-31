// Agent::handle_combat_actions_ranged(float const&)  Linux 0x10b06f0

/* Agent::handle_combat_actions_ranged(float const&) */

void Agent::handle_combat_actions_ranged(float *param_1)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  undefined4 uVar5;
  Item_kind IVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  rglMesh_lod *prVar13;
  long lVar14;
  rglString *prVar15;
  long *plVar16;
  long lVar17;
  Item_kind *this;
  long *plVar18;
  int iVar19;
  Agent *this_00;
  undefined8 *puVar20;
  float *pfVar21;
  float *pfVar22;
  float fVar23;
  long in_FS_OFFSET;
  bool bVar24;
  float fVar25;
  float fVar26;
  float local_2f0;
  int local_2e4;
  rglMatrix_frame local_2d8 [71];
  bool local_291;
  int local_290;
  int local_28c;
  int local_288 [2];
  uint local_280;
  float local_27c;
  undefined8 local_278;
  rglString local_268 [552];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (Agent *)param_1;
  local_278 = get_weapon_item((Agent *)param_1,0);
  this = (Item_kind *)((long)(int)local_278 * 0xd28 + item_kinds);
  local_288[0] = 0;
  get_ammo_info(this_00,-1,&local_290,&local_28c,local_288);
  get_reload_action((Agent *)param_1,this);
  local_27c = 0.0;
  local_280 = 0;
  get_attack_action((Agent *)param_1,(int *)&local_280,(int *)&local_27c,(int *)(param_1 + 0x2425),
                    (int *)(param_1 + 0x2426));
  iVar9 = local_288[0];
  lVar14 = item_kinds;
  lVar11 = 0;
  do {
    if ((((local_288[0] != (int)lVar11) && (-1 < (int)param_1[lVar11 * 2 + 0x269])) &&
        ((bVar1 = *(byte *)(lVar14 + 0xcb0 + (long)(int)param_1[lVar11 * 2 + 0x269] * 0xd28),
         bVar1 - 5 < 2 || (bVar1 == 0x12)))) && (*(long *)(param_1 + lVar11 * 2 + 0x22e) != 0)) {
      *(undefined4 *)(*(long *)(param_1 + lVar11 * 2 + 0x22e) + 0x108) = 0;
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 4);
  IVar6 = this[0xcb0];
  if (IVar6 == (Item_kind)0x9) {
    if (((int)param_1[0x2439] < 0) || (param_1[0x2439] != param_1[0x20a])) {
      uVar10 = Item::max_ammo((Item *)&local_278);
      if (local_278._4_1_ == uVar10) {
        lVar14 = *(long *)(param_1 + (long)((int)param_1[0x280] + 9) * 2 + 0x21c);
        if (*(int *)(lVar14 + 0xc0) < 1) {
          *(undefined4 *)(lVar14 + 0xc) = 0;
        }
        else {
          plVar18 = (long *)(lVar14 + 0x50);
          lVar11 = (ulong)(*(int *)(lVar14 + 0xc0) - 1) * 0x18;
          do {
            plVar16 = (long *)*plVar18;
            plVar12 = (long *)plVar18[-1];
            if ((long)plVar16 - (long)plVar12 >> 3 != 0) {
              do {
                lVar17 = *plVar12;
                if (*(int *)(lVar17 + 0x2c4) != 0) {
                  *(undefined4 *)(lVar17 + 0x2c4) = 0;
                  *(undefined1 *)(lVar17 + 0x3c9) = 0;
                }
                plVar12 = plVar12 + 1;
              } while (plVar12 != plVar16);
            }
            plVar18 = plVar18 + 3;
          } while (plVar18 != (long *)(lVar14 + 0x68 + lVar11));
          puVar20 = (undefined8 *)(lVar14 + 0x48);
          *(undefined4 *)(lVar14 + 0xc) = 0;
          do {
            plVar18 = (long *)puVar20[1];
            for (plVar16 = (long *)*puVar20; plVar16 < plVar18; plVar16 = plVar16 + 1) {
              lVar17 = *plVar16;
              cVar7 = *(char *)(lVar17 + 0x231);
              lVar3 = lVar17;
              while (cVar7 == '\0') {
                lVar3 = *(long *)(lVar3 + 0xb0);
                cVar7 = *(char *)(lVar3 + 0x231);
              }
              if (0 < *(int *)(lVar3 + 0x270)) {
                fVar25 = (float)*(int *)(*(long *)(lVar3 + 0x268) + -4 +
                                        (long)*(int *)(lVar3 + 0x270) * 4);
                *(uint *)(lVar17 + 0x25c) = (uint)fVar25 & -(uint)(fVar25 < 0.0);
              }
            }
            puVar20 = puVar20 + 3;
          } while (puVar20 != (undefined8 *)(lVar14 + 0x60 + lVar11));
        }
        if (((-1 < iVar9) && (module_ini_options._392_4_ == 0)) &&
           (lVar14 = *(long *)(param_1 + (long)(iVar9 + 9) * 2 + 0x21c),
           *(int *)(lVar14 + 0x108) != 0)) {
LAB_010b0e5e:
          *(undefined4 *)(lVar14 + 0x108) = 0;
        }
      }
      else {
        lVar14 = *(long *)(param_1 + (long)((int)param_1[0x280] + 9) * 2 + 0x21c);
        if (*(int *)(lVar14 + 0xc0) < 1) {
          *(undefined4 *)(lVar14 + 0xc) = 0;
        }
        else {
          plVar18 = (long *)(lVar14 + 0x50);
          lVar11 = (ulong)(*(int *)(lVar14 + 0xc0) - 1) * 0x18;
          do {
            plVar16 = (long *)*plVar18;
            plVar12 = (long *)plVar18[-1];
            if ((long)plVar16 - (long)plVar12 >> 3 != 0) {
              do {
                lVar17 = *plVar12;
                if (*(int *)(lVar17 + 0x2c4) != 0) {
                  *(undefined4 *)(lVar17 + 0x2c4) = 0;
                  *(undefined1 *)(lVar17 + 0x3c9) = 0;
                }
                plVar12 = plVar12 + 1;
              } while (plVar12 != plVar16);
            }
            plVar18 = plVar18 + 3;
          } while (plVar18 != (long *)(lVar14 + 0x68 + lVar11));
          puVar20 = (undefined8 *)(lVar14 + 0x48);
          *(undefined4 *)(lVar14 + 0xc) = 0;
          do {
            plVar18 = (long *)puVar20[1];
            for (plVar16 = (long *)*puVar20; plVar16 < plVar18; plVar16 = plVar16 + 1) {
              lVar17 = *plVar16;
              cVar7 = *(char *)(lVar17 + 0x231);
              lVar3 = lVar17;
              while (cVar7 == '\0') {
                lVar3 = *(long *)(lVar3 + 0xb0);
                cVar7 = *(char *)(lVar3 + 0x231);
              }
              if (0 < *(int *)(lVar3 + 0x270)) {
                fVar25 = (float)*(int *)(*(long *)(lVar3 + 0x268) + -4 +
                                        (long)*(int *)(lVar3 + 0x270) * 4);
                uVar10 = -(uint)(fVar25 < 100.0);
                *(uint *)(lVar17 + 0x25c) = (uint)fVar25 & uVar10 | ~uVar10 & 0x42c80000;
              }
            }
            puVar20 = puVar20 + 3;
          } while (puVar20 != (undefined8 *)(lVar14 + 0x60 + lVar11));
        }
        if (((-1 < iVar9) && (module_ini_options._392_4_ == 0)) &&
           (*(int *)(*(long *)(param_1 + (long)(iVar9 + 9) * 2 + 0x21c) + 0x108) != 0xffff)) {
          *(undefined4 *)(*(long *)(param_1 + (long)(iVar9 + 9) * 2 + 0x21c) + 0x108) = 0xffff;
        }
      }
    }
    else {
      lVar14 = *(long *)(param_1 + (long)((int)param_1[0x280] + 9) * 2 + 0x21c);
      if (lVar14 != 0) {
        fVar25 = 0.34;
        fVar26 = 0.16;
        if (param_1[0x48] == -NAN) {
          fVar25 = 0.26000002;
          fVar26 = 0.4;
        }
        fVar25 = (param_1[0x211] - fVar26) / fVar25;
        fVar26 = 0.0;
        if ((0.0 <= fVar25) && (fVar26 = 100.0, fVar25 < 1.0)) {
          fVar26 = fVar25 * 100.0;
        }
        if (*(int *)(lVar14 + 0xc0) < 1) {
          *(undefined4 *)(lVar14 + 0xc) = 0;
        }
        else {
          plVar18 = (long *)(lVar14 + 0x50);
          lVar11 = (ulong)(*(int *)(lVar14 + 0xc0) - 1) * 0x18;
          do {
            plVar16 = (long *)*plVar18;
            plVar12 = (long *)plVar18[-1];
            if ((long)plVar16 - (long)plVar12 >> 3 != 0) {
              do {
                lVar17 = *plVar12;
                if (*(int *)(lVar17 + 0x2c4) != 1) {
                  *(undefined4 *)(lVar17 + 0x2c4) = 1;
                  *(undefined1 *)(lVar17 + 0x3c9) = 0;
                }
                plVar12 = plVar12 + 1;
              } while (plVar12 != plVar16);
            }
            plVar18 = plVar18 + 3;
          } while (plVar18 != (long *)(lVar14 + 0x68 + lVar11));
          puVar20 = (undefined8 *)(lVar14 + 0x48);
          *(undefined4 *)(lVar14 + 0xc) = 0;
          do {
            plVar18 = (long *)puVar20[1];
            for (plVar16 = (long *)*puVar20; plVar16 < plVar18; plVar16 = plVar16 + 1) {
              lVar17 = *plVar16;
              cVar7 = *(char *)(lVar17 + 0x231);
              lVar3 = lVar17;
              while (cVar7 == '\0') {
                lVar3 = *(long *)(lVar3 + 0xb0);
                cVar7 = *(char *)(lVar3 + 0x231);
              }
              if (0 < *(int *)(lVar3 + 0x270)) {
                fVar25 = (float)*(int *)(*(long *)(lVar3 + 0x268) + -4 +
                                        (long)*(int *)(lVar3 + 0x270) * 4);
                if (fVar26 <= fVar25) {
                  fVar25 = fVar26;
                }
                *(float *)(lVar17 + 0x25c) = fVar25;
              }
            }
            puVar20 = puVar20 + 3;
          } while (puVar20 != (undefined8 *)(lVar14 + 0x60 + lVar11));
        }
      }
    }
  }
  else if (IVar6 == (Item_kind)0x8) {
    lVar14 = *(long *)(param_1 + (long)((int)param_1[0x280] + 9) * 2 + 0x21c);
    if (lVar14 != 0) {
      if ((((int)param_1[0x2425] < 0) || (param_1[0x2425] != param_1[0x20a])) ||
         (fVar25 = param_1[0x211], fVar25 <= 0.3)) {
        if (*(int *)(lVar14 + 0xc0) < 1) {
          *(undefined4 *)(lVar14 + 0xc) = 0;
        }
        else {
          plVar18 = (long *)(lVar14 + 0x50);
          lVar11 = (ulong)(*(int *)(lVar14 + 0xc0) - 1) * 0x18;
          do {
            plVar16 = (long *)*plVar18;
            plVar12 = (long *)plVar18[-1];
            if ((long)plVar16 - (long)plVar12 >> 3 != 0) {
              do {
                lVar17 = *plVar12;
                if (*(int *)(lVar17 + 0x2c4) != 0) {
                  *(undefined4 *)(lVar17 + 0x2c4) = 0;
                  *(undefined1 *)(lVar17 + 0x3c9) = 0;
                }
                plVar12 = plVar12 + 1;
              } while (plVar12 != plVar16);
            }
            plVar18 = plVar18 + 3;
          } while ((long *)(lVar14 + 0x68 + lVar11) != plVar18);
          puVar20 = (undefined8 *)(lVar14 + 0x48);
          *(undefined4 *)(lVar14 + 0xc) = 0;
          do {
            plVar18 = (long *)puVar20[1];
            for (plVar16 = (long *)*puVar20; plVar16 < plVar18; plVar16 = plVar16 + 1) {
              lVar17 = *plVar16;
              cVar7 = *(char *)(lVar17 + 0x231);
              lVar3 = lVar17;
              while (cVar7 == '\0') {
                lVar3 = *(long *)(lVar3 + 0xb0);
                cVar7 = *(char *)(lVar3 + 0x231);
              }
              if (0 < *(int *)(lVar3 + 0x270)) {
                fVar25 = (float)*(int *)(*(long *)(lVar3 + 0x268) + -4 +
                                        (long)*(int *)(lVar3 + 0x270) * 4);
                *(uint *)(lVar17 + 0x25c) = (uint)fVar25 & -(uint)(fVar25 < 0.0);
              }
            }
            puVar20 = puVar20 + 3;
          } while ((undefined8 *)(lVar14 + 0x60 + lVar11) != puVar20);
        }
        if (((-1 < local_288[0]) &&
            (*(int *)(*(long *)(param_1 + (long)(local_288[0] + 9) * 2 + 0x21c) + 0x108) != 0)) &&
           ((bVar24 = basic_game._32304_4_ != 1,
            *(undefined4 *)(*(long *)(param_1 + (long)(local_288[0] + 9) * 2 + 0x21c) + 0x108) = 0,
            bVar24 || (param_1[3] != *(float *)(cur_mission + 0xd0))))) goto LAB_010b0d10;
      }
      else {
        if (fVar25 <= 0.46) {
          iVar9 = *(int *)(lVar14 + 0xc0);
          if (iVar9 < 1) goto LAB_010b1c54;
          plVar18 = (long *)(lVar14 + 0x50);
          do {
            plVar16 = (long *)*plVar18;
            plVar12 = (long *)plVar18[-1];
            if ((long)plVar16 - (long)plVar12 >> 3 != 0) {
              do {
                lVar11 = *plVar12;
                if (*(int *)(lVar11 + 0x2c4) != 0) {
                  *(undefined4 *)(lVar11 + 0x2c4) = 0;
                  *(undefined1 *)(lVar11 + 0x3c9) = 0;
                }
                plVar12 = plVar12 + 1;
              } while (plVar16 != plVar12);
            }
            plVar18 = plVar18 + 3;
          } while ((long *)(lVar14 + 0x68 + (ulong)(iVar9 - 1) * 0x18) != plVar18);
          prVar13 = (rglMesh_lod *)(lVar14 + 0x48);
          local_27c = 0.0;
          iVar9 = 0;
          *(undefined4 *)(lVar14 + 0xc) = 0;
          do {
            iVar9 = iVar9 + 1;
            rglMesh_lod::deform_to_time(prVar13,&local_27c);
            prVar13 = prVar13 + 0x18;
          } while (iVar9 < *(int *)(lVar14 + 0xc0));
        }
        else {
          local_27c = 0.0;
          fVar25 = (fVar25 - 0.46) / 0.4;
          if ((0.0 <= fVar25) && (local_27c = 100.0, fVar25 < 1.0)) {
            local_27c = fVar25 * 100.0;
          }
          iVar9 = *(int *)(lVar14 + 0xc0);
          if (iVar9 < 1) {
LAB_010b1c54:
            *(undefined4 *)(lVar14 + 0xc) = 0;
          }
          else {
            plVar18 = (long *)(lVar14 + 0x50);
            do {
              plVar16 = (long *)*plVar18;
              plVar12 = (long *)plVar18[-1];
              if ((long)plVar16 - (long)plVar12 >> 3 != 0) {
                do {
                  lVar11 = *plVar12;
                  if (*(int *)(lVar11 + 0x2c4) != 1) {
                    *(undefined4 *)(lVar11 + 0x2c4) = 1;
                    *(undefined1 *)(lVar11 + 0x3c9) = 0;
                  }
                  plVar12 = plVar12 + 1;
                } while (plVar16 != plVar12);
              }
              plVar18 = plVar18 + 3;
            } while ((long *)(lVar14 + 0x68 + (ulong)(iVar9 - 1) * 0x18) != plVar18);
            prVar13 = (rglMesh_lod *)(lVar14 + 0x48);
            *(undefined4 *)(lVar14 + 0xc) = 0;
            iVar9 = 0;
            do {
              iVar9 = iVar9 + 1;
              rglMesh_lod::deform_to_time(prVar13,&local_27c);
              prVar13 = prVar13 + 0x18;
            } while (iVar9 < *(int *)(lVar14 + 0xc0));
          }
        }
        if ((-1 < local_288[0]) &&
           (lVar14 = *(long *)(param_1 + (long)(local_288[0] + 9) * 2 + 0x21c),
           *(int *)(lVar14 + 0x108) != 0xffff)) goto LAB_010b0d06;
      }
    }
  }
  else if ((IVar6 == (Item_kind)0xa) &&
          (lVar14 = *(long *)(param_1 + (long)((int)param_1[0x280] + 9) * 2 + 0x21c), lVar14 != 0))
  {
    if (((int)param_1[0x2426] < 0) || (param_1[0x2426] != param_1[0x20a])) {
LAB_010b0d06:
      *(undefined4 *)(lVar14 + 0x108) = 0xffff;
LAB_010b0d10:
      update_quiver_meshes((Agent *)param_1);
    }
    else if (0.25 < param_1[0x211]) goto LAB_010b0e5e;
  }
  uVar5 = module_ini_options._468_4_;
  fVar25 = param_1[0x2525];
  if (((uint)fVar25 & 0x1e00) == 0) {
    fVar26 = param_1[0x2427];
    *(undefined1 *)(param_1 + 0x242e) = 0;
    if (fVar26 == 0.0) goto LAB_010b084d;
  }
  else {
    fVar26 = param_1[0x2427];
    if (fVar26 == 0.0) {
      if (((uint)fVar25 & 0x3e000) != 0) goto LAB_010b084d;
      if (((module_ini_options._468_4_ != 0) && (((uint)param_1[0x4d] & 1) == 0)) &&
         ((int)param_1[0x48] < 0)) {
LAB_010b147c:
        param_1[0x2525] = (float)((uint)fVar25 & 0xffffe1ff);
        goto LAB_010b084d;
      }
      uVar2 = *(ulong *)(this + 0xcb0);
      uVar10 = (uint)uVar2 & 0xff;
      bVar24 = uVar10 - 0x10 < 2;
      if (bVar24 || uVar10 == 9) {
        uVar8 = Item::max_ammo((Item *)&local_278);
        if (uVar8 != local_278._4_1_) goto LAB_010b08f1;
        if (local_290 < 1) {
          if ((param_1[3] != *(float *)(cur_mission + 0xd0)) ||
             (*(char *)(param_1 + 0x242e) != '\0')) goto LAB_010b084d;
          if (local_28c < 1) {
            rglString::rglString(local_268,"ui_you_are_not_carrying_any_bolts");
                    /* try { // try from 010b216e to 010b2196 has its CatchHandler @ 010b21a1 */
            prVar15 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_268);
            local_280 = local_280 & 0xffffff00;
            local_27c = -NAN;
            rglWindow_manager::post_message_line
                      ((rglWindow_manager *)&rgl_window_manager,prVar15,(int *)&local_27c,
                       (bool *)&local_280);
          }
          else {
            rglString::rglString(local_268,"ui_no_more_bolts");
                    /* try { // try from 010b1abc to 010b1ae4 has its CatchHandler @ 010b2154 */
            prVar15 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_268);
            local_280 = local_280 & 0xffffff00;
            local_27c = -NAN;
            rglWindow_manager::post_message_line
                      ((rglWindow_manager *)&rgl_window_manager,prVar15,(int *)&local_27c,
                       (bool *)&local_280);
          }
        }
        else {
          fVar26 = param_1[0x48];
          if (((int)fVar26 < 0) || ((uVar2 & 0x100000) == 0)) {
            if ((-1 < (int)param_1[0x2439]) && ((uVar5 == 0 || (((uint)param_1[0x4d] & 1) != 0)))) {
              if ((int)fVar26 < 0) {
                if (((uVar2 & 0x400000000000) != 0) && (((uint)fVar25 & 0xf) != 0))
                goto LAB_010b084d;
              }
              else if ((uVar2 & 0x10000000000000) != 0) {
                lVar14 = (ulong)((uint)fVar26 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar26 >> 4) * 8);
                fVar25 = *(float *)(lVar14 + 0x2f4);
                fVar26 = *(float *)(lVar14 + 0x2f8);
                fVar26 = fVar25 * fVar25 + fVar26 * fVar26;
                fVar25 = SQRT(fVar26);
                if (NAN(fVar25)) {
                  fVar25 = sqrtf(fVar26);
                }
                if (0.1 < fVar25) goto LAB_010b084d;
              }
              if (basic_game._32304_4_ == 1) {
                param_1[0x2427] = 7.00649e-45;
              }
              else {
                local_27c = 1.4013e-45;
                cVar7 = set_action_channel((Agent *)param_1,(int *)&local_27c,
                                           (int *)(param_1 + 0x2439));
                if (cVar7 != '\0') {
                  param_1[0x2427] = 7.00649e-45;
                }
                update_quiver_meshes((Agent *)param_1);
              }
            }
            goto LAB_010b084d;
          }
          if ((param_1[3] != *(float *)(cur_mission + 0xd0)) ||
             (*(char *)(param_1 + 0x242e) != '\0')) goto LAB_010b084d;
          rglString::rglString(local_268,"ui_cant_reload_this_weapon_on_horseback");
                    /* try { // try from 010b108e to 010b10b6 has its CatchHandler @ 010b1d52 */
          prVar15 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_268);
          local_280 = local_280 & 0xffffff00;
          local_27c = -NAN;
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,prVar15,(int *)&local_27c,
                     (bool *)&local_280);
        }
        goto LAB_010b10b7;
      }
LAB_010b08f1:
      if (((param_1[3] == *(float *)(cur_mission + 0xd0)) &&
          ((float)((&rgl_cur_msec)[*(int *)(cur_mission + 0x4a0)] - *(long *)(cur_mission + 0x4a8))
           / 100000.0 < 0.0)) || ((param_1[0x2439] != -NAN && (param_1[0x2439] == param_1[0x20a]))))
      goto LAB_010b147c;
      if ((0 < local_290) || (bVar24 || uVar10 == 9)) {
        param_1[0x75] = 0.0;
        param_1[0x76] = 0.0;
        param_1[0x7a] = 0.0;
        param_1[0x77] = 0.0;
        param_1[0x7b] = 0.0;
        param_1[0x78] = 1.0;
        if (-1 < (int)param_1[0x2425]) {
          param_1[0x2427] = 1.4013e-45;
          local_27c = 1.4013e-45;
          set_action_channel((Agent *)param_1,(int *)&local_27c,(int *)(param_1 + 0x2425));
          *(undefined8 *)(param_1 + 0x24c2) = (&rgl_cur_msec)[(int)param_1[0x24c0]];
        }
        goto LAB_010b084d;
      }
      if ((param_1[3] != *(float *)(cur_mission + 0xd0)) || (*(char *)(param_1 + 0x242e) != '\0'))
      goto LAB_010b084d;
      if (local_28c < 1) {
        if (uVar10 == 8) {
          rglString::rglString(local_268,"ui_you_are_not_carrying_any_arrows");
                    /* try { // try from 010b2126 to 010b214e has its CatchHandler @ 010b219c */
          prVar15 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_268);
          local_280 = local_280 & 0xffffff00;
          local_27c = -NAN;
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,prVar15,(int *)&local_27c,
                     (bool *)&local_280);
        }
        else {
          rglString::rglString(local_268,"ui_you_are_not_carrying_any_bolts");
                    /* try { // try from 010b20d9 to 010b2101 has its CatchHandler @ 010b210c */
          prVar15 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_268);
          local_280 = local_280 & 0xffffff00;
          local_27c = -NAN;
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,prVar15,(int *)&local_27c,
                     (bool *)&local_280);
        }
LAB_010b10b7:
        rglString::~rglString(local_268);
      }
      else if (uVar10 == 8) {
        rglString::rglString(local_268,"ui_no_more_arrows");
                    /* try { // try from 010b2088 to 010b20b0 has its CatchHandler @ 010b2107 */
        prVar15 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_268);
        local_280 = local_280 & 0xffffff00;
        local_27c = -NAN;
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,prVar15,(int *)&local_27c,
                   (bool *)&local_280);
        goto LAB_010b10b7;
      }
      *(undefined1 *)(param_1 + 0x242e) = 1;
      goto LAB_010b084d;
    }
  }
  if (fVar26 != 1.4013e-45) {
    if (fVar26 != 7.00649e-45) {
      if (fVar26 == 2.8026e-45) {
        if (((((int)param_1[0x20a] - 0xbdU & 0xfffffffb) == 0) ||
            (((uint)param_1[0x20a] & 0xfffffffb) == 0xbb)) && (this[0xcb0] == (Item_kind)0xa)) {
          if (0.25 < param_1[0x211]) {
            shoot_missile((Agent *)param_1);
            if (basic_game._32304_4_ != 1) {
              consume_ammo((Agent *)param_1,1);
            }
            param_1[0x2427] = 8.40779e-45;
          }
          goto LAB_010b084d;
        }
      }
      else if ((fVar26 != 8.40779e-45) ||
              (((((int)param_1[0x20a] - 0xbdU & 0xfffffffb) == 0 ||
                (((uint)param_1[0x20a] & 0xfffffffb) == 0xbb)) && (param_1[0x211] <= 0.98))))
      goto LAB_010b084d;
      goto LAB_010b0cc5;
    }
    if (param_1[0x20a] == param_1[0x2439]) {
      if ((*(ulong *)(param_1 + 0x2524) & 0x3e00000000013) == 0) {
        fVar26 = param_1[0x48];
        if ((int)fVar26 < 0) {
          if ((((module_ini_options._392_4_ != 0) || (param_1[0x20a] != 2.57839e-43)) &&
              (((byte)this[0xcb5] & 0x40) == 0)) || (((uint)fVar25 & 0xf) == 0)) goto LAB_010b1348;
LAB_010b1c8c:
          fVar25 = param_1[0x211];
          if ((fVar25 < 0.8) && (param_1[0xaa] != 1.4013e-45)) goto LAB_010b1410;
        }
        else {
          if (((byte)this[0xcb6] & 0x10) != 0) {
            lVar14 = (ulong)((uint)fVar26 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar26 >> 4) * 8);
            fVar25 = *(float *)(lVar14 + 0x2f4);
            fVar26 = *(float *)(lVar14 + 0x2f8);
            fVar26 = fVar25 * fVar25 + fVar26 * fVar26;
            fVar25 = SQRT(fVar26);
            if (NAN(fVar25)) {
              fVar25 = sqrtf(fVar26);
            }
            if (0.1 < fVar25) goto LAB_010b1c8c;
          }
LAB_010b1348:
          fVar25 = param_1[0x211];
        }
        if (fVar25 <= 0.99) goto LAB_010b084d;
        if (((basic_game._32304_4_ != 1) && (-1 < (int)param_1[0x280])) &&
           (lVar14 = (long)(int)param_1[0x280] + 0x134, -1 < (int)param_1[lVar14 * 2 + 1])) {
          bVar1 = *(byte *)(param_1 + lVar14 * 2 + 2);
          iVar9 = consume_ammo((Agent *)param_1,(uint)bVar1);
          fVar25 = param_1[0x280];
          if (((int)fVar25 < 0) || ((int)param_1[(long)(int)fVar25 * 2 + 0x269] < 0)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          param_1[(long)(int)fVar25 * 2 + 0x26a] =
               (float)((uint)param_1[(long)(int)fVar25 * 2 + 0x26a] & 0xffffff00 |
                      (uint)bVar1 - iVar9);
          update_quiver_meshes((Agent *)param_1);
        }
        goto LAB_010b0cc5;
      }
LAB_010b1410:
      if (basic_game._32304_4_ != 1) {
        local_27c = -NAN;
        local_280 = 1;
        set_action_channel((Agent *)param_1,(int *)&local_280,(int *)&local_27c);
      }
    }
    param_1[0x2427] = 0.0;
    if (-1 < (int)param_1[0x24ea]) {
      rglSound_manager::stop_sound((rglSound_manager *)rgl_sound_manager,(int)param_1[0x24ea]);
      param_1[0x24ea] = -NAN;
    }
    goto LAB_010b084d;
  }
  if (((module_ini_options._468_4_ != 0) && (((uint)param_1[0x4d] & 1) == 0)) &&
     ((int)param_1[0x48] < 0)) {
    param_1[0x2427] = 0.0;
    local_27c = -3.6893466e+19;
    local_280 = 1;
    set_action_channel((Agent *)param_1,(int *)&local_280,(int *)&local_27c);
  }
  uVar5 = basic_game._32304_4_;
  if (param_1[0x20a] == param_1[0x2425]) {
    local_2e4 = basic_game._32304_4_;
    if (((1 < basic_game._32304_4_ - 2) || (param_1[0xaa] != 0.0)) || ((int)param_1[0xf] < 0)) {
      local_2f0 = param_1[0x2525];
      if ((((uint)local_2f0 & 0x1e00) != 0) ||
         ((param_1[0x211] <= 0.99 &&
          (((((byte)this[0xcb0] - 9 & 0xfffffff7) != 0 &&
            ((module_ini_options._624_4_ == 0 || (this[0xcb0] != (Item_kind)0x10)))) ||
           (param_1[0x211] <= 0.2)))))) goto LAB_010b14f2;
      if (module_ini_options._388_4_ == 0) goto LAB_010b17b8;
      bVar24 = true;
      if (param_1[0xaa] != 1.4013e-45) goto LAB_010b1502;
      fVar25 = param_1[0x262];
      fVar26 = fVar25;
      if ((int)fVar25 < 0) {
        fVar26 = (float)FUN_0107d3a0(param_1);
      }
      lVar14 = cur_mission;
      fVar23 = param_1[0x261];
      lVar11 = (long)(int)fVar23;
      if (uVar5 == 0) {
        lVar17 = 7;
        if ((uint)fVar23 < 8) {
          lVar17 = lVar11;
        }
      }
      else {
        lVar17 = 0xfa;
        if ((uint)fVar23 < 0xfb) {
          lVar17 = lVar11;
        }
      }
      if (*(int *)((long)(int)fVar26 * 0x10c0 +
                   *(long *)(cur_mission + 0x10 + (lVar17 + 0x537) * 0x20) + 0x10) != 0)
      goto LAB_010b1c4a;
      fVar26 = fVar25;
      if ((int)fVar25 < 0) {
        fVar26 = (float)FUN_0107d3a0(param_1);
      }
      if (uVar5 == 0) {
        lVar17 = 7;
        if ((uint)fVar23 < 8) {
          lVar17 = lVar11;
        }
      }
      else {
        lVar17 = 0xfa;
        if ((uint)fVar23 < 0xfb) {
          lVar17 = lVar11;
        }
      }
      lVar17 = (long)(int)fVar26 * 0x10c0 + *(long *)(lVar14 + 0x10 + (lVar17 + 0x537) * 0x20);
      if (2.0 < (float)((&rgl_cur_msec)[*(int *)(lVar17 + 0x18)] - *(long *)(lVar17 + 0x20)) /
                100000.0) {
        fVar26 = fVar25;
        if ((int)fVar25 < 0) {
          fVar26 = (float)FUN_0107d3a0(param_1);
        }
        if (uVar5 == 0) {
          lVar17 = 7;
          if ((uint)fVar23 < 8) {
            lVar17 = lVar11;
          }
        }
        else {
          lVar17 = 0xfa;
          if ((uint)fVar23 < 0xfb) {
            lVar17 = lVar11;
          }
        }
        lVar17 = (long)(int)fVar26 * 0x10c0 + *(long *)(lVar14 + 0x10 + (lVar17 + 0x537) * 0x20);
        iVar19 = *(int *)(lVar17 + 0x98);
        iVar9 = *(int *)(lVar17 + 0xb4);
        while (-1 < iVar9) {
          if (uVar5 == 0) {
            lVar17 = 7;
            if ((uint)fVar23 < 8) {
              lVar17 = lVar11;
            }
          }
          else {
            lVar17 = 0xfa;
            if ((uint)fVar23 < 0xfb) {
              lVar17 = lVar11;
            }
          }
          lVar17 = (long)iVar9 * 0x10c0 + *(long *)(lVar14 + 0x10 + (lVar17 + 0x537) * 0x20);
          iVar19 = iVar19 + *(int *)(lVar17 + 0x98);
          iVar9 = *(int *)(lVar17 + 0xb4);
        }
        if (iVar19 / 3 < (int)param_1[0x268]) {
          if ((iVar19 / 3) * 2 < (int)param_1[0x268]) {
            if ((int)fVar25 < 0) {
              fVar25 = (float)FUN_0107d3a0(param_1);
            }
            if (uVar5 == 0) {
              if (7 < (uint)fVar23) {
                fVar23 = 9.80909e-45;
              }
            }
            else if (0xfa < (uint)fVar23) {
              fVar23 = 3.50325e-43;
            }
            lVar14 = (long)(int)fVar25 * 0x10c0 +
                     *(long *)(lVar14 + 0x10 + ((long)(int)fVar23 + 0x537) * 0x20);
            lVar14 = (&rgl_cur_msec)[*(int *)(lVar14 + 0x48)] - *(long *)(lVar14 + 0x50);
          }
          else {
            if ((int)fVar25 < 0) {
              fVar25 = (float)FUN_0107d3a0(param_1);
            }
            if (uVar5 == 0) {
              if (7 < (uint)fVar23) {
                fVar23 = 9.80909e-45;
              }
            }
            else if (0xfa < (uint)fVar23) {
              fVar23 = 3.50325e-43;
            }
            lVar14 = (long)(int)fVar25 * 0x10c0 +
                     *(long *)(lVar14 + 0x10 + ((long)(int)fVar23 + 0x537) * 0x20);
            lVar14 = (&rgl_cur_msec)[*(int *)(lVar14 + 0x38)] - *(long *)(lVar14 + 0x40);
          }
        }
        else {
          if ((int)fVar25 < 0) {
            fVar25 = (float)FUN_0107d3a0(param_1);
          }
          if (uVar5 == 0) {
            if (7 < (uint)fVar23) {
              fVar23 = 9.80909e-45;
            }
          }
          else if (0xfa < (uint)fVar23) {
            fVar23 = 3.50325e-43;
          }
          lVar14 = (long)(int)fVar25 * 0x10c0 +
                   *(long *)(lVar14 + 0x10 + ((long)(int)fVar23 + 0x537) * 0x20);
          lVar14 = (&rgl_cur_msec)[*(int *)(lVar14 + 0x28)] - *(long *)(lVar14 + 0x30);
        }
        if ((float)lVar14 / 100000.0 <= 2.0) goto LAB_010b17b8;
        goto LAB_010b21b5;
      }
LAB_010b17b8:
      if (((uint)local_2f0 & 0x3e000) != 0) goto LAB_010b21c3;
LAB_010b17c6:
      if (local_2e4 == 1) {
        if (*(float *)(cur_mission + 0xd0) != param_1[3]) goto LAB_010b084d;
        MPL_event::MPL_event((MPL_event *)local_268);
        Network_manager::get_shoot_missile_event
                  ((Network_manager *)&network_manager,(MPL_event *)local_268,&DAT_031274cc);
        Network_player::add_event_to_send((Network_player *)&DAT_03117f78,(MPL_event *)local_268);
      }
      if (((((byte)this[0xcb0] - 0x10 < 2) || (this[0xcb0] == (Item_kind)0x9)) &&
          (-1 < (int)param_1[0x280])) &&
         (lVar14 = (long)(int)param_1[0x280] + 0x134, -1 < (int)param_1[lVar14 * 2 + 1])) {
        Item::increase_spent_ammo((Item *)(param_1 + lVar14 * 2 + 1),1);
      }
      local_27c = 1.4013e-45;
      set_action_channel((Agent *)param_1,(int *)&local_27c,(int *)(param_1 + 0x2426));
      if (this[0xcb0] == (Item_kind)0xa) {
        param_1[0x2427] = 2.8026e-45;
LAB_010b1e62:
        uVar10 = (uint)*(undefined8 *)(this + 0xcb8) & 0xff000;
        if (uVar10 == 0x40000) {
          if (param_1[3] == *(float *)(cur_mission + 0xd0)) {
            local_280 = 0x27;
            local_288[1] = 0x27;
          }
          else {
            local_280 = 0xffffffff;
            local_288[1] = 0x27;
          }
        }
        else if (uVar10 == 0x30000) {
          if (param_1[3] == *(float *)(cur_mission + 0xd0)) {
            local_280 = 0x28;
            local_288[1] = 0x28;
          }
          else {
            local_280 = 0xffffffff;
            local_288[1] = 0x28;
          }
        }
        else if (uVar10 == 0x20000) {
          if (param_1[3] == *(float *)(cur_mission + 0xd0)) {
            local_280 = 0x29;
            local_288[1] = 0x29;
          }
          else {
            local_280 = 0xffffffff;
            local_288[1] = 0x29;
          }
        }
        else {
          if (uVar10 != 0x10000) goto LAB_010b1853;
          if (param_1[3] == *(float *)(cur_mission + 0xd0)) {
            local_280 = 0x2a;
          }
          else {
            local_280 = 0xffffffff;
          }
          local_288[1] = 0x2a;
        }
LAB_010b1ecc:
        local_27c = 0.1;
        local_291 = true;
        make_sound((Agent *)param_1,&local_291,local_288 + 1,(int *)&local_280,&local_27c);
      }
      else {
        shoot_missile((Agent *)param_1);
        if (basic_game._32304_4_ == 1) {
          if (param_1[3] == *(float *)(cur_mission + 0xd0)) {
            *(long *)(cur_mission + 0x4a8) = (&rgl_cur_msec)[*(int *)(cur_mission + 0x4a0)] + 50000;
          }
          IVar6 = this[0xcb0];
LAB_010b1f32:
          param_1[0x2427] = 0.0;
          if (IVar6 != (Item_kind)0x8) goto LAB_010b1841;
          if (param_1[3] == *(float *)(cur_mission + 0xd0)) {
            local_280 = 0x25;
            local_288[1] = 0x25;
          }
          else {
            local_280 = 0xffffffff;
            local_288[1] = 0x25;
          }
          goto LAB_010b1ecc;
        }
        IVar6 = this[0xcb0];
        if (IVar6 == (Item_kind)0x8) {
          consume_ammo((Agent *)param_1,1);
          IVar6 = this[0xcb0];
          goto LAB_010b1f32;
        }
        param_1[0x2427] = 0.0;
LAB_010b1841:
        if (IVar6 == (Item_kind)0x9) {
          if (param_1[3] == *(float *)(cur_mission + 0xd0)) {
            local_280 = 0x26;
            local_288[1] = 0x26;
          }
          else {
            local_280 = 0xffffffff;
            local_288[1] = 0x26;
          }
          goto LAB_010b1ecc;
        }
        if (IVar6 == (Item_kind)0xa) goto LAB_010b1e62;
      }
LAB_010b1853:
      if (0 < *(int *)(this + 0xd10)) {
        pfVar22 = *(float **)(this + 0xd18);
        pfVar21 = pfVar22 + ((ulong)(*(int *)(this + 0xd10) - 1) * 3 + 3) * 0x10;
        do {
          fVar25 = *pfVar22;
          fVar26 = floorf(fVar25);
          lVar14 = cur_game;
          iVar9 = (int)fVar26;
          if (0.5 < fVar25 - fVar26) {
            iVar9 = (int)fVar26 + 1;
          }
          if (iVar9 == -0x33) {
            *(float *)(cur_game + 0x197d0) = param_1[3];
            *(float *)(lVar14 + 0x197d4) = param_1[0xb5];
            fVar25 = param_1[0x280];
            *(float *)(lVar14 + 0x197e8) = fVar25;
            if ((uint)fVar25 < 5) {
              lVar11 = (long)*(int *)(&DAT_0143f090 + (ulong)(uint)fVar25 * 4);
            }
            else {
              lVar11 = -1;
            }
            *(undefined8 *)(lVar14 + 0x197d8) = *(undefined8 *)(param_1 + lVar11 * 2 + 0x21c);
            Item_kind::get_bone_no_to_attach(this);
            if ((*(rglSkeleton **)(*(long *)(param_1 + 0x28e) + 0x338))[0x8c] == (rglSkeleton)0x0) {
              rglSkeleton::setup_frames(*(rglSkeleton **)(*(long *)(param_1 + 0x28e) + 0x338));
            }
            rglMatrix_frame::transform_to_parent(local_2d8);
            basic_game[0xd00] = local_2d8[0];
            basic_game[0xd01] = local_2d8[1];
            basic_game[0xd02] = local_2d8[2];
            basic_game[0xd03] = local_2d8[3];
            basic_game[0xd04] = local_2d8[4];
            basic_game[0xd05] = local_2d8[5];
            basic_game[0xd06] = local_2d8[6];
            basic_game[0xd07] = local_2d8[7];
            basic_game[0xd08] = local_2d8[8];
            basic_game[0xd09] = local_2d8[9];
            basic_game[0xd0a] = local_2d8[10];
            basic_game[0xd0b] = local_2d8[0xb];
            basic_game[0xd0c] = local_2d8[0xc];
            basic_game[0xd0d] = local_2d8[0xd];
            basic_game[0xd0e] = local_2d8[0xe];
            basic_game[0xd0f] = local_2d8[0xf];
            basic_game[0xd10] = local_2d8[0x10];
            basic_game[0xd11] = local_2d8[0x11];
            basic_game[0xd12] = local_2d8[0x12];
            basic_game[0xd13] = local_2d8[0x13];
            basic_game[0xd14] = local_2d8[0x14];
            basic_game[0xd15] = local_2d8[0x15];
            basic_game[0xd16] = local_2d8[0x16];
            basic_game[0xd17] = local_2d8[0x17];
            basic_game[0xd18] = local_2d8[0x18];
            basic_game[0xd19] = local_2d8[0x19];
            basic_game[0xd1a] = local_2d8[0x1a];
            basic_game[0xd1b] = local_2d8[0x1b];
            basic_game[0xd1c] = local_2d8[0x1c];
            basic_game[0xd1d] = local_2d8[0x1d];
            basic_game[0xd1e] = local_2d8[0x1e];
            basic_game[0xd1f] = local_2d8[0x1f];
            basic_game[0xd20] = local_2d8[0x20];
            basic_game[0xd21] = local_2d8[0x21];
            basic_game[0xd22] = local_2d8[0x22];
            basic_game[0xd23] = local_2d8[0x23];
            basic_game[0xd24] = local_2d8[0x24];
            basic_game[0xd25] = local_2d8[0x25];
            basic_game[0xd26] = local_2d8[0x26];
            basic_game[0xd27] = local_2d8[0x27];
            basic_game[0xd28] = local_2d8[0x28];
            basic_game[0xd29] = local_2d8[0x29];
            basic_game[0xd2a] = local_2d8[0x2a];
            basic_game[0xd2b] = local_2d8[0x2b];
            basic_game[0xd2c] = local_2d8[0x2c];
            basic_game[0xd2d] = local_2d8[0x2d];
            basic_game[0xd2e] = local_2d8[0x2e];
            basic_game[0xd2f] = local_2d8[0x2f];
            basic_game[0xd30] = local_2d8[0x30];
            basic_game[0xd31] = local_2d8[0x31];
            basic_game[0xd32] = local_2d8[0x32];
            basic_game[0xd33] = local_2d8[0x33];
            basic_game[0xd34] = local_2d8[0x34];
            basic_game[0xd35] = local_2d8[0x35];
            basic_game[0xd36] = local_2d8[0x36];
            basic_game[0xd37] = local_2d8[0x37];
            basic_game[0xd38] = local_2d8[0x38];
            basic_game[0xd39] = local_2d8[0x39];
            basic_game[0xd3a] = local_2d8[0x3a];
            basic_game[0xd3b] = local_2d8[0x3b];
            basic_game[0xd3c] = local_2d8[0x3c];
            basic_game[0xd3d] = local_2d8[0x3d];
            basic_game[0xd3e] = local_2d8[0x3e];
            basic_game[0xd3f] = local_2d8[0x3f];
            basic_game._1984_8_ = SEXT48((int)param_1[3]);
            Simple_trigger_list::tick((Simple_trigger_list *)(this + 0xd10),-0x33);
            break;
          }
          pfVar22 = pfVar22 + 0x30;
        } while (pfVar22 != pfVar21);
      }
      goto LAB_010b084d;
    }
    if (*(char *)(param_1 + 0x10) == '\0') {
      local_2f0 = param_1[0x2525];
LAB_010b14f2:
      if (module_ini_options._388_4_ != 0) {
        bVar24 = false;
        goto LAB_010b1502;
      }
LAB_010b21b5:
      if (((uint)local_2f0 & 0x3e000) == 0) goto LAB_010b1518;
    }
    else {
      if ((param_1[0x211] <= 0.9) &&
         (((((byte)this[0xcb0] - 9 & 0xfffffff7) != 0 &&
           ((module_ini_options._624_4_ == 0 || (this[0xcb0] != (Item_kind)0x10)))) ||
          (param_1[0x211] <= 0.15)))) {
        Network_random_synch::next
                  ((Network_random_synch *)(&DAT_031274c8 + (long)(int)param_1[0xf] * 0x40f2));
        Network_random_synch::next
                  ((Network_random_synch *)(&DAT_031274c8 + (long)(int)param_1[0xf] * 0x40f2));
        local_2f0 = (float)((uint)param_1[0x2525] | 0x3e000);
        param_1[0x2525] = (float)((uint)param_1[0x2525] | 0x3e000);
        goto LAB_010b14f2;
      }
      local_2f0 = param_1[0x2525];
      if (module_ini_options._388_4_ == 0) goto LAB_010b17b8;
LAB_010b1c4a:
      bVar24 = true;
LAB_010b1502:
      if (((uint)local_2f0 & 0x3e000) == 0) {
        if (!bVar24) {
LAB_010b1518:
          if ((param_1[3] == *(float *)(cur_mission + 0xd0)) && (basic_game._32304_4_ == 1)) {
            param_1[0x2525] = (float)((uint)local_2f0 | 0x1e00);
          }
          goto LAB_010b084d;
        }
        local_2e4 = basic_game._32304_4_;
        goto LAB_010b17c6;
      }
    }
LAB_010b21c3:
    local_27c = -3.6893466e+19;
    local_280 = 1;
    set_action_channel((Agent *)param_1,(int *)&local_280,(int *)&local_27c);
  }
LAB_010b0cc5:
  param_1[0x2427] = 0.0;
LAB_010b084d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

