// Mission::check_parry(int const&, int const&, Missile const*, rglVec3 const&, rglVec3 const&, Attack_rec const&, float&, float&) const  Linux 0xfe5680

/* Mission::check_parry(int const&, int const&, Missile const*, rglVec3 const&, rglVec3 const&,
   Attack_rec const&, float&, float&) const */

char __thiscall
Mission::check_parry
          (Mission *this,int *param_1,int *param_2,Missile *param_3,rglVec3 *param_4,
          rglVec3 *param_5,Attack_rec *param_6,float *param_7,float *param_8)

{
  short sVar1;
  uint uVar2;
  rglSkeleton *this_00;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  Agent *this_01;
  bool bVar8;
  ulong unaff_RBP;
  Agent *this_02;
  ulong uVar9;
  long in_FS_OFFSET;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [12];
  int local_2b8;
  float local_294;
  float local_280;
  float local_27c;
  uint local_278;
  int local_274;
  int local_270;
  int local_26c;
  undefined8 local_268 [2];
  float local_258;
  float local_254;
  undefined8 local_248;
  float local_238;
  float local_234;
  float local_228;
  float local_224;
  float local_218;
  float local_214;
  float local_210;
  undefined8 local_208;
  ulong local_200;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  float local_198;
  float local_194;
  float local_190;
  undefined8 local_188;
  ulong local_180;
  undefined **local_178;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined8 local_128;
  ulong local_120;
  undefined8 local_118;
  ulong local_110;
  undefined4 local_e8;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  long local_40;
  
  uVar10 = *param_1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = *param_2;
  *param_8 = 1.0;
  *param_7 = 1.0;
  this_02 = (Agent *)((ulong)(uVar10 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar10 >> 4) * 8));
  this_01 = (Agent *)((ulong)(uVar2 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar2 >> 4) * 8));
  cVar3 = Agent::is_charging(this_02);
  if ((param_3 == (Missile *)0x0) && (cVar3 == '\0')) {
    local_2b8 = *(int *)param_6;
  }
  else {
    local_2b8 = 0;
  }
  sVar1 = -1;
  if (*(int *)(this_01 + 0x828) - 0x136U < 0x4a) {
    sVar1 = *(short *)(&DAT_014343c0 + (ulong)(*(int *)(this_01 + 0x828) - 0x136U) * 2);
  }
  local_254 = *(float *)(this_02 + 0x48) - *(float *)(this_01 + 0x48);
  local_258 = *(float *)(this_02 + 0x44) - *(float *)(this_01 + 0x44);
  rglVec2::normalize((rglVec2 *)&local_258);
  local_d8 = *(undefined ***)(this_01 + 0x14);
  rglVec2::normalize((rglVec2 *)&local_d8);
  if (((*(int *)(this_01 + 0x2c) == 0) && (*(int *)(this_01 + 0x120) != -1)) &&
     ((*(int *)(this_01 + 0x909c) != 0 || (*(int *)(this_01 + 0x90a0) != 0)))) {
    sincosf(*(float *)(this_01 + 0x9238),&local_27c,&local_280);
    local_d8 = (undefined **)
               CONCAT44(local_27c * (float)local_d8 + local_280 * local_d8._4_4_,
                        (float)local_d8 * local_280 - local_d8._4_4_ * local_27c);
  }
  local_248 = local_d8;
  if (param_3 == (Missile *)0x0) {
    local_270 = -1;
    local_26c = -1;
    Agent::get_defend_action_info((int *)(this_01 + 0x828),&local_274,(int *)&local_278);
    if ((local_274 < 0) &&
       ((Agent::get_attack_action_info((int *)(this_01 + 0x828),&local_270,&local_26c),
        *(int *)(this_01 + 0x7f8) - 0x14U < 5 || (local_270 != 0)))) {
      local_270 = -1;
      local_26c = -1;
    }
    fVar16 = atan2f(-(local_248._4_4_ * local_258 - local_254 * (float)local_248),
                    local_248._4_4_ * local_254 + (float)local_248 * local_258);
    fVar16 = fmodf(fVar16 + 3.1415927,6.2831855);
    iVar4 = Agent::get_weapon_item(this_02,0);
    lVar7 = item_kinds;
    if (iVar4 < 0) {
      bVar8 = false;
    }
    else {
      iVar4 = Agent::get_weapon_item(this_02,0);
      bVar8 = (bool)((byte)((ulong)*(undefined8 *)(lVar7 + 0xcb0 + (long)iVar4 * 0xd28) >> 0x35) & 1
                    );
    }
    fVar12 = get_swing_power(this,param_1,param_2,bVar8);
    fVar17 = 2.0;
    if ((0.5 <= fVar12) && (fVar17 = 0.6666667, fVar12 < 1.5)) {
      fVar17 = 1.0 / fVar12;
    }
    *param_8 = fVar17 * *param_8;
    if (local_2b8 == 2) {
      if ((local_278 & 0xfffffffb) == 1) {
        fVar17 = 1.6;
        fVar12 = -1.2;
      }
      else {
        fVar17 = 0.7;
        fVar12 = -0.7;
        if (local_278 == 2) {
          fVar17 = 2.8;
          fVar12 = 0.6;
        }
      }
    }
    else if (local_2b8 == 1) {
      if ((local_278 == 2) || (local_278 == 5)) {
        fVar17 = 1.2;
        fVar12 = -1.6;
      }
      else {
        fVar17 = 0.7;
        fVar12 = -0.7;
        if (local_278 == 1) {
          fVar17 = -0.6;
          fVar12 = -2.8;
        }
      }
    }
    else {
      if (local_2b8 == 3) {
        if ((local_278 - 3 & 0xfffffffd) != 0) {
          fVar17 = 0.7;
          fVar12 = -0.7;
          goto LAB_00fe6558;
        }
      }
      else if (local_278 != 0) {
        fVar17 = 0.7;
        fVar12 = -0.7;
        if (local_278 != 5) goto LAB_00fe6558;
      }
      fVar17 = 1.4;
      fVar12 = -1.4;
    }
LAB_00fe6558:
    if ((fVar12 <= fVar16 - 3.1415927) && (fVar16 - 3.1415927 < fVar17)) {
      cVar3 = Agent::is_charging(this_02);
      if ((cVar3 != '\0') && (iVar4 = Agent::get_weapon_item(this_01,1), iVar4 < 0)) {
        cVar3 = '\0';
        goto LAB_00fe5877;
      }
      iVar4 = Agent::get_weapon_item(this_01,1);
      if (iVar4 < 0) {
        iVar4 = Agent::get_weapon_item(this_01,0);
        fVar16 = 0.05;
        if (-1 < iVar4) {
          local_268[0] = Agent::get_weapon_item(this_01,0);
          iVar4 = Item::speed_rating((Item *)local_268);
          fVar16 = (100.0 / (float)iVar4) * 0.05;
        }
      }
      else {
        local_268[0] = Agent::get_weapon_item(this_01,1);
        iVar4 = Item::speed_rating((Item *)local_268);
        fVar16 = (100.0 / (float)iVar4) * 0.05;
      }
      if (basic_game._32304_4_ - 2 < 2) {
        fVar12 = fVar16 - (float)*(ushort *)
                                  (&DAT_0312748e + (long)*(int *)(this_01 + 0x3c) * 0x103c8) * 0.001
                          * 0.8;
        if (fVar12 < 0.0) {
          fVar16 = 0.0;
        }
        else {
          fVar16 = (float)((uint)fVar16 & -(uint)(fVar16 <= fVar12) |
                          ~-(uint)(fVar16 <= fVar12) & (uint)fVar12);
        }
      }
      if (local_274 < 0) {
        if (sVar1 != 0x136) {
LAB_00fe690f:
          if (local_270 == 0) {
            fVar16 = *(float *)(this_01 + 0x844);
            if (local_2b8 == 3) {
              if (local_26c != 3) {
                cVar3 = '\0';
                goto LAB_00fe5877;
              }
            }
            else {
              if (local_2b8 == 0) {
                if (local_26c == 3) {
                  if ((0.3 <= fVar16) && (bVar8 < (fVar16 < 0.7))) {
                    cVar3 = '\a';
                    goto LAB_00fe5877;
                  }
                }
                else if (local_26c == 0) goto LAB_00fe694e;
                goto LAB_00fe6300;
              }
              if (local_2b8 == 2) {
                if (local_26c != 1) {
                  cVar3 = '\0';
                  goto LAB_00fe5877;
                }
              }
              else {
                if (local_2b8 != 1) goto LAB_00fe6300;
                if (local_26c != 2) {
                  cVar3 = '\0';
                  goto LAB_00fe5877;
                }
              }
            }
LAB_00fe694e:
            if (0.3 <= fVar16) {
              cVar3 = '\a';
              if (0.7 <= fVar16) {
                cVar3 = '\0';
              }
              goto LAB_00fe5877;
            }
          }
          goto LAB_00fe6300;
        }
LAB_00fe68e9:
        iVar4 = Agent::get_weapon_item(this_02,0);
        cVar3 = '\x05';
        if (iVar4 < 0) goto LAB_00fe5877;
        if (local_274 < 0) goto LAB_00fe690f;
        lVar7 = Agent::get_weapon_item_ref(this_02,0);
        if (lVar7 != 0) goto LAB_00fe6300;
      }
      else {
        if ((float)((&rgl_cur_msec)[*(int *)(this_01 + 0x340)] - *(long *)(this_01 + 0x348)) /
            100000.0 < fVar16) goto LAB_00fe6300;
        if (sVar1 == 0x136) goto LAB_00fe68e9;
        if (sVar1 != 0x13f) {
          if (local_278 != 5) goto LAB_00fe6644;
          goto LAB_00fe69d9;
        }
        if (local_274 != 0) {
          if (local_278 == 5) {
            cVar3 = '\x05';
            goto LAB_00fe5877;
          }
LAB_00fe6644:
          if (local_2b8 == 2) {
            if (local_278 == 1) goto LAB_00fe69d9;
            if (local_278 != 2) goto LAB_00fe6300;
          }
          else {
            if (local_2b8 == 1) {
              if (local_278 != 2) {
LAB_00fe6671:
                if (local_278 == 1) {
                  cVar3 = '\x05';
                  if (local_2b8 != 1) {
                    cVar3 = '\0';
                  }
                  goto LAB_00fe5877;
                }
                goto LAB_00fe6300;
              }
            }
            else if (local_2b8 == 3) {
              if (local_278 != 3) {
                cVar3 = '\0';
                goto LAB_00fe5877;
              }
            }
            else if (local_2b8 != 0 || local_278 != 0) goto LAB_00fe6671;
LAB_00fe69d9:
            if (local_274 == 0) goto LAB_00fe69dd;
          }
          cVar3 = '\x05';
          goto LAB_00fe5877;
        }
        if (local_278 != 5) goto LAB_00fe6644;
LAB_00fe69dd:
        cVar3 = '\x05';
        if ((*(float *)(this_01 + 0x844) < 0.2) || (0.9 <= *(float *)(this_01 + 0x844)))
        goto LAB_00fe5877;
      }
      cVar3 = '\x06';
      goto LAB_00fe5877;
    }
  }
  else {
    local_210 = *(float *)(param_5 + 8) - *(float *)(param_4 + 8);
    local_214 = *(float *)(param_5 + 4) - *(float *)(param_4 + 4);
    local_218 = *(float *)param_5 - *(float *)param_4;
    rglVec3::normalize((rglVec3 *)&local_218);
    iVar4 = Agent::get_weapon_item(this_01,1);
    cVar3 = '\0';
    if ((iVar4 < 0) || (*(char *)((long)iVar4 * 0xd28 + item_kinds + 0xcb0) != '\a'))
    goto LAB_00fe5877;
    local_170 = 0xffffffff;
    local_16c = 8;
    local_168 = 0xffffffff;
    local_164 = 100000000;
    local_160 = 100000000;
    local_15c = 0xfa0a1f00;
    local_158 = 0xfa0a1f00;
    local_148 = 0;
    local_144 = 0;
    local_140 = 0;
    local_138 = 0;
    local_134 = 0;
    local_130 = 0;
    local_150 = 0;
    local_178 = &PTR__rglCapsule_01419a20;
    local_d0 = 0xffffffff;
    local_cc = 8;
    local_c8 = 0xffffffff;
    local_c4 = 100000000;
    local_c0 = 100000000;
    local_bc = 0xfa0a1f00;
    local_b8 = 0xfa0a1f00;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_b0 = 0;
    local_d8 = &PTR__rglCapsule_01419a20;
    Agent::get_body_capsule(this_01,(rglCapsule *)&local_d8);
    fVar16 = *(float *)(param_5 + 4);
    fVar17 = *(float *)(param_4 + 8) - local_210 * 0.5;
    fVar12 = *(float *)(param_5 + 8);
    uVar9 = 0;
    fVar18 = *(float *)(param_4 + 4) - local_214 * 0.5;
    fVar19 = *(float *)param_4 - local_218 * 0.5;
    fVar14 = *(float *)param_5 - fVar19;
    if (0.002 < (fVar12 - fVar17) * (fVar12 - fVar17) +
                (fVar16 - fVar18) * (fVar16 - fVar18) + fVar14 * fVar14) {
      iVar4 = 0;
      fVar14 = *(float *)param_5;
      do {
        local_e8 = 0x3c23d70a;
        fVar13 = (fVar18 + fVar16) * 0.5;
        fVar15 = (fVar14 + fVar19) * 0.5;
        fVar11 = (fVar17 + fVar12) * 0.5;
        local_118 = CONCAT44(fVar13,fVar15);
        unaff_RBP = unaff_RBP & 0xffffffff00000000 | (ulong)(uint)fVar11;
        local_128 = CONCAT44(fVar18,fVar19);
        uVar9 = uVar9 & 0xffffffff00000000 | (ulong)(uint)fVar17;
        local_120 = uVar9;
        local_110 = unaff_RBP;
        iVar5 = rgl_intersect_bodies
                          ((rglBody_part *)&local_d8,(rglBody_part *)&local_178,0,
                           (rglIntersection *)0x0);
        if (iVar5 == 0) {
          uVar9 = unaff_RBP;
          fVar19 = fVar15;
          fVar17 = fVar11;
          fVar15 = fVar14;
          fVar18 = fVar13;
        }
        else {
          fVar12 = fVar11;
          fVar16 = fVar13;
        }
        iVar4 = iVar4 + 1;
      } while ((0.002 < (fVar12 - fVar17) * (fVar12 - fVar17) +
                        (fVar16 - fVar18) * (fVar16 - fVar18) +
                        (fVar15 - fVar19) * (fVar15 - fVar19)) && (fVar14 = fVar15, iVar4 < 0x14));
    }
    local_234 = fVar18 - *(float *)(this_01 + 0x48);
    local_238 = fVar19 - *(float *)(this_01 + 0x44);
    local_208 = CONCAT44(fVar18,fVar19);
    local_200 = uVar9 & 0xffffffff00000000 | (ulong)(uint)fVar17;
    rglVec2::normalize((rglVec2 *)&local_238);
    local_268[0] = CONCAT44(local_268[0]._4_4_,0x1a);
    iVar4 = Game::troop_get_skill_level(cur_game,(int *)(this_01 + 0x2d0),(int *)local_268,true);
    iVar5 = Agent::get_weapon_item(this_01,1);
    fVar16 = 0.1;
    if (-1 < iVar5) {
      fVar16 = (float)*(int *)((long)iVar5 * 0xd28 + item_kinds + 0xcf0) * 0.01;
      uVar10 = -(uint)(fVar16 <= 0.6);
      fVar16 = (float)((uint)fVar16 & uVar10 | ~uVar10 & 0x3f19999a);
    }
    local_228 = -local_218;
    local_224 = -local_214;
    rglVec2::normalize((rglVec2 *)&local_228);
    this_00 = *(rglSkeleton **)(*(long *)(this_01 + 0xa38) + 0x338);
    fVar12 = local_224 * local_248._4_4_ + (float)local_248 * local_228;
    fVar12 = fVar12 * fVar12 * fVar12;
    fVar12 = (float)(~-(uint)(fVar12 < 0.0) & (uint)fVar12);
    if (this_00[0x8c] == (rglSkeleton)0x0) {
      rglSkeleton::setup_frames(this_00);
    }
    rglMatrix_frame::transform_to_parent
              (&local_1f8,(rglMatrix_frame *)(this_01 + 200),
               (rglMatrix_frame *)(*(long *)(this_00 + 8) + 0x1be8));
    fVar14 = local_1e0 * 0.2 + local_1c0;
    local_198 = local_1f8 + local_1e8;
    local_194 = local_1f4 + local_1e4;
    local_1b4 = local_1e4 - local_1f4;
    local_1b8 = local_1e8 - local_1f8;
    fVar11 = local_1e4 * 0.2 + local_1c4;
    fVar15 = local_1e8 * 0.2 + local_1c8;
    local_190 = local_1f0 + local_1e0;
    local_1b0 = local_1e0 - local_1f0;
    local_1a0 = local_1d0;
    local_1a8 = local_1d8;
    rglVec3::normalize((rglVec3 *)&local_1b8);
    rglVec3::normalize((rglVec3 *)&local_1a8);
    rglVec3::normalize((rglVec3 *)&local_198);
    rglMat3::ortogonalize((rglMat3 *)&local_1b8);
    local_188 = CONCAT44(fVar11,fVar15);
    local_180 = (ulong)(uint)fVar14;
    auVar22 = rglMatrix_frame::transform_to_local
                        ((rglMatrix_frame *)&local_1b8,(rglVec3 *)&local_208);
    fVar19 = auVar22._8_4_;
    local_294 = auVar22._0_4_;
    fVar17 = auVar22._4_4_;
    fVar21 = local_198 * local_218 + local_194 * local_214 + local_190 * local_210;
    fVar13 = (float)local_1a0 * local_210 +
             local_1a8._4_4_ * local_214 + (float)local_1a8 * local_218;
    fVar18 = local_218 * local_1b8 + local_214 * local_1b4 + local_210 * local_1b0;
    if (0.0 < fVar17 * fVar13 + local_294 * fVar18 + fVar19 * fVar21) {
      fVar20 = fVar17 / fVar13;
      fVar19 = fVar19 - fVar21 * fVar20;
      fVar17 = fVar17 - fVar13 * fVar20;
      local_294 = local_294 - fVar18 * fVar20;
    }
    if (sVar1 == 0x13f) {
      fVar18 = 0.3;
      fVar16 = fVar16 + (float)iVar4 * 0.04 * fVar12;
    }
    else {
      fVar18 = 0.33;
      local_248 = (undefined **)
                  CONCAT44(fVar11 - *(float *)(this_01 + 0x48),fVar15 - *(float *)(this_01 + 0x44));
    }
    rglVec2::normalize((rglVec2 *)&local_248);
    fVar18 = 1.0 / ((fVar16 / fVar18) * (fVar16 / fVar18) + 1.0);
    if ((fVar18 < 0.0) && (NAN(SQRT(fVar18)))) {
      sqrtf(fVar18);
    }
    if (iVar5 < 0) {
      fVar18 = 0.0;
      fVar15 = 0.0;
    }
    else {
      lVar7 = (long)iVar5 * 0xd28 + item_kinds;
      fVar11 = (float)*(int *)(lVar7 + 0xcf0) * 0.01;
      fVar18 = (float)*(int *)(lVar7 + 0xcdc) * 0.01;
      if (fVar18 <= fVar11) {
        fVar18 = fVar11;
      }
      fVar15 = (float)((uint)fVar18 & -(uint)(0.01 <= fVar18) |
                      ~-(uint)(0.01 <= fVar18) & 0x3f000000);
      fVar18 = (float)((uint)fVar11 & -(uint)(fVar11 <= 0.3) | ~-(uint)(fVar11 <= 0.3) & 0x3e99999a)
      ;
    }
    if (-1 < *(int *)(this_01 + 0x2d0)) {
      local_268[0] = CONCAT44(local_268[0]._4_4_,0x1a);
      iVar6 = Game::troop_get_skill_level(cur_game,(int *)(this_01 + 0x2d0),(int *)local_268,true);
      fVar13 = (float)iVar6 * 0.1;
      fVar11 = (float)iVar6 * 0.02 + 1.0;
      fVar18 = fVar18 * fVar11 + fVar13;
      fVar15 = fVar13 + fVar11 * fVar15;
    }
    if (sVar1 == 0x13f) {
      fVar15 = fVar15 + (float)iVar4 * 0.05 * fVar12;
      fVar18 = fVar18 + (float)iVar4 * 0.02 * fVar12;
    }
    else {
      fVar18 = (float)*(int *)((long)iVar5 * 0xd28 + item_kinds + 0xcf0) * 0.01 * 0.9;
      fVar15 = fVar18;
    }
    if ((((-0.1 < fVar17) && (fVar19 < fVar18)) && (-fVar15 < fVar19)) &&
       ((-fVar16 < local_294 && (local_294 < fVar16)))) {
      fVar14 = (float)local_200 - fVar14;
      if (-fVar15 < fVar14) {
        cVar3 = (fVar14 < fVar18) * '\x05';
        goto LAB_00fe5877;
      }
    }
  }
LAB_00fe6300:
  cVar3 = '\0';
LAB_00fe5877:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return cVar3;
}

