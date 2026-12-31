// Agent::handle_combat_actions_melee(float const&)  Linux 0x1099f40

/* Agent::handle_combat_actions_melee(float const&) */

void __thiscall Agent::handle_combat_actions_melee(Agent *this,float *param_1)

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
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  rglSkeleton *prVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  bool bVar19;
  uint uVar20;
  long lVar21;
  Agent *pAVar22;
  float *pfVar23;
  Item_kind *this_00;
  float *pfVar24;
  long in_FS_OFFSET;
  bool bVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_1a0;
  undefined8 local_198 [9];
  float local_150;
  int local_14c;
  undefined8 local_148;
  float local_138;
  float local_134;
  ulong local_130;
  float local_128;
  float local_124;
  ulong local_120;
  float local_118;
  float local_114;
  ulong local_110;
  float local_108;
  float fStack_104;
  ulong local_100;
  float local_f8;
  float fStack_f4;
  ulong local_f0;
  float local_e8;
  float fStack_e4;
  ulong local_e0;
  float local_d8;
  float fStack_d4;
  ulong local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
  undefined8 local_a0;
  long local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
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
  local_b0 = 0x3f800000;
  uStack_ac = 0;
  local_a8 = 0;
  local_98 = (ulong)uStack_a4 << 0x20;
  local_c8 = 0;
  local_c4 = 0xffffffff;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_a0 = 0x3f800000;
  local_90 = 0;
  local_88 = 0;
  local_7c = 0;
  local_78 = 0xffffffff;
  local_70 = 0;
  local_84 = 0.0;
  local_80 = 0;
  local_68 = 0;
  local_44 = 0;
  local_8c = 1;
  local_67 = 0;
  local_66 = 0;
  pAVar22 = this;
  iVar16 = get_weapon_item(this,0);
  prVar14 = *(rglSkeleton **)(*(long *)(pAVar22 + 0xa38) + 0x338);
  if (prVar14[0x8c] == (rglSkeleton)0x0) {
    rglSkeleton::setup_frames(prVar14);
  }
  lVar18 = *(long *)(prVar14 + 8);
  fVar27 = *(float *)(this + 0xd0);
  fVar28 = *(float *)(this + 0xe0);
  fVar1 = *(float *)(lVar18 + 0x2c10);
  fVar2 = *(float *)(lVar18 + 0x2c14);
  fVar3 = *(float *)(this + 0xf0);
  fVar4 = *(float *)(lVar18 + 0x2c18);
  fVar5 = *(float *)(this + 0xcc);
  fVar6 = *(float *)(this + 200);
  fVar7 = *(float *)(this + 0xdc);
  fVar8 = *(float *)(lVar18 + 0x2c08);
  fVar9 = *(float *)(this + 0xec);
  fVar10 = *(float *)(lVar18 + 0x2c04);
  local_d8 = fVar4 * *(float *)(this + 0xe8) + fVar2 * *(float *)(this + 0xd8) + fVar1 * fVar6 +
             *(float *)(this + 0xf8);
  fStack_d4 = fVar2 * fVar7 + fVar1 * fVar5 + fVar4 * fVar9 + *(float *)(this + 0xfc);
  fVar11 = *(float *)(lVar18 + 0x2c00);
  fVar30 = fVar27 * fVar11 + fVar28 * fVar10 + fVar3 * fVar8;
  fVar29 = *(float *)(lVar18 + 0x2bf0);
  local_114 = fVar5 * fVar11 + fVar7 * fVar10 + fVar9 * fVar8;
  fVar12 = *(float *)(lVar18 + 0x2bf8);
  local_118 = fVar11 * fVar6 + fVar10 * *(float *)(this + 0xd8) + fVar8 * *(float *)(this + 0xe8);
  fVar8 = *(float *)(lVar18 + 0x2bf4);
  fVar31 = fVar28 * fVar8 + fVar27 * fVar29 + fVar3 * fVar12;
  local_124 = fVar5 * fVar29 + fVar7 * fVar8 + fVar9 * fVar12;
  fVar10 = *(float *)(lVar18 + 0x2be0);
  local_128 = fVar29 * fVar6 + fVar8 * *(float *)(this + 0xd8) + fVar12 * *(float *)(this + 0xe8);
  fVar8 = *(float *)(lVar18 + 0x2be4);
  fVar11 = *(float *)(lVar18 + 0x2be8);
  fVar29 = fVar28 * fVar8 + fVar27 * fVar10 + fVar3 * fVar11;
  local_134 = fVar5 * fVar10 + fVar7 * fVar8 + fVar9 * fVar11;
  local_d0 = (ulong)(uint)(fVar28 * fVar2 + fVar27 * fVar1 + fVar3 * fVar4 +
                          *(float *)(this + 0x100));
  local_138 = fVar11 * *(float *)(this + 0xe8) + fVar10 * fVar6 + fVar8 * *(float *)(this + 0xd8);
  local_130 = (ulong)(uint)fVar29;
  local_120 = (ulong)(uint)fVar31;
  local_110 = (ulong)(uint)fVar30;
  local_100 = (ulong)(uint)fVar29;
  local_f0 = (ulong)(uint)fVar31;
  local_e0 = (ulong)(uint)fVar30;
  *(ulong *)(this + 0x230) = CONCAT44(local_134,local_138);
  *(ulong *)(this + 0x238) = local_100;
  *(ulong *)(this + 0x240) = CONCAT44(local_124,local_128);
  *(ulong *)(this + 0x248) = local_f0;
  *(ulong *)(this + 0x250) = CONCAT44(local_114,local_118);
  *(ulong *)(this + 600) = local_e0;
  *(ulong *)(this + 0x260) = CONCAT44(fStack_d4,local_d8);
  *(ulong *)(this + 0x268) = local_d0;
  lVar18 = item_kinds;
  local_108 = local_138;
  fStack_104 = local_134;
  local_f8 = local_128;
  fStack_f4 = local_124;
  local_e8 = local_118;
  fStack_e4 = local_114;
  if (*(int *)(this + 0x828) == -1) {
    *(undefined4 *)(this + 0x909c) = 0;
    this[0x30e] = (Agent)0x0;
LAB_0109a48a:
    if (((*(int *)(this + 0x90a0) == 0) ||
        ((*(int *)(this + 0x90a0) == 1 && ((*(uint *)(this + 0x9494) & 0x3e000) == 0)))) &&
       (0.0 <= (float)((&rgl_cur_msec)[*(int *)(this + 0x330)] - *(long *)(this + 0x338)) / 100000.0
       )) {
      if (((module_ini_options._468_4_ != 0) && (((byte)this[0x134] & 1) == 0)) &&
         (*(int *)(this + 0x120) < 0)) {
        *(uint *)(this + 0x9494) = *(uint *)(this + 0x9494) & 0xffffe1ff;
        iVar17 = *(int *)(this + 0x909c);
        goto LAB_0109a4a8;
      }
      uVar20 = *(uint *)(this + 0x9494);
      fVar27 = *param_1;
      *(undefined4 *)(this + 0x1e0) = 0x3f800000;
      uVar26 = -(uint)(1.0 < *(float *)(this + 0x92cc) + fVar27);
      *(uint *)(this + 0x92cc) =
           ~uVar26 & (uint)(*(float *)(this + 0x92cc) + fVar27) | uVar26 & 0x3f800000;
      if (((uVar20 & 0x1e00) != 0) && ((uVar20 & 0x3e000) == 0)) {
        if (*(int *)(this + 0x2a8) == 1) {
          uVar26 = 0;
          if ((((uVar20 & 0x1000) == 0) && (uVar26 = 3, (uVar20 & 0x800) == 0)) &&
             (uVar26 = 2, (uVar20 & 0x200) == 0)) {
            uVar26 = uVar20 >> 10 & 1;
          }
          *(uint *)(this + 0x90d4) = uVar26;
          local_148 = (ulong)local_148._4_4_ << 0x20;
          get_attack_action(this,(int *)&local_148,(int *)(this + 0x90d4),(int *)(this + 0x90cc),
                            (int *)(this + 0x90d0));
        }
        *(undefined4 *)(this + 0x1d0) = *(undefined4 *)(this + 0x90d4);
        if (*(int *)(this + 0x90cc) != -1) {
          *(int *)(this + 0x9094) = *(int *)(this + 0x90cc);
          *(undefined4 *)(this + 0x909c) = 1;
          local_148 = CONCAT44(local_148._4_4_,1);
          *(undefined4 *)(this + 0x9098) = *(undefined4 *)(this + 0x90d0);
          set_action_channel(this,(int *)&local_148,(int *)(this + 0x9094));
          *(undefined4 *)(this + 0x90a0) = 0;
          *(undefined4 *)(this + 0x368) = 0;
          if ((((*(int *)(this + 0x2a8) != 1) && (*(int *)(this + 0x120) < 0)) &&
              (this[0x30c] != (Agent)0x0)) &&
             ((0.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x9410)] - *(long *)(this + 0x9418)) /
                     100000.0 &&
              (5.0 < (float)((&rgl_cur_msec)[*(int *)(this + 800)] - *(long *)(this + 0x328)) /
                     100000.0)))) {
            this[0x30e] = (Agent)0x1;
            *(long *)(this + 0x318) = (&rgl_cur_msec)[*(int *)(this + 0x310)] + 200000;
          }
        }
        goto LAB_0109a870;
      }
    }
    iVar17 = *(int *)(this + 0x909c);
