// Agent::become_dead(int const&, unsigned int const&, int const&, int const&, int const&, int, rglVec3 const&, int)  Linux 0x10a1b20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Agent::become_dead(int const&, unsigned int const&, int const&, int const&, int const&, int,
   rglVec3 const&, int) */

void __thiscall
Agent::become_dead(Agent *this,int *param_1,uint *param_2,int *param_3,int *param_4,int *param_5,
                  int param_6,rglVec3 *param_7,int param_8)

{
  Agent AVar1;
  long *plVar2;
  ulong uVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  rglString *prVar9;
  undefined8 uVar10;
  rglString *prVar11;
  int iVar12;
  long lVar13;
  Mission *pMVar14;
  int iVar15;
  Agent *pAVar16;
  Trigger *pTVar17;
  uint uVar18;
  float *pfVar19;
  hkpCharacterProxy *this_00;
  char *pcVar20;
  long in_FS_OFFSET;
  bool bVar21;
  uint uVar22;
  float extraout_XMM0_Da;
  float fVar23;
  float fVar24;
  bool local_1937;
  bool local_1936;
  bool local_1935;
  uint local_1934;
  uint local_1930;
  uint local_192c;
  undefined8 local_1928;
  rglString local_1918 [160];
  rglString local_1878 [160];
  rglString local_17d8 [160];
  rglString local_1738 [160];
  rglString local_1698 [160];
  rglString local_15f8 [160];
  rglString local_1558 [160];
  rglString local_14b8 [160];
  rglString local_1418 [160];
  rglString local_1378 [160];
  rglString local_12d8 [160];
  rglString local_1238 [160];
  rglString local_1198 [160];
  rglString local_10f8 [160];
  rglString local_1058 [160];
  rglString local_fb8 [160];
  rglString local_f18 [160];
  rglString local_e78 [160];
  rglString local_dd8 [160];
  rglString local_d38 [160];
  rglString local_c98 [160];
  rglString local_bf8 [160];
  rglString local_b58 [160];
  rglString local_ab8 [160];
  rglString local_a18 [160];
  rglString local_978 [160];
  rglString local_8d8 [160];
  rglString local_838 [160];
  rglString local_798 [160];
  rglString local_6f8 [160];
  rglString local_658 [160];
  rglString local_5b8 [160];
  rglString local_518 [160];
  MPL_event local_478 [560];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_1934 = *param_1;
  if ((int)local_1934 < 0) {
LAB_010a1b98:
    AVar1 = this[0x92b0];
  }
  else {
    lVar7 = (ulong)(local_1934 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_1934 >> 4) * 8);
    if ((((*(int *)(lVar7 + 0x2c) != 1) || (uVar22 = *(uint *)(lVar7 + 0x124), (int)uVar22 < 0)) ||
        (*(int *)(cur_mission + 0xc) <= (int)uVar22)) ||
       (*(int *)((ulong)(uVar22 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar22 >> 4) * 8) + 8) == 0))
    goto LAB_010a1b98;
    AVar1 = this[0x92b0];
    local_1934 = uVar22;
  }
  if (AVar1 != (Agent)0x0) {
    become_knocked_down(this,(int *)&local_1934);
    goto LAB_010a2640;
  }
  if ((*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) && (*(int *)(this + 0x28) != -1)) {
    local_1928 = CONCAT44(local_1928._4_4_,0xffffffff);
    *(undefined8 *)(this + 0x1c8) = (&rgl_cur_msec)[*(int *)(this + 0x1c0)];
    set_currently_being_used_item_id(this,(int *)&local_1928);
    _DAT_040f30f8 = 0xbf800000;
  }
  else {
    local_1928 = CONCAT44(local_1928._4_4_,0xffffffff);
    *(undefined8 *)(this + 0x1c8) = (&rgl_cur_msec)[*(int *)(this + 0x1c0)];
    set_currently_being_used_item_id(this,(int *)&local_1928);
  }
  if (0.0 <= DAT_040f30f4) {
    DAT_040f30f4 = -1.0;
  }
  if (*(int *)(this + 0x939c) != 0) {
    *(undefined4 *)(this + 0x939c) = 0;
  }
  if (basic_game._32304_4_ != 1) {
    if (*(int *)(this + 0x2c) == 0) {
      param_8 = get_death_animation(this,param_1);
      param_6 = 2;
    }
    else {
      param_6 = (int)(3.5 < *(float *)(this + 0x2f8));
    }
    if (basic_game._32304_4_ - 2 < 2) {
      fVar23 = *(float *)(this + 0x9210);
      if (-50.0 <= fVar23) {
        uVar22 = (uint)fVar23 & -(uint)(fVar23 < 50.0) | ~-(uint)(fVar23 < 50.0) & 0x42480000;
      }
      else {
        uVar22 = 0xc2480000;
      }
      *(uint *)(this + 0x9210) = uVar22;
      fVar23 = *(float *)(this + 0x9214);
      if (fVar23 < -50.0) {
        uVar22 = 0xc2480000;
      }
      else {
        uVar22 = (uint)fVar23 & -(uint)(fVar23 < 50.0) | ~-(uint)(fVar23 < 50.0) & 0x42480000;
      }
      *(uint *)(this + 0x9214) = uVar22;
      uVar6 = module_ini_options._424_4_;
      fVar23 = *(float *)(this + 0x9218);
      if (fVar23 < -50.0) {
        uVar22 = 0xc2480000;
      }
      else {
        uVar22 = (uint)fVar23 & -(uint)(fVar23 < 50.0) | ~-(uint)(fVar23 < 50.0) & 0x42480000;
      }
      *(uint *)(this + 0x9218) = uVar22;
      if (uVar6 == 0) {
      }
      else {
        iVar15 = 3;
        if (*(int *)(this + 0x91d4) < 0) {
          iVar15 = param_6;
        }
        param_6 = iVar15;
      }
      MPL_event::MPL_event(local_478);
      uVar22 = 0;
      if (((*(int *)(this + 0x2c) == 1) && (uVar5 = *(uint *)(this + 0x124), -1 < (int)uVar5)) &&
         ((int)uVar5 < *(int *)(cur_mission + 0xc))) {
        uVar22 = (uint)(*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar5 >> 4) * 8)
                                + 8) != 0);
      }
      local_1928 = CONCAT44(local_1928._4_4_,uVar22);
      local_1930 = *param_2;
      local_192c = param_6;
      Network_manager::get_agent_dead_event
                ((Network_manager *)&network_manager,local_478,(int *)(this + 0xc),param_1,
                 (int *)&local_1930,&local_192c,(rglVec3 *)(this + 0x9210),&param_8,
                 *(int *)(this + 0x91d4),(rglVec3 *)(this + 0x91d8),(int *)&local_1928,param_3,
                 param_4,param_5);
      Server_network::broadcast_event_to_players_on_map((Server_network *)&DAT_044de8b0,local_478);
    }
  }
  pMVar14 = cur_mission;
  if (*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd0)) {
    *(undefined4 *)(cur_mission + 0x53bd0) = 0;
    *(undefined4 *)(pMVar14 + 0x53bd4) = 0;
    *(undefined4 *)(pMVar14 + 0x59bd8) = 0;
    *(undefined4 *)(pMVar14 + 0x59bdc) = 0;
    if (*(int *)(this + 0x2c) != 1) goto LAB_010a1da7;
LAB_010a2743:
    *(undefined4 *)(this + 0x92a8) = 0;
    *(undefined4 *)(this + 0x92ac) = 0;
    *(undefined4 *)(this + 0x34) = 5;
    *(undefined4 *)(this + 0x9384) = 3;
    *(undefined8 *)(this + 0x92f8) = (&rgl_cur_msec)[*(int *)(this + 0x92f0)];
    *(undefined1 *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0xa8) = 1;
    refresh_label_banner(this);
    if (((*(int *)(this + 0x124) == *(int *)(cur_mission + 0xd0)) && (basic_game._32304_4_ == 0)) &&
       ((*(int *)(this + 0xc) == *(int *)(cur_mission + 0xd4) &&
        ((((*(byte *)((long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates + 0x130) & 2)
           != 0 && (-1 < *(int *)(this + 0x2d4))) &&
         ((*(byte *)((long)*(int *)(this + 0x2d4) * 0xd28 + item_kinds + 0xcb1) & 0x10) == 0)))))) {
      lVar7 = (long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8);
      if ((*(int *)(lVar7 + 0x1048) < 0) || (1 < *(byte *)(lVar7 + 0x104f) - 0x1e)) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.2) {
          rglString::rglString((rglString *)local_478,"ui_horse_crippled");
                    /* try { // try from 010a3728 to 010a3751 has its CatchHandler @ 010a3b14 */
          prVar11 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)local_478);
          local_192c = local_192c & 0xffffff00;
          local_1928 = CONCAT44(local_1928._4_4_,0xffeebbbb);
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,prVar11,(int *)&local_1928,
                     (bool *)&local_192c);
          rglString::~rglString((rglString *)local_478);
          local_1928 = *(ulong *)(lVar7 + 0x1048);
          Item::set_modifier((Item *)&local_1928,0x1e);
          Mission::update_backup_equipment(cur_mission,(Item *)(lVar7 + 0x1048),(Item *)&local_1928)
          ;
          Item::set_modifier((Item *)((long)*(int *)(cur_game + 0x74c) * 0x1070 +
                                      *(long *)(cur_game + 0x141a8) + 0x1048),0x1e);
        }
      }
      else {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.2) {
          rglString::rglString((rglString *)local_478,"ui_horse_fell_dead");
                    /* try { // try from 010a3b99 to 010a3bc2 has its CatchHandler @ 010a3c47 */
          prVar11 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)local_478);
          local_192c = local_192c & 0xffffff00;
          local_1928 = CONCAT44(local_1928._4_4_,0xffdd6655);
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,prVar11,(int *)&local_1928,
                     (bool *)&local_192c);
          rglString::~rglString((rglString *)local_478);
          local_1928._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar7 + 0x1048) >> 0x20);
          local_1928 = CONCAT44(local_1928._4_4_,0xffffffff);
          Mission::update_backup_equipment(cur_mission,(Item *)(lVar7 + 0x1048),(Item *)&local_1928)
          ;
          *(undefined4 *)
           ((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x1048) =
               0xffffffff;
        }
      }
    }
    if (param_6 == 1) {
      local_1928._0_4_ = 0x239;
      local_192c = 0;
      set_action_channel(this,(int *)&local_192c,(int *)&local_1928);
      local_192c = local_192c & 0xffffff00;
      local_1928 = CONCAT44(local_1928._4_4_,4);
      setup_sound_sample(this,(int *)&local_1928,(bool *)&local_192c);
      pMVar14 = cur_mission;
      *(long *)(this + 0x148) = (&rgl_cur_msec)[*(int *)(this + 0x140)] + 240000;
      uVar22 = *(uint *)(this + 0x124);
      if (-1 < (int)uVar22) {
        if (((int)uVar22 < *(int *)(pMVar14 + 0xc)) &&
           (pAVar16 = (Agent *)((ulong)(uVar22 & 0xf) * 0x94c0 +
                               *(long *)(*(long *)(pMVar14 + 0x28) + (ulong)(uVar22 >> 4) * 8)),
           *(int *)(pAVar16 + 8) != 0)) {
          if (basic_game._32304_4_ == 1) {
            uVar10 = *(undefined8 *)param_7;
            *(undefined8 *)(pAVar16 + 0x9218) = *(undefined8 *)(param_7 + 8);
            *(undefined8 *)(pAVar16 + 0x9210) = uVar10;
          }
          local_1928 = CONCAT44(local_1928._4_4_,0x1b6);
          local_192c = 0;
          set_action_channel(pAVar16,(int *)&local_192c,(int *)&local_1928);
          pMVar14 = cur_mission;
          lVar7 = (ulong)(*(uint *)(this + 0x124) & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(cur_mission + 0x28) +
                           (ulong)(*(uint *)(this + 0x124) >> 4) * 8);
          *(undefined4 *)(lVar7 + 0x9200) = 0;
          *(undefined4 *)(lVar7 + 0x9204) = 0;
          *(undefined4 *)(lVar7 + 0x9208) = 0;
          uVar22 = *(uint *)(this + 0x124);
          lVar7 = (ulong)(uVar22 & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(pMVar14 + 0x28) + (ulong)(uVar22 >> 4) * 8);
          *(undefined4 *)(lVar7 + 0x150) = 0xffffffff;
          *(uint *)(lVar7 + 0x134) = *(uint *)(lVar7 + 0x134) & 0xfffffffe;
          *(long *)(lVar7 + 0x148) = (&rgl_cur_msec)[*(int *)(lVar7 + 0x140)] + 240000;
          lVar7 = -100000;
          goto LAB_010a295a;
        }
LAB_010a2b26:
        *(long *)(this + 0x9428) = (&rgl_cur_msec)[*(int *)(this + 0x9420)] + 100000;
        goto LAB_010a2b43;
      }
LAB_010a3941:
      *(long *)(this + 0x9428) = (&rgl_cur_msec)[*(int *)(this + 0x9420)] + 100000;
    }
    else {
      local_1928._0_4_ = 0x238;
      local_192c = 0;
      set_action_channel(this,(int *)&local_192c,(int *)&local_1928);
      local_192c = local_192c & 0xffffff00;
      local_1928 = CONCAT44(local_1928._4_4_,4);
      setup_sound_sample(this,(int *)&local_1928,(bool *)&local_192c);
      fVar23 = *(float *)(*(long *)(actions + 0x2d858) + 0x140);
      uVar22 = *(uint *)(this + 0x124);
      pMVar14 = cur_mission;
      if ((int)uVar22 < 0) {
        if (fVar23 < 0.01) goto LAB_010a3941;
      }
      else if (((int)uVar22 < *(int *)(cur_mission + 0xc)) &&
              (pAVar16 = (Agent *)((ulong)(uVar22 & 0xf) * 0x94c0 +
                                  *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar22 >> 4) * 8
                                           )), *(int *)(pAVar16 + 8) != 0)) {
        *(undefined4 *)(pAVar16 + 0x9210) = 0;
        *(undefined4 *)(pAVar16 + 0x9214) = 0;
        *(undefined4 *)(pAVar16 + 0x9218) = 0;
        local_1928 = CONCAT44(local_1928._4_4_,0x1b5);
        local_192c = 0;
        set_action_channel(pAVar16,(int *)&local_192c,(int *)&local_1928);
        pMVar14 = cur_mission;
        lVar7 = (ulong)(*(uint *)(this + 0x124) & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(*(uint *)(this + 0x124) >> 4) * 8)
        ;
        *(undefined4 *)(lVar7 + 0x9200) = 0;
        *(undefined4 *)(lVar7 + 0x9204) = 0;
        *(undefined4 *)(lVar7 + 0x9208) = 0;
        uVar22 = *(uint *)(this + 0x124);
        lVar7 = (ulong)(uVar22 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(pMVar14 + 0x28) + (ulong)(uVar22 >> 4) * 8);
        *(uint *)(lVar7 + 0x134) = *(uint *)(lVar7 + 0x134) & 0xfffffffe;
        *(undefined4 *)(lVar7 + 0x150) = 0xffffffff;
        *(long *)(lVar7 + 0x148) = (&rgl_cur_msec)[*(int *)(lVar7 + 0x140)] + 240000;
        lVar7 = -100000;
        if (fVar23 < 0.01) goto LAB_010a295a;
      }
      else if (fVar23 < 0.01) goto LAB_010a2b26;
      lVar7 = (long)(int)(-fVar23 * 100000.0);
