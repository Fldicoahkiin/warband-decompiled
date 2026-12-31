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
  rglSkeleton *this_00;
  char cVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  bool bVar18;
  uint uVar19;
  long lVar20;
  Agent *pAVar21;
  float *pfVar22;
  Item_kind *this_01;
  float *pfVar23;
  long in_FS_OFFSET;
  bool bVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_1a0;
  rglMatrix_frame local_198 [72];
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
  pAVar21 = this;
  iVar15 = get_weapon_item(this,0);
  this_00 = *(rglSkeleton **)(*(long *)(pAVar21 + 0xa38) + 0x338);
  if (this_00[0x8c] == (rglSkeleton)0x0) {
    rglSkeleton::setup_frames(this_00);
  }
  lVar17 = *(long *)(this_00 + 8);
  fVar26 = *(float *)(this + 0xd0);
  fVar27 = *(float *)(this + 0xe0);
  fVar1 = *(float *)(lVar17 + 0x2c10);
  fVar2 = *(float *)(lVar17 + 0x2c14);
  fVar3 = *(float *)(this + 0xf0);
  fVar4 = *(float *)(lVar17 + 0x2c18);
  fVar5 = *(float *)(this + 0xcc);
  fVar6 = *(float *)(this + 200);
  fVar7 = *(float *)(this + 0xdc);
  fVar8 = *(float *)(lVar17 + 0x2c08);
  fVar9 = *(float *)(this + 0xec);
  fVar10 = *(float *)(lVar17 + 0x2c04);
  local_d8 = fVar4 * *(float *)(this + 0xe8) + fVar2 * *(float *)(this + 0xd8) + fVar1 * fVar6 +
             *(float *)(this + 0xf8);
  fStack_d4 = fVar2 * fVar7 + fVar1 * fVar5 + fVar4 * fVar9 + *(float *)(this + 0xfc);
  fVar11 = *(float *)(lVar17 + 0x2c00);
  fVar29 = fVar26 * fVar11 + fVar27 * fVar10 + fVar3 * fVar8;
  fVar28 = *(float *)(lVar17 + 0x2bf0);
  local_114 = fVar5 * fVar11 + fVar7 * fVar10 + fVar9 * fVar8;
  fVar12 = *(float *)(lVar17 + 0x2bf8);
  local_118 = fVar11 * fVar6 + fVar10 * *(float *)(this + 0xd8) + fVar8 * *(float *)(this + 0xe8);
  fVar8 = *(float *)(lVar17 + 0x2bf4);
  fVar30 = fVar27 * fVar8 + fVar26 * fVar28 + fVar3 * fVar12;
  local_124 = fVar5 * fVar28 + fVar7 * fVar8 + fVar9 * fVar12;
  fVar10 = *(float *)(lVar17 + 0x2be0);
  local_128 = fVar28 * fVar6 + fVar8 * *(float *)(this + 0xd8) + fVar12 * *(float *)(this + 0xe8);
  fVar8 = *(float *)(lVar17 + 0x2be4);
  fVar11 = *(float *)(lVar17 + 0x2be8);
  fVar28 = fVar27 * fVar8 + fVar26 * fVar10 + fVar3 * fVar11;
  local_134 = fVar5 * fVar10 + fVar7 * fVar8 + fVar9 * fVar11;
  local_d0 = (ulong)(uint)(fVar27 * fVar2 + fVar26 * fVar1 + fVar3 * fVar4 +
                          *(float *)(this + 0x100));
  local_138 = fVar11 * *(float *)(this + 0xe8) + fVar10 * fVar6 + fVar8 * *(float *)(this + 0xd8);
  local_130 = (ulong)(uint)fVar28;
  local_120 = (ulong)(uint)fVar30;
  local_110 = (ulong)(uint)fVar29;
  local_100 = (ulong)(uint)fVar28;
  local_f0 = (ulong)(uint)fVar30;
  local_e0 = (ulong)(uint)fVar29;
  *(ulong *)(this + 0x230) = CONCAT44(local_134,local_138);
  *(ulong *)(this + 0x238) = local_100;
  *(ulong *)(this + 0x240) = CONCAT44(local_124,local_128);
  *(ulong *)(this + 0x248) = local_f0;
  *(ulong *)(this + 0x250) = CONCAT44(local_114,local_118);
  *(ulong *)(this + 600) = local_e0;
  *(ulong *)(this + 0x260) = CONCAT44(fStack_d4,local_d8);
  *(ulong *)(this + 0x268) = local_d0;
  lVar17 = item_kinds;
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
        iVar16 = *(int *)(this + 0x909c);
        goto LAB_0109a4a8;
      }
      uVar19 = *(uint *)(this + 0x9494);
      fVar26 = *param_1;
      *(undefined4 *)(this + 0x1e0) = 0x3f800000;
      uVar25 = -(uint)(1.0 < *(float *)(this + 0x92cc) + fVar26);
      *(uint *)(this + 0x92cc) =
           ~uVar25 & (uint)(*(float *)(this + 0x92cc) + fVar26) | uVar25 & 0x3f800000;
      if (((uVar19 & 0x1e00) != 0) && ((uVar19 & 0x3e000) == 0)) {
        if (*(int *)(this + 0x2a8) == 1) {
          uVar25 = 0;
          if ((((uVar19 & 0x1000) == 0) && (uVar25 = 3, (uVar19 & 0x800) == 0)) &&
             (uVar25 = 2, (uVar19 & 0x200) == 0)) {
            uVar25 = uVar19 >> 10 & 1;
          }
          *(uint *)(this + 0x90d4) = uVar25;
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
    iVar16 = *(int *)(this + 0x909c);
LAB_0109a4a8:
    cVar14 = is_charging(this);
    if (cVar14 != '\0') {
      iVar13 = *(int *)(this + 0x120);
joined_r0x0109a8ab:
      if ((iVar13 < 0) ||
         (2.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x9370)] - *(long *)(this + 0x9378)) /
                100000.0)) {
LAB_0109a8b8:
        *(undefined4 *)(this + 0x1d0) = 0;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if (0.05 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
          cVar14 = is_charging(this);
          if (cVar14 == '\0') goto LAB_0109accc;
LAB_0109a928:
          if (*(int *)(this + 0x120) < 0) {
            uVar19 = 1;
          }
          else {
            uVar19 = 1;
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
          iVar16 = Mission::check_attack_clsn
                             (cur_mission,(int *)(this + 0xc),(Item *)&local_148,(Missile *)0x0,
                              (Blow *)&local_c8,(Attack_rec *)(this + 0x1d0),&local_150);
          if (iVar16 == 0) goto LAB_0109a9f8;
          cVar14 = is_charging(this);
          if (cVar14 != '\0') {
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
          bVar18 = iVar16 == 3;
          if (iVar16 - 5U < 3 || bVar18) {
LAB_0109add7:
            local_1a0 = 0.0;
            if (uVar19 == 1) {
              local_1a0 = 0.2;
            }
            cVar14 = is_charging(this);
            if (cVar14 == '\0') {
              if ((bVar18) || ((iVar16 - 4U & 0xfffffffb) < 2)) {
                local_150 = local_150 * 0.35 + local_1a0;
LAB_0109b1a4:
                add_stun(this,local_150);
                local_14c = get_attack_blocked_action(*(int *)(this + 0x9098));
              }
              else {
                if (iVar16 != 6) {
                  if (iVar16 != 7) goto LAB_0109ae2d;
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
          else if ((iVar16 - 8U < 2) || (iVar16 == 4)) {
            bVar18 = false;
            goto LAB_0109add7;
          }
          if (iVar16 == 1) {
            fVar26 = (float)module_ini_options._300_4_;
            if (basic_game._32304_4_ == 0) {
              fVar26 = (float)module_ini_options._296_4_;
            }
            if ((fVar26 <= local_84) || (iVar15 < 0)) {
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
          if (iVar16 - 5U < 3) {
            *(undefined4 *)(this + 0x909c) = 0;
            goto LAB_0109a538;
          }
          goto LAB_0109a9f8;
        }
        *(undefined4 *)(this + 0x1d4) = 0;
        *(undefined4 *)(this + 0x1d8) = 0;
        cVar14 = is_charging(this);
        if (cVar14 != '\0') goto LAB_0109a928;
LAB_0109accc:
        local_1a0 = *(float *)(this + 0x844);
        uVar19 = 1;
LAB_0109a980:
        if ((local_1a0 < 0.9) && ((uVar19 == 1 || (0.2 < local_1a0)))) {
          if (cVar14 == '\0') goto LAB_0109a9aa;
          goto LAB_0109ad3e;
        }
        goto LAB_0109aa10;
      }
    }
    if (iVar16 == 3) {
LAB_0109ac7d:
      if (0.99 < *(float *)(this + 0x844)) {
        *(undefined4 *)(this + 0x909c) = 0;
      }
      goto LAB_0109a538;
    }
    if (iVar16 == 4) {
      if (*(int *)(this + 0x828) != -1) goto LAB_0109ac7d;
    }
    else if ((iVar16 != 7) || ((*(int *)(this + 0x828) != -1 && (*(float *)(this + 0x844) <= 0.9))))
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
            iVar16 = *(int *)(this + 0x90cc);
            if (*(int *)(this + 0x828) == iVar16) {
              if ((*(uint *)(this + 0x9494) & 0x1e00) == 0) goto LAB_0109b332;
              goto LAB_0109a870;
            }
            if ((*(uint *)(this + 0x9494) & 0x1e00) != 0) {
              if (((0.4 < (float)((&rgl_cur_msec)[*(int *)(this + 0x90a8)] -
                                 *(long *)(this + 0x90b0)) / 100000.0) &&
                  (*(float *)(this + 0x844) <= 0.3 && *(float *)(this + 0x844) != 0.3)) &&
                 (*(undefined4 *)(this + 0x1d0) = *(undefined4 *)(this + 0x90d4), iVar16 != -1)) {
                *(int *)(this + 0x9094) = iVar16;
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
            fVar26 = *param_1 * 0.8 + *(float *)(this + 0x1e0);
            *(float *)(this + 0x1e0) = fVar26;
            if (fVar26 < 1.0) {
              fVar26 = fVar26 + *param_1 * 0.6;
              *(float *)(this + 0x1e0) = fVar26;
            }
            if (((fVar26 <= 1.3) ||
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
              iVar16 = 0;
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
            iVar16 = 0;
            if (-1 < iVar15) {
              iVar16 = iVar15;
            }
            *(undefined4 *)(this + 0x260) = 0xcb989680;
            *(undefined4 *)(this + 0x1d4) = 0;
            *(undefined4 *)(this + 0x1d8) = 0;
            *(undefined4 *)(this + 0x1e8) = 0;
            *(undefined4 *)(this + 0x1dc) = 0;
            *(undefined4 *)(this + 0x1ec) = 0;
            *(undefined4 *)(this + 0x1e0) = 0x3f800000;
            this_01 = (Item_kind *)((long)iVar16 * 0xd28 + lVar17);
            if (0 < *(int *)(this_01 + 0xd10)) {
              pfVar23 = *(float **)(this_01 + 0xd18);
              pfVar22 = pfVar23 + ((ulong)(*(int *)(this_01 + 0xd10) - 1) * 3 + 3) * 0x10;
              do {
                fVar26 = *pfVar23;
                fVar27 = floorf(fVar26);
                lVar17 = cur_game;
                iVar16 = (int)fVar27;
                if (0.5 < fVar26 - fVar27) {
                  iVar16 = (int)fVar27 + 1;
                }
                if (iVar16 == -0x33) {
                  *(undefined4 *)(cur_game + 0x197d0) = *(undefined4 *)(this + 0xc);
                  *(undefined4 *)(lVar17 + 0x197d4) = *(undefined4 *)(this + 0x2d4);
                  uVar19 = *(uint *)(this + 0xa00);
                  *(uint *)(lVar17 + 0x197e8) = uVar19;
                  if (uVar19 < 5) {
                    lVar20 = (long)*(int *)(&DAT_0143f090 + (ulong)uVar19 * 4);
                  }
                  else {
                    lVar20 = -1;
                  }
                  *(undefined8 *)(lVar17 + 0x197d8) = *(undefined8 *)(this + lVar20 * 8 + 0x870);
                  Item_kind::get_bone_no_to_attach(this_01);
                  if ((*(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338))[0x8c] == (rglSkeleton)0x0
                     ) {
                    rglSkeleton::setup_frames(*(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338));
                  }
                  rglMatrix_frame::transform_to_parent(local_198);
                  basic_game[0xd00] = local_198[0];
                  basic_game[0xd01] = local_198[1];
                  basic_game[0xd02] = local_198[2];
                  basic_game[0xd03] = local_198[3];
                  basic_game[0xd04] = local_198[4];
                  basic_game[0xd05] = local_198[5];
                  basic_game[0xd06] = local_198[6];
                  basic_game[0xd07] = local_198[7];
                  basic_game[0xd08] = local_198[8];
                  basic_game[0xd09] = local_198[9];
                  basic_game[0xd0a] = local_198[10];
                  basic_game[0xd0b] = local_198[0xb];
                  basic_game[0xd0c] = local_198[0xc];
                  basic_game[0xd0d] = local_198[0xd];
                  basic_game[0xd0e] = local_198[0xe];
                  basic_game[0xd0f] = local_198[0xf];
                  basic_game[0xd10] = local_198[0x10];
                  basic_game[0xd11] = local_198[0x11];
                  basic_game[0xd12] = local_198[0x12];
                  basic_game[0xd13] = local_198[0x13];
                  basic_game[0xd14] = local_198[0x14];
                  basic_game[0xd15] = local_198[0x15];
                  basic_game[0xd16] = local_198[0x16];
                  basic_game[0xd17] = local_198[0x17];
                  basic_game[0xd18] = local_198[0x18];
                  basic_game[0xd19] = local_198[0x19];
                  basic_game[0xd1a] = local_198[0x1a];
                  basic_game[0xd1b] = local_198[0x1b];
                  basic_game[0xd1c] = local_198[0x1c];
                  basic_game[0xd1d] = local_198[0x1d];
                  basic_game[0xd1e] = local_198[0x1e];
                  basic_game[0xd1f] = local_198[0x1f];
                  basic_game[0xd20] = local_198[0x20];
                  basic_game[0xd21] = local_198[0x21];
                  basic_game[0xd22] = local_198[0x22];
                  basic_game[0xd23] = local_198[0x23];
                  basic_game[0xd24] = local_198[0x24];
                  basic_game[0xd25] = local_198[0x25];
                  basic_game[0xd26] = local_198[0x26];
                  basic_game[0xd27] = local_198[0x27];
                  basic_game[0xd28] = local_198[0x28];
                  basic_game[0xd29] = local_198[0x29];
                  basic_game[0xd2a] = local_198[0x2a];
                  basic_game[0xd2b] = local_198[0x2b];
                  basic_game[0xd2c] = local_198[0x2c];
                  basic_game[0xd2d] = local_198[0x2d];
                  basic_game[0xd2e] = local_198[0x2e];
                  basic_game[0xd2f] = local_198[0x2f];
                  basic_game[0xd30] = local_198[0x30];
                  basic_game[0xd31] = local_198[0x31];
                  basic_game[0xd32] = local_198[0x32];
                  basic_game[0xd33] = local_198[0x33];
                  basic_game[0xd34] = local_198[0x34];
                  basic_game[0xd35] = local_198[0x35];
                  basic_game[0xd36] = local_198[0x36];
                  basic_game[0xd37] = local_198[0x37];
                  basic_game[0xd38] = local_198[0x38];
                  basic_game[0xd39] = local_198[0x39];
                  basic_game[0xd3a] = local_198[0x3a];
                  basic_game[0xd3b] = local_198[0x3b];
                  basic_game[0xd3c] = local_198[0x3c];
                  basic_game[0xd3d] = local_198[0x3d];
                  basic_game[0xd3e] = local_198[0x3e];
                  basic_game[0xd3f] = local_198[0x3f];
                  basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
                  Simple_trigger_list::tick((Simple_trigger_list *)(this_01 + 0xd10),-0x33);
                  break;
                }
                pfVar23 = pfVar23 + 0x30;
              } while (pfVar22 != pfVar23);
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
    iVar16 = *(int *)(this + 0x909c);
    if (iVar16 != 2) goto LAB_0109a4a8;
    if ((*(int *)(this + 0x828) != *(int *)(this + 0x82c)) ||
       (*(int *)(this + 0x828) != *(int *)(this + 0x9098))) {
LAB_0109a893:
      cVar14 = is_charging(this);
      if (cVar14 == '\0') goto LAB_0109a538;
      iVar13 = *(int *)(this + 0x120);
      goto joined_r0x0109a8ab;
    }
    iVar13 = *(int *)(this + 0x1d0);
    if (iVar13 != 0) {
      local_1a0 = *(float *)(this + 0x844);
      if (local_1a0 <= 0.1) goto LAB_0109a893;
      cVar14 = is_charging(this);
      if (cVar14 != '\0') goto LAB_0109a8b8;
      cVar14 = '\0';
      if ((iVar15 < 0) || (iVar13 != 3)) {
        uVar19 = 0;
      }
      else {
        uVar19 = (uint)((ulong)*(undefined8 *)((long)iVar15 * 0xd28 + item_kinds + 0xcb8) >> 0x35) &
                 1;
      }
      goto LAB_0109a980;
    }
    cVar14 = is_charging(this);
    if (cVar14 != '\0') goto LAB_0109a8b8;
    if (*(float *)(this + 0x844) <= 0.9 && *(float *)(this + 0x844) != 0.9) {
      uVar19 = 1;
      goto LAB_0109a9aa;
    }
LAB_0109a9f8:
    local_1a0 = *(float *)(this + 0x844);
LAB_0109aa10:
    if (local_1a0 <= 0.99) goto LAB_0109a538;
  }
  *(undefined4 *)(this + 0x909c) = 0;
LAB_0109a538:
  iVar15 = *(int *)(this + 0xa00);
  iVar16 = get_weapon_item(this,0);
  bVar18 = (bool)((byte)~(byte)((uint)iVar16 >> 0x18) >> 7 & rgl_HLSL_mode != 0);
  if ((((bVar18 != false) &&
       (lVar17 = (long)iVar16 * 0xd28 + item_kinds, (float)*(int *)(lVar17 + 0xcf0) < 240.0)) &&
      ((*(byte *)(lVar17 + 0xcb6) & 8) == 0)) &&
     ((lVar17 = *(long *)(this + (long)(iVar15 + 9) * 8 + 0x870), lVar17 != 0 &&
      (*(int *)(lVar17 + 0xc0) != 0)))) {
    bVar24 = rgl_config._312_4_ != 0;
    lVar17 = **(long **)(lVar17 + 0x48 + (long)*(int *)(lVar17 + 0xc4) * 0x18);
    *(undefined1 *)(lVar17 + 0x174) = 0;
    *(undefined4 *)(lVar17 + 0x164) = 0xffffffff;
    if (bVar24) {
      bVar18 = 0.45 < *(float *)(this + 0x844);
    }
    bVar24 = false;
    if (*(int *)(this + 0x34) == 1) {
      bVar24 = *(int *)(this + 0x909c) == 2;
    }
    if (((-100000.0 < *(float *)(this + 0x220)) &&
        (ABS(*(float *)(this + 0x220) - *(float *)(this + 0x260)) < 2.0)) &&
       ((DAT_019dcd18 < 0.028 &&
        (((bVar18 != false && (*(int *)(this + 0x1d0) - 1U < 3)) && (bVar24)))))) {
      *(undefined1 *)(lVar17 + 0x174) = 1;
      uVar19 = 0x78ffffff;
      if (0.5 <= 1.0 - *(float *)(this + 0x844)) {
        uVar19 = (uint)(long)((1.0 - *(float *)(this + 0x844)) * 240.0);
        if (uVar19 < 0x100) {
          uVar19 = uVar19 << 0x18 | 0xffffff;
        }
        else {
          uVar19 = 0xffffffff;
        }
      }
      *(uint *)(lVar17 + 0x164) = uVar19;
      if ((*(uint *)(*(long *)(lVar17 + 0x150) + 0xb0) & 0x700) == 0x700) {
        *(undefined1 *)(lVar17 + 0x3c9) = 0;
      }
      *(undefined8 *)(lVar17 + 0x178) = *(undefined8 *)(this + 0x1f0);
      *(undefined8 *)(lVar17 + 0x180) = *(undefined8 *)(this + 0x1f8);
      *(undefined8 *)(lVar17 + 0x188) = *(undefined8 *)(this + 0x200);
      *(undefined8 *)(lVar17 + 400) = *(undefined8 *)(this + 0x208);
      *(undefined8 *)(lVar17 + 0x198) = *(undefined8 *)(this + 0x210);
      *(undefined8 *)(lVar17 + 0x1a0) = *(undefined8 *)(this + 0x218);
      *(undefined8 *)(lVar17 + 0x1a8) = *(undefined8 *)(this + 0x220);
      *(undefined8 *)(lVar17 + 0x1b0) = *(undefined8 *)(this + 0x228);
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