LAB_0109a4a8:
    cVar15 = is_charging(this);
    if (cVar15 != '\0') {
      iVar13 = *(int *)(this + 0x120);
joined_r0x0109a8ab:
      if ((iVar13 < 0) ||
         (2.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x9370)] - *(long *)(this + 0x9378)) /
                100000.0)) {
LAB_0109a8b8:
        *(undefined4 *)(this + 0x1d0) = 0;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if (0.05 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
          cVar15 = is_charging(this);
          if (cVar15 == '\0') goto LAB_0109accc;
LAB_0109a928:
          if (*(int *)(this + 0x120) < 0) {
            uVar20 = 1;
          }
          else {
            uVar20 = 1;
            if ((float)((&rgl_cur_msec)[*(int *)(this + 0x9370)] - *(long *)(this + 0x9378)) /
                100000.0 <= 2.0) {
              local_1a0 = *(float *)(this + 0x844);
              goto LAB_0109a980;
            }
          }
LAB_0109ad3e:
          *(undefined4 *)(this + 0x1e0) = 0x3f800000;
LAB_0109a9aa:
          local_148 = get_weapon_item(this,0);
          iVar17 = Mission::check_attack_clsn
                             (cur_mission,(int *)(this + 0xc),(Item *)&local_148,(Missile *)0x0,
                              (Blow *)&local_c8,(Attack_rec *)(this + 0x1d0),&local_150);
          if (iVar17 == 0) goto LAB_0109a9f8;
          cVar15 = is_charging(this);
          if (cVar15 != '\0') {
            if (*(int *)(this + 0x120) < 0) {
              local_148 = CONCAT44(local_148._4_4_,0x1dd);
              local_14c = 1;
              set_action_channel(this,&local_14c,(int *)&local_148);
            }
            else {
              local_148 = CONCAT44(local_148._4_4_,0x80);
              local_14c = 1;
              set_action_channel(this,&local_14c,(int *)&local_148);
              *(undefined8 *)(this + 0x9378) = (&rgl_cur_msec)[*(int *)(this + 0x9370)];
              if (0.0 < *(float *)(this + 0x364)) {
                *(undefined4 *)(this + 0x364) = 0;
              }
            }
          }
          bVar19 = iVar17 == 3;
          if (iVar17 - 5U < 3 || bVar19) {
LAB_0109add7:
            local_1a0 = 0.0;
            if (uVar20 == 1) {
              local_1a0 = 0.2;
            }
            cVar15 = is_charging(this);
            if (cVar15 == '\0') {
              if ((bVar19) || ((iVar17 - 4U & 0xfffffffb) < 2)) {
                local_150 = local_150 * 0.35 + local_1a0;
LAB_0109b1a4:
                add_stun(this,local_150);
                local_14c = get_attack_blocked_action(*(int *)(this + 0x9098));
              }
              else {
                if (iVar17 != 6) {
                  if (iVar17 != 7) goto LAB_0109ae2d;
                  local_150 = local_150 * 0.4;
                  goto LAB_0109b1a4;
                }
                add_stun(this,local_150 * 0.5 + local_1a0);
                iVar13 = *(int *)(this + 0x9098);
                if (iVar13 == 0x105) {
                  local_14c = 0x108;
                }
                else if (iVar13 < 0x106) {
                  if (iVar13 == 0xe2) {
                    local_14c = 0xe5;
                  }
                  else if (iVar13 < 0xe3) {
                    if (iVar13 == 0xd3) {
                      local_14c = 0xd6;
                    }
                    else if (iVar13 < 0xd4) {
                      local_14c = 0xcc;
                      if ((iVar13 != 0xc9) && (local_14c = 0xd1, iVar13 != 0xce)) goto LAB_0109b2ce;
                    }
                    else {
                      local_14c = 0xdb;
                      if ((iVar13 != 0xd8) && (local_14c = 0xe0, iVar13 != 0xdd)) goto LAB_0109b2ce;
                    }
                  }
                  else if (iVar13 == 0xf1) {
                    local_14c = 0xf4;
                  }
                  else if (iVar13 < 0xf2) {
                    local_14c = 0xea;
                    if ((iVar13 != 0xe7) && (local_14c = 0xef, iVar13 != 0xec)) goto LAB_0109b2ce;
                  }
                  else if (iVar13 == 0xfb) {
                    local_14c = 0xfe;
                  }
                  else {
                    local_14c = 0x103;
                    if ((iVar13 != 0x100) && (local_14c = 0xf9, iVar13 != 0xf6)) goto LAB_0109b2ce;
                  }
                }
                else if (iVar13 == 0x123) {
                  local_14c = 0x126;
                }
                else if (iVar13 < 0x124) {
                  if (iVar13 == 0x114) {
                    local_14c = 0x117;
                  }
                  else if (iVar13 < 0x115) {
                    local_14c = 0x10d;
                    if ((iVar13 != 0x10a) && (local_14c = 0x112, iVar13 != 0x10f))
                    goto LAB_0109b2ce;
                  }
                  else {
                    local_14c = 0x11c;
                    if ((iVar13 != 0x119) && (local_14c = 0x121, iVar13 != 0x11e)) {
LAB_0109b2ce:
                      local_14c = -1;
                    }
                  }
                }
                else if (iVar13 == 0x132) {
                  local_14c = 0x135;
                }
                else if (iVar13 < 0x133) {
                  local_14c = 299;
                  if ((iVar13 != 0x128) && (local_14c = 0x130, iVar13 != 0x12d)) goto LAB_0109b2ce;
                }
                else if (iVar13 == 0x1e5) {
                  local_14c = 0x1e7;
                }
                else {
                  local_14c = 0x1ec;
                  if ((iVar13 != 0x1ea) && (local_14c = 0x1e1, iVar13 != 0x1df)) goto LAB_0109b2ce;
                }
              }
              local_148 = CONCAT44(local_148._4_4_,1);
              set_action_channel(this,(int *)&local_148,&local_14c);
            }
            else {
              if (*(int *)(this + 0x120) < 0) {
                local_148 = CONCAT44(local_148._4_4_,0x1dd);
              }
              else {
                local_148 = CONCAT44(local_148._4_4_,0x80);
              }
              local_14c = 1;
              set_action_channel(this,&local_14c,(int *)&local_148);
            }
LAB_0109ae2d:
            *(undefined4 *)(this + 0x909c) = 4;
          }
          else if ((iVar17 - 8U < 2) || (iVar17 == 4)) {
            bVar19 = false;
            goto LAB_0109add7;
          }
          if (iVar17 == 1) {
            fVar27 = (float)module_ini_options._300_4_;
            if (basic_game._32304_4_ == 0) {
              fVar27 = (float)module_ini_options._296_4_;
            }
            if ((fVar27 <= local_84) || (iVar16 < 0)) {
              *(undefined4 *)(this + 0x909c) = 3;
            }
            else {
              local_14c = get_attack_blocked_action(*(int *)(this + 0x9098));
              local_148 = CONCAT44(local_148._4_4_,1);
              set_action_channel(this,(int *)&local_148,&local_14c);
              *(undefined4 *)(this + 0x909c) = 4;
            }
            goto LAB_0109a538;
          }
          if (iVar17 - 5U < 3) {
            *(undefined4 *)(this + 0x909c) = 0;
            goto LAB_0109a538;
          }
          goto LAB_0109a9f8;
        }
        *(undefined4 *)(this + 0x1d4) = 0;
        *(undefined4 *)(this + 0x1d8) = 0;
        cVar15 = is_charging(this);
        if (cVar15 != '\0') goto LAB_0109a928;
LAB_0109accc:
        local_1a0 = *(float *)(this + 0x844);
        uVar20 = 1;
LAB_0109a980:
        if ((local_1a0 < 0.9) && ((uVar20 == 1 || (0.2 < local_1a0)))) {
          if (cVar15 == '\0') goto LAB_0109a9aa;
          goto LAB_0109ad3e;
        }
        goto LAB_0109aa10;
      }
    }
    if (iVar17 == 3) {
LAB_0109ac7d:
      if (0.99 < *(float *)(this + 0x844)) {
        *(undefined4 *)(this + 0x909c) = 0;
      }
      goto LAB_0109a538;
    }
    if (iVar17 == 4) {
      if (*(int *)(this + 0x828) != -1) goto LAB_0109ac7d;
    }
    else if ((iVar17 != 7) || ((*(int *)(this + 0x828) != -1 && (*(float *)(this + 0x844) <= 0.9))))
    goto LAB_0109a538;
  }
  else {
    if (*(int *)(this + 0x909c) == 1) {
      if (((module_ini_options._468_4_ == 0) || (((byte)this[0x134] & 1) != 0)) ||
         (-1 < *(int *)(this + 0x120))) {
        if ((*(int *)(this + 0x828) == *(int *)(this + 0x9094)) ||
           (*(int *)(this + 0x9094) == *(int *)(this + 0x82c))) {
          if (*(float *)(this + 0x844) <= 0.99) {
            *(undefined4 *)(this + 0x1e4) = 0;
            *(undefined4 *)(this + 0x1e0) = 0x3f800000;
LAB_0109afd0:
            if (*(int *)(this + 0x2a8) == 1) goto LAB_0109b310;
            if (*(int *)(this + 0x828) != *(int *)(this + 0x9094)) goto LAB_0109a870;
            iVar17 = *(int *)(this + 0x90cc);
            if (*(int *)(this + 0x828) == iVar17) {
              if ((*(uint *)(this + 0x9494) & 0x1e00) == 0) goto LAB_0109b332;
              goto LAB_0109a870;
            }
            if ((*(uint *)(this + 0x9494) & 0x1e00) != 0) {
              if (((0.4 < (float)((&rgl_cur_msec)[*(int *)(this + 0x90a8)] -
                                 *(long *)(this + 0x90b0)) / 100000.0) &&
                  (*(float *)(this + 0x844) <= 0.3 && *(float *)(this + 0x844) != 0.3)) &&
                 (*(undefined4 *)(this + 0x1d0) = *(undefined4 *)(this + 0x90d4), iVar17 != -1)) {
                *(int *)(this + 0x9094) = iVar17;
                local_148 = CONCAT44(local_148._4_4_,1);
                *(undefined4 *)(this + 0x9098) = *(undefined4 *)(this + 0x90d0);
                set_action_channel(this,(int *)&local_148,(int *)(this + 0x9094));
                *(undefined8 *)(this + 0x90b0) = (&rgl_cur_msec)[*(int *)(this + 0x90a8)];
              }
              goto LAB_0109a870;
            }
          }
          else {
            *(float *)(this + 0x1e4) = *(float *)(this + 0x1e4) + *param_1;
            fVar27 = *param_1 * 0.8 + *(float *)(this + 0x1e0);
            *(float *)(this + 0x1e0) = fVar27;
            if (fVar27 < 1.0) {
              fVar27 = fVar27 + *param_1 * 0.6;
              *(float *)(this + 0x1e0) = fVar27;
            }
            if (((fVar27 <= 1.3) ||
                (*(undefined4 *)(this + 0x1e0) = 0x3fa66666, this[0x30e] == (Agent)0x0)) ||
               ((float)((&rgl_cur_msec)[*(int *)(this + 0x310)] - *(long *)(this + 0x318)) /
                100000.0 <= 0.0)) goto LAB_0109afd0;
            if (*(int *)(this + 0x2a8) != 1) {
              local_148 = CONCAT44(local_148._4_4_,4);
              local_14c = CONCAT31(local_14c._1_3_,1);
              make_voice(this,(bool *)&local_14c,(int *)&local_148);
              this[0x30e] = (Agent)0x0;
              *(long *)(this + 0x9418) = (&rgl_cur_msec)[*(int *)(this + 0x9410)] + 3000000;
              goto LAB_0109afd0;
            }
LAB_0109b310:
            if (((*(uint *)(this + 0x9494) & 0x1e00) != 0) ||
               (*(int *)(this + 0x828) != *(int *)(this + 0x9094))) goto LAB_0109a870;
          }
LAB_0109b332:
          if (0.99 < *(float *)(this + 0x844)) {
            if (*(int *)(this + 0x9098) == -1) {
              *(undefined4 *)(this + 0x909c) = 0;
              iVar17 = 0;
              goto LAB_0109a4a8;
            }
            local_148._0_4_ = 1;
            set_action_channel(this,(int *)&local_148,(int *)(this + 0x9098));
            *(undefined4 *)(this + 0x909c) = 2;
            local_14c = CONCAT31(local_14c._1_3_,1);
            local_148 = CONCAT44(local_148._4_4_,3);
            setup_sound_sample(this,(int *)&local_148,(bool *)&local_14c);
            if ((*(int *)(this + 0x120) == -1) &&
               (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
               (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <
               (*(float *)(this + 0x1e0) - 1.0) * 3.5)) {
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              if (0.3 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
                local_148 = CONCAT44(local_148._4_4_,3);
              }
              else {
                local_148 = CONCAT44(local_148._4_4_,2);
              }
              local_14c = CONCAT31(local_14c._1_3_,1);
              make_voice(this,(bool *)&local_14c,(int *)&local_148);
            }
            *(undefined4 *)(this + 0x220) = 0xcb989680;
            iVar17 = 0;
            if (-1 < iVar16) {
              iVar17 = iVar16;
            }
            *(undefined4 *)(this + 0x260) = 0xcb989680;
            *(undefined4 *)(this + 0x1d4) = 0;
            *(undefined4 *)(this + 0x1d8) = 0;
            *(undefined4 *)(this + 0x1e8) = 0;
            *(undefined4 *)(this + 0x1dc) = 0;
            *(undefined4 *)(this + 0x1ec) = 0;
            *(undefined4 *)(this + 0x1e0) = 0x3f800000;
            this_00 = (Item_kind *)((long)iVar17 * 0xd28 + lVar18);
            if (0 < *(int *)(this_00 + 0xd10)) {
              pfVar24 = *(float **)(this_00 + 0xd18);
              pfVar23 = pfVar24 + ((ulong)(*(int *)(this_00 + 0xd10) - 1) * 3 + 3) * 0x10;
              do {
                fVar27 = *pfVar24;
                fVar28 = floorf(fVar27);
                lVar18 = cur_game;
                iVar17 = (int)fVar28;
                if (0.5 < fVar27 - fVar28) {
                  iVar17 = (int)fVar28 + 1;
                }
                if (iVar17 == -0x33) {
                  *(undefined4 *)(cur_game + 0x197d0) = *(undefined4 *)(this + 0xc);
                  *(undefined4 *)(lVar18 + 0x197d4) = *(undefined4 *)(this + 0x2d4);
                  uVar20 = *(uint *)(this + 0xa00);
                  *(uint *)(lVar18 + 0x197e8) = uVar20;
                  if (uVar20 < 5) {
                    lVar21 = (long)*(int *)(&DAT_0143f090 + (ulong)uVar20 * 4);
                  }
                  else {
                    lVar21 = -1;
                  }
                  *(undefined8 *)(lVar18 + 0x197d8) = *(undefined8 *)(this + lVar21 * 8 + 0x870);
                  iVar17 = Item_kind::get_bone_no_to_attach(this_00);
                  prVar14 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
                  if (prVar14[0x8c] == (rglSkeleton)0x0) {
                    rglSkeleton::setup_frames(prVar14);
                  }
                  rglMatrix_frame::transform_to_parent
                            (local_198,(rglMatrix_frame *)(this + 200),
                             (rglMatrix_frame *)
                             (*(long *)(prVar14 + 8) + 0x88 + (long)iVar17 * 0x248));
                  basic_game._3328_8_ = local_198[0];
                  basic_game._3336_8_ = local_198[1];
                  basic_game._3344_8_ = local_198[2];
                  basic_game._3352_8_ = local_198[3];
                  basic_game._3360_8_ = local_198[4];
                  basic_game._3368_8_ = local_198[5];
                  basic_game._3376_8_ = local_198[6];
                  basic_game._3384_8_ = local_198[7];
                  basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
                  Simple_trigger_list::tick((Simple_trigger_list *)(this_00 + 0xd10),-0x33);
                  break;
                }
                pfVar24 = pfVar24 + 0x30;
              } while (pfVar23 != pfVar24);
            }
          }
        }
        else {
          local_148._0_4_ = -0xf;
          local_14c = 1;
          set_action_channel(this,&local_14c,(int *)&local_148);
          local_148 = CONCAT44(local_148._4_4_,1);
          set_action_channel(this,(int *)&local_148,(int *)(this + 0x9094));
        }
      }
      else {
        *(undefined4 *)(this + 0x909c) = 0;
        local_148 = CONCAT44(local_148._4_4_,0xdffffff1);
        local_14c = 1;
        set_action_channel(this,&local_14c,(int *)&local_148);
      }
    }
    else {
      this[0x30e] = (Agent)0x0;
      if (*(int *)(this + 0x909c) == 0) goto LAB_0109a48a;
    }
LAB_0109a870:
    iVar17 = *(int *)(this + 0x909c);
    if (iVar17 != 2) goto LAB_0109a4a8;
    if ((*(int *)(this + 0x828) != *(int *)(this + 0x82c)) ||
       (*(int *)(this + 0x828) != *(int *)(this + 0x9098))) {
LAB_0109a893:
      cVar15 = is_charging(this);
      if (cVar15 == '\0') goto LAB_0109a538;
      iVar13 = *(int *)(this + 0x120);
      goto joined_r0x0109a8ab;
    }
    iVar13 = *(int *)(this + 0x1d0);
    if (iVar13 != 0) {
      local_1a0 = *(float *)(this + 0x844);
      if (local_1a0 <= 0.1) goto LAB_0109a893;
      cVar15 = is_charging(this);
      if (cVar15 != '\0') goto LAB_0109a8b8;
      cVar15 = '\0';
      if ((iVar16 < 0) || (iVar13 != 3)) {
        uVar20 = 0;
      }
      else {
        uVar20 = (uint)((ulong)*(undefined8 *)((long)iVar16 * 0xd28 + item_kinds + 0xcb8) >> 0x35) &
                 1;
      }
      goto LAB_0109a980;
    }
    cVar15 = is_charging(this);
    if (cVar15 != '\0') goto LAB_0109a8b8;
    if (*(float *)(this + 0x844) <= 0.9 && *(float *)(this + 0x844) != 0.9) {
      uVar20 = 1;
      goto LAB_0109a9aa;
    }
LAB_0109a9f8:
    local_1a0 = *(float *)(this + 0x844);
LAB_0109aa10:
    if (local_1a0 <= 0.99) goto LAB_0109a538;
  }
  *(undefined4 *)(this + 0x909c) = 0;
LAB_0109a538:
  iVar16 = *(int *)(this + 0xa00);
  iVar17 = get_weapon_item(this,0);
  bVar19 = (bool)((byte)~(byte)((uint)iVar17 >> 0x18) >> 7 & rgl_HLSL_mode != 0);
  if ((((bVar19 != false) &&
       (lVar18 = (long)iVar17 * 0xd28 + item_kinds, (float)*(int *)(lVar18 + 0xcf0) < 240.0)) &&
      ((*(byte *)(lVar18 + 0xcb6) & 8) == 0)) &&
     ((lVar18 = *(long *)(this + (long)(iVar16 + 9) * 8 + 0x870), lVar18 != 0 &&
      (*(int *)(lVar18 + 0xc0) != 0)))) {
    bVar25 = rgl_config._312_4_ != 0;
    lVar18 = **(long **)(lVar18 + 0x48 + (long)*(int *)(lVar18 + 0xc4) * 0x18);
    *(undefined1 *)(lVar18 + 0x174) = 0;
    *(undefined4 *)(lVar18 + 0x164) = 0xffffffff;
    if (bVar25) {
      bVar19 = 0.45 < *(float *)(this + 0x844);
    }
    bVar25 = false;
    if (*(int *)(this + 0x34) == 1) {
      bVar25 = *(int *)(this + 0x909c) == 2;
    }
    if (((-100000.0 < *(float *)(this + 0x220)) &&
        (ABS(*(float *)(this + 0x220) - *(float *)(this + 0x260)) < 2.0)) &&
       ((DAT_019dcd18 < 0.028 &&
        (((bVar19 != false && (*(int *)(this + 0x1d0) - 1U < 3)) && (bVar25)))))) {
      *(undefined1 *)(lVar18 + 0x174) = 1;
      uVar20 = 0x78ffffff;
      if (0.5 <= 1.0 - *(float *)(this + 0x844)) {
        uVar20 = (uint)(long)((1.0 - *(float *)(this + 0x844)) * 240.0);
        if (uVar20 < 0x100) {
          uVar20 = uVar20 << 0x18 | 0xffffff;
        }
        else {
          uVar20 = 0xffffffff;
        }
      }
      *(uint *)(lVar18 + 0x164) = uVar20;
      if ((*(uint *)(*(long *)(lVar18 + 0x150) + 0xb0) & 0x700) == 0x700) {
        *(undefined1 *)(lVar18 + 0x3c9) = 0;
      }
      *(undefined8 *)(lVar18 + 0x178) = *(undefined8 *)(this + 0x1f0);
      *(undefined8 *)(lVar18 + 0x180) = *(undefined8 *)(this + 0x1f8);
      *(undefined8 *)(lVar18 + 0x188) = *(undefined8 *)(this + 0x200);
      *(undefined8 *)(lVar18 + 400) = *(undefined8 *)(this + 0x208);
      *(undefined8 *)(lVar18 + 0x198) = *(undefined8 *)(this + 0x210);
      *(undefined8 *)(lVar18 + 0x1a0) = *(undefined8 *)(this + 0x218);
      *(undefined8 *)(lVar18 + 0x1a8) = *(undefined8 *)(this + 0x220);
      *(undefined8 *)(lVar18 + 0x1b0) = *(undefined8 *)(this + 0x228);
    }
  }
  *(undefined8 *)(this + 0x1f0) = *(undefined8 *)(this + 0x230);
  *(undefined8 *)(this + 0x1f8) = *(undefined8 *)(this + 0x238);
  *(undefined8 *)(this + 0x200) = *(undefined8 *)(this + 0x240);
  *(undefined8 *)(this + 0x208) = *(undefined8 *)(this + 0x248);
  *(undefined8 *)(this + 0x210) = *(undefined8 *)(this + 0x250);
  *(undefined8 *)(this + 0x218) = *(undefined8 *)(this + 600);
  *(undefined8 *)(this + 0x220) = *(undefined8 *)(this + 0x260);
  *(undefined8 *)(this + 0x228) = *(undefined8 *)(this + 0x268);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

