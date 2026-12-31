// Tactical_window::check(float)  Linux 0xfcb5f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Tactical_window::check(float) */

void __thiscall Tactical_window::check(Tactical_window *this,float param_1)

{
  vector<Presentation_container*,std::allocator<Presentation_container*>> *pvVar1;
  uint *puVar2;
  Tactical_window TVar3;
  ushort uVar4;
  void *pvVar5;
  rglScene *this_00;
  bool bVar6;
  bool bVar7;
  long lVar8;
  Mission MVar9;
  undefined1 uVar10;
  char cVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  Mission *pMVar16;
  long lVar17;
  undefined8 *puVar18;
  ulong uVar19;
  rglString *prVar20;
  rglString *prVar21;
  undefined8 uVar22;
  char *pcVar23;
  long *plVar24;
  rglString *prVar25;
  long lVar26;
  long *plVar27;
  long *plVar28;
  long lVar29;
  Game *pGVar30;
  float *pfVar31;
  ulong uVar32;
  code *pcVar33;
  int iVar34;
  int iVar35;
  ulong uVar36;
  Mission *pMVar37;
  Agent *pAVar38;
  int iVar39;
  undefined8 *puVar40;
  Trigger *pTVar41;
  int iVar42;
  long lVar43;
  long in_FS_OFFSET;
  bool bVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  int local_608;
  int local_604;
  int local_5fc;
  int local_5dc;
  undefined1 local_5c9;
  float local_5c8;
  uint local_5c4;
  undefined8 local_5c0;
  rglString local_5b8 [160];
  rglString local_518 [160];
  undefined4 local_478;
  undefined4 local_474;
  char local_248 [520];
  long local_40;
  
  pMVar16 = cur_mission;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar13 = *(uint *)(cur_mission + 0xd0);
  *(undefined4 *)(cur_mission + 0x40) = 0x38;
  local_5c8 = param_1;
  if ((int)uVar13 < 0) {
LAB_00fcb653:
    *(undefined4 *)(pMVar16 + 0x40) = 0x39;
    if (pMVar16[0xcd91] != (Mission)0x0) goto LAB_00fcb667;
LAB_00fcb9c3:
    *(undefined4 *)(pMVar16 + 0x40) = 0x3a;
LAB_00fcb9ca:
    MVar9 = (Mission)0x0;
    if (cur_game[0x754] == (Game)0x0) goto LAB_00fcb747;
LAB_00fcb9e2:
    local_5c8 = 0.0;
  }
  else {
    iVar34 = Agent::get_currently_being_used_item_id
                       ((Agent *)((ulong)(uVar13 & 0xf) * 0x94c0 +
                                 *(long *)(*(long *)(pMVar16 + 0x28) + (ulong)(uVar13 >> 4) * 8)));
    lVar17 = mob_kinds;
    if (iVar34 == -1) {
      fVar45 = (float)((&rgl_cur_msec)[DAT_040f3110] - _DAT_040f3118) / 100000.0;
    }
    else {
      fVar45 = (float)((&rgl_cur_msec)[DAT_040f3110] - _DAT_040f3118) / 100000.0;
      if (fVar45 <= 0.0) {
        pAVar38 = (Agent *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) +
                                    (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8));
        fVar45 = *(float *)(pAVar38 + 0x91fc);
        uVar13 = Agent::get_currently_being_used_item_id(pAVar38);
        lVar29 = mob_kinds;
        lVar26 = (&rgl_cur_msec)[DAT_040f3110];
        if (0.0 < (float)((*(ulong *)(lVar17 + 0x98 +
                                     (long)*(int *)((ulong)(uVar13 & 0xf) * 0x2b8 +
                                                    *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                                             (ulong)(uVar13 >> 4) * 8) + 0x1b8) *
                                     0x118) & 0xff0000000) >> 0x1c) / fVar45) {
          lVar26 = lVar26 - _DAT_040f3118;
          pAVar38 = (Agent *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(cur_mission + 0x28) +
                                      (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8));
          fVar45 = *(float *)(pAVar38 + 0x91fc);
          uVar13 = Agent::get_currently_being_used_item_id(pAVar38);
          lVar17 = mob_kinds;
          if (-((float)((*(ulong *)(lVar29 + 0x98 +
                                   (long)*(int *)((ulong)(uVar13 & 0xf) * 0x2b8 +
                                                  *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                                           (ulong)(uVar13 >> 4) * 8) + 0x1b8) *
                                   0x118) & 0xff0000000) >> 0x1c) / fVar45) <
              (float)lVar26 / 100000.0) {
            pAVar38 = (Agent *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(cur_mission + 0x28) +
                                        (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8));
            fVar45 = *(float *)(pAVar38 + 0x91fc);
            uVar13 = Agent::get_currently_being_used_item_id(pAVar38);
            fVar46 = (float)(int)((float)((*(ulong *)(lVar17 + 0x98 +
                                                     (long)*(int *)((ulong)(uVar13 & 0xf) * 0x2b8 +
                                                                    *(long *)(*(long *)(cur_mission
                                                                                       + 0xd9b0) +
                                                                             (ulong)(uVar13 >> 4) *
                                                                             8) + 0x1b8) * 0x118) &
                                          0xff0000000) >> 0x1c) / fVar45);
            fVar45 = (float)((&rgl_cur_msec)[DAT_040f3110] - _DAT_040f3118) / 100000.0;
            _DAT_040f30f8 =
                 (fVar45 + fVar46) /
                 (float)((uint)fVar46 & -(uint)(1e-06 < fVar46) |
                        ~-(uint)(1e-06 < fVar46) & 0x358637bd);
            goto LAB_00fcb8c1;
          }
          lVar26 = (&rgl_cur_msec)[DAT_040f3110];
        }
        fVar45 = (float)(lVar26 - _DAT_040f3118) / 100000.0;
      }
    }
LAB_00fcb8c1:
    if ((0.0 < fVar45) && (uVar13 = *(uint *)(cur_mission + 0xd0), -1 < (int)uVar13)) {
      iVar34 = Agent::get_currently_being_used_item_id
                         ((Agent *)((ulong)(uVar13 & 0xf) * 0x94c0 +
                                   *(long *)(*(long *)(cur_mission + 0x28) +
                                            (ulong)(uVar13 >> 4) * 8)));
      pGVar30 = cur_game;
      if (iVar34 != -1) {
        uVar12 = Agent::get_currently_being_used_item_id
                           ((Agent *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                                     *(long *)(*(long *)(cur_mission + 0x28) +
                                              (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8)));
        *(undefined4 *)(pGVar30 + 0x197cc) = uVar12;
        _DAT_040f30f8 = -1.0;
        _DAT_040f3118 = (&rgl_cur_msec)[DAT_040f3110];
      }
    }
    pMVar16 = cur_mission;
    if (((float)((&rgl_cur_msec)[DAT_040f3100] - _DAT_040f3108) / 100000.0 <= 0.0) ||
       (DAT_040f30f4 < 0.0)) goto LAB_00fcb653;
    pMVar37 = cur_mission + 0xcd91;
    DAT_040f30f4 = -1.0;
    *(undefined4 *)(cur_mission + 0x40) = 0x39;
    if (*pMVar37 == (Mission)0x0) goto LAB_00fcb9c3;
LAB_00fcb667:
    fVar45 = (float)((&rgl_cur_msec)[*(int *)(pMVar16 + 0xcd98)] - *(long *)(pMVar16 + 0xcda0)) /
             100000.0;
    if (fVar45 < 0.0) {
      fVar45 = floorf(fVar45);
      uVar13 = (uint)-fVar45;
      if (uVar13 != *(uint *)(this + 0x198)) {
        *(uint *)(this + 0x198) = uVar13;
        rglString::rglString((rglString *)&local_478,"ui_round_starts_in_value_seconds");
                    /* try { // try from 00fcca12 to 00fcca1e has its CatchHandler @ 00fcfacd */
        prVar25 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_478);
        pcVar23 = (char *)rglString::char_p(prVar25);
        rgl_snprintf(local_248,0x200,pcVar23,(ulong)uVar13);
        rglString::~rglString((rglString *)&local_478);
        pcVar33 = *(code **)(**(long **)(this + 0x188) + 0x198);
        rglString::rglString((rglString *)&local_478,local_248);
                    /* try { // try from 00fcca6a to 00fcca6c has its CatchHandler @ 00fcfac8 */
        (*pcVar33)(*(undefined8 *)(this + 0x188),(rglString *)&local_478);
        rglString::~rglString((rglString *)&local_478);
        pcVar33 = *(code **)(**(long **)(this + 400) + 0x198);
        rglString::rglString((rglString *)&local_478,local_248);
                    /* try { // try from 00fcca9b to 00fcca9d has its CatchHandler @ 00fcfac3 */
        (*pcVar33)(*(undefined8 *)(this + 400),(rglString *)&local_478);
        rglString::~rglString((rglString *)&local_478);
      }
      pcVar33 = *(code **)(**(long **)(this + 0x188) + 0x1c0);
      if (pcVar33 == rglWidget_base::unhide) {
        puVar2 = (uint *)((long)*(long **)(this + 0x188) + 0x1c4);
        *puVar2 = *puVar2 & 0xfffffffe;
      }
      else {
        (*pcVar33)();
      }
      pcVar33 = *(code **)(**(long **)(this + 400) + 0x1c0);
      if (pcVar33 == rglWidget_base::unhide) {
        puVar2 = (uint *)((long)*(long **)(this + 400) + 0x1c4);
        *puVar2 = *puVar2 & 0xfffffffe;
      }
      else {
        (*pcVar33)();
      }
    }
    else {
      (**(code **)(**(long **)(this + 0x188) + 0x1b8))();
      (**(code **)(**(long **)(this + 400) + 0x1b8))();
    }
    uVar13 = *(uint *)(this + 0x4b8);
    if (((((int)uVar13 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar13)) ||
        (lVar17 = (ulong)(uVar13 & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar13 >> 4) * 8),
        *(int *)(lVar17 + 8) == 0)) ||
       ((uVar13 == *(uint *)(cur_mission + 0xd0) || (*(int *)(this + 0x4b4) == 0)))) {
      *(undefined4 *)(this + 0x1b0) = 0xffffffff;
      (**(code **)(**(long **)(this + 0x1a0) + 0x1b8))();
      (**(code **)(**(long **)(this + 0x1a8) + 0x1b8))();
      MVar9 = cur_mission[0xcd91];
      pMVar16 = cur_mission;
    }
    else {
      if (uVar13 != *(uint *)(this + 0x1b0)) {
        *(uint *)(this + 0x1b0) = uVar13;
        if (*(int *)(lVar17 + 0x3c) < 0) {
          pcVar23 = (char *)((long)*(int *)(lVar17 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8)
                            );
          prVar25 = (rglString *)(pcVar23 + 8);
          if (*pcVar23 == '\0') {
            prVar20 = (rglString *)
                      Language_Manager::get_data_text
                                ((Language_Manager *)&language_manager,
                                 (rglString *)(pcVar23 + 0x1d0));
            prVar25 = (rglString *)(pcVar23 + 8);
            if (prVar20 != (rglString *)0x0) {
              prVar25 = prVar20;
            }
          }
          uVar22 = rglString::char_p(prVar25);
        }
        else {
          uVar22 = rglString::char_p((rglString *)
                                     (&DAT_03127130 + (long)*(int *)(lVar17 + 0x3c) * 0x103c8));
        }
        rglString::rglString((rglString *)&local_478,"ui_watching_value");
                    /* try { // try from 00fcdd9e to 00fcddaa has its CatchHandler @ 00fcf7f4 */
        prVar25 = (rglString *)
                  Language_Manager::get_text
                            ((Language_Manager *)&language_manager,(rglString *)&local_478);
        pcVar23 = (char *)rglString::char_p(prVar25);
        rgl_snprintf(local_248,0x200,pcVar23,uVar22);
        rglString::~rglString((rglString *)&local_478);
        pcVar33 = *(code **)(**(long **)(this + 0x1a0) + 0x198);
        rglString::rglString((rglString *)&local_478,local_248);
                    /* try { // try from 00fcddfb to 00fcddfd has its CatchHandler @ 00fcf7ef */
        (*pcVar33)(*(undefined8 *)(this + 0x1a0),(rglString *)&local_478);
        rglString::~rglString((rglString *)&local_478);
        pcVar33 = *(code **)(**(long **)(this + 0x1a8) + 0x198);
        rglString::rglString((rglString *)&local_478,local_248);
                    /* try { // try from 00fcde2c to 00fcde2e has its CatchHandler @ 00fcf7ea */
        (*pcVar33)(*(undefined8 *)(this + 0x1a8),(rglString *)&local_478);
        rglString::~rglString((rglString *)&local_478);
      }
      pcVar33 = *(code **)(**(long **)(this + 0x1a0) + 0x1c0);
      if (pcVar33 == rglWidget_base::unhide) {
        puVar2 = (uint *)((long)*(long **)(this + 0x1a0) + 0x1c4);
        *puVar2 = *puVar2 & 0xfffffffe;
      }
      else {
        (*pcVar33)();
      }
      pMVar16 = cur_mission;
      pcVar33 = *(code **)(**(long **)(this + 0x1a8) + 0x1c0);
      if (pcVar33 == rglWidget_base::unhide) {
        puVar2 = (uint *)((long)*(long **)(this + 0x1a8) + 0x1c4);
        *puVar2 = *puVar2 & 0xfffffffe;
        MVar9 = pMVar16[0xcd91];
      }
      else {
        (*pcVar33)();
        MVar9 = cur_mission[0xcd91];
        pMVar16 = cur_mission;
      }
    }
    *(undefined4 *)(pMVar16 + 0x40) = 0x3a;
    if (MVar9 == (Mission)0x0) goto LAB_00fcb9ca;
    bVar44 = basic_game[0x7f60] != (Game)0x0;
    cur_game[0x754] = basic_game[0x7f60];
    if (bVar44) goto LAB_00fcb9e2;