LAB_010a295a:
      *(long *)(this + 0x9428) = (&rgl_cur_msec)[*(int *)(this + 0x9420)] - lVar7;
      if (-1 < (int)uVar22) {
LAB_010a2b43:
        if ((int)uVar22 < *(int *)(pMVar14 + 0xc)) {
          pAVar16 = (Agent *)((ulong)(uVar22 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(pMVar14 + 0x28) + (ulong)(uVar22 >> 4) * 8));
          if (*(int *)(pAVar16 + 8) != 0) {
            if (pAVar16[0x92e8] == (Agent)0x0) {
              pAVar16[0x92e8] = (Agent)0x1;
              *(long *)(pAVar16 + 0x92e0) = (&rgl_cur_msec)[*(int *)(pAVar16 + 0x92d8)] + 200000;
            }
            if (basic_game._32304_4_ == 1) {
              *(int *)(pAVar16 + 0x68) = *param_3;
              *(int *)(pAVar16 + 0x6c) = *param_4;
              *(int *)(pAVar16 + 0x70) = *param_5;
LAB_010a397b:
              *(undefined4 *)(pAVar16 + 0x120) = 0xffffffff;
LAB_010a2c10:
              cVar4 = (*(int *)(pAVar16 + 0x2a8) == 1) + '\x02';
            }
            else {
              basic_game._1984_8_ = SEXT48(*(int *)(pAVar16 + 0xc));
              basic_game._1992_8_ = SEXT48(*(int *)(this + 0xc));
              lVar7 = (long)*(int *)(pMVar14 + 0xc858) * 0x208 + mission_templates;
              if (*(int *)(lVar7 + 0x1f0) < 1) goto LAB_010a397b;
              lVar8 = 0;
              iVar15 = 0;
              do {
                pTVar17 = (Trigger *)(lVar8 + *(long *)(lVar7 + 0x1f8));
                iVar15 = iVar15 + 1;
                lVar8 = lVar8 + 400;
                Trigger::tick(pTVar17,-0x38);
              } while (iVar15 < *(int *)(lVar7 + 0x1f0));
              bVar21 = cur_mission != (Mission *)0x0;
              *(undefined4 *)(pAVar16 + 0x120) = 0xffffffff;
              cVar4 = '\x02';
              if (bVar21) goto LAB_010a2c10;
            }
            this_00 = *(hkpCharacterProxy **)(pAVar16 + 0x7f0);
            if (this_00 == (hkpCharacterProxy *)0x0) {
              create_havok_physics(pAVar16);
              this_00 = *(hkpCharacterProxy **)(pAVar16 + 0x7f0);
            }
            hkpCharacterProxy::setLinearVelocity(this_00,(hkVector4f *)(g_vectorfConstants + 0x20));
            rglPhysicsManager::set_character_position
                      (*(rglPhysicsManager **)(pAVar16 + 0x44),*(undefined8 *)(pAVar16 + 0x4c),
                       rgl_physics_manager,this_00,1);
            lVar7 = hkpCharacterProxy::getShapePhantom(this_00);
            rglPhysicsManager::set_collidable_filter
                      ((rglPhysicsManager *)rgl_physics_manager,lVar7 + 0x20,cVar4);
            uVar10 = hkpCharacterProxy::getShapePhantom(this_00);
            hkpWorld::updateCollisionFilterOnPhantom
                      ((hkpWorld *)rgl_physics_manager._48_8_,uVar10,0);
            pMVar14 = cur_mission;
          }
        }
      }
    }
    basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
    *(undefined4 *)(this + 0x124) = 0xffffffff;
    lVar7 = 0;
    iVar15 = 0;
    basic_game._2000_8_ = 0;
    basic_game._2048_8_ = 0;
    basic_game._1992_8_ = SEXT48((int)local_1934);
    lVar8 = (long)*(int *)(pMVar14 + 0xc858) * 0x208 + mission_templates;
    if (0 < *(int *)(lVar8 + 0x1f0)) {
      do {
        pTVar17 = (Trigger *)(lVar7 + *(long *)(lVar8 + 0x1f8));
        iVar15 = iVar15 + 1;
        lVar7 = lVar7 + 400;
        Trigger::tick(pTVar17,-0x1a);
      } while (iVar15 < *(int *)(lVar8 + 0x1f0));
    }
  }
  else {
    if (*(int *)(this + 0x2c) == 1) goto LAB_010a2743;
LAB_010a1da7:
    uVar22 = *(uint *)(pMVar14 + 8);
    if (0 < (int)uVar22) {
      plVar2 = *(long **)(pMVar14 + 0x28);
      uVar5 = 0;
      if (*(int *)(*plVar2 + 8) == 0) {
        uVar5 = 1;
        if (uVar22 != 1) {
          do {
            if (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 + plVar2[uVar5 >> 4] + 8) != 0)
            goto LAB_010a2263;
            uVar5 = uVar5 + 1;
          } while (uVar5 != uVar22);
        }
      }
      else {
LAB_010a2263:
        while ((int)uVar5 < (int)uVar22) {
          lVar7 = (ulong)(uVar5 & 0xf) * 0x94c0 + plVar2[uVar5 >> 4];
          uVar18 = uVar22;
          if (*(int *)(lVar7 + 0x128) == *(int *)(this + 0xc)) {
            *(undefined4 *)(lVar7 + 0x128) = 0xffffffff;
            uVar18 = *(uint *)(pMVar14 + 8);
          }
          uVar5 = uVar5 + 1;
          if ((int)uVar5 < (int)uVar22) {
            while (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 + plVar2[uVar5 >> 4] + 8) == 0) {
              uVar5 = uVar5 + 1;
              if (uVar5 == uVar22) goto joined_r0x010a22c7;
            }
          }
          uVar22 = uVar18;
        }
      }
    }
