// Mission::compute_blow_magnitude(Item const&, Missile*, float&, int&, int const&, int const&, Attack_rec&, float const&, bool const&) const  Linux 0xfe3850

/* Mission::compute_blow_magnitude(Item const&, Missile*, float&, int&, int const&, int const&,
   Attack_rec&, float const&, bool const&) const */

void __thiscall
Mission::compute_blow_magnitude
          (Mission *this,Item *param_1,Missile *param_2,float *param_3,int *param_4,int *param_5,
          int *param_6,Attack_rec *param_7,float *param_8,bool *param_9)

{
  byte bVar1;
  rglSkeleton rVar2;
  rglSkeleton *this_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  Game *this_01;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  rglString *prVar14;
  char *pcVar15;
  Agent *pAVar16;
  ulong uVar17;
  long lVar18;
  long in_FS_OFFSET;
  bool bVar19;
  float extraout_XMM0_Da;
  float fVar20;
  float extraout_XMM0_Db;
  float extraout_XMM1_Da;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [12];
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_330;
  bool local_31d;
  int local_31c;
  undefined8 local_318;
  ulong local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined1 local_2f8 [8];
  undefined8 local_2f0;
  undefined8 local_2e8;
  float local_2e0;
  char local_248 [520];
  long local_40;
  
  *param_3 = 0.0;
  uVar10 = *param_6;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((int)uVar10 < 0) {
    local_34c = 0.0;
    local_350 = 0.0;
    local_354 = 0.0;
  }
  else {
    lVar18 = (ulong)(uVar10 & 0xf) * 0x94c0 +
             *(long *)(*(long *)(this + 0x28) + (ulong)(uVar10 >> 4) * 8);
    uVar10 = *(uint *)(lVar18 + 0x120);
    if ((int)uVar10 < 0) {
      local_2e0 = 0.0;
      local_2e8 = *(undefined8 *)(lVar18 + 0x2f4);
      auVar24 = rglMat3::transform_to_parent((rglMat3 *)(lVar18 + 0x88),(rglVec3 *)&local_2e8);
      local_34c = auVar24._8_4_;
      local_354 = auVar24._0_4_;
      local_350 = auVar24._4_4_;
    }
    else {
      lVar18 = (ulong)(uVar10 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(this + 0x28) + (ulong)(uVar10 >> 4) * 8);
      local_354 = *(float *)(lVar18 + 0x2f8);
      local_34c = *(float *)(lVar18 + 0xa0) * local_354;
      local_350 = *(float *)(lVar18 + 0x9c) * local_354;
      local_354 = local_354 * *(float *)(lVar18 + 0x98);
    }
  }
  uVar10 = *param_5;
  if ((int)uVar10 < 0) {
    local_348 = 0.0;
    local_344 = 0.0;
    cVar8 = '\0';
    local_330 = 0.0;
  }
  else {
    pAVar16 = (Agent *)((ulong)(uVar10 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(this + 0x28) + (ulong)(uVar10 >> 4) * 8));
    uVar10 = *(uint *)(pAVar16 + 0x120);
    if ((int)uVar10 < 0) {
      local_2e0 = 0.0;
      local_2e8 = *(undefined8 *)(pAVar16 + 0x2f4);
      auVar24 = rglMat3::transform_to_parent((rglMat3 *)(pAVar16 + 0x88),(rglVec3 *)&local_2e8);
      local_348 = auVar24._8_4_;
      local_330 = auVar24._0_4_;
      local_344 = auVar24._4_4_;
    }
    else {
      lVar18 = (ulong)(uVar10 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(this + 0x28) + (ulong)(uVar10 >> 4) * 8);
      local_330 = *(float *)(lVar18 + 0x2f8);
      local_348 = *(float *)(lVar18 + 0xa0) * local_330;
      local_344 = *(float *)(lVar18 + 0x9c) * local_330;
      local_330 = local_330 * *(float *)(lVar18 + 0x98);
    }
    cVar8 = Agent::is_charging(pAVar16);
  }
  if (param_2 == (Missile *)0x0) {
    iVar11 = *(int *)param_7;
    uVar10 = (uint)(iVar11 == 0);
    *param_4 = (uint)(iVar11 == 0);
    if (*(int *)param_1 < 0) {
      uVar10 = *param_5;
      if ((int)uVar10 < 0) {
        *param_3 = 10.0;
        bVar19 = false;
      }
      else {
        bVar19 = false;
        *param_3 = ((float)*(int *)((long)*(int *)((ulong)(uVar10 & 0xf) * 0x94c0 +
                                                   *(long *)(*(long *)(this + 0x28) +
                                                            (ulong)(uVar10 >> 4) * 8) + 0x2d0) *
                                    0x1070 + *(long *)(cur_game + 0x141a8) + 0x290) * 0.3 + 2.0) *
                   *(float *)(param_7 + 0x10);
      }
    }
    else {
      bVar19 = false;
      if (((*(byte *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xcbe) & 0x20) != 0) &&
         (bVar19 = true, iVar11 == 3)) {
        uVar10 = 1;
        *param_4 = 1;
      }
      iVar13 = Item::strike_damage(param_1,uVar10);
      *param_3 = (float)iVar13;
      if (cVar8 == '\0') {
        fVar23 = (float)iVar13 * *(float *)(param_7 + 0x10);
        *param_3 = fVar23;
        fVar20 = *(float *)(param_7 + 0x14);
        if (0.5 <= fVar20) {
          fVar22 = 1.25;
          if ((0.6 <= fVar20) && (fVar22 = 1.1, fVar20 < 1.1)) {
            fVar20 = (1.1 - fVar20) * 0.6 + 1.2;
            goto LAB_00fe3d50;
          }
        }
        else {
          fVar20 = fVar20 + 1.0;
LAB_00fe3d50:
          fVar22 = 1.0;
          if (1.0 <= fVar20) {
            if (fVar20 < 2.0) {
              fVar22 = fVar20 * 0.5 + 0.5;
            }
            else {
              fVar22 = 1.5;
            }
          }
        }
        *param_3 = fVar23 * fVar22;
      }
    }
    local_318 = CONCAT44(local_350 - local_344,local_354 - local_330);
    local_310 = (ulong)(uint)(local_34c - local_348);
    fVar20 = (float)rglVec3::normalize((rglVec3 *)&local_318);
    uVar10 = *param_5;
    if (((int)uVar10 < 0) ||
       (cVar8 = Agent::is_charging((Agent *)((ulong)(uVar10 & 0xf) * 0x94c0 +
                                            *(long *)(*(long *)(this + 0x28) +
                                                     (ulong)(uVar10 >> 4) * 8))), cVar8 == '\0')) {
      if (bVar19 < (iVar11 == 3)) {
        *param_3 = *param_3 * 1.1;
      }
      local_300 = *(undefined8 *)(param_7 + 0x78);
      local_308 = *(undefined8 *)(param_7 + 0x70);
      rglVec3::normalize((rglVec3 *)&local_308);
      local_2f8 = (undefined1  [8])0x0;
      local_2f0._0_4_ = -1.0;
      if (*param_4 == 1) {
        local_2f8 = (undefined1  [8])local_308;
        local_2f0 = local_300;
      }
      else if (iVar11 == 2) {
        local_2f8._4_4_ = (float)local_300 * 0.0 - (float)local_308;
        local_2f8._0_4_ = local_308._4_4_ - (float)local_300 * 0.0;
        local_2f0 = CONCAT44(local_2f0._4_4_,(float)local_308 * 0.0 - local_308._4_4_ * 0.0);
      }
      else if (iVar11 == 1) {
        local_2f8._4_4_ = -((float)local_300 * 0.0 - (float)local_308);
        local_2f8._0_4_ = -(local_308._4_4_ - (float)local_300 * 0.0);
        local_2f0 = CONCAT44(local_2f0._4_4_,-((float)local_308 * 0.0 - local_308._4_4_ * 0.0));
      }
      else {
        local_2e0 = (float)local_308 * 0.0 - local_308._4_4_ * 0.0;
        local_2e8 = CONCAT44((float)local_300 * 0.0 - (float)local_308,
                             local_308._4_4_ - (float)local_300 * 0.0);
        rglVec3::normalize((rglVec3 *)&local_2e8);
        local_2f8._4_4_ = (float)local_300 * (float)local_2e8 - local_2e0 * (float)local_308;
        local_2f8._0_4_ = local_308._4_4_ * local_2e0 - (float)local_300 * local_2e8._4_4_;
        local_2f0 = CONCAT44(local_2f0._4_4_,
                             local_2e8._4_4_ * (float)local_308 - (float)local_2e8 * local_308._4_4_
                            );
      }
      rglVec3::normalize((rglVec3 *)local_2f8);
      fVar23 = (float)get_swing_power(this,param_5,param_6,bVar19);
      uVar10 = *param_5;
      if (((int)uVar10 < 0) ||
         (fVar22 = 15.5,
         *(int *)((ulong)(uVar10 & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(this + 0x28) + (ulong)(uVar10 >> 4) * 8) + 0x120) < 0)) {
        uVar10 = *param_6;
        fVar22 = 19.5;
        if ((-1 < (int)uVar10) &&
           (-1 < *(int *)((ulong)(uVar10 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(this + 0x28) + (ulong)(uVar10 >> 4) * 8) + 0x120))) {
          fVar22 = 15.5;
        }
      }
      iVar11 = Item::speed_rating(param_1);
      lVar18 = cur_mission;
      auVar4._8_8_ = local_2f0;
      auVar4._0_8_ = local_2f8;
      fVar22 = fVar22 * (float)iVar11 * 0.01;
      if (*(int *)param_7 == 0) {
        fVar22 = fVar22 * 0.93;
      }
      if (1e-06 <= fVar23) {
        fVar21 = 0.0;
        if (0.0 <= fVar23) {
          fVar21 = (float)(-(uint)(1.2 <= fVar23) & 0x3f99999a |
                          ~-(uint)(1.2 <= fVar23) & (uint)fVar23);
        }
        fVar22 = (fVar21 * fVar22 -
                 ((float)local_2f8._4_4_ * local_318._4_4_ +
                  (float)local_318 * (float)local_2f8._0_4_ + (float)local_2f0 * (float)local_310) *
                 fVar20) / fVar22;
        if (fVar22 < 0.0) {
          fVar20 = 0.0;
        }
        else {
          fVar20 = (float)((uint)fVar22 & -(uint)(fVar22 <= 3.0) |
                          ~-(uint)(fVar22 <= 3.0) & 0x40400000);
        }
        fVar20 = powf(fVar20,(float)module_ini_options._332_4_);
        *param_3 = *param_3 * fVar20;
        fVar23 = (fVar20 - 1.0) * 100.0;
        fVar20 = floorf(fVar23);
        auVar4._8_8_ = local_2f0;
        auVar4._0_8_ = local_2f8;
        auVar3._8_8_ = local_2f0;
        auVar3._0_8_ = local_2f8;
        uVar10 = (int)fVar20 + 1;
        if (fVar23 - fVar20 <= 0.5) {
          uVar10 = (int)fVar20;
        }
        if (((uVar10 == 0) || (_local_2f8 = auVar3, *param_9 == false)) ||
           (_local_2f8 = auVar4, rgl_config._96_4_ == 0)) goto LAB_00fe3f80;
        uVar9 = *param_5;
        lVar18 = cur_mission;
        if ((uVar9 == *(uint *)(cur_mission + 0xd0)) && (basic_game._32304_4_ == 0)) {
          if ((int)uVar10 < 1) {
            rglString::rglString((rglString *)&local_2e8,"ui_speed_bonus");
                    /* try { // try from 00fe4a4a to 00fe4a56 has its CatchHandler @ 00fe4a74 */
            prVar14 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
            pcVar15 = (char *)rglString::char_p(prVar14);
          }
          else {
            rglString::rglString((rglString *)&local_2e8,"ui_speed_bonus_plus");
                    /* try { // try from 00fe44ca to 00fe44d6 has its CatchHandler @ 00fe4a88 */
            prVar14 = (rglString *)
                      Language_Manager::get_text
                                ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
            pcVar15 = (char *)rglString::char_p(prVar14);
          }
          rgl_snprintf(local_248,0x200,pcVar15,(ulong)uVar10);
          rglString::~rglString((rglString *)&local_2e8);
          rglString::rglString((rglString *)&local_2e8,local_248);
          local_31d = false;
          local_31c = -1;
                    /* try { // try from 00fe452e to 00fe4532 has its CatchHandler @ 00fe4a61 */
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,(rglString *)&local_2e8,&local_31c,
                     &local_31d);
          goto LAB_00fe3f75;
        }
      }
      else {
        uVar9 = *param_5;
        *param_3 = 0.0;
      }
    }
    else {
      lVar18 = (ulong)(*param_5 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_5 >> 4) * 8);
      *param_3 = *param_3 + 5.0;
      fVar20 = powf(fVar20,1.8);
      this_00 = *(rglSkeleton **)(*(long *)(lVar18 + 0xa38) + 0x338);
      rVar2 = this_00[0x8c];
      *param_3 = fVar20 * *param_3;
      if (rVar2 == (rglSkeleton)0x0) {
        rglSkeleton::setup_frames(this_00);
      }
      _local_2f8 = rglMat3::transform_to_parent
                             ((rglMat3 *)(lVar18 + 0x88),
                              (rglVec3 *)(*(long *)(this_00 + 8) + 0x2bf0));
      rglVec3::normalize((rglVec3 *)local_2f8);
      bVar19 = rgl_config._96_4_ != 0;
      *param_3 = (0.2 - ((float)local_318 * (float)local_2f8._0_4_ +
                         local_318._4_4_ * (float)local_2f8._4_4_ +
                        (float)local_310 * (float)local_2f0)) * 0.2 *
                 (float)module_ini_options._348_4_ * *param_3;
      if (((bVar19) && (*param_9 != false)) &&
         ((basic_game._32304_4_ == 0 && (-1 < *(int *)(lVar18 + 0x120))))) {
        uVar9 = *param_5;
        if (uVar9 == *(uint *)(cur_mission + 0xd0)) {
          rglString::rglString((rglString *)&local_2e8,"ui_delivered_couched_lance_damage");
                    /* try { // try from 00fe4a07 to 00fe4a2f has its CatchHandler @ 00fe4a8a */
          prVar14 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
          local_31d = false;
          local_31c = -0x2fcfd0;
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,prVar14,&local_31c,&local_31d);
        }
        else {
          lVar18 = cur_mission;
          auVar4 = _local_2f8;
          if (*(uint *)(cur_mission + 0xd0) != *param_6) goto LAB_00fe411c;
          rglString::rglString((rglString *)&local_2e8,"ui_received_couched_lance_damage");
                    /* try { // try from 00fe3f4c to 00fe3f74 has its CatchHandler @ 00fe4a86 */
          prVar14 = (rglString *)
                    Language_Manager::get_text
                              ((Language_Manager *)&language_manager,(rglString *)&local_2e8);
          local_31d = false;
          local_31c = -0x2fcfd0;
          rglWindow_manager::post_message_line
                    ((rglWindow_manager *)&rgl_window_manager,prVar14,&local_31c,&local_31d);
        }
LAB_00fe3f75:
        rglString::~rglString((rglString *)&local_2e8);
      }