LAB_00fcb747:
    if (basic_game[0x7f61] != '\0') {
      local_5c8 = local_5c8 * 0.2;
    }
  }
  if ((MVar9 == (Mission)0x0) && (rgl_config._208_4_ != 0)) {
    if (*(float *)(pMVar16 + 0xdbc8) <= 0.0) {
      local_5c8 = local_5c8 * *(float *)(pMVar16 + 0xdbb0);
    }
    else {
      fVar45 = ((float)((&rgl_cur_msec)[*(int *)(pMVar16 + 0xdbb8)] - *(long *)(pMVar16 + 0xdbc0)) /
               100000.0) / *(float *)(pMVar16 + 0xdbc8);
      if (fVar45 < 1.0) {
        local_5c8 = local_5c8 *
                    (fVar45 * *(float *)(pMVar16 + 0xdbb4) +
                    (1.0 - fVar45) * *(float *)(pMVar16 + 0xdbb0));
      }
      else {
        *(undefined4 *)(pMVar16 + 0xdbc8) = 0;
        local_5c8 = local_5c8 * *(float *)(pMVar16 + 0xdbb4);
        *(float *)(pMVar16 + 0xdbb0) = *(float *)(pMVar16 + 0xdbb4);
      }
    }
  }
  *(undefined4 *)(pMVar16 + 0x40) = 0x3b;
  handle_user_input(this,local_5c8);
  pMVar16 = cur_mission;
  TVar3 = this[0x600];
  *(undefined4 *)(cur_mission + 0x40) = 0x3c;
  if (TVar3 == (Tactical_window)0x0) {
    plVar27 = *(long **)(this + 0x2a0);
    uVar13 = *(uint *)((long)plVar27 + 0x1c4);
LAB_00fcba87:
    if ((uVar13 & 1) == 0) goto LAB_00fcb817;
  }
  else {
    plVar27 = *(long **)(this + 0x2a0);
    this[0x600] = (Tactical_window)0x0;
    uVar13 = *(uint *)((long)plVar27 + 0x1c4);
    if ((((uVar13 & 1) != 0) ||
        ((float)((&rgl_cur_msec)[*(int *)(this + 0x608)] - *(long *)(this + 0x610)) / 100000.0 <=
         0.0)) || (*(int *)(this + 0x5fc) < 0)) {
      if (*(int *)(this + 0x5f8) < -1) {
        if (*(code **)(*plVar27 + 0x1b8) == rglWidget_base::hide) {
          uVar13 = uVar13 | 1;
          *(uint *)((long)plVar27 + 0x1c4) = uVar13;
        }
        else {
          (**(code **)(*plVar27 + 0x1b8))();
          plVar27 = *(long **)(this + 0x2a0);
          uVar13 = *(uint *)((long)plVar27 + 0x1c4);
          pMVar16 = cur_mission;
        }
      }
      else {
        open_orders_panel(this);
        plVar27 = *(long **)(this + 0x2a0);
        uVar13 = *(uint *)((long)plVar27 + 0x1c4);
        pMVar16 = cur_mission;
      }
      goto LAB_00fcba87;
    }
    *(long *)(this + 0x610) = (&rgl_cur_msec)[*(int *)(this + 0x608)] + 50000;
LAB_00fcb817:
    uVar14 = *(uint *)(pMVar16 + 0xd0);
    if ((((int)uVar14 < 0) || (*(int *)(pMVar16 + 0xc) <= (int)uVar14)) ||
       ((lVar17 = (ulong)(uVar14 & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(pMVar16 + 0x28) + (ulong)(uVar14 >> 4) * 8),
        *(int *)(lVar17 + 8) == 0 || (*(int *)(lVar17 + 0x34) != 1)))) {
LAB_00fcb82a:
      if (*(code **)(*plVar27 + 0x1b8) == rglWidget_base::hide) {
        *(uint *)((long)plVar27 + 0x1c4) = uVar13 | 1;
      }
      else {
        (**(code **)(*plVar27 + 0x1b8))();
        pMVar16 = cur_mission;
      }
    }
    else if (-1 < *(int *)(this + 0x5fc)) {
      if ((float)((&rgl_cur_msec)[*(int *)(this + 0x608)] - *(long *)(this + 0x610)) / 100000.0 <
          0.0) {
        lVar17 = 0;
        do {
          plVar27 = *(long **)(this + lVar17 * 8 + 0x2a8);
          if (((*(byte *)((long)plVar27 + 0x1c4) & 1) == 0) &&
             ((int)lVar17 != *(int *)(this + 0x5fc))) {
            fVar45 = (float)((&rgl_cur_msec)[*(int *)(this + 0x608)] - *(long *)(this + 0x610)) /
                     100000.0;
            if (-0.2 <= fVar45) {
              (**(code **)(*plVar27 + 0x1b8))();
            }
            else {
              local_5c0 = (Presentation_container *)
                          (CONCAT44(local_5c0._4_4_,(int)(((-fVar45 - 0.2) * 255.0) / 0.3) << 0x18)
                          | 0xffffff);
              (**(code **)(*plVar27 + 0x180))(plVar27,&local_5c0);
              *(uint *)(*(long *)(*(long *)(this + lVar17 * 8 + 0x2a8) + 0x1c8) + 0x164) =
                   (int)(((-((float)((&rgl_cur_msec)[*(int *)(this + 0x608)] -
                                    *(long *)(this + 0x610)) / 100000.0) - 0.2) * 255.0) / 0.3) <<
                   0x18 | 0xffffff;
            }
          }
          lVar17 = lVar17 + 1;
        } while (lVar17 != 8);
        pMVar16 = cur_mission;
      }
      else {
        if (*(int *)(this + 0x5f8) < -1) goto LAB_00fcb82a;
        open_orders_panel(this);
        pMVar16 = cur_mission;
      }
    }
  }
  *(undefined4 *)(pMVar16 + 0x40) = 0x3d;
  if (((float)((&rgl_cur_msec)[*(int *)(pMVar16 + 0xcd98)] - *(long *)(pMVar16 + 0xcda0)) / 100000.0
       < -0.3) && (basic_game._32304_4_ != 1)) {
    Mission::clear_agent_actions(pMVar16);
    pMVar16 = cur_mission;
  }
  pMVar16[0xd7a8] = (Mission)0x0;
  *(undefined4 *)(pMVar16 + 0x40) = 0x3e;
  Mission::tick(pMVar16,local_5c8,true);
  *(undefined4 *)(cur_mission + 0x40) = 0x3f;
  update_camera(this,local_5c8);
  update_crosshair(this);
  update_health(this);
  fVar45 = _DAT_040f30f8;
  if (*(int *)(cur_mission + 0xd0) == -1) {
    pcVar33 = *(code **)(**(long **)(this + 0x1b8) + 0x1b8);
    if (pcVar33 == rglWidget_base::hide) {
      puVar2 = (uint *)((long)*(long **)(this + 0x1b8) + 0x1c4);
      *puVar2 = *puVar2 | 1;
      fVar45 = _DAT_040f30f8;
    }
    else {
      (*pcVar33)();
      fVar45 = _DAT_040f30f8;
    }
LAB_00fcbbc1:
    if (0.0 <= fVar45) goto LAB_00fcbbd5;
LAB_00fcc5f1:
    if (DAT_040f30f4 < 0.0) goto LAB_00fcbbd5;
    plVar27 = *(long **)(this + 0x1c0);
    if (*(code **)(*plVar27 + 0x98) == rglProgressbar_widget::set_value_f) {
      if (DAT_040f30f4 < 0.01) {
        fVar45 = 0.01;
      }
      else {
        fVar45 = 1.0;
        if (DAT_040f30f4 <= 1.0) {
          fVar45 = DAT_040f30f4;
        }
      }
      *(float *)((long)plVar27 + 0x304) = fVar45;
      *(undefined1 *)(plVar27 + 0x65) = 1;
    }
    else {
      (**(code **)(*plVar27 + 0x98))();
      plVar27 = *(long **)(this + 0x1c0);
    }
    if ((*(uint *)((long)plVar27 + 0x1c4) & 1) != 0) {
      pcVar33 = *(code **)(*plVar27 + 0x1c0);
      if (pcVar33 == rglWidget_base::unhide) {
        *(uint *)((long)plVar27 + 0x1c4) = *(uint *)((long)plVar27 + 0x1c4) & 0xfffffffe;
        goto LAB_00fcbbea;
      }
      goto LAB_00fce01f;
    }
  }
  else {
    plVar27 = *(long **)(this + 0x1b8);
    if (0.0 <= _DAT_040f30f8) {
      if (*(code **)(*plVar27 + 0x98) == rglProgressbar_widget::set_value_f) {
        if (_DAT_040f30f8 < 0.01) {
          fVar45 = 0.01;
        }
        else {
          fVar45 = 1.0;
          if (_DAT_040f30f8 <= 1.0) {
            fVar45 = _DAT_040f30f8;
          }
        }
        uVar13 = *(uint *)((long)plVar27 + 0x1c4);
        *(undefined1 *)(plVar27 + 0x65) = 1;
        *(float *)((long)plVar27 + 0x304) = fVar45;
        fVar45 = _DAT_040f30f8;
      }
      else {
        (**(code **)(*plVar27 + 0x98))();
        plVar27 = *(long **)(this + 0x1b8);
        uVar13 = *(uint *)((long)plVar27 + 0x1c4);
        fVar45 = _DAT_040f30f8;
      }
      _DAT_040f30f8 = fVar45;
      if ((uVar13 & 1) == 0) {
LAB_00fcbbb9:
        fVar45 = _DAT_040f30f8;
      }
      else {
        pcVar33 = *(code **)(*plVar27 + 0x1c0);
        if (pcVar33 != rglWidget_base::unhide) goto LAB_00fcfa85;
        *(uint *)((long)plVar27 + 0x1c4) = uVar13 & 0xfffffffe;
      }
      goto LAB_00fcbbc1;
    }
    if ((*(uint *)((long)plVar27 + 0x1c4) & 1) != 0) goto LAB_00fcbbc1;
    pcVar33 = *(code **)(*plVar27 + 0x1b8);
    if (pcVar33 != rglWidget_base::hide) {
LAB_00fcfa85:
      (*pcVar33)();
      goto LAB_00fcbbb9;
    }
    *(uint *)((long)plVar27 + 0x1c4) = *(uint *)((long)plVar27 + 0x1c4) | 1;
    if (fVar45 < 0.0) goto LAB_00fcc5f1;
LAB_00fcbbd5:
    plVar27 = *(long **)(this + 0x1c0);
    if ((*(uint *)((long)plVar27 + 0x1c4) & 1) == 0) {
      pcVar33 = *(code **)(*plVar27 + 0x1b8);
      if (pcVar33 == rglWidget_base::hide) {
        *(uint *)((long)plVar27 + 0x1c4) = *(uint *)((long)plVar27 + 0x1c4) | 1;
      }
      else {
LAB_00fce01f:
        (*pcVar33)();
      }
    }
  }