joined_r0x010a22c7:
    if ((basic_game._32304_4_ != 0) && (rgl_config._104_4_ != 0)) {
      rglString::rglString(local_1918);
                    /* try { // try from 010a21d7 to 010a21db has its CatchHandler @ 010a3afd */
      rglString::rglString(local_1878,"");
      if ((-1 < (int)local_1934) && (local_1934 != *(uint *)(this + 0xc))) {
        lVar7 = (ulong)(local_1934 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_1934 >> 4) * 8);
        if (*(int *)(lVar7 + 0x3c) < 0) {
          if (*(int *)(lVar7 + 0x2c) == 1) {
                    /* try { // try from 010a3d13 to 010a3d2c has its CatchHandler @ 010a3d32 */
            Item::get_name((Item *)(lVar7 + 0x2d4),local_248);
            rglString::operator=(local_1878,local_248);
          }
          else if (-1 < *(int *)(lVar7 + 0x2d0)) {
            pcVar20 = (char *)((long)*(int *)(lVar7 + 0x2d0) * 0x1070 +
                              *(long *)(cur_game + 0x141a8));
            prVar11 = (rglString *)(pcVar20 + 8);
            if (*pcVar20 == '\0') {
                    /* try { // try from 010a3aac to 010a3ab0 has its CatchHandler @ 010a3d32 */
              prVar9 = (rglString *)
                       Language_Manager::get_data_text
                                 ((Language_Manager *)&language_manager,
                                  (rglString *)(pcVar20 + 0x1d0));
              prVar11 = (rglString *)(pcVar20 + 8);
              if (prVar9 != (rglString *)0x0) {
                prVar11 = prVar9;
              }
            }
                    /* try { // try from 010a3025 to 010a3040 has its CatchHandler @ 010a3d32 */
            rglString::operator=(local_1878,prVar11);
          }
        }
        else {
                    /* try { // try from 010a222b to 010a2241 has its CatchHandler @ 010a3d32 */
          rglString::operator=
                    (local_1878,
                     (rglString *)(&DAT_03127130 + (long)*(int *)(lVar7 + 0x3c) * 0x103c8));
        }
        rglString::append(local_1918,local_1878);
      }
      switch(*param_2) {
      case 0:
                    /* try { // try from 010a3330 to 010a3334 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_17d8," <img=ico_headshot> ");
                    /* try { // try from 010a3342 to 010a3346 has its CatchHandler @ 010a3dbd */
        rglString::append(local_1918,local_17d8);
        rglString::~rglString(local_17d8);
        break;
      case 1:
                    /* try { // try from 010a3258 to 010a325c has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_1738," <img=ico_couchedlance> ");
                    /* try { // try from 010a326a to 010a326e has its CatchHandler @ 010a3de7 */
        rglString::append(local_1918,local_1738);
        rglString::~rglString(local_1738);
        break;
      case 2:
                    /* try { // try from 010a32c4 to 010a32c8 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_1698," <img=ico_punch> ");
                    /* try { // try from 010a32d6 to 010a32da has its CatchHandler @ 010a3e8f */
        rglString::append(local_1918,local_1698);
        rglString::~rglString(local_1698);
        break;
      case 3:
                    /* try { // try from 010a31ec to 010a31f0 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_15f8," <img=ico_horseimpact> ");
                    /* try { // try from 010a31fe to 010a3202 has its CatchHandler @ 010a3e3b */
        rglString::append(local_1918,local_15f8);
        rglString::~rglString(local_15f8);
        break;
      case 4:
                    /* try { // try from 010a35b8 to 010a35bc has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_1558," <img=ico_bow> ");
                    /* try { // try from 010a35ca to 010a35ce has its CatchHandler @ 010a3c32 */
        rglString::append(local_1918,local_1558);
        rglString::~rglString(local_1558);
        break;
      case 5:
                    /* try { // try from 010a3408 to 010a340c has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_14b8," <img=ico_crossbow> ");
                    /* try { // try from 010a341a to 010a341e has its CatchHandler @ 010a3da8 */
        rglString::append(local_1918,local_14b8);
        rglString::~rglString(local_14b8);
        break;
      case 6:
                    /* try { // try from 010a34e0 to 010a34e4 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_1418," <img=ico_axethrow> ");
                    /* try { // try from 010a34f2 to 010a34f6 has its CatchHandler @ 010a3dd2 */
        rglString::append(local_1918,local_1418);
        rglString::~rglString(local_1418);
        break;
      case 7:
                    /* try { // try from 010a32fa to 010a32fe has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_1378," <img=ico_knifethrow> ");
                    /* try { // try from 010a330c to 010a3310 has its CatchHandler @ 010a3d7e */
        rglString::append(local_1918,local_1378);
        rglString::~rglString(local_1378);
        break;
      case 8:
                    /* try { // try from 010a354c to 010a3550 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_12d8," <img=ico_javelin> ");
                    /* try { // try from 010a355e to 010a3562 has its CatchHandler @ 010a3e26 */
        rglString::append(local_1918,local_12d8);
        rglString::~rglString(local_12d8);
        break;
      case 9:
                    /* try { // try from 010a339c to 010a33a0 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_1238," <img=ico_stonethrow> ");
                    /* try { // try from 010a33ae to 010a33b2 has its CatchHandler @ 010a3e11 */
        rglString::append(local_1918,local_1238);
        rglString::~rglString(local_1238);
        break;
      case 10:
                    /* try { // try from 010a3474 to 010a3478 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_1198," <img=ico_pistol> ");
                    /* try { // try from 010a3486 to 010a348a has its CatchHandler @ 010a3dfc */
        rglString::append(local_1918,local_1198);
        rglString::~rglString(local_1198);
        break;
      case 0xb:
                    /* try { // try from 010a3222 to 010a3226 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_10f8," <img=ico_musket> ");
                    /* try { // try from 010a3234 to 010a3238 has its CatchHandler @ 010a3d69 */
        rglString::append(local_1918,local_10f8);
        rglString::~rglString(local_10f8);
        break;
      case 0xc:
                    /* try { // try from 010a3582 to 010a3586 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_1058," <img=ico_swordone> ");
                    /* try { // try from 010a3594 to 010a3598 has its CatchHandler @ 010a3ece */
        rglString::append(local_1918,local_1058);
        rglString::~rglString(local_1058);
        break;
      case 0xd:
                    /* try { // try from 010a33d2 to 010a33d6 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_fb8," <img=ico_swordtwo> ");
                    /* try { // try from 010a33e4 to 010a33e8 has its CatchHandler @ 010a3eb9 */
        rglString::append(local_1918,local_fb8);
        rglString::~rglString(local_fb8);
        break;
      case 0xe:
                    /* try { // try from 010a34aa to 010a34ae has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_f18," <img=ico_axeone> ");
                    /* try { // try from 010a34bc to 010a34c0 has its CatchHandler @ 010a3ea4 */
        rglString::append(local_1918,local_f18);
        rglString::~rglString(local_f18);
        break;
      case 0xf:
                    /* try { // try from 010a328e to 010a3292 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_e78," <img=ico_axetwo> ");
                    /* try { // try from 010a32a0 to 010a32a4 has its CatchHandler @ 010a3d54 */
        rglString::append(local_1918,local_e78);
        rglString::~rglString(local_e78);
        break;
      case 0x10:
                    /* try { // try from 010a3516 to 010a351a has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_dd8," <img=ico_blunt> ");
                    /* try { // try from 010a3528 to 010a352c has its CatchHandler @ 010a3e7a */
        rglString::append(local_1918,local_dd8);
        rglString::~rglString(local_dd8);
        break;
      case 0x11:
                    /* try { // try from 010a3366 to 010a336a has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_bf8," <img=ico_spear> ");
                    /* try { // try from 010a3378 to 010a337c has its CatchHandler @ 010a3e65 */
        rglString::append(local_1918,local_bf8);
        rglString::~rglString(local_bf8);
        break;
      case 0x12:
                    /* try { // try from 010a343e to 010a3442 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_d38," <img=ico_morningstar> ");
                    /* try { // try from 010a3450 to 010a3454 has its CatchHandler @ 010a3e50 */
        rglString::append(local_1918,local_d38);
        rglString::~rglString(local_d38);
        break;
      case 0x13:
                    /* try { // try from 010a31b6 to 010a31ba has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_c98," <img=ico_maul> ");
                    /* try { // try from 010a31c8 to 010a31cc has its CatchHandler @ 010a3d3f */
        rglString::append(local_1918,local_c98);
        rglString::~rglString(local_c98);
        break;
      case 0x14:
                    /* try { // try from 010a3180 to 010a3184 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_b58," <img=ico_custom_1> ");
                    /* try { // try from 010a3192 to 010a3196 has its CatchHandler @ 010a3cef */
        rglString::append(local_1918,local_b58);
        rglString::~rglString(local_b58);
        break;
      case 0x15:
                    /* try { // try from 010a30de to 010a30e2 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_ab8," <img=ico_custom_2> ");
                    /* try { // try from 010a30f0 to 010a30f4 has its CatchHandler @ 010a3cb5 */
        rglString::append(local_1918,local_ab8);
        rglString::~rglString(local_ab8);
        break;
      case 0x16:
                    /* try { // try from 010a314a to 010a314e has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_a18," <img=ico_custom_3> ");
                    /* try { // try from 010a315c to 010a3160 has its CatchHandler @ 010a3c8b */
        rglString::append(local_1918,local_a18);
        rglString::~rglString(local_a18);
        break;
      case 0x17:
                    /* try { // try from 010a3072 to 010a3076 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_978," <img=ico_custom_4> ");
                    /* try { // try from 010a3084 to 010a3088 has its CatchHandler @ 010a3ca0 */
        rglString::append(local_1918,local_978);
        rglString::~rglString(local_978);
        break;
      case 0x18:
                    /* try { // try from 010a3114 to 010a3118 has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_8d8," <img=ico_custom_5> ");
                    /* try { // try from 010a3126 to 010a312a has its CatchHandler @ 010a3c61 */
        rglString::append(local_1918,local_8d8);
        rglString::~rglString(local_8d8);
        break;
      case 0x19:
                    /* try { // try from 010a30a8 to 010a30ac has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_838," <img=ico_custom_6> ");
                    /* try { // try from 010a30ba to 010a30be has its CatchHandler @ 010a3c76 */
        rglString::append(local_1918,local_838);
        rglString::~rglString(local_838);
        break;
      case 0x1a:
                    /* try { // try from 010a2cdb to 010a2cdf has its CatchHandler @ 010a3d32 */
        rglString::rglString(local_798," <img=ico_custom_7> ");
                    /* try { // try from 010a2ced to 010a2cf1 has its CatchHandler @ 010a3d93 */
        rglString::append(local_1918,local_798);
        rglString::~rglString(local_798);
      }
      if (*(int *)(this + 0x3c) < 0) {
        if (*(int *)(this + 0x2d0) < 0) {
          rglString::rglString(local_6f8,"unknown");
                    /* try { // try from 010a304e to 010a3052 has its CatchHandler @ 010a3c4c */
          rglString::append(local_1918,local_6f8);
          rglString::~rglString(local_6f8);
        }
        else {
          pcVar20 = (char *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8));
          prVar11 = (rglString *)(pcVar20 + 8);
          if (*pcVar20 == '\0') {
                    /* try { // try from 010a39bf to 010a3a05 has its CatchHandler @ 010a3d32 */
            prVar9 = (rglString *)
                     Language_Manager::get_data_text
                               ((Language_Manager *)&language_manager,(rglString *)(pcVar20 + 0x1d0)
                               );
            prVar11 = (rglString *)(pcVar20 + 8);
            if (prVar9 != (rglString *)0x0) {
              prVar11 = prVar9;
            }
          }
                    /* try { // try from 010a2d45 to 010a2f46 has its CatchHandler @ 010a3d32 */
          rglString::append(local_1918,prVar11);
        }
      }
      else {
        rglString::append(local_1918,
                          (rglString *)(&DAT_03127130 + (long)*(int *)(this + 0x3c) * 0x103c8));
      }
      if ((int)local_1934 < 0) {
        uVar6 = 0xffff4422;
        if (local_1934 == *(uint *)(this + 0xc)) {
          uVar6 = 0xff33dd11;
        }
      }
      else {
        uVar22 = *(uint *)((ulong)(local_1934 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_1934 >> 4) * 8) +
                          0x980);
        lVar7 = (long)(int)uVar22;
        if (7 < uVar22) {
          lVar7 = 7;
        }
        lVar8 = (long)(int)(&DAT_03127304)[(long)DAT_03117f10 * 0x40f2];
        if (1 < (uint)(&DAT_03127304)[(long)DAT_03117f10 * 0x40f2]) {
          lVar8 = 0;
        }
        if ((local_1934 == (&DAT_031272fc)[(long)DAT_03117f10 * 0x40f2]) ||
           (*(int *)(cur_mission + (lVar8 * 0x10 + 0x3190 + lVar7) * 4 + 0xc) == 1)) {
          if (local_1934 == *(uint *)(this + 0xc)) {
            uVar6 = 0xffff4422;
          }
          else {
            lVar8 = (long)(int)*(uint *)(this + 0x980);
            if (7 < *(uint *)(this + 0x980)) {
              lVar8 = 7;
            }
            uVar6 = 0xff33dd11;
            if ((*(int *)(cur_mission + (lVar8 * 0x10 + 0x3190 + lVar7) * 4 + 0xc) == 1) &&
               (cur_mission[0xdbcc] == (Mission)0x0)) {
              uVar10 = rglString::char_p(local_1878);
              rglString::rglString(local_658,"ui_value_killed_teammate");
                    /* try { // try from 010a2f54 to 010a2f60 has its CatchHandler @ 010a3ace */
              prVar11 = (rglString *)
                        Language_Manager::get_text((Language_Manager *)&language_manager,local_658);
              pcVar20 = (char *)rglString::char_p(prVar11);
              rgl_snprintf(local_248,0x200,pcVar20,uVar10);
              rglString::~rglString(local_658);
                    /* try { // try from 010a2f98 to 010a2f9c has its CatchHandler @ 010a3d32 */
              rglString::rglString(local_5b8,local_248);
              local_1937 = false;
              local_1930 = 0xff881100;
                    /* try { // try from 010a2fc1 to 010a2fc5 has its CatchHandler @ 010a3b02 */
              rglWindow_manager::post_message_line
                        ((rglWindow_manager *)&rgl_window_manager,local_5b8,(int *)&local_1930,
                         &local_1937);
              rglString::~rglString(local_5b8);
              uVar6 = 0xff881100;
            }
          }
        }
        else if (local_1934 == *(uint *)(this + 0xc)) {
          uVar6 = 0xff33dd11;
        }
        else {
          lVar8 = (long)(int)*(uint *)(this + 0x980);
          if (7 < *(uint *)(this + 0x980)) {
            lVar8 = 7;
          }
          uVar6 = 0xffff4422;
          if ((*(int *)(cur_mission + (lVar8 * 0x10 + 0x3190 + lVar7) * 4 + 0xc) == 1) &&
             (cur_mission[0xdbcc] == (Mission)0x0)) {
            uVar10 = rglString::char_p(local_1878);
            rglString::rglString(local_518,"ui_value_killed_teammate");
                    /* try { // try from 010a3a13 to 010a3a1f has its CatchHandler @ 010a3cda */
            prVar11 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_518);
            pcVar20 = (char *)rglString::char_p(prVar11);
            rgl_snprintf(local_248,0x200,pcVar20,uVar10);
            rglString::~rglString(local_518);
                    /* try { // try from 010a3a5a to 010a3a5e has its CatchHandler @ 010a3d32 */
            rglString::rglString((rglString *)local_478,local_248);
            local_1936 = false;
            local_192c = 0xff33dd11;
                    /* try { // try from 010a3a7e to 010a3a82 has its CatchHandler @ 010a3cca */
            rglWindow_manager::post_message_line
                      ((rglWindow_manager *)&rgl_window_manager,(rglString *)local_478,
                       (int *)&local_192c,&local_1936);
            rglString::~rglString((rglString *)local_478);
            uVar6 = 0xff33dd11;
          }
        }
      }
      local_1935 = false;
      local_1928 = CONCAT44(local_1928._4_4_,uVar6);
      rglWindow_manager::post_message_line_killfeed
                ((rglWindow_manager *)&rgl_window_manager,local_1918,(int *)&local_1928,&local_1935)
      ;
      rglString::~rglString(local_1878);
      rglString::~rglString(local_1918);
      pMVar14 = cur_mission;
    }
    uVar22 = *(uint *)(pMVar14 + 0xd0);
    fVar23 = 0.0;
    if (-1 < (int)uVar22) {
      cVar4 = is_friend((Agent *)((ulong)(uVar22 & 0xf) * 0x94c0 +
                                 *(long *)(*(long *)(pMVar14 + 0x28) + (ulong)(uVar22 >> 4) * 8)),
                        this);
      lVar7 = cur_game;
      fVar23 = extraout_XMM0_Da;
      if (cVar4 != '\0') {
        uVar22 = *(uint *)(cur_game + 0x738);
        if (*(uint *)(cur_game + 0x14160) <= uVar22) {
          rgl_error("Hash vector failed at index %d");
        }
        if ((uVar22 < 0x2717) &&
           (lVar8 = lVar7 + (ulong)uVar22 * 8, uVar22 == *(uint *)(lVar8 + 0x870))) {
          uVar22 = *(uint *)(lVar8 + 0x874);
LAB_010a1ef4:
          lVar8 = (ulong)(uVar22 & 0xf) * 0x5e10;
          lVar13 = (long)((int)uVar22 >> 4) << 3;
        }
        else {
          lVar8 = (long)(int)(uVar22 % 0x2717);
          if (uVar22 == *(uint *)(lVar7 + 0x870 + lVar8 * 8)) {
LAB_010a1eec:
            uVar22 = *(uint *)(lVar7 + 0x874 + lVar8 * 8);
            goto LAB_010a1ef4;
          }
          iVar15 = 0;
          do {
            iVar15 = iVar15 + 1;
            lVar8 = (long)(((int)lVar8 + 0x4f) % 0x2717);
            if (uVar22 == *(uint *)(lVar7 + 0x870 + lVar8 * 8)) {
              if (iVar15 != 1000) goto LAB_010a1eec;
              break;
            }
          } while (iVar15 != 1000);
          lVar8 = 0x582f0;
          lVar13 = -8;
        }
        iVar15 = Party::get_skill_level
                           ((Party *)(lVar8 + *(long *)(*(long *)(lVar7 + 0x14148) + lVar13)),10);
        fVar23 = (float)iVar15 * 0.04 + 0.25;
        pMVar14 = cur_mission;
      }
    }
    if (((byte)pMVar14[0xd77c] & 1) == 0) {
      uVar3 = *(ulong *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                        0x268);
      if (((uVar3 & 0x80) == 0) &&
         ((((*(int *)(this + 0x9194) == 2 || (*(int *)(this + 0x2d0) < 0)) || ((uVar3 & 0x10) != 0))
          || (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
             (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <= fVar23))))
      goto LAB_010a1f50;
      iVar15 = *(int *)(this + 0xc);
      *(undefined4 *)(this + 0x34) = 5;
      basic_game._2000_8_ = 0;
    }
    else {
LAB_010a1f50:
      iVar15 = *(int *)(this + 0xc);
      *(undefined4 *)(this + 0x34) = 4;
      basic_game._2000_8_ = 1;
    }
    basic_game._1984_8_ = SEXT48(iVar15);
    basic_game._1992_8_ = SEXT48((int)local_1934);
    basic_game._2048_8_ = 0;
    lVar7 = (long)*(int *)(pMVar14 + 0xc858) * 0x208 + mission_templates;
    if (0 < *(int *)(lVar7 + 0x1f0)) {
      lVar8 = 0;
      iVar15 = 0;
      do {
        pfVar19 = (float *)(lVar8 + *(long *)(lVar7 + 0x1f8));
        fVar23 = pfVar19[3];
        if (fVar23 == 2.8026e-45) {
          if (pfVar19[2] <=
              (float)((&rgl_cur_msec)[(int)pfVar19[0x60]] - *(long *)(pfVar19 + 0x62)) / 100000.0) {
            pfVar19[3] = 0.0;
            *(undefined8 *)(pfVar19 + 0x5a) = (&rgl_cur_msec)[(int)pfVar19[0x58]];
            goto LAB_010a2068;
          }
        }
        else if (fVar23 == 0.0) {
LAB_010a2068:
          fVar23 = *pfVar19;
          if (fVar23 <= -0.1) {
            fVar24 = floorf(fVar23);
            iVar12 = (int)fVar24 + 1;
            if (fVar23 - fVar24 <= 0.5) {
              iVar12 = (int)fVar24;
            }
            if (iVar12 == -0x1a) {
              cVar4 = Statement_block::run((Statement_block *)(pfVar19 + 4),-0x1a);
              if (cVar4 == '\0') {
                fVar23 = pfVar19[3];
                goto LAB_010a1fc0;
              }
              uVar10 = (&rgl_cur_msec)[(int)pfVar19[0x60]];
              pfVar19[3] = 2.8026e-45;
              *(undefined8 *)(pfVar19 + 0x62) = uVar10;
              Statement_block::run((Statement_block *)(pfVar19 + 0x2e),-0x1a);
            }
          }
        }
        else {
LAB_010a1fc0:
          if ((fVar23 == 1.4013e-45) &&
             (pfVar19[1] <=
              (float)((&rgl_cur_msec)[(int)pfVar19[0x5c]] - *(long *)(pfVar19 + 0x5e)) / 100000.0))
          {
            uVar10 = (&rgl_cur_msec)[(int)pfVar19[0x60]];
            pfVar19[3] = 2.8026e-45;
            *(undefined8 *)(pfVar19 + 0x62) = uVar10;
            Statement_block::run((Statement_block *)(pfVar19 + 0x2e),-0x1a);
          }
        }
        iVar15 = iVar15 + 1;
        lVar8 = lVar8 + 400;
      } while (iVar15 < *(int *)(lVar7 + 0x1f0));
      if (0 < (long)basic_game._2048_8_) {
        *(uint *)(this + 0x34) = (basic_game._2048_8_ == 1) + 4;
      }
    }
    lVar7 = -50000;
    *(undefined4 *)(this + 0x92a8) = 0;
    *(undefined4 *)(this + 0x92ac) = 0;
    *(undefined4 *)(this + 0x9384) = 3;
    *(undefined4 *)(this + 0x938c) = *(undefined4 *)(this + 0x120);
    *(undefined8 *)(this + 0x92f8) = (&rgl_cur_msec)[*(int *)(this + 0x92f0)];
    *(undefined1 *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 0xa8) = 1;
    if ((-1 < param_8) &&
       (fVar23 = *(float *)(*(long *)(actions + (long)param_8 * 0x148 + 0x98) + 0x140),
       0.01 <= fVar23)) {
      lVar7 = (long)(int)(-fVar23 * 100000.0);
    }
    *(long *)(this + 0x9428) = (&rgl_cur_msec)[*(int *)(this + 0x9420)] - lVar7;
    refresh_label_banner(this);
    uVar22 = *(uint *)(this + 0x120);
    if (((-1 < (int)uVar22) && ((int)uVar22 < *(int *)(cur_mission + 0xc))) &&
       (lVar7 = (ulong)(uVar22 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar22 >> 4) * 8),
       *(int *)(lVar7 + 8) != 0)) {
      *(undefined4 *)(lVar7 + 0x9494) = 0;
      *(undefined4 *)(lVar7 + 0xacc) = 0;
      *(undefined4 *)(lVar7 + 0xac0) = 0x41200000;
      *(undefined4 *)(lVar7 + 0x939c) = 1;
      *(undefined8 *)(lVar7 + 0xab8) = (&rgl_cur_msec)[*(int *)(lVar7 + 0xab0)];
      *(undefined8 *)(lVar7 + 0x92f8) = (&rgl_cur_msec)[*(int *)(lVar7 + 0x92f0)];
    }
    if ((basic_game._32304_4_ == 1) || (((byte)this[0x9148] & 0x20) == 0)) {
      local_1928 = local_1928 & 0xffffffff00000000;
      local_192c = local_192c & 0xffffff00;
      make_voice(this,(bool *)&local_192c,(int *)&local_1928);
    }
    if (this[0x138] != (Agent)0x0) {
      this[0x138] = (Agent)0x0;
    }
    local_1928 = local_1928 & 0xffffffff00000000;
    set_action_channel(this,(int *)&local_1928,&param_8);
    refresh_label_banner(this);
  }
  *(undefined8 *)(this + 0x9348) = (&rgl_cur_msec)[*(int *)(this + 0x9340)];
  if ((((-1 < *(int *)(this + 0x91d4)) && ((int)rgl_physics_manager._24_4_ < (int)rgl_config._68_4_)
       ) && (*(long *)(this + 0xa38) != 0)) && (*(long *)(*(long *)(this + 0xa38) + 0x338) != 0)) {
    *(int *)(this + 0x93c4) = *(int *)(this + 0x91d4);
    *(undefined4 *)(this + 0x93d8) = 0;
    *(undefined8 *)(this + 0x93d0) = *(undefined8 *)(this + 0x91e0);
    *(undefined8 *)(this + 0x93c8) = *(undefined8 *)(this + 0x91d8);
    rglVec3::normalize((rglVec3 *)(this + 0x93c8));
    fVar23 = *(float *)(this + 0x93d0) + 0.2;
    if (-0.1 <= fVar23) {
      *(uint *)(this + 0x93d0) =
           ~-(uint)(0.5 < fVar23) & (uint)fVar23 | -(uint)(0.5 < fVar23) & 0x3f000000;
    }
    else {
      *(undefined4 *)(this + 0x93d0) = 0xbdcccccd;
    }
    if ((1.0 < *(float *)(this + 0x2f8)) &&
       (*(float *)(this + 0x1c) * *(float *)(this + 0x91e0) +
        *(float *)(this + 0x14) * *(float *)(this + 0x91d8) +
        *(float *)(this + 0x18) * *(float *)(this + 0x91dc) < -0.5)) {
      *(float *)(this + 0x93c8) = *(float *)(this + 0x93c8) * 1.5;
      *(float *)(this + 0x93cc) = *(float *)(this + 0x93cc) * 1.5;
      *(float *)(this + 0x93d0) = *(float *)(this + 0x93d0) * 1.5;
    }
    *(undefined4 *)(this + 0x91d4) = 0xffffffff;
    *(long *)(this + 0x9428) = (&rgl_cur_msec)[*(int *)(this + 0x9420)] + 100;
  }
LAB_010a2640:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