LAB_00fe3f80:
      uVar9 = *param_5;
      lVar18 = cur_mission;
      auVar4 = _local_2f8;
    }
LAB_00fe411c:
    _local_2f8 = auVar4;
    if (((-1 < (int)uVar9) && ((int)uVar9 < *(int *)(lVar18 + 0xc))) &&
       (lVar18 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(lVar18 + 0x28) + (ulong)(uVar9 >> 4) * 8),
       *(int *)(lVar18 + 8) != 0)) {
      *param_3 = *param_3 * *(float *)(lVar18 + 0x91e8);
    }
  }
  else {
    *param_4 = 1;
    Missile::get_velocity_vec(param_2);
    if (*param_6 < 0) {
      fVar23 = extraout_XMM0_Db * extraout_XMM0_Db + extraout_XMM0_Da * extraout_XMM0_Da +
               extraout_XMM1_Da * extraout_XMM1_Da;
      fVar20 = SQRT(fVar23);
      if (NAN(fVar20)) {
        fVar20 = sqrtf(fVar23);
      }
    }
    else {
      fVar23 = (local_34c - extraout_XMM1_Da) * (local_34c - extraout_XMM1_Da) +
               (local_350 - extraout_XMM0_Db) * (local_350 - extraout_XMM0_Db) +
               (local_354 - extraout_XMM0_Da) * (local_354 - extraout_XMM0_Da);
      fVar20 = SQRT(fVar23);
      if (NAN(fVar20)) {
        fVar20 = sqrtf(fVar23);
      }
    }
    fVar20 = powf(fVar20 / *(float *)(param_2 + 0x2030),(float)module_ini_options._328_4_);
    auVar7._8_8_ = local_2f0;
    auVar7._0_8_ = local_2f8;
    auVar6._8_8_ = local_2f0;
    auVar6._0_8_ = local_2f8;
    auVar5._8_8_ = local_2f0;
    auVar5._0_8_ = local_2f8;
    fVar20 = fVar20 * *(float *)(param_2 + 0x2034) * *(float *)(param_7 + 0x10);
    uVar9 = *param_5;
    *param_3 = fVar20;
    if (((-1 < (int)uVar9) && (_local_2f8 = auVar7, (int)uVar9 < *(int *)(cur_mission + 0xc))) &&
       (lVar18 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar9 >> 4) * 8),
       _local_2f8 = auVar5, *(int *)(lVar18 + 8) != 0)) {
      *param_3 = fVar20 * *(float *)(lVar18 + 0x91ec);
      _local_2f8 = auVar6;
    }
  }
  if ((-1 < *(int *)param_1) && (-1 < (int)uVar9)) {
    pAVar16 = (Agent *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(this + 0x28) + (ulong)(uVar9 >> 4) * 8));
    uVar10 = Agent::get_weapon_item(pAVar16,1);
    this_01 = cur_game;
    bVar1 = *(byte *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xcb0);
    uVar9 = (uint)bVar1;
    if (bVar1 == 8) {
      local_31c = 0x21;
      *param_3 = ((float)(int)*(float *)((long)*(int *)(pAVar16 + 0x2d0) * 0x1070 +
                                         *(long *)(cur_game + 0x141a8) + 0x2c4) * 0.01 * 0.15 + 0.85
                 ) * *param_3;
      iVar13 = Game::troop_get_skill_level(this_01,(int *)(pAVar16 + 0x2d0),&local_31c,true);
      iVar12 = Item::get_difficulty(param_1);
      iVar11 = iVar12 + 4;
      if (iVar13 < iVar12 + 4) {
        iVar11 = iVar13;
      }
      iVar13 = *(int *)(pAVar16 + 0x120);
      fVar20 = *param_3 * ((float)iVar11 * 0.14 + 1.0);
      *param_3 = fVar20;
      if (iVar13 != -1) {
        local_31c = 0x17;
        iVar11 = Game::troop_get_skill_level(cur_game,(int *)(pAVar16 + 0x2d0),&local_31c,true);
        fVar20 = *param_3 * ((float)iVar11 * 0.019 + 0.8);
        *param_3 = fVar20;
      }
      if (*(int *)(cur_mission + 0xd8cc) == 1) {
        fVar20 = fVar20 * 0.9;
      }
LAB_00fe4334:
      lVar18 = (long)*(int *)(pAVar16 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
      uVar9 = (uint)*(byte *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xcb0);
    }
    else {
      if (bVar1 == 9) {
        if (*(int *)(cur_mission + 0xd8cc) == 1) {
          fVar20 = *param_3 * 0.75;
          *param_3 = fVar20;
          goto LAB_00fe3c2c;
        }
        goto LAB_00fe3c28;
      }
      uVar17 = 5;
      if (((bVar1 != 10) && (uVar17 = 6, 1 < bVar1 - 0x10)) && (uVar17 = 2, bVar1 != 4)) {
        uVar17 = (ulong)(((uint)(bVar1 == 2) | ~uVar10 >> 0x1f) ^ 1);
      }
      lVar18 = (long)*(int *)(pAVar16 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
      fVar20 = *param_3 * ((float)(int)*(float *)(lVar18 + 0x2b8 + uVar17 * 4) * 0.01 * 0.15 + 0.85)
      ;
      *param_3 = fVar20;
      if (bVar1 == 10) {
        local_31c = 0x22;
        iVar13 = Game::troop_get_skill_level(this_01,(int *)(pAVar16 + 0x2d0),&local_31c,true);
        iVar11 = *(int *)(pAVar16 + 0x120);
        fVar20 = *param_3 * ((float)iVar13 * 0.1 + 1.0);
        *param_3 = fVar20;
        if (iVar11 == -1) goto LAB_00fe4334;
        local_31c = 0x17;
        iVar11 = Game::troop_get_skill_level(cur_game,(int *)(pAVar16 + 0x2d0),&local_31c,true);
        fVar20 = (float)iVar11 * 0.019 + 0.8;
      }
      else {
        if (2 < bVar1 - 2) goto LAB_00fe3b8a;
        local_31c = 0x23;
        iVar11 = Game::troop_get_skill_level(this_01,(int *)(pAVar16 + 0x2d0),&local_31c,true);
        fVar20 = (float)iVar11 * 0.08 + 1.0;
      }
      fVar20 = *param_3 * fVar20;
      lVar18 = (long)*(int *)(pAVar16 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
      uVar9 = (uint)*(byte *)((long)*(int *)param_1 * 0xd28 + item_kinds + 0xcb0);
    }
LAB_00fe3b8a:
    fVar20 = (float)*(int *)(lVar18 + 0x290) / 5.0 + fVar20;
    *param_3 = fVar20;
    if (1 < uVar9 - 3) goto LAB_00fe3c2c;
    iVar11 = Agent::get_weapon_item(pAVar16,1);
    if ((-1 < iVar11) || (-1 < *(int *)(pAVar16 + 0x120))) {
      fVar20 = *param_3 * 0.85;
      lVar18 = (long)*(int *)param_1 * 0xd28 + item_kinds;
      *param_3 = fVar20;
      uVar17 = *(ulong *)(lVar18 + 0xcb0);
      if ((char)uVar17 == '\x04') {
        fVar20 = fVar20 * 0.85;
        *param_3 = fVar20;
      }
      if ((uVar17 & 0x200000) != 0) {
        fVar20 = fVar20 * 0.9;
        *param_3 = fVar20;
      }
      goto LAB_00fe3c2c;
    }
  }
LAB_00fe3c28:
  fVar20 = *param_3;
LAB_00fe3c2c:
  if (fVar20 < 0.0) {
    *param_3 = 0.0;
  }
  else if (500.0 < fVar20) {
    *param_3 = 500.0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