LAB_00fcbbea:
  pMVar37 = cur_mission;
  pMVar16 = cur_mission + 0xcd91;
  *(undefined4 *)(cur_mission + 0x40) = 0x40;
  if ((*pMVar16 != (Mission)0x0) && (module_ini_options._380_4_ != 0)) {
    if (-1 < DAT_03117f10) {
      if (*(int *)(&DAT_0312730c + (long)DAT_03117f10 * 0x103c8) != *(int *)(this + 0x270)) {
        *(int *)(this + 0x270) = *(int *)(&DAT_0312730c + (long)DAT_03117f10 * 0x103c8);
        __sprintf_chk(local_248,1,0x20,"%d");
        pcVar33 = *(code **)(**(long **)(this + 600) + 0x198);
        rglString::rglString((rglString *)&local_478,local_248);
                    /* try { // try from 00fcbc9a to 00fcbc9c has its CatchHandler @ 00fcfb43 */
        (*pcVar33)(*(undefined8 *)(this + 600),(rglString *)&local_478);
        rglString::~rglString((rglString *)&local_478);
        pcVar33 = *(code **)(**(long **)(this + 0x260) + 0x198);
        rglString::rglString((rglString *)&local_478,local_248);
                    /* try { // try from 00fcbccb to 00fcbccd has its CatchHandler @ 00fcfb3a */
        (*pcVar33)(*(undefined8 *)(this + 0x260),(rglString *)&local_478);
        rglString::~rglString((rglString *)&local_478);
        pMVar37 = cur_mission;
      }
    }
  }
  lVar17 = *(long *)(*(long *)(this + 0x170) + 0x318);
  if (*(float *)(pMVar37 + 0xdb9c) <= 0.0) {
    uVar13 = *(uint *)(pMVar37 + 0xdb94);
  }
  else {
    fVar45 = ((float)((&rgl_cur_msec)[*(int *)(pMVar37 + 0xdba0)] - *(long *)(pMVar37 + 0xdba8)) /
             100000.0) / *(float *)(pMVar37 + 0xdb9c);
    if (fVar45 < 1.0) {
      uVar13 = *(uint *)(pMVar37 + 0xdb94);
      uVar14 = *(uint *)(pMVar37 + 0xdb98);
      fVar46 = 1.0 - fVar45;
      uVar13 = (int)(fVar45 * (float)(uVar14 >> 0x18) + fVar46 * (float)(uVar13 >> 0x18)) << 0x18 |
               (int)(long)((float)(uVar14 >> 8 & 0xff) * fVar45 +
                          (float)(uVar13 >> 8 & 0xff) * fVar46) << 8 |
               (uint)(long)((float)(uVar14 & 0xff) * fVar45 + (float)(uVar13 & 0xff) * fVar46) |
               (int)((float)(uVar14 >> 0x10 & 0xff) * fVar45 +
                    (float)(uVar13 >> 0x10 & 0xff) * fVar46) << 0x10;
    }
    else {
      uVar13 = *(uint *)(pMVar37 + 0xdb98);
      *(undefined4 *)(pMVar37 + 0xdb9c) = 0;
      *(uint *)(pMVar37 + 0xdb94) = uVar13;
    }
  }
  *(uint *)(lVar17 + 200) = uVar13;
  rglWindow_manager::pop_msg_line_que((rglWindow_manager *)&rgl_window_manager);
  pMVar16 = cur_mission;
  *(undefined4 *)(cur_mission + 0x40) = 0x2c;
  pGVar30 = cur_game;
  if ((((rgl_config._196_4_ != 0) && (basic_game._32304_4_ != 1)) &&
      ((DAT_0449e314 != 0 || (DAT_0449e514 != 0)))) && ((DAT_0449e2e8 != 0 && (DAT_0449e6e8 == 0))))
  {
    if (*(int *)(cur_game + 0x19634) != 0) {
      pcVar33 = *(code **)(**(long **)(this + 0x1f8) + 0x1c0);
      if (pcVar33 == rglWidget_base::unhide) {
        puVar2 = (uint *)((long)*(long **)(this + 0x1f8) + 0x1c4);
        *puVar2 = *puVar2 & 0xfffffffe;
      }
      else {
        (*pcVar33)();
      }
      leave_edit_mode((bool)this[0x4fc]);
      this[0x4fc] = (Tactical_window)0x0;
      goto LAB_00fcd146;
    }
    uVar13 = *(uint *)(pMVar16 + 0xd0);
    if ((int)uVar13 < 0) {
      *(undefined8 *)(this + 0x46c) = *(undefined8 *)(this + 0x42c);
      *(undefined8 *)(this + 0x474) = *(undefined8 *)(this + 0x434);
    }
    else {
      lVar17 = (ulong)(uVar13 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(pMVar16 + 0x28) + (ulong)(uVar13 >> 4) * 8);
      uVar22 = *(undefined8 *)(lVar17 + 0x44);
      *(undefined8 *)(this + 0x474) = *(undefined8 *)(lVar17 + 0x4c);
      *(undefined8 *)(this + 0x46c) = uVar22;
      *(float *)(this + 0x474) = *(float *)(this + 0x474) + 1.5;
    }
    *(undefined4 *)(pGVar30 + 0x14174) = 0;
    *(undefined4 *)(pGVar30 + 0x19634) = 1;
    *(undefined4 *)(pGVar30 + 0x197f0) = 0;
    *(undefined4 *)(pGVar30 + 0x1978c) = 0xffffffff;
    std::vector<int,std::allocator<int>>::resize
              ((vector<int,std::allocator<int>> *)(pGVar30 + 0x19790),0);
    pGVar30 = cur_game;
    pMVar16 = cur_mission;
    *(undefined4 *)(cur_game + 0x197ac) = 0;
    *(undefined4 *)(pGVar30 + 0x19654) = 0x3f800000;
    Mission::enter_edit_mode(pMVar16);
    pMVar16 = cur_mission;
    this[0x4fc] = (Tactical_window)0x0;
  }
  bVar44 = true;
  if ((pMVar16[0xcd90] != (Mission)0x0) &&
     (0.0 <= (float)((&rgl_cur_msec)[*(int *)(pMVar16 + 0xcd80)] - *(long *)(pMVar16 + 0xcd88)) /
             100000.0)) {
    lVar17 = DAT_040f40b0;
    if (DAT_040f40b0 == DAT_040f40b8) {
      lVar17 = *(long *)(DAT_040f40c8 + -8) + 0x200;
    }
    bVar44 = *(int *)(lVar17 + -4) == 0;
  }
  if (DAT_019dcd28 != -1) {
    if (DAT_019dcd28 == 0) {
      rglAI_mesh::recompute_face_neighbours((rglAI_mesh *)(pMVar16 + 0xd9d0));
      pMVar16 = cur_mission;
      lVar17 = (long)*(int *)(cur_mission + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208);
      if ((*(byte *)(lVar17 + 0x159) & 1) != 0) {
        lVar26 = lVar17 + 0x7fe8;
        rglString::clear((rglString *)(lVar17 + 0x8098));
        rglString::reset_cursor((rglString *)(lVar17 + 0x8098));
        (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x30))(lVar26,pMVar16 + 0xcec8);
        (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x30))(lVar26,pMVar16 + 0xd760);
        (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x30))(lVar26,pMVar16 + 0xd764);
        if (0 < *(int *)(pMVar16 + 0xcec8)) {
          pMVar37 = pMVar16 + 0xcf70;
          local_5dc = 0;
          do {
            (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x30))(lVar26,pMVar37);
            (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x18))(lVar26,pMVar37 + -0x98);
            pcVar33 = *(code **)(*(long *)(lVar17 + 0x7fe8) + 0x30);
            if (*(long *)(pMVar37 + 8) == 0) {
              local_5c0 = (Presentation_container *)((ulong)local_5c0._4_4_ << 0x20);
              (*pcVar33)(lVar26,&local_5c0);
            }
            else {
              local_5c0._0_4_ = 1;
              (*pcVar33)(lVar26,&local_5c0);
              local_5c4 = 0;
              local_5c0 = (Presentation_container *)((ulong)local_5c0._4_4_ << 0x20);
              if (0 < *(int *)(pMVar16 + 0xd764)) {
                local_5fc = 0;
                local_608 = 0;
                bVar7 = false;
                local_604 = 0;
                do {
                  if (0 < *(int *)(pMVar16 + 0xd760)) {
                    iVar34 = 0;
                    do {
                      while (fVar45 = *(float *)(*(long *)(pMVar37 + 8) +
                                                ((long)iVar34 * 0x1a4 + (long)local_5fc) * 4),
                            *(int *)pMVar37 == -0x3115) {
                        if (((uint)fVar45 & 0xffffff) != 0xffffff) goto LAB_00fce838;
                        if (!bVar7) goto LAB_00fce7f6;
LAB_00fce9a5:
                        (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x30))(lVar26);
                        if ((int)(uint)local_5c0 < 1) {
                          iVar42 = *(int *)(pMVar16 + 0xd760);
                        }
                        else {
                          iVar35 = 0;
                          iVar15 = local_604;
                          iVar39 = local_608;
                          do {
                            if (*(int *)pMVar37 < 0) {
                              (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x60))(lVar26);
                            }
                            else {
                              fVar46 = *(float *)(*(long *)(pMVar37 + 8) +
                                                 ((long)iVar39 + (long)iVar15 * 0x1a4) * 4) * 255.0;
                              fVar45 = floorf(fVar46);
                              iVar42 = (int)fVar45;
                              if (0.5 < fVar46 - fVar45) {
                                iVar42 = (int)fVar45 + 1;
                              }
                              if (0xff < iVar42) {
                                iVar42 = 0xff;
                              }
                              if (iVar42 < 0) {
                                iVar42 = 0;
                              }
                              local_5c9 = (undefined1)iVar42;
                              (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x28))(lVar26);
                            }
                            iVar42 = *(int *)(pMVar16 + 0xd760);
                            iVar15 = iVar15 + 1;
                            if (iVar42 <= iVar15) {
                              iVar39 = iVar39 + 1;
                              iVar15 = 0;
                            }
                            iVar35 = iVar35 + 1;
                          } while (iVar35 < (int)(uint)local_5c0);
                        }
                        local_5c0 = (Presentation_container *)
                                    ((ulong)local_5c0 & 0xffffffff00000000);
                        local_5c4 = 1;
                        bVar7 = false;
LAB_00fce802:
                        iVar34 = iVar34 + 1;
                        if (iVar42 <= iVar34) goto LAB_00fce854;
                      }
                      if ((-0.001 < fVar45) && (fVar45 < 0.001)) {
                        if (bVar7) goto LAB_00fce9a5;
LAB_00fce7f6:
                        local_5c4 = local_5c4 + 1;
                        iVar42 = *(int *)(pMVar16 + 0xd760);
                        goto LAB_00fce802;
                      }
LAB_00fce838:
                      if (!bVar7) {
                        (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x30))(lVar26,&local_5c4);
                        local_5c4 = 0;
                        bVar7 = true;
                        local_5c0 = (Presentation_container *)CONCAT44(local_5c0._4_4_,1);
                        iVar42 = *(int *)(pMVar16 + 0xd760);
                        local_608 = local_5fc;
                        local_604 = iVar34;
                        goto LAB_00fce802;
                      }
                      local_5c0 = (Presentation_container *)
                                  CONCAT44(local_5c0._4_4_,(uint)local_5c0 + 1);
                      iVar34 = iVar34 + 1;
                    } while (iVar34 < *(int *)(pMVar16 + 0xd760));
                  }
LAB_00fce854:
                  local_5fc = local_5fc + 1;
                } while (local_5fc < *(int *)(pMVar16 + 0xd764));
                if (bVar7) {
                  (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x30))(lVar26,&local_5c0);
                  if (0 < (int)(uint)local_5c0) {
                    iVar34 = 0;
                    do {
                      if (*(int *)pMVar37 < 0) {
                        (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x60))
                                  (lVar26,*(long *)(pMVar37 + 8) +
                                          ((long)local_604 * 0x1a4 + (long)local_608) * 4);
                      }
                      else {
                        fVar46 = *(float *)(*(long *)(pMVar37 + 8) +
                                           ((long)local_608 + (long)local_604 * 0x1a4) * 4) * 255.0;
                        fVar45 = floorf(fVar46);
                        iVar42 = (int)fVar45;
                        if (0.5 < fVar46 - fVar45) {
                          iVar42 = (int)fVar45 + 1;
                        }
                        if (0xff < iVar42) {
                          iVar42 = 0xff;
                        }
                        if (iVar42 < 0) {
                          iVar42 = 0;
                        }
                        local_5c9 = (undefined1)iVar42;
                        (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x28))(lVar26,&local_5c9);
                      }
                      local_604 = local_604 + 1;
                      if (*(int *)(pMVar16 + 0xd760) <= local_604) {
                        local_608 = local_608 + 1;
                        local_604 = 0;
                      }
                      iVar34 = iVar34 + 1;
                    } while (iVar34 < (int)(uint)local_5c0);
                  }
                  goto LAB_00fceb43;
                }
              }
              (**(code **)(*(long *)(lVar17 + 0x7fe8) + 0x30))(lVar26,&local_5c4);
            }
