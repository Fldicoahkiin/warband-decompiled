// Agent::do_dynamics_with_agents(rglCapsule&, rglVec3&, float&, rglVec2, rglMatrix_frame&, rglVec3&, bool&)  Linux 0x10c6750

/* Agent::do_dynamics_with_agents(rglCapsule&, rglVec3&, float&, rglVec2, rglMatrix_frame&,
   rglVec3&, bool&) */

void __thiscall
Agent::do_dynamics_with_agents
          (undefined8 param_1_00,Agent *this,rglBody_part *param_1,float *param_2,float *param_3,
          float *param_6,float *param_7,undefined1 *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  uint uVar11;
  code *pcVar12;
  bool bVar13;
  char cVar14;
  int iVar15;
  long lVar16;
  rglBody_part *prVar17;
  undefined4 uVar18;
  Agent *this_00;
  long *plVar19;
  Agent *pAVar20;
  long in_FS_OFFSET;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  float local_1d8;
  float local_1bc;
  ulong local_1a8;
  ulong local_1a0;
  float local_198;
  float local_188;
  ulong local_170;
  ulong local_168;
  bool local_14d;
  bool local_14c [4];
  long *local_148;
  long *local_140;
  undefined8 local_138;
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  float local_114;
  float local_110;
  undefined8 local_108;
  undefined8 local_100;
  float local_f8;
  float fStack_f4;
  float local_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  ulong local_e0;
  float local_d8;
  undefined4 local_c8;
  uint local_c4;
  undefined8 local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined8 local_a8;
  ulong local_a0;
  ulong local_98;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined4 local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((1e-10 < param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1]) ||
     (1e-05 < ABS(*param_3))) {
    lVar16 = *(long *)param_1;
    if (*(code **)(lVar16 + 0x58) == rglCapsule::box_min) {
      if (*(code **)(lVar16 + 0x68) == rglCapsule::box_min_) {
        fVar23 = *(float *)(param_1 + 0x54);
        if (*(float *)(param_1 + 100) <= *(float *)(param_1 + 0x54)) {
          fVar23 = *(float *)(param_1 + 100);
        }
        fVar25 = *(float *)(param_1 + 0x50);
        if (*(float *)(param_1 + 0x60) <= *(float *)(param_1 + 0x50)) {
          fVar25 = *(float *)(param_1 + 0x60);
        }
        fVar26 = *(float *)(param_1 + 0x58);
        if (*(float *)(param_1 + 0x68) <= *(float *)(param_1 + 0x58)) {
          fVar26 = *(float *)(param_1 + 0x68);
        }
        fVar21 = *(float *)(param_1 + 0x90);
        *(ulong *)(param_1 + 0x30) = CONCAT44(fVar23 - fVar21,fVar25 - fVar21);
        *(ulong *)(param_1 + 0x38) = (ulong)(uint)(fVar26 - fVar21);
      }
      else {
        auVar31 = (**(code **)(lVar16 + 0x68))(param_1);
        lVar16 = *(long *)param_1;
        *(undefined1 (*) [16])(param_1 + 0x30) = auVar31;
      }
      prVar17 = param_1 + 0x30;
    }
    else {
      prVar17 = (rglBody_part *)(**(code **)(lVar16 + 0x58))(param_1);
      lVar16 = *(long *)param_1;
    }
    local_128 = *(float *)prVar17 - 0.1;
    local_124 = *(float *)(prVar17 + 4) - 0.1;
    local_120 = *(float *)(prVar17 + 8) - 0.1;
    if (*(code **)(lVar16 + 0x60) == rglCapsule::box_max) {
      if (*(code **)(lVar16 + 0x70) == rglCapsule::box_max_) {
        fVar23 = *(float *)(param_1 + 0x54);
        if (*(float *)(param_1 + 0x54) <= *(float *)(param_1 + 100)) {
          fVar23 = *(float *)(param_1 + 100);
        }
        fVar25 = *(float *)(param_1 + 0x50);
        if (*(float *)(param_1 + 0x50) <= *(float *)(param_1 + 0x60)) {
          fVar25 = *(float *)(param_1 + 0x60);
        }
        fVar26 = *(float *)(param_1 + 0x58);
        if (*(float *)(param_1 + 0x58) <= *(float *)(param_1 + 0x68)) {
          fVar26 = *(float *)(param_1 + 0x68);
        }
        fVar21 = *(float *)(param_1 + 0x90);
        *(ulong *)(param_1 + 0x40) = CONCAT44(fVar23 + fVar21,fVar25 + fVar21);
        *(ulong *)(param_1 + 0x48) = (ulong)(uint)(fVar26 + fVar21);
      }
      else {
        auVar31 = (**(code **)(lVar16 + 0x70))(param_1);
        *(undefined1 (*) [16])(param_1 + 0x40) = auVar31;
      }
      prVar17 = param_1 + 0x40;
    }
    else {
      prVar17 = (rglBody_part *)(**(code **)(lVar16 + 0x60))(param_1);
    }
    local_110 = *(float *)(prVar17 + 8) + 0.1;
    local_114 = *(float *)(prVar17 + 4) + 0.1;
    local_118 = *(float *)prVar17 + 0.1;
    local_148 = (long *)0x0;
    local_140 = (long *)0x0;
    local_138 = 0;
                    /* try { // try from 010c69a0 to 010c793c has its CatchHandler @ 010c81e2 */
    rglScene_map::get_entities_near_box
              ((rglScene_map *)*cur_mission,(rglVec3 *)&local_128,(rglVec3 *)&local_118,
               (vector *)&local_148);
    plVar19 = local_148;
    if (local_148 < local_140) {
      do {
        while( true ) {
          lVar16 = *plVar19;
          prVar17 = *(rglBody_part **)(lVar16 + 0xa8);
          if (prVar17 != (rglBody_part *)0x0) break;
LAB_010c69e8:
          plVar19 = plVar19 + 1;
          if (local_140 <= plVar19) goto LAB_010c72c0;
        }
        if (*(int *)(lVar16 + 0x18) != 0xb) {
          if ((*(int *)(lVar16 + 0x18) == 0) &&
             (iVar15 = rgl_intersect_bodies(param_1,prVar17,1,(rglIntersection *)&local_f8),
             iVar15 != 0)) {
            fVar26 = local_f0 * local_d8;
            fVar25 = fStack_f4 * local_d8;
            fVar23 = local_d8 * local_f8;
            *param_2 = fVar23 + *param_2;
            param_2[1] = param_2[1] + fVar25;
            param_2[2] = param_2[2] + fVar26;
            *(ulong *)(param_1 + 0x60) =
                 CONCAT44(*(float *)(param_1 + 100) + fVar25,*(float *)(param_1 + 0x60) + fVar23);
            local_168 = local_168 & 0xffffffff00000000 |
                        (ulong)(uint)(*(float *)(param_1 + 0x68) + fVar26);
            pcVar12 = *(code **)(*(long *)param_1 + 0x78);
            *(ulong *)(param_1 + 0x68) = local_168;
            *(ulong *)(param_1 + 0x50) =
                 CONCAT44(*(float *)(param_1 + 0x54) + fVar25,*(float *)(param_1 + 0x50) + fVar23);
            local_170 = local_170 & 0xffffffff00000000 |
                        (ulong)(uint)(*(float *)(param_1 + 0x58) + fVar26);
            *(ulong *)(param_1 + 0x58) = local_170;
            if (pcVar12 != rglCapsule::refresh_min_max) {
                    /* try { // try from 010c7b3b to 010c7b3c has its CatchHandler @ 010c81e2 */
              (*pcVar12)(param_1);
            }
            *param_7 = fVar23 + *param_7;
            param_7[1] = fVar25 + param_7[1];
            param_7[2] = fVar26 + param_7[2];
          }
          goto LAB_010c69e8;
        }
        uVar11 = *(uint *)(lVar16 + 0x14);
        if (((uVar11 == *(uint *)(this + 0xc)) || (uVar11 == *(uint *)(this + 0x120))) ||
           (uVar11 == *(uint *)(this + 0x124))) goto LAB_010c69e8;
        bVar13 = false;
        this_00 = (Agent *)((ulong)(uVar11 & 0xf) * 0x94c0 +
                           *(long *)(cur_mission[5] + (ulong)(uVar11 >> 4) * 8));
        if ((basic_game._32304_4_ == 1) && (*(int *)(this + 0x92bc) == *(int *)(this_00 + 0xc))) {
          bVar13 = (float)DAT_040ff1b0 / 100000.0 < *(float *)(this + 0x92c4);
        }
        if ((((*(int *)(this_00 + 0x34) != 1) ||
             (((*(int *)(this_00 + 0x2c) != 1 &&
               (uVar11 = *(uint *)(this_00 + 0x120), -1 < (int)uVar11)) &&
              (((int)uVar11 < *(int *)((long)cur_mission + 0xc) &&
               ((*(int *)((ulong)(uVar11 & 0xf) * 0x94c0 +
                          *(long *)(cur_mission[5] + (ulong)(uVar11 >> 4) * 8) + 8) != 0 &&
                (((byte)this[0x134] & 1) != 0)))))))) ||
            ((float)((&rgl_cur_msec)[*(int *)(this_00 + 0x140)] - *(long *)(this_00 + 0x148)) /
             100000.0 < 0.0)) ||
           (((bVar13 && (this[0x92c0] != (Agent)0x0)) ||
            (iVar15 = rgl_intersect_bodies(param_1,prVar17,1,(rglIntersection *)&local_f8),
            iVar15 == 0)))) goto LAB_010c69e8;
        if (bVar13) {
          this[0x92c0] = (Agent)0x1;
        }
        if (*(int *)(this + 0x2c) == 0) {
          if ((*(int *)(this_00 + 0x2c) == 1) &&
             ((float)((&rgl_cur_msec)[*(int *)(this + 0x92d8)] - *(long *)(this + 0x92e0)) /
              100000.0 <= -1.0)) goto LAB_010c69e8;
        }
        else if ((*(int *)(this + 0x2c) == 1) && (*(int *)(this_00 + 0x2c) == 1)) {
          *(long *)(this + 0x9368) = (&rgl_cur_msec)[*(int *)(this + 0x9360)] + 50000;
        }
        fVar23 = *param_2;
        fVar25 = param_2[1];
        fVar26 = param_2[2];
        fVar21 = (-fStack_f4 * fVar25 - fVar23 * local_f8) - fVar26 * local_f0;
        if (fVar21 < 0.0) {
          fVar24 = local_f0 * 0.0;
          local_188 = local_f8 * 0.0;
          local_1bc = fStack_f4 * 0.0;
          *param_2 = fVar23 + local_188;
          param_2[1] = fVar25 + local_1bc;
          param_2[2] = fVar26 + fVar24;
        }
        else {
          fVar24 = local_f0 * fVar21;
          local_1bc = fStack_f4 * fVar21;
          local_188 = local_f8 * fVar21;
          fVar27 = fVar26 + fVar24;
          fVar28 = fVar25 + local_1bc;
          fVar29 = fVar23 + local_188;
          param_2[2] = fVar27;
          param_2[1] = fVar28;
          *param_2 = fVar29;
          if (0.0 < fVar21) {
            fVar22 = fVar21 * fVar29 * 0.4;
            fVar30 = fVar21 * fVar27 * 0.4;
            fVar21 = fVar21 * fVar28 * 0.4;
            local_188 = local_188 - fVar22;
            local_1bc = local_1bc - fVar21;
            *param_2 = fVar29 - fVar22;
            fVar24 = fVar24 - fVar30;
            param_2[2] = fVar27 - fVar30;
            param_2[1] = fVar28 - fVar21;
          }
        }
        local_188 = -local_188;
        local_1bc = -local_1bc;
        fVar24 = -fVar24;
        if (0.0 < ABS(*param_3)) {
          local_198 = (float)((ulong)param_1_00 >> 0x20);
          fVar27 = (float)param_1_00 * local_f8 + local_198 * fStack_f4;
          fVar21 = 0.9;
          if (*(int *)(this_00 + 0x2c) == 1) {
            fVar21 = 0.75;
          }
          if ((fVar21 < ABS(fVar27)) && (0.0 < fVar27 * *param_3)) {
            *param_3 = 0.0;
          }
        }
        iVar15 = *(int *)(this + 0x2c);
        if (iVar15 == 1) {
          if ((*(float *)(this + 0x2f8) <= 0.0) || (*(int *)(this_00 + 0x2c) != 0)) {
            iVar15 = basic_game._32304_4_;
            if (*(int *)(this_00 + 0x2c) == 1) {
              *param_8 = 0;
              if (*(float *)(this + 0x2f8) <= 0.5) goto LAB_010c6d18;
              fVar23 = *(float *)(this + 0x14);
              fVar25 = *(float *)(this + 0x18);
              if (0.0 < (*(float *)(this_00 + 0xbc) - *(float *)(this + 0xbc)) * fVar25 +
                        (*(float *)(this_00 + 0xb8) - *(float *)(this + 0xb8)) * fVar23) {
                if (0.5 < *(float *)(this_00 + 0x2f8) || *(float *)(this_00 + 0x2f8) == 0.5) {
                  for (fVar26 = *(float *)(this_00 + 0x24) - *(float *)(this + 0x24);
                      fVar26 < -1.5707964; fVar26 = fVar26 + 3.1415927) {
                  }
                  for (; 1.5707964 < fVar26; fVar26 = fVar26 - 3.1415927) {
                  }
                  fVar21 = *(float *)(this_00 + 0x14);
                  fVar27 = *(float *)(this_00 + 0x18);
                  fVar28 = fVar25 * fVar27 + fVar23 * fVar21;
                  if (ABS(fVar26) < 0.15707964) {
                    if (fVar25 * fStack_f4 + fVar23 * local_f8 < -0.9) {
                      if (fVar28 < 0.0) goto LAB_010c7e16;
                      if (ABS(fVar27 * fStack_f4 + local_f8 * fVar21) <= 0.8) goto LAB_010c6d18;
                    }
joined_r0x010c7de6:
                    if (basic_game._32304_4_ != 1) {
                      uVar18 = 1;
                      if (fVar26 <= 0.0) {
                        uVar18 = 0xffffffff;
                      }
                      *(undefined4 *)(this + 0x9380) = uVar18;
                      *(long *)(this + 0x9358) = (&rgl_cur_msec)[*(int *)(this + 0x9350)] + 21000;
                      goto LAB_010c7919;
                    }
                    goto LAB_010c7dec;
                  }
                  if (ABS(fVar26) < 0.7853982) {
                    if (0.0 < (fVar27 * (fStack_e4 - *(float *)(this_00 + 0xbc)) +
                              fVar21 * (local_e8 - *(float *)(this_00 + 0xb8))) * fVar28)
                    goto joined_r0x010c7de6;
                    if (0.0 <= fVar28) goto LAB_010c6d18;
                  }
                }
LAB_010c7e16:
                *param_8 = 1;
                goto LAB_010c6d18;
              }
LAB_010c7b16:
              fVar24 = 0.0;
              local_1bc = 0.0;
              local_188 = 0.0;
              iVar15 = basic_game._32304_4_;
            }
          }
          else {
            if (*(int *)(this_00 + 0x120) != -1) goto LAB_010c6d18;
            uVar11 = *(uint *)(this + 0x124);
            if (((((int)uVar11 < 0) || (*(int *)((long)cur_mission + 0xc) <= (int)uVar11)) ||
                (pAVar20 = (Agent *)((ulong)(uVar11 & 0xf) * 0x94c0 +
                                    *(long *)(cur_mission[5] + (ulong)(uVar11 >> 4) * 8)),
                *(int *)(pAVar20 + 8) == 0)) || (cVar14 = is_enemy(pAVar20,this_00), cVar14 != '\0')
               ) {
              iVar15 = Item::horse_charge((Item *)(this + 0x2d4));
              uVar11 = *(uint *)(this + 0x124);
              fVar21 = (float)iVar15 * 0.014 + 0.25;
              if (((-1 < (int)uVar11) && ((int)uVar11 < *(int *)((long)cur_mission + 0xc))) &&
                 (lVar16 = (ulong)(uVar11 & 0xf) * 0x94c0 +
                           *(long *)(cur_mission[5] + (ulong)(uVar11 >> 4) * 8),
                 *(int *)(lVar16 + 8) != 0)) {
                local_14c[0] = true;
                local_14c[1] = false;
                local_14c[2] = false;
                local_14c[3] = false;
                iVar15 = Game::troop_get_skill_level
                                   (cur_game,(int *)(lVar16 + 0x2d0),(int *)local_14c,true);
                fVar21 = (float)iVar15 * 0.014 + fVar21;
              }
              fVar27 = 1.0;
              if ((0.0 <= fVar21) && (fVar27 = 0.3, fVar21 <= 0.7)) {
                fVar27 = 1.0 - fVar21;
              }
              iVar15 = *(int *)(this + 0x2c);
              local_1bc = local_1bc * fVar27;
              local_188 = local_188 * fVar27;
              fVar24 = fVar24 * fVar27;
              param_2[2] = (param_2[2] - fVar26) * fVar27 + fVar26;
              param_2[1] = (param_2[1] - fVar25) * fVar27 + fVar25;
              *param_2 = fVar27 * (*param_2 - fVar23) + fVar23;
              goto LAB_010c6d00;
            }
            local_188 = local_188 * 0.8;
            fVar21 = param_2[1];
            *param_8 = 0;
            iVar15 = basic_game._32304_4_;
            local_1bc = local_1bc * 0.8;
            fVar24 = fVar24 * 0.8;
            param_2[1] = (fVar21 - fVar25) * 0.4 + fVar25;
            param_2[2] = (param_2[2] - fVar26) * 0.4 + fVar26;
            *param_2 = (*param_2 - fVar23) * 0.4 + fVar23;
          }
LAB_010c6d1e:
          if (iVar15 != 1) {
LAB_010c6d23:
            if ((*(float *)(this + 0x9218) <= -8.0 && *(float *)(this + 0x9218) != -8.0) &&
               (0.2 < local_f0)) {
              local_108 = *(undefined8 *)(this + 0x9210);
              local_100 = *(undefined8 *)(this + 0x9218);
              fVar23 = (float)rglVec3::normalize((rglVec3 *)&local_108);
              iVar15 = *(int *)(this + 0x2c);
              if (fVar23 <= 50.0) {
                if (iVar15 == 0) {
                  if (10.5 < fVar23) goto LAB_010c7993;
                }
                else if ((iVar15 == 1) && (9.5 < fVar23)) goto LAB_010c7b83;
              }
              else if (iVar15 == 0) {
                fVar23 = 50.0;
LAB_010c7993:
                if (*(float *)(this + 0x9228) <= -7.5 && *(float *)(this + 0x9228) != -7.5) {
                  bVar13 = false;
LAB_010c7b9a:
                  local_b0 = CONCAT44(fStack_f4,local_f8);
                  local_c8 = 0;
                  local_78 = 0xffffffff;
                  local_70 = 0;
                  local_84 = 0;
                  local_80 = 0;
                  local_68 = 0;
                  local_44 = 0;
                  local_8c = 1;
                  local_67 = 0;
                  local_66 = 0;
                  local_c0 = CONCAT44(*(float *)(this + 0x48) + 0.0,*(float *)(this + 0x44) + 0.0);
                  local_b8 = CONCAT44(local_b8._4_4_,*(float *)(this + 0x4c) + 0.01);
                  local_88 = (fVar23 - 6.0) * (fVar23 - 7.0) * 0.35 *
                             (((-fStack_f4 * local_108._4_4_ - local_f8 * (float)local_108) -
                              local_f0 * (float)local_100) + 1.0) *
                             (float)module_ini_options._352_4_;
                  local_a8 = CONCAT44(uStack_ec,local_f0);
                  if (bVar13) {
                    local_c4 = *(uint *)(this + 0x124);
                    local_90 = 9;
                    if ((((int)local_c4 < 0) || (*(int *)((long)cur_mission + 0xc) <= (int)local_c4)
                        ) || (*(int *)((ulong)(local_c4 & 0xf) * 0x94c0 +
                                       *(long *)(cur_mission[5] + (ulong)(local_c4 >> 4) * 8) + 8)
                              == 0)) goto LAB_010c7d1d;
                  }
                  else {
                    local_90 = 2;
LAB_010c7d1d:
                    local_c4 = *(uint *)(this + 0xc);
                  }
                  local_7c = 3;
                  local_14d = true;
                  local_14c[0] = true;
                  local_14c[1] = false;
                  local_14c[2] = false;
                  local_14c[3] = false;
                  local_a0 = local_b0;
                  local_98 = local_a8;
                    /* try { // try from 010c7d4f to 010c7d7f has its CatchHandler @ 010c81e2 */
                  setup_sound_sample(this,(int *)local_14c,&local_14d);
                  if (*(int *)(this + 0x2c) == 1) {
                    local_88 = local_88 * 1.5;
                  }
                  local_14c[0] = true;
                  register_blow(this,(Blow *)&local_c8,local_14c);
                }
              }
              else if (iVar15 == 1) {
                fVar23 = 50.0;
LAB_010c7b83:
                bVar13 = true;
                if (*(float *)(this + 0x9228) <= -7.0 && *(float *)(this + 0x9228) != -7.0)
                goto LAB_010c7b9a;
              }
            }
          }
        }
        else {
LAB_010c6d00:
          if (((iVar15 != 0) || (*(int *)(this_00 + 0x2c) != 0)) ||
             (*(int *)(this_00 + 0x120) != -1)) {
LAB_010c6d18:
            iVar15 = basic_game._32304_4_;
            goto LAB_010c6d1e;
          }
          if (basic_game._32304_4_ != 1) {
            cVar14 = is_enemy(this,this_00);
            if (cVar14 != '\0') {
              local_1d8 = (float)((ulong)*(undefined8 *)(this + 0x9478) >> 0x20);
              fVar23 = local_1d8 * (*(float *)(this_00 + 0x48) - *(float *)(this + 0x48));
              local_1d8 = (float)*(undefined8 *)(this + 0x9480);
              if (0.0 < local_1d8 * (*(float *)(this_00 + 0x4c) - *(float *)(this + 0x4c)) +
                        fVar23 + (float)*(undefined8 *)(this + 0x9478) *
                                 (*(float *)(this_00 + 0x44) - *(float *)(this + 0x44))) {
                local_1d8 = (float)((ulong)*(undefined8 *)(this_00 + 0x9478) >> 0x20);
                fVar23 = (*(float *)(this_00 + 0x48) - *(float *)(this + 0x48)) * local_1d8;
                local_1d8 = (float)*(undefined8 *)(this_00 + 0x9480);
                if ((*(float *)(this_00 + 0x4c) - *(float *)(this + 0x4c)) * local_1d8 +
                    fVar23 + (float)*(undefined8 *)(this_00 + 0x9478) *
                             (*(float *)(this_00 + 0x44) - *(float *)(this + 0x44)) < 0.0) {
                  iVar15 = get_weapon_item(this_00,0);
                  if ((((iVar15 < 0) ||
                       ((bVar10 = *(byte *)((long)iVar15 * 0xd28 + item_kinds + 0xcb0),
                        2 < bVar10 - 8 && (1 < bVar10 - 0x10)))) || (*(int *)(this_00 + 0x9094) < 0)
                      ) || (((float)((&rgl_cur_msec)[*(int *)(this_00 + 0x330)] -
                                    *(long *)(this_00 + 0x338)) / 100000.0 <= 0.0 ||
                            (*(int *)(this + 0x909c) != 1)))) {
                    this[0x91d0] = (Agent)0x1;
                    this_00[0x91d0] = (Agent)0x1;
                    goto LAB_010c7b16;
                  }
                  local_b0 = *(ulong *)(this + 0x14);
                  local_a8 = *(ulong *)(this + 0x1c);
                  local_c4 = *(uint *)(this + 0xc);
                  local_c8 = 0;
                  local_78 = 0xffffffff;
                  local_70 = 0;
                  local_84 = 0;
                  local_80 = 0;
                  local_68 = 0;
                  local_8c = 1;
                  local_67 = 0;
                  local_90 = 8;
                  local_88 = 1.0;
                  local_7c = 2;
                  local_b8 = CONCAT44(local_b8._4_4_,
                                      *(float *)(this + 0x1c) * 0.2 + *(float *)(this + 0x4c));
                  local_66 = 1;
                  local_44 = 2;
                  local_14c[0] = true;
                  local_c0 = CONCAT44(*(float *)(this + 0x18) * 0.2 + *(float *)(this + 0x48),
                                      *(float *)(this + 0x14) * 0.2 + *(float *)(this + 0x44));
                  local_a0 = local_b0;
                  local_98 = local_a8;
                  register_blow(this_00,(Blow *)&local_c8,local_14c);
                  add_stun(this_00,0.6);
                  break;
                }
              }
            }
LAB_010c7919:
            local_188 = 0.0;
            local_1bc = 0.0;
            fVar24 = 0.0;
            goto LAB_010c6d23;
          }
LAB_010c7dec:
          local_188 = 0.0;
          local_1bc = 0.0;
          fVar24 = 0.0;
        }
        lVar16 = *(long *)param_1;
        fVar25 = *(float *)(this + 0x4c) + param_2[2];
        fVar23 = *(float *)(this + 0x48) + param_2[1];
        fVar26 = *(float *)(this + 0x44) + *param_2;
        pcVar12 = *(code **)(lVar16 + 0x48);
        param_6[0xe] = fVar25;
        param_6[0xd] = fVar23;
        param_6[0xc] = fVar26;
        if (pcVar12 == rglCapsule::set_frame) {
          fVar21 = *(float *)(param_1 + 0x70);
          fVar27 = *(float *)(param_1 + 0x74);
          fVar28 = *param_6;
          fVar29 = param_6[4];
          fVar22 = *(float *)(param_1 + 0x78);
          fVar30 = param_6[8];
          fVar1 = param_6[1];
          fVar2 = param_6[5];
          fVar3 = param_6[10];
          fVar4 = param_6[9];
          fVar5 = param_6[2];
          fVar6 = param_6[6];
          fVar7 = *(float *)(param_1 + 0x84);
          *(ulong *)(param_1 + 0x50) =
               CONCAT44(fVar27 * fVar2 + fVar21 * fVar1 + fVar22 * fVar4 + fVar23,
                        fVar22 * fVar30 + fVar21 * fVar28 + fVar27 * fVar29 + fVar26);
          fVar8 = *(float *)(param_1 + 0x80);
          fVar9 = *(float *)(param_1 + 0x88);
          local_1a8 = local_1a8 & 0xffffffff00000000 |
                      (ulong)(uint)(fVar22 * fVar3 + fVar27 * fVar6 + fVar21 * fVar5 + fVar25);
          *(ulong *)(param_1 + 0x58) = local_1a8;
          *(ulong *)(param_1 + 0x60) =
               CONCAT44(fVar23 + fVar4 * fVar9 + fVar2 * fVar7 + fVar1 * fVar8,
                        fVar26 + fVar30 * fVar9 + fVar29 * fVar7 + fVar28 * fVar8);
          pcVar12 = *(code **)(lVar16 + 0x78);
          local_1a0 = local_1a0 & 0xffffffff00000000 |
                      (ulong)(uint)(fVar25 + fVar9 * fVar3 + fVar6 * fVar7 + fVar5 * fVar8);
          *(ulong *)(param_1 + 0x68) = local_1a0;
          if (pcVar12 != rglCapsule::refresh_min_max) {
            (*pcVar12)(param_1);
          }
        }
        else {
          (*pcVar12)(param_1,param_6);
        }
        *param_7 = *param_7 - local_188;
        param_7[1] = param_7[1] - local_1bc;
        param_7[2] = param_7[2] - fVar24;
        if ((((*(int *)(this + 0x2c) != 1) || (fVar23 = *(float *)(this + 0x2f8), fVar23 <= 3.5)) ||
            ((*(int *)(this_00 + 0x2c) != 0 ||
             ((*(int *)(this_00 + 0x120) != -1 ||
              ((float)((&rgl_cur_msec)[*(int *)(this_00 + 0x140)] - *(long *)(this_00 + 0x148)) /
               100000.0 < 0.0)))))) ||
           ((uVar11 = *(uint *)(this + 0x124), -1 < (int)uVar11 &&
            ((((int)uVar11 < *(int *)((long)cur_mission + 0xc) &&
              (pAVar20 = (Agent *)((ulong)(uVar11 & 0xf) * 0x94c0 +
                                  *(long *)(cur_mission[5] + (ulong)(uVar11 >> 4) * 8)),
              *(int *)(pAVar20 + 8) != 0)) && (cVar14 = is_enemy(pAVar20,this_00), cVar14 == '\0')))
            ))) goto LAB_010c69e8;
        if (basic_game._32304_4_ == 1) {
          fVar24 = -fStack_f4;
          fVar26 = local_f8 * *(float *)(this + 0x9210);
          fVar25 = *(float *)(this + 0x9214);
          fVar21 = local_f0 * *(float *)(this + 0x9218);
                    /* try { // try from 010c7e96 to 010c8147 has its CatchHandler @ 010c81e2 */
          iVar15 = Item::horse_charge((Item *)(this + 0x2d4));
          if (10.0 < (float)(iVar15 + 5) *
                     (((fVar24 * fVar25 - fVar26) - fVar21) + 0.1) * fVar23 * 0.007 *
                     (float)module_ini_options._344_4_) {
            uVar18 = *(undefined4 *)(this_00 + 0xc);
            this[0x92c0] = (Agent)0x0;
            fVar23 = (float)DAT_040ff1b0;
            *(undefined4 *)(this + 0x92bc) = uVar18;
            *(float *)(this + 0x92c4) = fVar23 / 100000.0 + 0.3;
          }
          goto LAB_010c69e8;
        }
        fVar26 = -fStack_f4;
        local_b0 = 0x3f800000;
        fVar24 = local_f8 * *(float *)(this + 0x9210);
        fVar25 = *(float *)(this + 0x9214);
        local_a8 = local_a8 & 0xffffffff00000000;
        local_c8 = 0;
        fVar21 = local_f0 * *(float *)(this + 0x9218);
        local_c4 = 0xffffffff;
        local_c0 = 0;
        local_b8 = local_b8 & 0xffffffff00000000;
        local_a0 = 0x3f800000;
        local_98 = local_a8;
        local_88 = 0.0;
        local_7c = 0;
        local_78 = 0xffffffff;
        local_70 = 0;
        local_84 = 0;
        local_80 = 0;
        local_68 = 0;
        local_44 = 0;
        local_8c = 1;
        local_67 = 0;
        local_66 = 0;
        local_90 = 7;
        iVar15 = Item::horse_charge((Item *)(this + 0x2d4));
        local_7c = 2;
        local_c8 = 0x10;
        local_44 = 3;
        local_14c[0] = true;
        local_88 = (float)(iVar15 + 5) *
                   (((fVar25 * fVar26 - fVar24) - fVar21) + 0.1) * fVar23 * 0.007 *
                   (float)module_ini_options._344_4_;
        local_88 = (float)(~-(uint)(local_88 < 0.0) & (uint)local_88);
        local_a8 = CONCAT44(local_a8._4_4_,local_f0) ^ 0x80000000;
        local_98 = local_a8;
        local_b0 = CONCAT44(fStack_f4,local_f8) ^ 0x8000000080000000;
        local_b8 = local_e0;
        local_a0 = local_b0;
        local_c4 = *(uint *)(this + 0xc);
        local_c0 = CONCAT44(fStack_e4,local_e8);
        register_blow(this_00,(Blow *)&local_c8,local_14c);
        plVar19 = plVar19 + 1;
      } while (plVar19 < local_140);
    }
LAB_010c72c0:
    if (local_148 != (long *)0x0) {
      ::operator_delete(local_148);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