LAB_00fceb43:
            local_5dc = local_5dc + 1;
            pMVar37 = pMVar37 + 0xa8;
          } while (local_5dc < *(int *)(pMVar16 + 0xcec8));
        }
      }
      rglString::clear((rglString *)(lVar17 + 0x81e0));
      rglString::reset_cursor((rglString *)(lVar17 + 0x81e0));
      rglAI_mesh::dump_to_stream
                ((rglAI_mesh *)(pMVar16 + 0xd9d0),(rglIO_binary_stream *)(lVar17 + 0x8130));
      Mission::copy_mission_objects_to_scene(cur_mission);
      Game::save_scene_objects(cur_game,*(int *)(cur_mission + 0xc85c));
      pMVar16 = cur_mission;
    }
    else {
      bVar44 = false;
    }
    DAT_019dcd28 = -1;
  }
  uVar13 = *(uint *)(pMVar16 + 0xd0);
  if ((((int)uVar13 < 0) || (*(int *)(pMVar16 + 0xc) <= (int)uVar13)) ||
     (lVar17 = (ulong)(uVar13 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(pMVar16 + 0x28) + (ulong)(uVar13 >> 4) * 8),
     *(int *)(lVar17 + 8) == 0)) {
LAB_00fcc688:
    iVar34 = *(int *)(this + 0x4d8);
    *(undefined4 *)(this + 0x4dc) = 0xffffffff;
joined_r0x00fcc6a0:
    if ((iVar34 != 9) || (*(int *)(this + 0x4e4) == 0)) goto LAB_00fcc6a6;
    if ((int)uVar13 < 0) goto LAB_00fcc0d7;
LAB_00fcc6c7:
    pGVar30 = cur_game;
    lVar17 = game_menus;
    if ((int)uVar13 < *(int *)(pMVar16 + 0xc)) {
      lVar26 = (ulong)(uVar13 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(pMVar16 + 0x28) + (ulong)(uVar13 >> 4) * 8);
      if (((((*(int *)(lVar26 + 8) != 0) && (*(int *)(lVar26 + 0x34) == 1)) && (iVar34 - 9U < 2)) &&
          ((uVar14 = *(uint *)(this + 0x4dc), -1 < (int)uVar14 &&
           (lVar26 = (ulong)(uVar14 & 0xf) * 0x2b8 +
                     *(long *)(*(long *)(pMVar16 + 0xd9b0) + (ulong)(uVar14 >> 4) * 8),
           ((uint)*(undefined8 *)((long)*(int *)(lVar26 + 0x1b8) * 0x118 + mob_kinds + 0x98) &
           0x8800) == 0x8800)))) && (*(int *)(this + 0x4e4) != 0)) {
        DAT_040f30f4 = *(float *)(lVar26 + 0x274) / *(float *)(lVar26 + 0x270);
        _DAT_040f3108 = (&rgl_cur_msec)[DAT_040f3100] + 200000;
      }
      lVar26 = (ulong)(uVar13 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(pMVar16 + 0x28) + (ulong)(uVar13 >> 4) * 8);
      if (((*(int *)(lVar26 + 8) != 0) && (*(int *)(lVar26 + 0x34) == 1)) &&
         ((((uVar13 = *(uint *)(this + 0x4dc), (int)uVar13 < 0 ||
            (((*(int *)(pMVar16 + 0xd994) <= (int)uVar13 ||
              (lVar26 = (ulong)(uVar13 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(pMVar16 + 0xd9b0) + (ulong)(uVar13 >> 4) * 8),
              *(int *)(lVar26 + 8) == 0)) || ((iVar34 - 6U & 0xfffffffd) == 0)))) ||
           (((iVar34 - 1U < 4 ||
             ((*(byte *)((long)*(int *)(lVar26 + 0x1b8) * 0x118 + mob_kinds + 0x99) & 0x80) == 0))
            || (*(int *)(this + 0x4e4) == 0)))) && (0.0 <= DAT_040f30f4)))) {
        DAT_040f30f4 = -1.0;
      }
    }
    bVar7 = false;
    iVar42 = -1;
    if (DAT_020b5084 == '\0') {
      if (((-1 < DAT_040f5520) && ((&rgl_keys)[DAT_040f5520] != 0)) &&
         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5520 * 4) == 0)) {
        bVar6 = true;
        bVar7 = true;
        if ((-1 < DAT_040f5524) && (bVar7 = true, (&rgl_keys)[DAT_040f5524] != 0))
        goto LAB_00fcd8ef;
joined_r0x00fcc824:
        if (((iVar34 != 4) || (!bVar7)) || (*(int *)(this + 0x4e4) == 0)) goto LAB_00fcc82a;
        iVar34 = *(int *)((long)*(int *)(pMVar16 + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208)
                          + 0x344 + (long)*(int *)(this + 0x4dc) * 4);
        if (iVar34 == 100000) {
          iVar42 = -1;
          bVar7 = false;
          bVar44 = false;
        }
        else {
          *(int *)(cur_game + 0x1446c) = iVar34;
          *(undefined4 *)(pGVar30 + 0x14470) = 0;
          iVar42 = -1;
          bVar7 = false;
        }
        goto LAB_00fcd97d;
      }
      if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
        bVar6 = false;
LAB_00fcd8ef:
        bVar7 = bVar6;
        if (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5524 * 4) == 0) {
          bVar7 = true;
        }
        goto joined_r0x00fcc824;
      }
LAB_00fcc82a:
      if (((DAT_040f5520 < 0) || ((&rgl_keys)[DAT_040f5520] == 0)) ||
         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5520 * 4) != 0)) {
        if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
          bVar7 = false;
          goto LAB_00fcec72;
        }
LAB_00fcec90:
        if (((DAT_040f5520 < 0) || ((&rgl_keys)[DAT_040f5520] == 0)) ||
           (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5520 * 4) != 0)) {
          if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
            bVar7 = false;
            goto LAB_00fceceb;
          }
LAB_00fced59:
          if (((DAT_040f5520 < 0) || ((&rgl_keys)[DAT_040f5520] == 0)) ||
             (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5520 * 4) != 0)) {
            if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
              bVar7 = false;
              goto LAB_00fceda0;
            }
          }
          else {
            bVar6 = true;
            if ((-1 < DAT_040f5524) && (bVar7 = true, (&rgl_keys)[DAT_040f5524] != 0)) {
LAB_00fceda0:
              bVar6 = bVar7;
              if (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5524 * 4) == 0) {
                bVar6 = true;
              }
            }
            if (((iVar34 == 5) && (bVar6)) && (*(int *)(this + 0x4e4) != 0)) {
              iVar34 = *(int *)((ulong)(*(uint *)(this + 0x4dc) & 0xf) * 0x2b8 +
                                *(long *)(*(long *)(pMVar16 + 0xd9b0) +
                                         (ulong)(*(uint *)(this + 0x4dc) >> 4) * 8) + 600);
              lVar17 = (long)*(int *)(pMVar16 + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208);
              if ((iVar34 < *(int *)(lVar17 + 0x3c8)) && (-1 < iVar34)) {
                iVar42 = *(int *)(lVar17 + 0x388 + (long)iVar34 * 4);
                bVar7 = true;
              }
              else {
                iVar42 = -1;
                bVar7 = true;
              }
              goto LAB_00fcd97d;
            }
          }
          if (((DAT_040f5520 < 0) || ((&rgl_keys)[DAT_040f5520] == 0)) ||
             (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5520 * 4) != 0)) {
            if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
              bVar7 = false;
              goto LAB_00fcee01;
            }
          }
          else {
            bVar6 = true;
            if ((-1 < DAT_040f5524) && (bVar7 = true, (&rgl_keys)[DAT_040f5524] != 0)) {
LAB_00fcee01:
              bVar6 = bVar7;
              if (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5524 * 4) == 0) {
                bVar6 = true;
              }
            }
            if (((iVar34 == 6) && (bVar6)) && (*(int *)(this + 0x4e4) != 0)) {
              iVar42 = -1;
              bVar7 = false;
              lVar26 = (ulong)(*(uint *)(this + 0x4dc) & 0xf) * 0x2b8 +
                       *(long *)(*(long *)(pMVar16 + 0xd9b0) +
                                (ulong)(*(uint *)(this + 0x4dc) >> 4) * 8);
              iVar34 = *(int *)(lVar26 + 0x25c);
              *(undefined4 *)(cur_game + 0x14470) = *(undefined4 *)(lVar26 + 600);
              Statement_block::run
                        ((Statement_block *)
                         ((long)iVar34 * 0x318 +
                          *(long *)(lVar17 + (long)(int)cur_meta_mission._708_4_ * 0x288 + 0x280) +
                         0x270),0x10);
              pMVar16 = cur_mission;
              goto LAB_00fcd97d;
            }
          }
          if (((_DAT_040f5580 < 0) || ((&rgl_keys)[_DAT_040f5580] == 0)) ||
             (*(int *)((long)&DAT_0449e6a0 + (long)_DAT_040f5580 * 4) != 0)) {
            if ((-1 < _DAT_040f5584) && ((&rgl_keys)[_DAT_040f5584] != 0)) {
              bVar7 = false;
              goto LAB_00fcee62;
            }
LAB_00fceeb6:
            iVar42 = -1;
            bVar7 = false;
          }
          else {
            if ((-1 < _DAT_040f5584) && ((&rgl_keys)[_DAT_040f5584] != 0)) {
              bVar7 = true;
LAB_00fcee62:
              if ((*(int *)((long)&DAT_0449e6a0 + (long)_DAT_040f5584 * 4) != 0) && (!bVar7))
              goto LAB_00fceeb6;
            }
            if (basic_game._32304_4_ == 1) {
              MPL_event::MPL_event((MPL_event *)&local_478);
              Network_manager::get_drop_item_event
                        ((Network_manager *)&network_manager,(MPL_event *)&local_478);
              goto LAB_00fceee7;
            }
            iVar42 = -1;
            bVar7 = false;
            Server_network::process_drop_item_event
                      ((Server_network *)&DAT_044de8b0,(int *)(pMVar16 + 0xd0));
            pMVar16 = cur_mission;
          }
        }
        else {
          bVar6 = true;
          if ((-1 < DAT_040f5524) && (bVar7 = true, (&rgl_keys)[DAT_040f5524] != 0)) {
LAB_00fceceb:
            bVar6 = bVar7;
            if (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5524 * 4) == 0) {
              bVar6 = true;
            }
          }
          if (((iVar34 != 7) || (!bVar6)) || (*(int *)(this + 0x4e4) == 0)) goto LAB_00fced59;
          if (basic_game._32304_4_ != 1) {
            iVar42 = -1;
            bVar7 = false;
            Server_network::process_pick_up_item_event
                      ((Server_network *)&DAT_044de8b0,(int *)(pMVar16 + 0xd0),(int *)(this + 0x4dc)
                      );
            pMVar16 = cur_mission;
            goto LAB_00fcd97d;
          }
          MPL_event::MPL_event((MPL_event *)&local_478);
          Network_manager::get_pick_up_item_event
                    ((Network_manager *)&network_manager,(MPL_event *)&local_478,
                     (int *)(this + 0x4dc));
LAB_00fceee7:
          iVar42 = -1;
          bVar7 = false;
          Network_player::add_event_to_send((Network_player *)&DAT_03117f78,(MPL_event *)&local_478)
          ;
          pMVar16 = cur_mission;
        }
LAB_00fcd97d:
        if (DAT_040f5660 < 0) goto LAB_00fcc8d2;
LAB_00fcd98c:
        if (((&rgl_keys)[DAT_040f5660] == 0) ||
           (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5660 * 4) != 0)) goto LAB_00fcc8d2;
        lVar17 = (long)DAT_040f5664;
        if ((-1 < DAT_040f5664) && ((&rgl_keys)[lVar17] != 0)) {
          bVar6 = true;
          goto LAB_00fcc8f2;
        }
LAB_00fcd9bb:
        basic_game._2048_8_ = 0;
        lVar17 = (long)*(int *)(pMVar16 + 0xc858) * 0x208 + mission_templates;
        if (0 < *(int *)(lVar17 + 0x1f0)) {
          lVar26 = 0;
          iVar34 = 0;
          do {
            pTVar41 = (Trigger *)(lVar26 + *(long *)(lVar17 + 0x1f8));
            iVar34 = iVar34 + 1;
            lVar26 = lVar26 + 400;
            Trigger::tick(pTVar41,-0x16);
          } while (iVar34 < *(int *)(lVar17 + 0x1f0));
          pMVar16 = cur_mission;
          if (basic_game._2048_8_ != 0) {
            bVar7 = true;
          }
        }
      }
      else {
        bVar7 = true;
        if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
LAB_00fcec72:
          if (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5524 * 4) == 0) {
            bVar7 = true;
          }
        }
        if (((iVar34 != 1) || (!bVar7)) || (*(int *)(this + 0x4e4) == 0)) goto LAB_00fcec90;
        if (pMVar16[0xdbcc] != (Mission)0x0) {
          iVar42 = -1;
          bVar7 = false;
          Game::run_game_script(cur_game,0x32,*(int *)(this + 0x4dc),0);
          pMVar16 = cur_mission;
          goto LAB_00fcd97d;
        }
        bVar7 = false;
        iVar42 = -1;
        *(undefined4 *)(pMVar16 + 0xd8e8) = *(undefined4 *)(this + 0x4dc);
        if (-1 < DAT_040f5660) goto LAB_00fcd98c;
LAB_00fcc8d2:
        lVar17 = (long)DAT_040f5664;
        if (-1 < DAT_040f5664) {
          bVar6 = false;
          if ((&rgl_keys)[lVar17] != 0) {
LAB_00fcc8f2:
            if ((*(int *)((long)&DAT_0449e6a0 + lVar17 * 4) == 0) || (bVar6)) goto LAB_00fcd9bb;
          }
        }
      }
    }
  }
  else {
    plVar27 = *(long **)(this + 0x158);
    lVar26 = *(long *)(this + 0x160) - (long)plVar27 >> 3;
    if (lVar26 != 0) {
      if ((*(byte *)(*plVar27 + 0x1c) & 1) != 0) {
        lVar29 = 1;
        do {
          if (lVar29 == lVar26) goto LAB_00fcbfb7;
          plVar24 = plVar27 + lVar29;
          lVar29 = lVar29 + 1;
        } while ((*(byte *)(*plVar24 + 0x1c) & 1) != 0);
      }
      goto LAB_00fcc688;
    }
LAB_00fcbfb7:
    if (*(int *)(lVar17 + 0x34) != 1) {
LAB_00fcc05d:
      rglWindow_manager::set_overlay_mesh
                ((rglWindow_manager *)&rgl_window_manager,(rglMesh *)0x0,true);
      local_478 = 0x3f000000;
      local_474 = 0x3f000000;
      rglWindow_manager::set_overlay_mesh_position
                ((rglWindow_manager *)&rgl_window_manager,(rglVec2 *)&local_478,1);
      iVar34 = *(int *)(this + 0x4d8);
      pMVar16 = cur_mission;
LAB_00fcc0ad:
      uVar13 = *(uint *)(pMVar16 + 0xd0);
      goto joined_r0x00fcc6a0;
    }
    if (((pMVar16[0x59cf9] != (Mission)0x0) ||
        ((this[0x5e8] != (Tactical_window)0x0 &&
         (0.3 < (float)((&rgl_cur_msec)[*(int *)(this + 0x5d8)] - *(long *)(this + 0x5e0)) /
                100000.0)))) ||
       (0.1 < (float)((&rgl_cur_msec)[*(int *)(this + 0x4c8)] - *(long *)(this + 0x4d0)) / 100000.0)
       ) {
LAB_00fce1f1:
      update_focus_object(this);
      pMVar16 = cur_mission;
      iVar34 = *(int *)(this + 0x4d8);
      *(undefined8 *)(this + 0x4d0) = (&rgl_cur_msec)[*(int *)(this + 0x4c8)];
      pMVar16[0x59cf9] = (Mission)0x0;
joined_r0x00fcc05b:
      if (iVar34 == -1) goto LAB_00fcc05d;
      goto LAB_00fcc0ad;
    }
    iVar34 = *(int *)(this + 0x4d8);
    if (iVar34 != 7) goto joined_r0x00fcc05b;
    uVar14 = *(uint *)(this + 0x4dc);
    if ((((int)uVar14 < 0) || (*(int *)(pMVar16 + 0xd994) <= (int)uVar14)) ||
       (*(int *)((ulong)(uVar14 & 0xf) * 0x2b8 +
                 *(long *)(*(long *)(pMVar16 + 0xd9b0) + (ulong)(uVar14 >> 4) * 8) + 8) == 0))
    goto LAB_00fce1f1;
LAB_00fcc6a6:
    if (0.0 <= _DAT_040f30f8) {
      _DAT_040f30f8 = -1.0;
    }
    if (-1 < (int)uVar13) goto LAB_00fcc6c7;
LAB_00fcc0d7:
    iVar42 = -1;
    bVar7 = false;
  }
  if ((((rgl_config._196_4_ != 0) && (DAT_0449e380 != 0)) && (DAT_0449e338 == 0)) &&
     (DAT_0449e738 != 0)) {
    Mission::shade_object_meshes(pMVar16);
    pMVar16 = cur_mission;
    if ((*(byte *)((long)*(int *)(cur_mission + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) +
                  0x159) & 1) == 0) {
      iVar34 = *(int *)(cur_mission + 0xcdac);
      pMVar37 = cur_mission + 0xcdb0;
      this_00 = *(rglScene **)cur_mission;
      if ((Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame == '\0') &&
         (iVar15 = __cxa_guard_acquire(&Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::
                                        ent_frame), iVar15 != 0)) {
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._0_4_ = 0x3f800000;
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._4_4_ = 0;
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._8_4_ = 0;
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._16_4_ = 0;
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._20_4_ = 0x3f800000;
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._24_4_ = 0;
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._32_4_ = 0;
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._36_4_ = 0;
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._40_4_ = 0x3f800000;
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._48_4_ = 0;
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._52_4_ = 0;
        Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame._56_4_ = 0;
        __cxa_guard_release(&Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame);
      }
      if (0 < iVar34) {
        do {
          lVar17 = *(long *)(*(rglMesh **)pMVar37 + 0x150);
          if (((*(byte *)(*(long *)(lVar17 + 0x168) + 0xac) & 0x80) != 0) &&
             ((*(uint *)(lVar17 + 0xb0) & 0x700) != 0x300)) {
            rglScene::shade_mesh
                      (this_00,*(rglMesh **)pMVar37,
                       (rglMatrix_frame *)
                       Mission::shade_sub_meshes(rglScene*,rglMesh**,int)::ent_frame,1);
          }
          pMVar37 = pMVar37 + 8;
        } while (pMVar16 + (ulong)(iVar34 - 1) * 8 + 0xcdb8 != pMVar37);
      }
    }
    local_5c4 = local_5c4 & 0xffffff00;
    local_5c0 = (Presentation_container *)CONCAT44(local_5c0._4_4_,0xffffff00);
    rglString::rglString((rglString *)&local_478,"meshes shaded.. ");
                    /* try { // try from 00fcc18a to 00fcc18e has its CatchHandler @ 00fcfab0 */
    rglWindow_manager::post_message_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_478,(int *)&local_5c0,
               (bool *)&local_5c4);
    rglString::~rglString((rglString *)&local_478);
    rgl_need_to_reset_device = 1;
    pMVar16 = cur_mission;
  }
  if (*(int *)(this + 0x4e8) == 0) {
LAB_00fcde9c:
    bVar44 = false;
  }
  else if (*(int *)(this + 0x4ec) == 0) {
    lVar17 = (long)*(int *)(pMVar16 + 0xc858) * 0x208 + mission_templates;
    if (*(int *)(lVar17 + 0x1f0) < 1) goto LAB_00fcde9c;
    lVar26 = 0;
    iVar34 = 0;
    do {
      pTVar41 = (Trigger *)(lVar26 + *(long *)(lVar17 + 0x1f8));
      iVar34 = iVar34 + 1;
      lVar26 = lVar26 + 400;
      Trigger::tick(pTVar41,-0x1e);
    } while (iVar34 < *(int *)(lVar17 + 0x1f0));
    bVar44 = false;
    pMVar16 = cur_mission;
  }
  pGVar30 = cur_game;
  if (((_DAT_040f5590 < 0) || ((&rgl_keys)[_DAT_040f5590] == 0)) ||
     (*(int *)((long)&DAT_0449e6a0 + (long)_DAT_040f5590 * 4) != 0)) {
    if ((-1 < _DAT_040f5594) && (bVar6 = false, (&rgl_keys)[_DAT_040f5594] != 0)) goto LAB_00fcc26b;
LAB_00fcc92e:
    if (((DAT_0449e2a4 != 0) && (DAT_0449e6a0._4_4_ == 0)) ||
       ((DAT_0449e680 != 0 && (DAT_0449ea80 == 0)))) {
      if (*(int *)(cur_game + 0x19630) == 0) {
        if ((*(byte *)(*(long *)(this + 0x2a0) + 0x1c4) & 1) != 0) {
          basic_game._2048_8_ = 0;
          lVar17 = (long)*(int *)(pMVar16 + 0xc858) * 0x208 + mission_templates;
          if (0 < *(int *)(lVar17 + 0x1f0)) {
            lVar26 = 0;
            iVar34 = 0;
            do {
              pTVar41 = (Trigger *)(lVar26 + *(long *)(lVar17 + 0x1f8));
              iVar34 = iVar34 + 1;
              lVar26 = lVar26 + 400;
              Trigger::tick(pTVar41,-0x17);
            } while (iVar34 < *(int *)(lVar17 + 0x1f0));
            goto LAB_00fcc305;
          }
        }
      }
      else {
        *(undefined4 *)(cur_game + 0x19630) = 0;
        DAT_020b5084 = '\0';
      }
    }
  }
  else {
    if ((-1 < _DAT_040f5594) && ((&rgl_keys)[_DAT_040f5594] != 0)) {
      bVar6 = true;
LAB_00fcc26b:
      if ((*(int *)((long)&DAT_0449e6a0 + (long)_DAT_040f5594 * 4) != 0) && (!bVar6))
      goto LAB_00fcc92e;
    }
    if ((DAT_0449e380 != 0) || ((DAT_0449e580 != 0 || (DAT_020b5084 != '\0')))) goto LAB_00fcc92e;
    lVar17 = 0;
    iVar34 = 0;
    basic_game._2048_8_ = 0;
    lVar26 = (long)*(int *)(pMVar16 + 0xc858) * 0x208 + mission_templates;
    if (0 < *(int *)(lVar26 + 0x1f0)) {
      do {
        pTVar41 = (Trigger *)(lVar17 + *(long *)(lVar26 + 0x1f8));
        iVar34 = iVar34 + 1;
        lVar17 = lVar17 + 400;
        Trigger::tick(pTVar41,-0x15);
      } while (iVar34 < *(int *)(lVar26 + 0x1f0));
LAB_00fcc305:
      pGVar30 = cur_game;
      pMVar16 = cur_mission;
      if (basic_game._2048_8_ != 0) {
        bVar44 = false;
      }
    }
  }
  iVar34 = *(int *)(pGVar30 + 0x197ec);
  if (-1 < iVar34) {
    lVar17 = (long)*(int *)(pMVar16 + 0xc858) * 0x208 + mission_templates;
    basic_game._1984_8_ = (long)iVar34;
    if (0 < *(int *)(lVar17 + 0x1f0)) {
      lVar26 = 0;
      iVar34 = 0;
      do {
        pTVar41 = (Trigger *)(lVar26 + *(long *)(lVar17 + 0x1f8));
        iVar34 = iVar34 + 1;
        lVar26 = lVar26 + 400;
        Trigger::tick(pTVar41,-8);
      } while (iVar34 < *(int *)(lVar17 + 0x1f0));
      pGVar30 = cur_game;
      pMVar16 = cur_mission;
    }
    *(undefined4 *)(pGVar30 + 0x197ec) = 0xffffffff;
  }
  if (((byte)pMVar16[0xd77c] & 1) == 0) {
    if (DAT_020b5084 == '\0') {
      if (((DAT_040f5520 < 0) || ((&rgl_keys)[DAT_040f5520] == 0)) ||
         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5520 * 4) != 0)) {
        if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
          bVar6 = false;
          goto LAB_00fcda80;
        }
LAB_00fcd409:
        if ((*(byte *)((long)*(int *)(pMVar16 + 0xc858) * 0x208 + mission_templates + 0x130) & 2) ==
            0) goto LAB_00fcc403;
      }
      else {
        if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
          bVar6 = true;
LAB_00fcda80:
          if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5524 * 4) != 0) && (!bVar6))
          goto LAB_00fcd409;
        }
        if (*(int *)(this + 0x4d8) != 8) goto LAB_00fcd409;
        if (((*(byte *)((long)*(int *)(pMVar16 + 0xc858) * 0x208 + mission_templates + 0x130) & 2)
             == 0) || (0 < *(int *)(pMVar16 + 0xd778))) goto LAB_00fcd395;
      }
      lVar17 = (long)DAT_040f5524;
      if (-1 < *(int *)(pMVar16 + 0xd0)) {
        if (((DAT_040f5520 < 0) || ((&rgl_keys)[DAT_040f5520] == 0)) ||
           (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5520 * 4) != 0)) {
          if ((-1 < DAT_040f5524) && ((&rgl_keys)[lVar17] != 0)) {
            bVar6 = false;
            goto LAB_00fcd47b;
          }
        }
        else {
          if ((-1 < DAT_040f5524) && ((&rgl_keys)[lVar17] != 0)) {
            bVar6 = true;
LAB_00fcd47b:
            if ((*(int *)((long)&DAT_0449e6a0 + lVar17 * 4) != 0) && (!bVar6)) goto LAB_00fcc403;
          }
          if (*(int *)(this + 0x4d8) == 8) {
            uVar13 = *(uint *)(pMVar16 + 8);
            if (0 < (int)uVar13) {
              if (*(int *)(**(long **)(pMVar16 + 0x28) + 8) == 0) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  if (uVar14 == uVar13) goto LAB_00fcd4ca;
                } while (*(int *)((ulong)(uVar14 & 0xf) * 0x94c0 +
                                  (*(long **)(pMVar16 + 0x28))[uVar14 >> 4] + 8) == 0);
                local_5c0 = (Presentation_container *)CONCAT44(local_5c0._4_4_,uVar14);
                if ((int)uVar13 <= (int)uVar14) goto LAB_00fcd4ca;
              }
              else {
                local_5c0 = (Presentation_container *)((ulong)local_5c0._4_4_ << 0x20);
                uVar14 = 0;
              }
              fVar45 = 10000.0;
              do {
                pAVar38 = (Agent *)((ulong)(uVar14 & 0xf) * 0x94c0 +
                                   *(long *)(*(long *)(pMVar16 + 0x28) + (ulong)(uVar14 >> 4) * 8));
                if (*(int *)(pAVar38 + 0x34) == 1) {
                  if (*(int *)(pAVar38 + 0x2c) == 0) {
                    cVar11 = Agent::is_enemy((Agent *)((ulong)(*(uint *)(pMVar16 + 0xd0) & 0xf) *
                                                       0x94c0 + *(long *)(*(long *)(pMVar16 + 0x28)
                                                                         + (ulong)(*(uint *)(pMVar16
                                                                                            + 0xd0)
                                                                                  >> 4) * 8)),
                                             pAVar38);
                    pMVar16 = cur_mission;
                    if (cVar11 != '\0') {
                      lVar17 = (ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(cur_mission + 0x28) +
                                        (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8);
                      fVar47 = *(float *)(pAVar38 + 0x48) - *(float *)(lVar17 + 0x48);
                      fVar48 = *(float *)(pAVar38 + 0x44) - *(float *)(lVar17 + 0x44);
                      fVar46 = *(float *)(pAVar38 + 0x4c) - *(float *)(lVar17 + 0x4c);
                      fVar47 = fVar47 * fVar47 + fVar48 * fVar48 + fVar46 * fVar46;
                      fVar46 = SQRT(fVar47);
                      if (NAN(fVar46)) {
                        fVar46 = sqrtf(fVar47);
                      }
                      if (fVar45 <= fVar46) {
                        fVar46 = fVar45;
                      }
                      pMVar16 = cur_mission;
                      fVar45 = fVar46;
                    }
                  }
                }
                rglStable_vector<Agent>::next
                          ((rglStable_vector<Agent> *)(pMVar16 + 8),(int *)&local_5c0);
                pMVar16 = cur_mission;
                uVar14 = (uint)local_5c0;
              } while ((int)(uint)local_5c0 < *(int *)(cur_mission + 8));
              if (fVar45 <= 8.0) {
                local_5c4 = local_5c4 & 0xffffff00;
                local_5c0 = (Presentation_container *)CONCAT44(local_5c0._4_4_,0xffff3344);
                rglString::rglString
                          ((rglString *)&local_478,"ui_cant_retreat_there_are_enemies_nearby");
                    /* try { // try from 00fcf9b8 to 00fcf9d3 has its CatchHandler @ 00fcfa33 */
                prVar25 = (rglString *)
                          Language_Manager::get_text
                                    ((Language_Manager *)&language_manager,(rglString *)&local_478);
                rglWindow_manager::post_message_line
                          ((rglWindow_manager *)&rgl_window_manager,prVar25,(int *)&local_5c0,
                           (bool *)&local_5c4);
                rglString::~rglString((rglString *)&local_478);
                goto LAB_00fcc403;
              }
            }
LAB_00fcd4ca:
            *(undefined4 *)(this + 0x4ec) = 0xffffffff;
            rglString::rglString((rglString *)&local_478,"ui_no");
                    /* try { // try from 00fcd4fd to 00fcd516 has its CatchHandler @ 00fcfaab */
            prVar25 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&local_478);
            rglString::rglString(local_518,"ui_yes");
                    /* try { // try from 00fcd524 to 00fcd53a has its CatchHandler @ 00fcfaa3 */
            prVar20 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_518);
            rglString::rglString(local_5b8,"ui_question_leave_area");
                    /* try { // try from 00fcd545 to 00fcd561 has its CatchHandler @ 00fcfa9b */
            prVar21 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_5b8);
            Yes_no_window::setup_simple_question
                      (game_screen,prVar21,prVar20,prVar25,(int *)(this + 0x4ec));
            rglString::~rglString(local_5b8);
            rglString::~rglString(local_518);
            rglString::~rglString((rglString *)&local_478);
            Game_screen::push_active_window((Game_screen *)&game_screen,0);
          }
        }
      }
    }
  }
  else if (DAT_020b5084 == '\0') {
    if (((DAT_040f5520 < 0) || ((&rgl_keys)[DAT_040f5520] == 0)) ||
       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5520 * 4) != 0)) {
      if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
        bVar6 = false;
        goto LAB_00fcd7a2;
      }
    }
    else {
      if ((-1 < DAT_040f5524) && ((&rgl_keys)[DAT_040f5524] != 0)) {
        bVar6 = true;
LAB_00fcd7a2:
        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5524 * 4) != 0) && (!bVar6))
        goto LAB_00fcc403;
      }
      if (*(int *)(this + 0x4d8) == 8) {
LAB_00fcd395:
        *(undefined4 *)(this + 0x4ec) = 0;
      }
    }
  }
LAB_00fcc403:
  if (((DAT_040f30f0 != '\0') && (basic_game[0x7f60] == (Game)0x0)) &&
     (cur_mission[0xcd91] != (Mission)0x0)) {
    basic_game[0x7f60] = (Game)0x1;
    Meta_mission::finish_mission((Meta_mission *)cur_meta_mission);
    if (basic_game._32304_4_ == 1) {
      basic_game._32600_8_ = (&rgl_cur_msec)[(int)basic_game._32592_4_] + 500000;
      Game::run_game_script(cur_game,2,0,0);
    }
    else {
      basic_game._32600_8_ = (&rgl_cur_msec)[(int)basic_game._32592_4_] + 300000;
      if (basic_game._32304_4_ - 2 < 2) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        DAT_040f30e0 = vc_rand_seed >> 0x10 & 0x7fff;
      }
      MPL_event::MPL_event((MPL_event *)&local_478);
      Network_manager::get_map_info_event
                ((Network_manager *)&network_manager,(MPL_event *)&local_478,&DAT_040f30dc,
                 &DAT_040f30e0,&DAT_040f30e4,&DAT_040f30e8,&DAT_040f30ec,(rglString *)&DAT_03117e78)
      ;
      Server_network::broadcast_event_to_players_on_map
                ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_478);
    }
    plVar27 = *(long **)(this + 0x160);
    plVar24 = *(long **)(this + 0x158);
    if ((long)plVar27 - (long)plVar24 >> 3 != 0) {
      do {
        lVar17 = *plVar24;
        plVar24 = plVar24 + 1;
        *(undefined4 *)(lVar17 + 0x30) = 0;
      } while (plVar27 != plVar24);
    }
    lVar17 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
    if (0 < *(int *)(lVar17 + 0x1f0)) {
      lVar26 = 0;
      iVar34 = 0;
      do {
        pTVar41 = (Trigger *)(lVar26 + *(long *)(lVar17 + 0x1f8));
        iVar34 = iVar34 + 1;
        lVar26 = lVar26 + 400;
        Trigger::tick(pTVar41,-0x10);
      } while (iVar34 < *(int *)(lVar17 + 0x1f0));
    }
  }
  bVar6 = false;
  lVar26 = *(long *)(cur_game + 0x820);
  lVar17 = *(long *)(cur_game + 0x818);
  pvVar1 = (vector<Presentation_container*,std::allocator<Presentation_container*>> *)(this + 0x158)
  ;
LAB_00fcc452:
  pGVar30 = cur_game;
  if (lVar26 - lVar17 >> 3 != 0) {
    while( true ) {
      lVar8 = DAT_040f3ff8;
      lVar43 = DAT_040f3fe8;
      lVar29 = DAT_040f3fb0;
      iVar34 = *(int *)(lVar26 + -8);
      if (iVar34 == 0) goto LAB_00fccc6a;
      if (iVar34 == 0x13) break;
      if (iVar34 == 0x14) {
        *(long *)(pGVar30 + 0x820) = lVar17;
        iVar34 = 0xd;
        *(undefined4 *)(lVar43 + 0x1c) = 10;
        goto LAB_00fccf37;
      }
      if (iVar34 == 0x11) {
        *(long *)(pGVar30 + 0x820) = lVar17;
        iVar34 = 6;
        *(undefined4 *)(lVar29 + 0x1c) = 10;
        goto LAB_00fccf37;
      }
      if (iVar34 == 0xf) {
        lVar29 = *(long *)(this + 0x158);
        lVar43 = *(long *)(this + 0x160) - lVar29 >> 3;
        if ((lVar43 != 0) && (iVar34 = (int)lVar43 + -1, -1 < iVar34)) {
          lVar43 = (long)iVar34 << 3;
          do {
            iVar15 = 0;
            if (lVar26 - lVar17 >> 3 != 0) {
              iVar15 = *(int *)(lVar26 + -4);
            }
            puVar18 = *(undefined8 **)(lVar29 + lVar43);
            if ((*(int *)(puVar18 + 3) == iVar15) || ((*(byte *)((long)puVar18 + 0x1c) & 2) == 0)) {
              cur_presentation_container = (float *)0x0;
              puVar18[1] = *puVar18;
              FUN_00ebb1c0();
              puVar18 = (undefined8 *)(lVar43 + *(long *)(this + 0x158));
              pfVar31 = (float *)*puVar18;
              if (pfVar31 == cur_presentation_container) {
                cur_presentation_container = (float *)0x0;
                pfVar31 = (float *)*puVar18;
                if (pfVar31 != (float *)0x0) goto LAB_00fcc4ce;
              }
              else if (pfVar31 != (float *)0x0) {
LAB_00fcc4ce:
                pvVar5 = *(void **)pfVar31;
                cur_presentation_container = (float *)0x0;
                *(void **)(pfVar31 + 2) = pvVar5;
                if (pvVar5 != (void *)0x0) {
                  ::operator_delete(pvVar5);
                }
                ::operator_delete(pfVar31);
                puVar18 = (undefined8 *)(lVar43 + *(long *)(this + 0x158));
              }
              std::vector<Presentation_container*,std::allocator<Presentation_container*>>::_M_erase
                        (pvVar1,puVar18);
            }
            iVar34 = iVar34 + -1;
            lVar43 = lVar43 + -8;
            if (iVar34 == -1) break;
            lVar29 = *(long *)(this + 0x158);
            lVar17 = *(long *)(cur_game + 0x818);
            lVar26 = *(long *)(cur_game + 0x820);
          } while( true );
        }
        local_5c0 = ::operator_new(0x48);
        uVar22 = rgl_cur_msec;
        *(undefined8 *)local_5c0 = 0;
        *(undefined8 *)(local_5c0 + 8) = 0;
        *(undefined8 *)(local_5c0 + 0x10) = 0;
        *(undefined4 *)(local_5c0 + 0x20) = 0;
        *(undefined4 *)(local_5c0 + 0x30) = 0x3f800000;
        *(undefined8 *)(local_5c0 + 0x28) = uVar22;
        *(undefined4 *)(local_5c0 + 0x18) = 0xffffffff;
        *(undefined8 *)(local_5c0 + 0x38) = 0;
        std::vector<Presentation_container*,std::allocator<Presentation_container*>>::
        emplace_back<Presentation_container*>(pvVar1,(Presentation_container **)&local_5c0);
        if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 == 0) {
          iVar34 = 0;
        }
        else {
          iVar34 = *(int *)(*(long *)(cur_game + 0x820) + -4);
        }
        Presentation_container::init
                  (*(Presentation_container **)(*(long *)(this + 0x160) + -8),
                   *(rglPopup **)(this + 0x150),iVar34,(vector *)pvVar1);
        if (((*(byte *)(*(long *)(*(long *)(this + 0x160) + -8) + 0x1c) & 1) == 0) &&
           (rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,true),
           cur_mission[0xcd91] != (Mission)0x0)) {
          if (basic_game._32304_4_ == 1) {
            MPL_event::MPL_event((MPL_event *)&local_478);
            local_5c0 = (Presentation_container *)CONCAT44(local_5c0._4_4_,1);
            Network_manager::get_viewing_presentation_event
                      ((Network_manager *)&network_manager,(MPL_event *)&local_478,
                       (uint *)&local_5c0);
            Network_player::add_event_to_send
                      ((Network_player *)&DAT_03117f78,(MPL_event *)&local_478);
          }
          else {
            local_5c0 = (Presentation_container *)CONCAT44(local_5c0._4_4_,1);
            Server_network::process_viewing_presentation_event
                      ((Server_network *)&DAT_044de8b0,&DAT_03117f10,(uint *)&local_5c0);
          }
        }
        lVar26 = *(long *)(cur_game + 0x820);
        lVar17 = *(long *)(cur_game + 0x818);
        pGVar30 = cur_game;
        if (lVar26 - lVar17 >> 3 == 0) goto LAB_00fcc452;
      }
      lVar26 = lVar26 + -8;
      *(long *)(pGVar30 + 0x820) = lVar26;
      if (lVar26 - lVar17 >> 3 == 0) goto LAB_00fccc6a;
    }
    *(long *)(pGVar30 + 0x820) = lVar17;
    iVar34 = 0xf;
    *(undefined4 *)(lVar8 + 0x1c) = 10;
LAB_00fccf37:
    Game_screen::set_active_window((Game_screen *)&game_screen,iVar34);
    lVar17 = *(long *)(cur_game + 0x818);
    lVar26 = *(long *)(cur_game + 0x820);
    bVar6 = true;
    goto LAB_00fcc452;
  }
LAB_00fccc6a:
  uVar36 = 0;
  plVar27 = *(long **)(this + 0x158);
  if (*(long *)(this + 0x160) - (long)plVar27 >> 3 != 0) {
    pvVar1 = (vector<Presentation_container*,std::allocator<Presentation_container*>> *)
             (this + 0x158);
    do {
      cur_presentation_container = (float *)plVar27[uVar36];
      Presentation_container::tick(cur_presentation_container);
      fVar45 = (float)((&rgl_cur_msec)[(int)cur_presentation_container[8]] -
                      *(long *)(cur_presentation_container + 10)) / 100000.0;
      if (fVar45 < cur_presentation_container[0xc] || fVar45 == cur_presentation_container[0xc]) {
LAB_00fcccaf:
        plVar27 = *(long **)(this + 0x158);
        lVar17 = *(long *)(this + 0x160);
LAB_00fcccbd:
        uVar19 = lVar17 - (long)plVar27 >> 3;
      }
      else {
        puVar18 = *(undefined8 **)(*(long *)(this + 0x158) + uVar36 * 8);
        cur_presentation_container = (float *)0x0;
        plVar27 = (long *)puVar18[7];
        puVar18[1] = *puVar18;
        if (plVar27 != (long *)0x0) {
          if (*(code **)(*plVar27 + 0x1e0) == rglContainer_widget::clear_all) {
            plVar24 = (long *)plVar27[0x76];
            plVar28 = (long *)plVar27[0x77];
            if (plVar24 != plVar28) {
              do {
                if ((long *)*plVar24 != (long *)0x0) {
                  (**(code **)(*(long *)*plVar24 + 8))();
                }
                plVar24 = plVar24 + 1;
              } while ((long *)plVar27[0x77] != plVar24);
              plVar28 = (long *)plVar27[0x76];
            }
            plVar27[0x77] = (long)plVar28;
          }
          else {
            (**(code **)(*plVar27 + 0x1e0))(plVar27);
          }
        }
        puVar40 = (undefined8 *)(uVar36 * 8 + *(long *)(this + 0x158));
        cur_presentation_container = (float *)0x0;
        puVar18 = (undefined8 *)*puVar40;
        if (puVar18 != (undefined8 *)0x0) {
          pvVar5 = (void *)*puVar18;
          puVar18[1] = pvVar5;
          if (pvVar5 != (void *)0x0) {
            ::operator_delete(pvVar5);
          }
          ::operator_delete(puVar18);
          puVar40 = (undefined8 *)(uVar36 * 8 + *(long *)(this + 0x158));
        }
        std::vector<Presentation_container*,std::allocator<Presentation_container*>>::_M_erase
                  (pvVar1,puVar40);
        if (*(code **)(*(long *)this + 0x58) == mouse_visible) {
          if (*(int *)(cur_game + 0x19634) == 0) {
            plVar27 = *(long **)(this + 0x158);
            lVar17 = *(long *)(this + 0x160) - (long)plVar27 >> 3;
            uVar10 = false;
            if (lVar17 == 0) goto LAB_00fcce57;
            if ((*(byte *)(*plVar27 + 0x1c) & 1) != 0) {
              lVar26 = 1;
              do {
                if (lVar26 == lVar17) goto LAB_00fcce57;
                plVar24 = plVar27 + lVar26;
                lVar26 = lVar26 + 1;
              } while ((*(byte *)(*plVar24 + 0x1c) & 1) != 0);
            }
          }
          uVar10 = true;
        }
        else {
          uVar10 = (**(code **)(*(long *)this + 0x58))(this);
        }
LAB_00fcce57:
        rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,(bool)uVar10);
        if ((*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 == 0) ||
           (*(int *)(*(long *)(cur_game + 0x820) + -8) != 0xf)) {
          lVar17 = *(long *)(this + 0x160);
        }
        else {
          local_5c0 = ::operator_new(0x48);
          uVar22 = rgl_cur_msec;
          *(undefined8 *)local_5c0 = 0;
          *(undefined8 *)(local_5c0 + 8) = 0;
          *(undefined8 *)(local_5c0 + 0x10) = 0;
          *(undefined4 *)(local_5c0 + 0x20) = 0;
          *(undefined8 *)(local_5c0 + 0x28) = uVar22;
          *(undefined4 *)(local_5c0 + 0x30) = 0x3f800000;
          *(undefined4 *)(local_5c0 + 0x18) = 0xffffffff;
          *(undefined8 *)(local_5c0 + 0x38) = 0;
          std::vector<Presentation_container*,std::allocator<Presentation_container*>>::
          emplace_back<Presentation_container*>(pvVar1,(Presentation_container **)&local_5c0);
          iVar34 = 0;
          if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0) {
            iVar34 = *(int *)(*(long *)(cur_game + 0x820) + -4);
          }
          Presentation_container::init
                    (*(Presentation_container **)(*(long *)(this + 0x160) + -8),
                     *(rglPopup **)(this + 0x150),iVar34,(vector *)pvVar1);
          lVar17 = *(long *)(this + 0x160);
          if ((*(byte *)(*(long *)(lVar17 + -8) + 0x1c) & 1) == 0) {
            rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,true);
            lVar17 = *(long *)(this + 0x160);
          }
          if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0) {
            *(long *)(cur_game + 0x820) = *(long *)(cur_game + 0x820) + -8;
          }
        }
        plVar27 = *(long **)(this + 0x158);
        if (cur_mission[0xcd91] == (Mission)0x0) goto LAB_00fcccbd;
        uVar19 = lVar17 - (long)plVar27 >> 3;
        if (uVar19 == 0) {
LAB_00fcceef:
          if (basic_game._32304_4_ != 1) {
            local_5c0 = (Presentation_container *)((ulong)local_5c0 & 0xffffffff00000000);
            Server_network::process_viewing_presentation_event
                      ((Server_network *)&DAT_044de8b0,&DAT_03117f10,(uint *)&local_5c0);
            goto LAB_00fcccaf;
          }
          MPL_event::MPL_event((MPL_event *)&local_478);
          local_5c0 = (Presentation_container *)((ulong)local_5c0 & 0xffffffff00000000);
          Network_manager::get_viewing_presentation_event
                    ((Network_manager *)&network_manager,(MPL_event *)&local_478,(uint *)&local_5c0)
          ;
          Network_player::add_event_to_send((Network_player *)&DAT_03117f78,(MPL_event *)&local_478)
          ;
          plVar27 = *(long **)(this + 0x158);
          uVar19 = *(long *)(this + 0x160) - (long)plVar27 >> 3;
        }
        else if ((*(byte *)(*plVar27 + 0x1c) & 1) != 0) {
          uVar32 = 1;
          do {
            if (uVar19 == uVar32) goto LAB_00fcceef;
            plVar24 = plVar27 + uVar32;
            uVar32 = uVar32 + 1;
          } while ((*(byte *)(*plVar24 + 0x1c) & 1) != 0);
        }
      }
      uVar36 = uVar36 + 1;
    } while (uVar36 < uVar19);
  }
  if (((basic_game[0x7f60] != (Game)0x0) &&
      (0.0 < (float)(long)((&rgl_cur_msec)[(int)basic_game._32592_4_] - basic_game._32600_8_) /
             100000.0)) && (DAT_044deaa8 == '\0')) {
    basic_game[0x7f60] = (Game)0x0;
    Multiplayer_data::init_for_new_map((Multiplayer_data *)&multiplayer_data);
    cur_meta_mission._348_4_ = 0;
    cur_meta_mission._340_4_ = DAT_040f30d8;
    cur_meta_mission._344_4_ = DAT_040f30c8;
    Mission::start_new_party_encounter_mission
              (cur_mission,DAT_040f30d8,DAT_040f30c8,0,cur_meta_mission._28_4_,
               (int *)cur_meta_mission,cur_meta_mission._36_4_,cur_meta_mission._312_4_);
    FUN_00ec3900(0x40f5b20);
    cur_mission[0xcd91] = (Mission)0x1;
    (**(code **)(*(long *)this + 0x38))();
    (&DAT_03127310)[(long)DAT_03117f10 * 0x40f2] = 1;
    if (basic_game._32304_4_ == 1) {
      MPL_event::MPL_event((MPL_event *)&local_478);
      Network_manager::get_map_joined_event
                ((Network_manager *)&network_manager,(MPL_event *)&local_478);
      Network_player::add_event_to_send((Network_player *)&DAT_03117f78,(MPL_event *)&local_478);
    }
    if (basic_game._32304_4_ - 2 < 2) {
      basic_game._1984_8_ = SEXT48(DAT_03117f10);
      lVar17 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
      if (0 < *(int *)(lVar17 + 0x1f0)) {
        lVar26 = 0;
        iVar34 = 0;
        do {
          pTVar41 = (Trigger *)(lVar26 + *(long *)(lVar17 + 0x1f8));
          iVar34 = iVar34 + 1;
          lVar26 = lVar26 + 400;
          Trigger::tick(pTVar41,-0xf);
        } while (iVar34 < *(int *)(lVar17 + 0x1f0));
      }
    }
    Game_screen::set_active_window((Game_screen *)&game_screen,10);
    bVar6 = true;
  }
  pGVar30 = cur_game;
  pMVar16 = cur_mission;
  lVar43 = DAT_040f4020;
  lVar29 = DAT_040f3fc8;
  lVar26 = DAT_040f3fc0;
  lVar17 = DAT_040f3fb8;
  uVar12 = skills._17740_4_;
  if (bVar44) {
    if (((bVar7) && (-1 < *(int *)(cur_mission + 0xd0))) && (cur_game[0xa4] == (Game)0x0)) {
      *(undefined4 *)(DAT_040f3fb8 + 0x1c) = 10;
      if (iVar42 < 0) {
        *(undefined4 *)(lVar17 + 8) = 0;
      }
      else {
        iVar34 = *(int *)(pGVar30 + 0x141b0);
        *(undefined4 *)(lVar17 + 8) = 3;
        *(int *)(lVar17 + 0x18) = iVar42;
        if (iVar34 <= iVar42) {
          *(int *)(lVar17 + 0x18) = iVar34 + -1;
        }
      }
      if (((byte)pMVar16[0xd77e] & 1) != 0) {
        iVar34 = *(int *)(pGVar30 + 0x74c);
        uVar13 = *(uint *)(pMVar16 + 0xd0);
        lVar17 = *(long *)(pGVar30 + 0x141a8);
        lVar26 = *(long *)(*(long *)(pMVar16 + 0x28) + (ulong)(uVar13 >> 4) * 8);
        lVar29 = 0;
        do {
          *(undefined8 *)((long)iVar34 * 0x1070 + lVar17 + 0x1008 + lVar29) =
               *(undefined8 *)((ulong)(uVar13 & 0xf) * 0x94c0 + lVar26 + 0x9a4 + lVar29);
          lVar29 = lVar29 + 8;
        } while (lVar29 != 0x50);
      }
      iVar34 = 7;
LAB_00fcd12e:
      Game_screen::set_active_window((Game_screen *)&game_screen,iVar34);
      goto LAB_00fcd13f;
    }
    if (((DAT_040f5658 < 0) || ((&rgl_keys)[DAT_040f5658] == 0)) ||
       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5658 * 4) != 0)) {
      if ((-1 < DAT_040f565c) && (bVar44 = false, (&rgl_keys)[DAT_040f565c] != 0))
      goto LAB_00fcd2a9;
    }
    else {
      if ((-1 < DAT_040f565c) && ((&rgl_keys)[DAT_040f565c] != 0)) {
        bVar44 = true;
LAB_00fcd2a9:
        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f565c * 4) != 0) && (!bVar44))
        goto LAB_00fcd5b4;
      }
      if ((-1 < *(int *)(cur_mission + 0xd0)) &&
         ((cur_game[0xa4] == (Game)0x0 && (DAT_020b5084 == '\0')))) {
        uVar4 = *(ushort *)(*(long *)(cur_game + 0x141a8) + 0x2b2);
        iVar34 = *(int *)(*(long *)(cur_game + 0x141a8) + 0x290);
        this[0x4fd] = (Tactical_window)0x1;
        uVar13 = uVar4 & 0xf;
        if ((int)uVar12 < (int)uVar13) {
          uVar13 = uVar12;
        }
        iVar42 = *(int *)(pGVar30 + 0x74c);
        *(uint *)(this + 0x500) = iVar34 + 0x23 + uVar13 * 2;
        basic_game._2048_8_ = 0;
        Game::run_game_script(pGVar30,0x36,iVar42,0);
        lVar17 = DAT_040f3fd8;
        if (basic_game._2048_8_ == 0) {
          uVar12 = *(undefined4 *)(cur_game + 0x74c);
          *(undefined4 *)(DAT_040f3fd8 + 0x1c) = 10;
          *(undefined4 *)(lVar17 + 8) = 0;
          *(undefined4 *)(lVar17 + 0x18) = uVar12;
          Game_screen::set_active_window((Game_screen *)&game_screen,0xb);
        }
        goto LAB_00fcd13f;
      }
    }
LAB_00fcd5b4:
    if (((DAT_040f5668 < 0) || ((&rgl_keys)[DAT_040f5668] == 0)) ||
       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5668 * 4) != 0)) {
      if ((-1 < DAT_040f566c) && ((&rgl_keys)[DAT_040f566c] != 0)) {
        iVar34 = *(int *)((long)&DAT_0449e6a0 + (long)DAT_040f566c * 4);
        bVar44 = false;
        goto joined_r0x00fcd6fb;
      }
    }
    else {
      if ((-1 < DAT_040f566c) && (bVar44 = true, (&rgl_keys)[DAT_040f566c] != 0)) {
        iVar34 = *(int *)((long)&DAT_0449e6a0 + (long)DAT_040f566c * 4);
joined_r0x00fcd6fb:
        if ((iVar34 != 0) && (!bVar44)) goto LAB_00fcd623;
      }
      if ((cur_game[0xa4] == (Game)0x0) &&
         (((*(byte *)((long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates + 0x130) & 2)
           == 0 && (DAT_020b5084 == '\0')))) {
        *(undefined4 *)(DAT_040f3fc0 + 0x1c) = 10;
        *(undefined4 *)(lVar26 + 8) = 5;
        Game_screen::set_active_window((Game_screen *)&game_screen,8);
        goto LAB_00fcd13f;
      }
    }
LAB_00fcd623:
    if (((DAT_040f5670 < 0) || ((&rgl_keys)[DAT_040f5670] == 0)) ||
       (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5670 * 4) != 0)) {
      if ((-1 < DAT_040f5674) && ((&rgl_keys)[DAT_040f5674] != 0)) {
        bVar44 = false;
        goto LAB_00fcdbf2;
      }
LAB_00fcdbad:
      if (DAT_040f5678 < 0) goto LAB_00fcdc14;
LAB_00fcdbb8:
      if (((&rgl_keys)[DAT_040f5678] == 0) ||
         (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5678 * 4) != 0)) goto LAB_00fcdc14;
      if ((-1 < DAT_040f567c) && ((&rgl_keys)[DAT_040f567c] != 0)) {
        bVar44 = true;
        goto LAB_00fcdc2c;
      }
LAB_00fcdc3d:
      if (DAT_020b5084 == '\0') {
        *(undefined4 *)(DAT_040f4020 + 0x1c) = 10;
        *(undefined4 *)(lVar43 + 8) = 0;
        Game_screen::set_active_window((Game_screen *)&game_screen,0x14);
        goto LAB_00fcd13f;
      }
    }
    else {
      if ((DAT_040f5674 < 0) || ((&rgl_keys)[DAT_040f5674] == 0)) {
LAB_00fcd65f:
        if ((cur_game[0xa4] == (Game)0x0) && (DAT_020b5084 == '\0')) {
          if (module_ini_options._376_4_ == 0) {
            *(undefined4 *)(DAT_040f3fc8 + 0x1c) = 10;
            *(undefined4 *)(lVar29 + 8) = 0;
            Game_screen::set_active_window((Game_screen *)&game_screen,9);
          }
          else {
            *(undefined4 *)(DAT_040f4028 + 0x1c) = 10;
            *(undefined4 *)(pGVar30 + 0x1447c) = 4;
            *(undefined4 *)(pGVar30 + 0x14480) = 0;
            Game_screen::set_active_window((Game_screen *)&game_screen,0x15);
          }
          goto LAB_00fcd13f;
        }
        goto LAB_00fcdbad;
      }
      bVar44 = true;
LAB_00fcdbf2:
      if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5674 * 4) == 0) || (bVar44))
      goto LAB_00fcd65f;
      if (-1 < DAT_040f5678) goto LAB_00fcdbb8;
LAB_00fcdc14:
      if ((-1 < DAT_040f567c) && (bVar44 = false, (&rgl_keys)[DAT_040f567c] != 0)) {
LAB_00fcdc2c:
        if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f567c * 4) == 0) || (bVar44))
        goto LAB_00fcdc3d;
      }
    }
    if ((((DAT_0449e2a4 != 0) && (DAT_0449e6a0._4_4_ == 0)) ||
        ((DAT_0449e680 != 0 && (DAT_0449ea80 == 0)))) && (DAT_020b5084 == '\0')) {
      if ((cur_mission[0xcd91] == (Mission)0x0) && (*(int *)(cur_game + 0x19630) == 0)) {
        if ((*(byte *)((long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates + 0x130) & 2
            ) == 0) {
          *(undefined4 *)(DAT_040f3fa8 + 0x1c) = 10;
          Game_screen::set_active_window((Game_screen *)&game_screen,5);
        }
        else {
          *(undefined4 *)(DAT_040f3fe8 + 0x1c) = 10;
          Game_screen::set_active_window((Game_screen *)&game_screen,0xd);
        }
      }
      goto LAB_00fcd13f;
    }
    if (cur_game[0xa4] == (Game)0x0) {
      if (((_DAT_040f5680 < 0) || ((&rgl_keys)[_DAT_040f5680] == 0)) ||
         (*(int *)((long)&DAT_0449e6a0 + (long)_DAT_040f5680 * 4) != 0)) {
        if ((-1 < _DAT_040f5684) && ((&rgl_keys)[_DAT_040f5684] != 0)) {
          bVar44 = false;
          goto LAB_00fcf59d;
        }
      }
      else {
        if ((-1 < _DAT_040f5684) && ((&rgl_keys)[_DAT_040f5684] != 0)) {
          bVar44 = true;
LAB_00fcf59d:
          if ((*(int *)((long)&DAT_0449e6a0 + (long)_DAT_040f5684 * 4) != 0) && (!bVar44))
          goto LAB_00fcf69c;
        }
        if (DAT_020b5084 == '\0') {
          if ((*(byte *)((long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates + 0x130) &
              2) == 0) {
            quick_save_game();
          }
          else {
            local_5c4 = local_5c4 & 0xffffff00;
            local_5c0 = (Presentation_container *)CONCAT44(local_5c0._4_4_,0xffffffff);
            rglString::rglString((rglString *)&local_478,"ui_cant_quick_save");
                    /* try { // try from 00fcf612 to 00fcf62d has its CatchHandler @ 00fcf65f */
            prVar25 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&local_478);
            rglWindow_manager::post_message_line
                      ((rglWindow_manager *)&rgl_window_manager,prVar25,(int *)&local_5c0,
                       (bool *)&local_5c4);
            rglString::~rglString((rglString *)&local_478);
          }
          goto LAB_00fcd13f;
        }
      }
    }
LAB_00fcf69c:
    uVar13 = *(uint *)(cur_mission + 0xd8e8);
    if (uVar13 == 0xffffffff) {
      if (-1 < *(int *)(cur_game + 0x1446c)) {
        Meta_mission::finish_mission((Meta_mission *)cur_meta_mission);
        cur_meta_mission._60_4_ = cur_meta_mission._60_4_ | 8;
        goto LAB_00fce420;
      }
    }
    else if (-1 < (int)uVar13) {
      *(undefined4 *)(cur_mission + 0xd8e8) = 0xffffffff;
      lVar17 = (ulong)(uVar13 & 0xf) * 0x94c0;
      iVar34 = *(int *)(*(long *)(*(long *)(pMVar16 + 0x28) + (ulong)(uVar13 >> 4) * 8) + 0x2d0 +
                       lVar17);
      *(undefined4 *)(DAT_040f3fe0 + 0x1c) = 10;
      Conversation_manager::start_new
                ((Conversation_manager *)conversation_man,iVar34,uVar13,-1,0,false);
      *(undefined4 *)(cur_mission + 0xd7ac) =
           *(undefined4 *)
            (*(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar13 >> 4) * 8) + 0x2d0 + lVar17);
      Game_screen::set_active_window((Game_screen *)&game_screen,0xc);
    }
  }
  else {
    basic_game[0x7f60] = (Game)0x0;
    if (basic_game._32304_4_ != 0) {
      Network_manager::disconnect((Network_manager *)&network_manager);
    }
    Meta_mission::finish_mission((Meta_mission *)cur_meta_mission);
    if (cur_mission[0xcd91] == (Mission)0x0) {
      iVar34 = *(int *)(this + 0x1c);
      if (iVar34 == 100) {
        if (!bVar6) {
          if ((0 < (int)cur_meta_mission._708_4_) &&
             ((*(byte *)(game_menus + (long)(int)cur_meta_mission._708_4_ * 0x288 + 0x130) & 0x10)
              != 0)) {
            *(uint *)(cur_game + 0x76c) = *(uint *)(cur_game + 0x76c) | 1;
          }
LAB_00fce420:
          Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,(bool *)&local_5c0);
        }
      }
      else {
        if ((*(float *)(cur_game + 0x14448) <= 0.0) || (*(int *)(cur_game + 0x1444c) == 0))
        goto LAB_00fcd12e;
        Game_screen::set_active_window((Game_screen *)&game_screen,6);
      }
    }
    else {
      Game_screen::set_active_window((Game_screen *)&game_screen,0x19);
    }
  }
LAB_00fcd13f:
  *(undefined4 *)(cur_mission + 0x40) = 0x2d;
LAB_00fcd146:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

