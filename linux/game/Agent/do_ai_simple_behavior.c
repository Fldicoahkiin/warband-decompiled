// Agent::do_ai_simple_behavior()  Linux 0x10babb0

/* Agent::do_ai_simple_behavior() */

void __thiscall Agent::do_ai_simple_behavior(Agent *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  rglAI_mesh_face *prVar14;
  ulong unaff_RBP;
  long *plVar15;
  long lVar16;
  Agent *this_00;
  uint uVar17;
  Agent *pAVar18;
  int iVar19;
  long in_FS_OFFSET;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_118;
  long *local_110;
  float local_108;
  int local_d0;
  float local_cc;
  undefined8 local_c8;
  float local_b8 [4];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float fStack_84;
  float local_80;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  ulong local_60;
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  iVar19 = *(int *)(this + 0x988);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (iVar19 < 0) {
    iVar19 = FUN_0107d3a0();
  }
  uVar9 = *(uint *)(this + 0x984);
  lVar11 = (long)(int)uVar9;
  if (basic_game._32304_4_ == 0) {
    if (7 < uVar9) {
      lVar11 = 7;
    }
  }
  else if (0xfa < uVar9) {
    lVar11 = 0xfa;
  }
  uVar9 = *(uint *)(this + 0x9058);
  uVar17 = 0xffffffff;
  lVar11 = cur_mission[(lVar11 + 0x537) * 4 + 2];
  if (((((int)uVar9 < 0) || (*(int *)((long)cur_mission + 0xc) <= (int)uVar9)) ||
      (pAVar18 = (Agent *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                          *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8)),
      *(int *)(pAVar18 + 8) == 0)) || (*(int *)(pAVar18 + 0x34) != 1)) {
LAB_010bac37:
    iVar10 = *(int *)(this + 0xacc);
    if (iVar10 != 1) goto LAB_010bac46;
LAB_010bae10:
    plVar15 = cur_mission;
    if (((byte)this[0xac8] & 1) == 0) {
      *(undefined4 *)(this + 0x8b70) = 0;
      bVar5 = false;
      bVar6 = false;
    }
    else {
      uVar9 = *(uint *)(this + 0xb4c);
      if (((int)uVar9 < 0) || (*(int *)((long)cur_mission + 0xc) <= (int)uVar9)) {
        bVar5 = true;
        bVar6 = true;
      }
      else {
        lVar11 = (ulong)(uVar9 & 0xf) * 0x94c0 + *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8)
        ;
        if (((*(int *)(lVar11 + 8) == 0) || (*(int *)(lVar11 + 0x34) != 1)) ||
           (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
           (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.1)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        lVar11 = (ulong)(uVar9 & 0xf) * 0x94c0 + *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8)
        ;
        if (*(int *)(lVar11 + 8) != 0) {
          fVar21 = *(float *)(this + 0x48) - *(float *)(lVar11 + 0x48);
          fVar25 = *(float *)(this + 0x44) - *(float *)(lVar11 + 0x44);
          fVar24 = *(float *)(this + 0x4c) - *(float *)(lVar11 + 0x4c);
          fVar24 = fVar24 * fVar24 + fVar21 * fVar21 + fVar25 * fVar25;
          fVar25 = SQRT(fVar24);
          if (NAN(fVar25)) {
            fVar25 = sqrtf(fVar24);
            uVar9 = *(uint *)(this + 0xb4c);
          }
          iVar19 = get_weapon_item((Agent *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                                            *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8)),0);
          if (iVar19 < 0) {
            bVar5 = false;
          }
          else {
            bVar4 = *(byte *)((long)iVar19 * 0xd28 + item_kinds + 0xcb0);
            bVar5 = bVar4 - 0x10 < 2 || bVar4 - 8 < 3;
          }
          if (((-1 < *(int *)(this + 0x120)) ||
              (*(float *)(this + 0x9228) * *(float *)(this + 0x9228) +
               *(float *)(this + 0x9224) * *(float *)(this + 0x9224) +
               *(float *)(this + 0x9220) * *(float *)(this + 0x9220) < 0.7)) ||
             (((fVar25 < 15.0 || ((fVar25 < 100.0 && (*(int *)(this + 0x924c) == 2)))) || (bVar5))))
          {
            *(undefined4 *)(this + 0x8b70) = 2;
            iVar19 = get_weapon_item(this,0);
            if ((-1 < iVar19) &&
               ((bVar4 = *(byte *)((long)iVar19 * 0xd28 + item_kinds + 0xcb0), bVar4 - 0x10 < 2 ||
                (bVar4 - 8 < 3)))) {
              iVar19 = get_weapon_item(this,1);
              lVar11 = item_kinds;
              if ((iVar19 < 0) ||
                 ((iVar19 = get_weapon_item(this,1),
                  *(char *)(lVar11 + 0xcb0 + (long)iVar19 * 0xd28) != '\a' ||
                  (*(int *)(this + 0x90a0) == 0)))) {
                *(uint *)(this + 0x8b70) = *(uint *)(this + 0x8b70) | 0x20;
              }
            }
          }
        }
        bVar5 = true;
        plVar15 = cur_mission;
      }
    }
    *(uint *)(this + 0x8b6c) = *(uint *)(this + 0x8b6c) | 0x20;
    goto LAB_010bae3b;
  }
  local_60 = CONCAT44(local_60._4_4_,*(float *)(pAVar18 + 0x4c) - *(float *)(this + 0x4c));
  local_68 = CONCAT44(*(float *)(pAVar18 + 0x48) - *(float *)(this + 0x48),
                      *(float *)(pAVar18 + 0x44) - *(float *)(this + 0x44));
  fVar25 = (float)rglVec3::normalize((rglVec3 *)&local_68);
  uVar9 = *(uint *)(this + 0xb4c);
  if ((((int)uVar9 < 0) || (*(int *)((long)cur_mission + 0xc) <= (int)uVar9)) ||
     (lVar16 = (ulong)(uVar9 & 0xf) * 0x94c0 + *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8),
     *(int *)(lVar16 + 8) == 0)) {
LAB_010bb1c0:
    cVar8 = is_enemy(this,pAVar18);
    if (cVar8 != '\0') {
      uVar17 = *(uint *)(this + 0x9058);
      *(uint *)(this + 0xb4c) = uVar17;
      goto LAB_010bac37;
    }
  }
  else {
    fVar24 = *(float *)(lVar16 + 0x48) - *(float *)(this + 0x48);
    fVar23 = *(float *)(lVar16 + 0x44) - *(float *)(this + 0x44);
    fVar21 = *(float *)(lVar16 + 0x4c) - *(float *)(this + 0x4c);
    fVar21 = fVar21 * fVar21 + fVar23 * fVar23 + fVar24 * fVar24;
    fVar24 = SQRT(fVar21);
    if (NAN(fVar24)) {
      fVar24 = sqrtf(fVar21);
    }
    if (fVar25 + 1.0 < fVar24) goto LAB_010bb1c0;
  }
  iVar10 = *(int *)(this + 0xacc);
  uVar17 = *(uint *)(this + 0x9058);
  if (iVar10 == 1) goto LAB_010bae10;
LAB_010bac46:
  plVar15 = cur_mission;
  if (iVar10 == 0xf) {
    *(undefined4 *)(this + 0xb4c) = 0xffffffff;
    *(undefined4 *)(this + 0x8b70) = 1;
    *(undefined8 *)(this + 0x8b84) = *(undefined8 *)(this + 0xa44);
    *(undefined8 *)(this + 0x8b8c) = *(undefined8 *)(this + 0xa4c);
    goto LAB_010bb237;
  }
  lVar11 = lVar11 + (long)iVar19 * 0x10c0;
  if (iVar10 == 4) {
    uVar9 = *(uint *)(this + 0xb4c);
    if (((((int)uVar9 < 0) || (*(int *)((long)cur_mission + 0xc) <= (int)uVar9)) ||
        (lVar16 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                  *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8), *(int *)(lVar16 + 8) == 0))
       || (*(int *)(lVar16 + 0x34) != 1)) {
      if ((((int)uVar17 < 0) || (*(int *)((long)cur_mission + 0xc) <= (int)uVar17)) ||
         ((lVar16 = (ulong)(uVar17 & 0xf) * 0x94c0 +
                    *(long *)(cur_mission[5] + (ulong)(uVar17 >> 4) * 8), *(int *)(lVar16 + 8) == 0
          || (*(int *)(lVar16 + 0x34) != 1)))) {
        uVar9 = select_agent(this,0x26,300.0);
        *(uint *)(this + 0xb4c) = uVar9;
        if (uVar9 == 0xffffffff) {
          uVar20 = *(uint *)(this + 0xad0);
          if ((-1 < (int)uVar20) && ((int)uVar20 < *(int *)((long)cur_mission + 0xc))) {
            lVar16 = (ulong)(uVar20 & 0xf) * 0x94c0 +
                     *(long *)(cur_mission[5] + (ulong)(uVar20 >> 4) * 8);
            if ((*(int *)(lVar16 + 8) != 0) && (*(int *)(lVar16 + 0x34) == 1)) {
              *(uint *)(this + 0xb4c) = uVar20;
              uVar9 = uVar20;
            }
          }
        }
      }
      else {
        *(uint *)(this + 0xb4c) = uVar17;
        uVar9 = uVar17;
      }
    }
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    if ((float)*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                       0x2e8) * 0.013 * (float)(3 - rgl_config._72_4_) <=
        (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
LAB_010bb4c9:
      local_110 = cur_mission;
      if (uVar9 != 0xffffffff) goto LAB_010bb4de;
      check_cheer(this);
      *(undefined4 *)(this + 0x8b70) = 0;
    }
    else {
      fVar25 = 0.0;
      if ((((-1 < (int)uVar9) && ((int)uVar9 < *(int *)((long)cur_mission + 0xc))) &&
          (lVar16 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                    *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8), *(int *)(lVar16 + 8) != 0))
         && (*(int *)(lVar16 + 0x34) == 1)) {
        fVar24 = *(float *)(this + 0x48) - *(float *)(lVar16 + 0x48);
        fVar21 = *(float *)(this + 0x44) - *(float *)(lVar16 + 0x44);
        fVar25 = *(float *)(this + 0x4c) - *(float *)(lVar16 + 0x4c);
        fVar25 = 200.0 / (fVar25 * fVar25 + fVar24 * fVar24 + fVar21 * fVar21);
      }
      uVar20 = select_melee_target(this);
      if ((((int)uVar20 < 0) ||
          (local_110 = cur_mission, *(int *)((long)cur_mission + 0xc) <= (int)uVar20)) ||
         (lVar16 = (ulong)(uVar20 & 0xf) * 0x94c0 +
                   *(long *)(cur_mission[5] + (ulong)(uVar20 >> 4) * 8), *(int *)(lVar16 + 8) == 0))
      {
        uVar9 = *(uint *)(this + 0xb4c);
        goto LAB_010bb4c9;
      }
      uVar9 = *(uint *)(this + 0xb4c);
      if (uVar20 != uVar9) {
        fVar21 = *(float *)(this + 0x48) - *(float *)(lVar16 + 0x48);
        fVar23 = *(float *)(this + 0x44) - *(float *)(lVar16 + 0x44);
        fVar24 = *(float *)(this + 0x4c) - *(float *)(lVar16 + 0x4c);
        fVar24 = fVar24 * fVar24 + fVar21 * fVar21 + fVar23 * fVar23;
        if ((100.0 <= fVar24) || (100.0 / fVar24 <= fVar25)) goto LAB_010bb4c9;
        *(uint *)(this + 0xb4c) = uVar20;
        uVar9 = uVar20;
      }
LAB_010bb4de:
      lVar16 = (ulong)(uVar9 & 0xf) * 0x94c0 + *(long *)(local_110[5] + (ulong)(uVar9 >> 4) * 8);
      if (*(int *)(lVar16 + 0x34) == 1) {
        local_a0 = *(float *)(lVar16 + 0x4c) - *(float *)(this + 0x4c);
        local_a4 = *(float *)(lVar16 + 0x48) - *(float *)(this + 0x48);
        local_a8 = *(float *)(lVar16 + 0x44) - *(float *)(this + 0x44);
        fVar25 = (float)rglVec3::normalize((rglVec3 *)&local_a8);
        iVar19 = get_weapon_item((Agent *)((ulong)(*(uint *)(this + 0xb4c) & 0xf) * 0x94c0 +
                                          *(long *)(cur_mission[5] +
                                                   (ulong)(*(uint *)(this + 0xb4c) >> 4) * 8)),0);
        if ((iVar19 < 0) ||
           ((bVar4 = *(byte *)((long)iVar19 * 0xd28 + item_kinds + 0xcb0), 1 < bVar4 - 0x10 &&
            (2 < bVar4 - 8)))) {
          *(undefined4 *)(this + 0x8b70) = 2;
          if ((15.0 < fVar25) && (*(int *)(this + 0x120) < 0)) {
            *(undefined4 *)(this + 0x8b70) = 0;
          }
        }
        else {
          *(undefined4 *)(this + 0x8b70) = 2;
        }
        if (*(float *)(this + 0xb44) < 0.0) {
          *(undefined4 *)(this + 0xb44) = 0;
        }
        else if (*(float *)(this + 0x9064) * 30.0 < *(float *)(this + 0xb44)) {
          *(float *)(this + 0xb44) = *(float *)(this + 0x9064) * 30.0;
        }
        local_b8[0] = 0.0;
        local_b8[1] = 0.0;
        local_68 = 0;
        fVar24 = *(float *)(cur_mission + 1);
        local_60 = local_60 & 0xffffffff00000000;
        local_58 = 0.0;
        local_54 = 0.0;
        local_50 = 0.0;
        if ((int)fVar24 < 1) {
LAB_010bcdab:
          local_108 = 0.0;
        }
        else {
          if (*(int *)(*(long *)cur_mission[5] + 8) == 0) {
            fVar21 = 0.0;
            do {
              fVar21 = (float)((int)fVar21 + 1);
              if (fVar21 == fVar24) goto LAB_010bcdab;
            } while (*(int *)((ulong)((uint)fVar21 & 0xf) * 0x94c0 +
                              ((long *)cur_mission[5])[(uint)fVar21 >> 4] + 8) == 0);
            local_c8 = CONCAT44(local_c8._4_4_,fVar21);
            if ((int)fVar24 <= (int)fVar21) goto LAB_010bcdab;
          }
          else {
            local_c8 = (ulong)local_c8._4_4_ << 0x20;
            fVar21 = 0.0;
          }
          fVar24 = -NAN;
          local_108 = 0.0;
          do {
            pAVar18 = (Agent *)((ulong)((uint)fVar21 & 0xf) * 0x94c0 +
                               *(long *)(cur_mission[5] + (ulong)((uint)fVar21 >> 4) * 8));
            local_110 = cur_mission;
            if ((((*(int *)(pAVar18 + 0x2c) == 0) &&
                 (*(int *)(pAVar18 + 0xc) != *(int *)(this + 0xb4c))) &&
                (*(int *)(pAVar18 + 0x34) == 1)) &&
               (*(int *)(pAVar18 + 0xc) != *(int *)(this + 0xc))) {
              local_70 = *(float *)(pAVar18 + 0x4c) - *(float *)(this + 0x4c);
              fStack_74 = *(float *)(pAVar18 + 0x48) - *(float *)(this + 0x48);
              local_78 = *(float *)(pAVar18 + 0x44) - *(float *)(this + 0x44);
              fVar21 = (float)rglVec3::normalize((rglVec3 *)&local_78);
              fVar23 = 2.0 / (fVar21 + 2.0);
              fVar23 = fVar23 * fVar23;
              cVar8 = is_enemy(this,pAVar18);
              iVar19 = 0;
              if (cVar8 != '\0') {
                iVar19 = 1;
                if (fVar21 < 5.0) {
                  iVar19 = 1;
                  local_108 = local_108 + 1.0;
                  fVar24 = (float)local_c8;
                }
              }
              lVar16 = (long)iVar19;
              local_b8[lVar16] = local_b8[lVar16] + fVar23;
              *(float *)(&local_60 + lVar16 * 2) =
                   local_70 * fVar23 + *(float *)(&local_60 + lVar16 * 2);
              *(float *)(&local_68 + lVar16 * 2) =
                   fVar23 * local_78 + *(float *)(&local_68 + lVar16 * 2);
              *(float *)((long)&local_68 + lVar16 * 0x10 + 4) =
                   *(float *)((long)&local_68 + lVar16 * 0x10 + 4) + fStack_74 * fVar23;
              local_110 = cur_mission;
            }
            cur_mission = local_110;
            rglStable_vector<Agent>::next
                      ((rglStable_vector<Agent> *)(local_110 + 1),(int *)&local_c8);
            fVar21 = (float)local_c8;
          } while ((int)(float)local_c8 < (int)cur_mission[1]);
          if ((-1 < (int)fVar24) && (10.0 < fVar25)) {
            lVar16 = (ulong)((uint)fVar24 & 0xf) * 0x94c0 +
                     *(long *)(cur_mission[5] + (ulong)((uint)fVar24 >> 4) * 8);
            local_70 = *(float *)(lVar16 + 0x4c) - *(float *)(this + 0x4c);
            fStack_74 = *(float *)(lVar16 + 0x48) - *(float *)(this + 0x48);
            local_78 = *(float *)(lVar16 + 0x44) - *(float *)(this + 0x44);
            rglVec3::normalize((rglVec3 *)&local_78);
            if (-0.3 < local_70 * *(float *)(this + 0xa8c) +
                       local_78 * *(float *)(this + 0xa84) + fStack_74 * *(float *)(this + 0xa88)) {
              *(float *)(this + 0xb4c) = fVar24;
            }
          }
        }
        iVar19 = *(int *)(lVar11 + 4);
        if (iVar19 == 1) {
          get_formation_pos(this,(rglVec3 *)&local_98);
          local_70 = *(float *)(this + 0x4c) - local_90;
          fStack_74 = *(float *)(this + 0x48) - local_94;
          local_78 = *(float *)(this + 0x44) - local_98;
          fVar25 = (float)rglVec3::normalize((rglVec3 *)&local_78);
          if (fVar25 <= 5.0) {
            iVar19 = *(int *)(lVar11 + 4);
            goto joined_r0x010bdb57;
          }
          *(undefined4 *)(this + 0xacc) = 1;
          local_c8 = CONCAT44(local_c8._4_4_,0x3e4ccccd);
          select_and_set_formation_pos(this,(rglVec3 *)&local_98,(float *)&local_c8);
          if (*(int *)(lVar11 + 4) != 2) goto LAB_010bb50e;
          bVar6 = true;
LAB_010bdb60:
          if (*(int *)(this + 0xc) != *(int *)(lVar11 + 0x5c)) {
            get_formation_pos(this,(rglVec3 *)&local_98);
            local_70 = *(float *)(this + 0x4c) - local_90;
            fStack_74 = *(float *)(this + 0x48) - local_94;
            local_78 = *(float *)(this + 0x44) - local_98;
            fVar25 = (float)rglVec3::normalize((rglVec3 *)&local_78);
            if (8.0 < fVar25) {
              *(undefined4 *)(this + 0xacc) = 9;
              goto LAB_010bb50e;
            }
          }
          if (bVar6) goto LAB_010bb50e;
        }
        else {
joined_r0x010bdb57:
          if (iVar19 == 2) {
            bVar6 = false;
            goto LAB_010bdb60;
          }
        }
        plVar15 = cur_mission;
        if (*(int *)(this + 0xae8) == 0) {
          if ((*(int *)(this + 0x9054) == 0) && ((*(byte *)((long)cur_mission + 0xd77c) & 1) == 0))
          {
            fVar24 = local_b8[1] - local_b8[0];
            fVar25 = 1.0;
            if ((0.05 <= fVar24) && (fVar25 = 6.0, fVar24 < 0.3)) {
              fVar25 = fVar24 * 20.0;
            }
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            fVar25 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                     average_sb_check_interval * fVar25 +
                     (float)(int)rgl_config._72_4_ * 0.5 +
                     (40.0 - (float)*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                             *(long *)(cur_game + 0x141a8) + 0x2e8)) * 0.012;
          }
          else {
            fVar25 = 0.0;
          }
          fVar25 = fVar25 + *(float *)(this + 0xb44);
          *(float *)(this + 0xb44) = fVar25;
          if (fVar25 < 0.0) {
            *(undefined4 *)(this + 0xb44) = 0;
          }
          else if (*(float *)(this + 0x9064) * 11.0 < fVar25) {
            *(float *)(this + 0xb44) = *(float *)(this + 0x9064) * 11.0;
          }
          if ((*(int *)(this + 0x904c) == 1 || *(int *)(this + 0x904c) == 4) ||
             (*(int *)(this + 0x9054) != 0)) {
            *(undefined4 *)(this + 0xb44) = 0;
          }
          iVar19 = get_weapon_item((Agent *)((ulong)(*(uint *)(this + 0xb4c) & 0xf) * 0x94c0 +
                                            *(long *)(plVar15[5] +
                                                     (ulong)(*(uint *)(this + 0xb4c) >> 4) * 8)),0);
          if ((((iVar19 < 0) ||
               ((bVar4 = *(byte *)((long)iVar19 * 0xd28 + item_kinds + 0xcb0), 1 < bVar4 - 0x10 &&
                (2 < bVar4 - 8)))) && (*(float *)(this + 0x9064) * 10.0 <= *(float *)(this + 0xb44))
              ) && (*(float *)(this + 0xb44) = *(float *)(this + 0x9064) * 10.0,
                   *(int *)(this + 0x9054) == 0)) {
            *(undefined4 *)(this + 0xae8) = 1;
          }
          if ((*(int *)(this + 0xaec) != 0) ||
             (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
             (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.3 - local_108 * 0.05))
          {
            *(undefined4 *)(this + 0xaec) = *(undefined4 *)(this + 0xae8);
            if ((*(int *)(this + 0x904c) == 1) || (*(int *)(this + 0x904c) == 4)) {
              local_c8 = CONCAT44(local_c8._4_4_,0x3e4ccccd);
              select_and_set_destination(this,(rglVec3 *)(this + 0x903c),(float *)&local_c8);
            }
            else {
              local_cc = -NAN;
              local_c8 = (ulong)local_c8._4_4_ << 0x20;
              if (*(long *)(*cur_mission + 0x98) != 0) {
                rglTerrain_map::get_height_at
                          (*(rglTerrain_map **)(this + 0x44),*(long *)(*cur_mission + 0x98),
                           &local_c8,&local_cc);
              }
              set_ai_move_target_agent(this,*(int *)(this + 0xb4c));
            }
          }
        }
        else if (*(int *)(this + 0xae8) == 1) {
          fVar25 = 0.19999999;
          fVar24 = local_b8[0] * 1.3 - local_b8[1];
          if ((0.01 <= fVar24) && (fVar25 = 6.0, fVar24 < 0.3)) {
            fVar25 = fVar24 * 20.0;
          }
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          fVar25 = *(float *)(this + 0xb44) -
                   ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                   average_sb_check_interval * fVar25;
          *(float *)(this + 0xb44) = fVar25;
          if (fVar25 < 0.0) {
            *(undefined4 *)(this + 0xb44) = 0;
          }
          else if (*(float *)(this + 0x9064) * 11.0 < fVar25) {
            *(float *)(this + 0xb44) = *(float *)(this + 0x9064) * 11.0;
          }
          iVar19 = get_weapon_item((Agent *)((ulong)(*(uint *)(this + 0xb4c) & 0xf) * 0x94c0 +
                                            *(long *)(cur_mission[5] +
                                                     (ulong)(*(uint *)(this + 0xb4c) >> 4) * 8)),0);
          if (iVar19 < 0) {
            if (*(float *)(this + 0xb44) <= 0.0 && *(float *)(this + 0xb44) != 0.0)
            goto LAB_010bdf6d;
          }
          else if (((*(float *)(this + 0xb44) <= 0.0 && *(float *)(this + 0xb44) != 0.0) ||
                   (bVar4 = *(byte *)((long)iVar19 * 0xd28 + item_kinds + 0xcb0), bVar4 - 8 < 3)) ||
                  (bVar4 - 0x10 < 2)) {
LAB_010bdf6d:
            *(undefined4 *)(this + 0xb44) = 0;
            *(undefined4 *)(this + 0xae8) = 0;
          }
          if (*(int *)(this + 0xaec) != 1) {
            *(undefined4 *)(this + 0xaec) = *(undefined4 *)(this + 0xae8);
            local_80 = (float)local_60 * 4.0 - local_50;
            fStack_84 = local_68._4_4_ * 4.0 - local_54;
            local_88 = (float)local_68 * 4.0 - local_58;
            rglVec3::normalize((rglVec3 *)&local_88);
            local_c8 = CONCAT44(local_c8._4_4_,0x41800000);
            local_70 = local_80 * 15.0 + *(float *)(this + 0x4c);
            fStack_74 = fStack_84 * 15.0 + *(float *)(this + 0x48);
            local_78 = local_88 * 15.0 + *(float *)(this + 0x44);
            select_and_set_destination(this,(rglVec3 *)&local_78,(float *)&local_c8);
          }
        }
      }
      else {
        *(undefined4 *)(this + 0xac0) = 0;
      }
    }
LAB_010bb50e:
    *(uint *)(this + 0x8b6c) = *(uint *)(this + 0x8b6c) | 0x20;
    iVar19 = get_weapon_item(this,0);
    fVar25 = 0.5;
    if (iVar19 != -1) {
      fVar25 = (float)*(int *)((long)iVar19 * 0xd28 + item_kinds + 0xcf0) * 0.01 + 0.9;
    }
    if (((byte)this[0x8b6c] & 2) == 0) {
      *(undefined4 *)(this + 0xa7c) = 0x3f000000;
    }
    else {
      *(float *)(this + 0xa7c) = fVar25;
    }
LAB_010bb56d:
    bVar5 = true;
    bVar6 = false;
    plVar15 = cur_mission;
LAB_010bae3b:
    if (((char)plVar15[0x1af5] == '\0') || (*(int *)(this + 0xc) != conversation_man._28_4_)) {
LAB_010bae53:
      if (*(int *)(this + 0xacc) == 0) goto LAB_010bb72e;
      if (*(int *)(this + 0xacc) == 0xc) {
        *(undefined4 *)(this + 0x8b6c) = 0;
        this[0x8b64] = (Agent)0x0;
        *(undefined4 *)(this + 0x8b60) = 0;
        *(undefined4 *)(this + 0x8b58) = 0;
        *(undefined4 *)(this + 0xa78) = 0;
        *(undefined4 *)(this + 0x8b70) = 0;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        *(undefined4 *)(this + 0xb4c) = 0xffffffff;
        if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.3) {
          iVar19 = select_agent(this,0x26,300.0);
          *(int *)(this + 0xb4c) = iVar19;
          if (-1 < iVar19) {
            *(undefined4 *)(this + 0xac0) = 0;
          }
        }
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.6) {
          DAT_044df110 = DAT_044df110 | 0x100000;
        }
      }
    }
    else {
LAB_010bb715:
      lVar11 = plVar15[0x1a];
      *(undefined4 *)(this + 0xacc) = 0;
      bVar6 = false;
      *(int *)(this + 0xb4c) = (int)lVar11;
LAB_010bb72e:
      *(undefined4 *)(this + 0x8b6c) = 0;
      this[0x8b64] = (Agent)0x0;
      *(undefined4 *)(this + 0x8b60) = 0;
      *(undefined4 *)(this + 0x8b58) = 0;
      *(undefined4 *)(this + 0xa78) = 0;
      *(undefined4 *)(this + 0x8b70) = 0;
    }
    local_c8 = get_weapon_item(this,0);
    if (bVar6) {
      if (*(int *)(this + 0x2c) == 1) goto LAB_010bb258;
      lVar11 = (long)(int)(float)local_c8;
      fVar25 = 30.0;
      if ((-1 < (int)(float)local_c8) &&
         ((bVar4 = *(byte *)((long)(int)(float)local_c8 * 0xd28 + item_kinds + 0xcb0), bVar4 - 8 < 3
          || (bVar4 - 0x10 < 2)))) {
        fVar25 = (float)get_missile_max_range((Item *)&local_c8,this);
        lVar11 = (long)(int)(float)local_c8;
      }
      if (*(int *)(this + 0x9000) < 1) {
        uVar9 = 0xffffffff;
        if (-1 < (int)lVar11) goto LAB_010baf18;
      }
      else {
        uVar9 = *(uint *)(this + 0x8c94);
        if (*(int *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                     *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8) + 0x34) != 1) {
          uVar9 = 0xffffffff;
        }
        if ((int)lVar11 < 0) {
LAB_010baf59:
          pAVar18 = this + 0x8c94;
          iVar19 = 0;
          lVar11 = 0;
          fVar24 = 0.0;
          do {
            plVar15 = cur_mission;
            uVar20 = *(uint *)pAVar18;
            local_118 = -0.01;
            this_00 = (Agent *)((ulong)(uVar20 & 0xf) * 0x94c0 +
                               *(long *)(cur_mission[5] + (ulong)(uVar20 >> 4) * 8));
            if (*(int *)(this_00 + 0x34) == 1) {
              fVar21 = *(float *)(this_00 + 0x48);
              fVar23 = *(float *)(this + 0x48);
              fVar22 = *(float *)(this_00 + 0x44);
              fVar1 = *(float *)(this + 0x44);
              fVar2 = *(float *)(this_00 + 0x4c);
              fVar3 = *(float *)(this + 0x4c);
              pAVar18[-4] = (Agent)0x0;
              *(ulong *)(pAVar18 + 8) = CONCAT44(fVar21 - fVar23,fVar22 - fVar1);
              unaff_RBP = unaff_RBP & 0xffffffff00000000 | (ulong)(uint)(fVar2 - fVar3);
              *(ulong *)(pAVar18 + 0x10) = unaff_RBP;
              fVar21 = *(float *)(pAVar18 + 8) * *(float *)(pAVar18 + 8) +
                       *(float *)(pAVar18 + 0xc) * *(float *)(pAVar18 + 0xc) +
                       *(float *)(pAVar18 + 0x10) * *(float *)(pAVar18 + 0x10);
              *(float *)(pAVar18 + 4) = fVar21;
              if (fVar21 < fVar25 * fVar25) {
                fVar23 = SQRT(fVar21);
                if (NAN(fVar23)) {
                  fVar23 = sqrtf(fVar21);
                  uVar20 = *(uint *)pAVar18;
                }
                lVar16 = *(long *)(this + 0xa38);
                local_118 = 10.0 / (fVar23 + 1.0) +
                            (*(float *)(lVar16 + 0x78) * *(float *)(pAVar18 + 8) +
                             *(float *)(lVar16 + 0x7c) * *(float *)(pAVar18 + 0xc) +
                            *(float *)(lVar16 + 0x80) * *(float *)(pAVar18 + 0x10)) * 0.1;
LAB_010bb190:
                if (*(uint *)(this + 0xb4c) == uVar20) {
LAB_010bb9e6:
                  local_118 = local_118 * 1.5;
                }
              }
              else {
                if (this[0x138] != (Agent)0x0) {
                  if (lVar11 == 0) {
                    iVar10 = *(int *)(this + 0x988);
                    if (iVar10 < 0) {
                      iVar10 = FUN_0107d3a0(this);
                    }
                    uVar20 = *(uint *)(this + 0x984);
                    lVar16 = (long)(int)uVar20;
                    if (basic_game._32304_4_ == 0) {
                      lVar11 = 7;
                      if (uVar20 < 8) {
                        lVar11 = lVar16;
                      }
                    }
                    else {
                      lVar11 = 0xfa;
                      if (uVar20 < 0xfb) {
                        lVar11 = lVar16;
                      }
                    }
                    lVar11 = (long)iVar10 * 0x10c0 + plVar15[(lVar11 + 0x537) * 4 + 2];
                    iVar10 = *(int *)(lVar11 + 0xb4);
                    while (-1 < iVar10) {
                      if (basic_game._32304_4_ == 0) {
                        lVar11 = 7;
                        if (uVar20 < 8) {
                          lVar11 = lVar16;
                        }
                      }
                      else {
                        lVar11 = 0xfa;
                        if (uVar20 < 0xfb) {
                          lVar11 = lVar16;
                        }
                      }
                      lVar11 = (long)iVar10 * 0x10c0 + plVar15[(lVar11 + 0x537) * 4 + 2];
                      iVar10 = *(int *)(lVar11 + 0xb4);
                    }
                  }
                  local_60 = *(ulong *)(pAVar18 + 0x10);
                  local_68 = *(undefined8 *)(pAVar18 + 8);
                  fVar21 = (float)rglVec3::normalize((rglVec3 *)&local_68);
                  uVar20 = *(uint *)pAVar18;
                  if (*(int *)((ulong)(uVar20 & 0xf) * 0x94c0 +
                               *(long *)(cur_mission[5] + (ulong)(uVar20 >> 4) * 8) + 0x120) < 0) {
                    local_118 = 1.0 / (fVar21 + 10.0);
                  }
                  else {
                    local_118 = 10.0 / (fVar21 + 40.0);
                  }
                  fVar21 = *(float *)(lVar11 + 0x8c) * local_68._4_4_ +
                           (float)local_68 * *(float *)(lVar11 + 0x88) +
                           *(float *)(lVar11 + 0x90) * (float)local_60;
                  if (0.0 < fVar21) {
                    fVar21 = fVar21 * fVar21 * fVar21 * fVar21;
                    local_118 = (fVar21 * fVar21 * 5.0 + 1.0) * local_118;
                  }
                  goto LAB_010bb190;
                }
                if (*(int *)(this + 0x120) == -1) {
                  iVar10 = get_weapon_item(this,1);
                  lVar16 = item_kinds;
                  if ((-1 < iVar10) &&
                     (iVar10 = get_weapon_item(this,1),
                     *(char *)(lVar16 + 0xcb0 + (long)iVar10 * 0xd28) == '\a')) {
                    iVar10 = get_weapon_item(this_00,0);
                    local_118 = -0.01;
                    if (-1 < iVar10) {
                      lVar16 = (long)iVar10 * 0xd28 + item_kinds;
                      bVar4 = *(byte *)(lVar16 + 0xcb0);
                      if ((bVar4 - 8 < 3) || (bVar4 - 0x10 < 2)) {
                        fVar21 = *(float *)(pAVar18 + 4);
                        fVar23 = (float)*(int *)(lVar16 + 0xcdc) * 2.1;
                        if (fVar21 < fVar23 * fVar23) {
                          fVar23 = SQRT(fVar21);
                          if (NAN(fVar23)) {
                            fVar23 = sqrtf(fVar21);
                          }
                          local_118 = 2.5;
                          fVar21 = 1.0 / (fVar23 + 10.0);
                          if (fVar21 <= 1.0) {
                            local_118 = fVar21 * 2.5;
                          }
                        }
                        else {
                          local_118 = -0.01;
                        }
                      }
                    }
                    uVar20 = *(uint *)pAVar18;
                    goto LAB_010bb190;
                  }
                  uVar20 = *(uint *)pAVar18;
                }
                local_118 = -0.01;
                if (*(uint *)(this + 0xb4c) == uVar20) goto LAB_010bb9e6;
              }
              if (uVar17 == uVar20) {
                local_118 = local_118 + local_118;
              }
            }
            if (fVar24 < local_118) {
              fVar24 = local_118;
              uVar9 = uVar20;
            }
            iVar19 = iVar19 + 1;
            pAVar18 = pAVar18 + 0x38;
          } while (iVar19 < *(int *)(this + 0x9000));
        }
        else {
LAB_010baf18:
          bVar4 = *(byte *)(lVar11 * 0xd28 + item_kinds + 0xcb0);
          if ((bVar4 - 8 < 3) || (bVar4 - 0x10 < 2)) {
            uVar9 = select_ranged_target(this);
          }
          else if (0 < *(int *)(this + 0x9000)) goto LAB_010baf59;
        }
        if (-1 < (int)uVar9) {
          *(uint *)(this + 0xb4c) = uVar9;
          *(undefined4 *)(this + 0x8b70) = 2;
          goto LAB_010bb910;
        }
      }
      *(undefined4 *)(this + 0xb4c) = 0xffffffff;
      if (*(int *)(this + 0x8b70) != 1) {
        *(undefined4 *)(this + 0x8b70) = 0;
      }
    }
LAB_010bb910:
    if ((((bVar5) && (*(int *)(this + 0x2c) == 0)) &&
        (0.0 <= (float)((&rgl_cur_msec)[*(int *)(this + 0xaa0)] - *(long *)(this + 0xaa8)) /
                100000.0)) &&
       (((uVar9 = *(uint *)(this + 0xb4c), -1 < (int)uVar9 &&
         ((int)uVar9 < *(int *)((long)cur_mission + 0xc))) &&
        ((pAVar18 = (Agent *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                             *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8)),
         *(int *)(pAVar18 + 8) != 0 && (cVar8 = is_enemy(this,pAVar18), cVar8 != '\0')))))) {
      auto_select_weapon_mode(this);
    }
  }
  else {
    if (iVar10 == 5) {
      if ((((int)uVar17 < 0) || (*(int *)((long)cur_mission + 0xc) <= (int)uVar17)) ||
         ((lVar16 = (ulong)(uVar17 & 0xf) * 0x94c0 +
                    *(long *)(cur_mission[5] + (ulong)(uVar17 >> 4) * 8), *(int *)(lVar16 + 8) == 0
          || ((*(int *)(lVar16 + 0x34) != 1 ||
              (fVar24 = *(float *)(lVar16 + 0x48) - *(float *)(this + 0x48),
              fVar21 = *(float *)(lVar16 + 0x44) - *(float *)(this + 0x44),
              fVar25 = *(float *)(lVar16 + 0x4c) - *(float *)(this + 0x4c),
              16.0 <= fVar25 * fVar25 + fVar24 * fVar24 + fVar21 * fVar21)))))) {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if (((float)*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                            0x2e8) * 0.013 * (float)(3 - rgl_config._72_4_) <=
             (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) ||
           (uVar9 = select_nearest_cached_enemy(this), (int)uVar9 < 0)) goto LAB_010bbc73;
        lVar12 = (ulong)(uVar9 & 0xf) * 0x94c0;
        lVar16 = lVar12 + *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8);
        local_60 = CONCAT44(local_60._4_4_,*(float *)(lVar16 + 0x4c) - *(float *)(this + 0x4c));
        local_68 = CONCAT44(*(float *)(lVar16 + 0x48) - *(float *)(this + 0x48),
                            *(float *)(lVar16 + 0x44) - *(float *)(this + 0x44));
        fVar25 = (float)rglVec3::normalize((rglVec3 *)&local_68);
        if ((fVar25 < 5.0) &&
           (*(int *)(*(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8) + 0x120 + lVar12) == -1)) {
          *(long *)(this + 0xab8) = (&rgl_cur_msec)[*(int *)(this + 0xab0)] + -1000000000;
        }
        if ((*(int *)(this + 0x8bd0) - 3U < 2) || (*(int *)(this + 0x8bd0) == 1)) goto LAB_010bbc9a;
        local_c8 = get_weapon_item(this,0);
        local_110._0_4_ = (float)get_missile_max_range((Item *)&local_c8,this);
      }
      else {
        *(long *)(this + 0xab8) = (&rgl_cur_msec)[*(int *)(this + 0xab0)] + -1000000000;
LAB_010bbc73:
        if ((*(int *)(this + 0x8bd0) - 3U < 2) || (*(int *)(this + 0x8bd0) == 1)) goto LAB_010bbc9a;
        local_c8 = get_weapon_item(this,0);
        local_110._0_4_ = (float)get_missile_max_range((Item *)&local_c8,this);
        uVar9 = select_nearest_cached_enemy(this);
        fVar25 = 500.0;
        if (-1 < (int)uVar9) {
          lVar16 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                   *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8);
          local_60 = CONCAT44(local_60._4_4_,*(float *)(lVar16 + 0x4c) - *(float *)(this + 0x4c));
          local_68 = CONCAT44(*(float *)(lVar16 + 0x48) - *(float *)(this + 0x48),
                              *(float *)(lVar16 + 0x44) - *(float *)(this + 0x44));
          fVar25 = (float)rglVec3::normalize((rglVec3 *)&local_68);
        }
      }
      plVar15 = cur_mission;
      uVar20 = *(uint *)(this + 0xb4c);
      if ((int)uVar20 < 0) {
LAB_010bcb3d:
        if (-1 < (int)*(uint *)(this + 0xad0)) {
          iVar19 = *(int *)((long)plVar15 + 0xc);
          uVar7 = *(uint *)(this + 0xad0);
LAB_010bbf01:
          uVar20 = uVar7;
          if ((int)uVar20 < iVar19) {
            lVar16 = plVar15[5];
            lVar12 = (ulong)(uVar20 & 0xf) * 0x94c0 + *(long *)(lVar16 + (ulong)(uVar20 >> 4) * 8);
            if ((*(int *)(lVar12 + 8) != 0) && (*(int *)(lVar12 + 0x34) == 1)) {
              *(uint *)(this + 0xb4c) = uVar20;
              goto LAB_010bd5f7;
            }
          }
          uVar20 = *(uint *)(this + 0xb4c);
          if ((-1 < (int)uVar20) && ((int)uVar20 < *(int *)((long)plVar15 + 0xc))) {
            lVar16 = plVar15[5];
            goto LAB_010bd5f7;
          }
        }
LAB_010bbf44:
        fVar24 = 500.0;
      }
      else {
        iVar19 = *(int *)((long)cur_mission + 0xc);
        if (iVar19 <= (int)uVar20) {
          uVar7 = *(uint *)(this + 0xad0);
          if (-1 < (int)*(uint *)(this + 0xad0)) goto LAB_010bbf01;
          goto LAB_010bbf44;
        }
        lVar16 = cur_mission[5];
        lVar12 = (ulong)(uVar20 & 0xf) * 0x94c0 + *(long *)(lVar16 + (ulong)(uVar20 >> 4) * 8);
        if ((*(int *)(lVar12 + 8) != 0) && (*(int *)(lVar12 + 0x34) != 1)) {
          *(undefined4 *)(this + 0xb4c) = 0xffffffff;
          goto LAB_010bcb3d;
        }
        if ((*(int *)((ulong)(uVar20 & 0xf) * 0x94c0 + *(long *)(lVar16 + (ulong)(uVar20 >> 4) * 8)
                     + 8) == 0) &&
           (uVar7 = *(uint *)(this + 0xad0), -1 < (int)*(uint *)(this + 0xad0))) goto LAB_010bbf01;
LAB_010bd5f7:
        lVar16 = (ulong)(uVar20 & 0xf) * 0x94c0 + *(long *)(lVar16 + (ulong)(uVar20 >> 4) * 8);
        if (*(int *)(lVar16 + 8) == 0) goto LAB_010bbf44;
        local_60 = CONCAT44(local_60._4_4_,*(float *)(lVar16 + 0x4c) - *(float *)(this + 0x4c));
        local_68 = CONCAT44(*(float *)(lVar16 + 0x48) - *(float *)(this + 0x48),
                            *(float *)(lVar16 + 0x44) - *(float *)(this + 0x44));
        fVar24 = (float)rglVec3::normalize((rglVec3 *)&local_68);
      }
      if (((fVar25 < 8.0) && (fVar25 + fVar25 < fVar24)) ||
         (uVar20 = *(uint *)(this + 0xb4c), uVar20 == 0xffffffff)) {
        *(uint *)(this + 0xb4c) = uVar9;
        if (uVar9 != 0xffffffff) {
          uVar20 = uVar9;
          goto LAB_010bcaee;
        }
LAB_010bbf7b:
        fill_agent_cache(this);
        if (*(int *)(this + 0x9000) < 1) goto LAB_010bcb16;
        if ((12.25 < *(float *)(this + 0x8c98) || *(float *)(this + 0x8c98) == 12.25) ||
           (uVar9 = *(uint *)(this + 0x8c94),
           *(int *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                    *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8) + 0x34) != 1)) {
          uVar9 = select_ranged_target(this);
        }
        if ((int)uVar9 < 0) goto LAB_010bcb16;
        *(uint *)(this + 0xad0) = uVar9;
        *(uint *)(this + 0xb4c) = uVar9;
LAB_010bbfea:
        lVar16 = (ulong)(uVar9 & 0xf) * 0x94c0 + *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8)
        ;
        if (*(int *)(lVar16 + 0x34) != 1) goto LAB_010bc013;
        *(undefined4 *)(this + 0x8b70) = 2;
        iVar19 = get_weapon_item(this,1);
        lVar12 = item_kinds;
        if (((iVar19 < 0) ||
            (iVar19 = get_weapon_item(this,1),
            *(char *)(lVar12 + 0xcb0 + (long)iVar19 * 0xd28) != '\a')) ||
           (*(int *)(this + 0x90a0) == 0)) {
          *(uint *)(this + 0x8b70) = *(uint *)(this + 0x8b70) | 0x20;
        }
        local_80 = *(float *)(lVar16 + 0x4c) - *(float *)(this + 0x4c);
        fStack_84 = *(float *)(lVar16 + 0x48) - *(float *)(this + 0x48);
        local_88 = *(float *)(lVar16 + 0x44) - *(float *)(this + 0x44);
        fVar25 = (float)rglVec3::normalize((rglVec3 *)&local_88);
        uVar9 = vc_rand_seed * 0x343fd + 0x269ec3;
        vc_rand_seed = uVar9;
        if (fVar25 < (float)((uVar9 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 1.5) {
          *(undefined4 *)(this + 0xac0) = 0;
        }
        fVar25 = fVar25 + (*(float *)(lVar16 + 0x4c) - *(float *)(this + 0x4c)) * 0.7;
        if (fVar25 <= 1.0) {
          fVar25 = 1.0;
        }
        if ((*(int *)(lVar11 + 4) == 1) ||
           ((*(int *)(lVar11 + 4) == 2 && (*(int *)(this + 0xc) != *(int *)(lVar11 + 0x5c))))) {
          get_formation_pos(this,(rglVec3 *)&local_78);
          local_60 = CONCAT44(local_60._4_4_,*(float *)(this + 0x4c) - local_70);
          local_68 = CONCAT44(*(float *)(this + 0x48) - fStack_74,*(float *)(this + 0x44) - local_78
                             );
          fVar25 = (float)rglVec3::normalize((rglVec3 *)&local_68);
          if ((3.0 <= fVar25) ||
             ((*(int *)(lVar11 + 0x10) == 0 ||
              (iVar19 = ai_target_clear(this,*(int *)(lVar16 + 0xc),(int *)&local_cc), iVar19 != 1))
             )) {
            local_68 = CONCAT44(fStack_74,local_78);
            local_60 = CONCAT44(uStack_6c,local_70);
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            if (0.3 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)
            goto LAB_010be687;
            local_c8 = CONCAT44(local_c8._4_4_,0x40000000);
            select_and_set_formation_pos(this,(rglVec3 *)&local_68,(float *)&local_c8);
            uVar9 = *(uint *)(this + 0x8b6c) | 0x20;
          }
          else {
LAB_010be8e0:
            this[0x8b64] = (Agent)0x0;
            *(undefined4 *)(this + 0x8b60) = 0;
            uVar9 = 0x20;
            *(undefined4 *)(this + 0x8b58) = 0;
            *(undefined4 *)(this + 0xa78) = 0;
          }
        }
        else {
          uVar20 = -(uint)(30.0 < local_110._0_4_ * 0.7);
          if ((((float)(uVar20 & 0x41f00000 | ~uVar20 & (uint)(local_110._0_4_ * 0.7)) < fVar25) &&
              (*(int *)(lVar11 + 4) != 3)) ||
             ((*(int *)(this + 0x9054) != 0 && (*(int *)(lVar11 + 4) != 3)))) {
            local_68 = *(undefined8 *)(lVar16 + 0x44);
            local_60 = *(ulong *)(lVar16 + 0x4c);
            uVar20 = *(uint *)(lVar16 + 0xc);
            vc_rand_seed = uVar9 * 0x343fd + 0x269ec3;
            if (0.3 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)
            goto LAB_010bc013;
            if (-1 < (int)uVar20) {
              local_c8 = CONCAT44(local_c8._4_4_,2);
              prVar14 = (rglAI_mesh_face *)
                        get_ai_face((Agent *)((ulong)(uVar20 & 0xf) * 0x94c0 +
                                             *(long *)(cur_mission[5] + (ulong)(uVar20 >> 4) * 8)));
              local_cc = 1.0;
              select_and_set_destination_with_limit
                        (this,(rglVec3 *)&local_68,&local_cc,prVar14,(int *)&local_c8);
              uVar9 = *(uint *)(this + 0x8b6c) | 0x20;
              goto LAB_010bc021;
            }
LAB_010be66c:
            local_c8 = CONCAT44(local_c8._4_4_,0x3fe66666);
            select_and_set_destination(this,(rglVec3 *)&local_68,(float *)&local_c8);
          }
          else {
            if (*(int *)(lVar11 + 0x10) != 0) {
              iVar19 = ai_target_clear(this,*(int *)(lVar16 + 0xc),(int *)&local_cc);
              uVar9 = vc_rand_seed;
              if (iVar19 == 1) goto LAB_010be8e0;
            }
            vc_rand_seed = uVar9 * 0x343fd + 0x269ec3;
            local_60 = CONCAT44(local_60._4_4_,local_80 * 0.7 + *(float *)(this + 0x4c));
            local_68 = CONCAT44(fStack_84 * 0.7 + *(float *)(this + 0x48),
                                *(float *)(this + 0x44) + local_88 * 0.7);
            if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.3)
            goto LAB_010be66c;
          }
LAB_010be687:
          uVar9 = *(uint *)(this + 0x8b6c) | 0x20;
        }
      }
      else {
LAB_010bcaee:
        if (*(int *)((ulong)(uVar20 & 0xf) * 0x94c0 +
                     *(long *)(cur_mission[5] + (ulong)(uVar20 >> 4) * 8) + 0x34) != 1)
        goto LAB_010bbf7b;
LAB_010bcb16:
        uVar9 = *(uint *)(this + 0xb4c);
        if (-1 < (int)uVar9) goto LAB_010bbfea;
LAB_010bc013:
        uVar9 = *(uint *)(this + 0x8b6c) | 0x20;
      }
LAB_010bc021:
      *(uint *)(this + 0x8b6c) = uVar9;
      *(undefined4 *)(this + 0xa7c) = 0x3fc00000;
LAB_010bbc9a:
      get_ammo_info(this,-1,&local_d0,(int *)&local_cc,(int *)&local_c8);
      if (local_d0 < 1) {
        *(long *)(this + 0xab8) = (&rgl_cur_msec)[*(int *)(this + 0xab0)] + -1000000000;
      }
      goto LAB_010bb56d;
    }
    if (iVar10 == 6) {
      local_c8 = get_weapon_item(this,0);
      get_missile_max_range((Item *)&local_c8,this);
      uVar9 = select_nearest_cached_enemy(this);
      plVar15 = cur_mission;
      if ((int)uVar9 < 0) {
        uVar20 = *(uint *)(this + 0xb4c);
        fVar25 = 250000.0;
        if (-1 < (int)uVar20) goto LAB_010bc86e;
LAB_010bc90c:
        fill_agent_cache(this);
        if ((*(int *)(this + 0x9000) < 1) || (iVar19 = select_ranged_target(this), iVar19 < 0))
        goto LAB_010bd6ec;
        *(int *)(this + 0xad0) = iVar19;
        *(int *)(this + 0xb4c) = iVar19;
      }
      else {
        lVar16 = (ulong)(uVar9 & 0xf) * 0x94c0 + *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8)
        ;
        fVar21 = *(float *)(lVar16 + 0x48) - *(float *)(this + 0x48);
        fVar25 = *(float *)(lVar16 + 0x44) - *(float *)(this + 0x44);
        fVar24 = *(float *)(lVar16 + 0x4c) - *(float *)(this + 0x4c);
        uVar20 = *(uint *)(this + 0xb4c);
        fVar25 = fVar25 * fVar25 + fVar21 * fVar21 + fVar24 * fVar24;
        if ((int)uVar20 < 0) {
          if ((64.0 <= fVar25) || (250000.0 <= fVar25 + fVar25 + fVar25 + fVar25))
          goto LAB_010bc90c;
LAB_010bca9e:
          *(uint *)(this + 0xb4c) = uVar9;
          if (-1 < (int)uVar9) {
            uVar20 = uVar9;
LAB_010bcaae:
            if ((int)uVar20 < *(int *)((long)plVar15 + 0xc)) goto LAB_010bc8e2;
          }
          goto LAB_010bc90c;
        }
LAB_010bc86e:
        if (*(int *)((long)cur_mission + 0xc) <= (int)uVar20) {
          if (64.0 <= fVar25) goto LAB_010bc90c;
          fVar24 = 250000.0;
LAB_010bca91:
          if (fVar25 + fVar25 + fVar25 + fVar25 < fVar24) goto LAB_010bca9e;
          goto LAB_010bcaae;
        }
        fVar24 = 250000.0;
        lVar16 = (ulong)(uVar20 & 0xf) * 0x94c0 +
                 *(long *)(cur_mission[5] + (ulong)(uVar20 >> 4) * 8);
        if (*(int *)(lVar16 + 8) != 0) {
          fVar23 = *(float *)(lVar16 + 0x48) - *(float *)(this + 0x48);
          fVar24 = *(float *)(lVar16 + 0x44) - *(float *)(this + 0x44);
          fVar21 = *(float *)(lVar16 + 0x4c) - *(float *)(this + 0x4c);
          fVar24 = fVar24 * fVar24 + fVar23 * fVar23 + fVar21 * fVar21;
        }
        if (fVar25 < 64.0) goto LAB_010bca91;
LAB_010bc8e2:
        lVar16 = (ulong)(uVar20 & 0xf) * 0x94c0 + *(long *)(plVar15[5] + (ulong)(uVar20 >> 4) * 8);
        if ((*(int *)(lVar16 + 8) == 0) || (*(int *)(lVar16 + 0x34) != 1)) goto LAB_010bc90c;
LAB_010bd6ec:
        if (*(int *)(this + 0xb4c) == -1) {
          *(undefined4 *)(this + 0xb4c) = *(undefined4 *)(this + 0xad0);
        }
      }
      if (*(int *)(this + 0x120) == -1) {
LAB_010bb8d0:
        *(undefined4 *)(this + 0xac0) = 0;
        goto LAB_010bb262;
      }
      if (*(int *)((ulong)(*(uint *)(this + 0xb4c) & 0xf) * 0x94c0 +
                   *(long *)(cur_mission[5] + (ulong)(*(uint *)(this + 0xb4c) >> 4) * 8) + 0x34) ==
          1) {
        *(undefined4 *)(this + 0x8b70) = 2;
        iVar19 = get_weapon_item(this,1);
        lVar16 = item_kinds;
        if (((iVar19 < 0) ||
            (iVar19 = get_weapon_item(this,1),
            *(char *)(lVar16 + 0xcb0 + (long)iVar19 * 0xd28) != '\a')) ||
           (*(int *)(this + 0x90a0) == 0)) {
          *(uint *)(this + 0x8b70) = *(uint *)(this + 0x8b70) | 0x20;
        }
        if (*(int *)(lVar11 + 4) != 3) {
          if (*(int *)(lVar11 + 4) - 1U < 2) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.2) {
              get_formation_pos(this,(rglVec3 *)&local_68);
              local_c8 = CONCAT44(local_c8._4_4_,0x40000000);
              select_and_set_formation_pos(this,(rglVec3 *)&local_68,(float *)&local_c8);
            }
          }
          else {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5) {
              lVar11 = (ulong)(*(uint *)(this + 0xb4c) & 0xf) * 0x94c0 +
                       *(long *)(cur_mission[5] + (ulong)(*(uint *)(this + 0xb4c) >> 4) * 8);
              fStack_74 = *(float *)(lVar11 + 0x48) - *(float *)(this + 0x48);
              local_78 = *(float *)(lVar11 + 0x44) - *(float *)(this + 0x44);
              rglVec2::normalize((rglVec2 *)&local_78);
              local_c8 = CONCAT44(local_c8._4_4_,0x41200000);
              local_68 = CONCAT44((fStack_74 * -20.0 + *(float *)(lVar11 + 0x48)) - local_78 * 13.0,
                                  fStack_74 * 13.0 + local_78 * -20.0 + *(float *)(lVar11 + 0x44));
              local_60 = CONCAT44(local_60._4_4_,*(float *)(this + 0x4c) + 100.0);
              select_and_set_destination(this,(rglVec3 *)&local_68,(float *)&local_c8);
            }
          }
        }
      }
      else {
        *(undefined4 *)(this + 0xb4c) = 0xffffffff;
        *(undefined4 *)(this + 0xac0) = 0;
      }
      *(uint *)(this + 0x8b6c) = *(uint *)(this + 0x8b6c) | 0x20;
      *(undefined4 *)(this + 0xa7c) = 0x3fc00000;
      goto LAB_010bbc9a;
    }
    if (iVar10 == 8) {
      uVar9 = *(uint *)(this + 0x120);
      if (uVar9 == 0xffffffff) goto LAB_010bb8d0;
      if (*(int *)(lVar11 + 4) != 3) {
        lVar11 = (ulong)(uVar9 & 0xf) * 0x94c0;
        if (((byte)this[0x8b6c] & 1) == 0) {
          fVar25 = *(float *)(lVar11 + *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8) + 0x2f8);
        }
        else {
          fVar25 = *(float *)(lVar11 + *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8) + 0x2f8);
          if ((1.0 <= fVar25) &&
             ((*(long *)(this + 0xa70) == *(long *)(this + 0xa68) || (*(long *)(this + 0xa68) == 0))
             )) goto LAB_010bb830;
        }
        local_c8 = CONCAT44(local_c8._4_4_,0x41200000);
        if (fVar25 <= 2.0) {
          fVar25 = 20.0;
        }
        else {
          fVar25 = 25.0;
        }
        local_60 = CONCAT44(local_60._4_4_,
                            *(float *)(this + 0x1c) * fVar25 + *(float *)(this + 0x4c));
        local_68 = CONCAT44(*(float *)(this + 0x18) * fVar25 + *(float *)(this + 0x48),
                            fVar25 * *(float *)(this + 0x14) + *(float *)(this + 0x44));
        select_and_set_destination(this,(rglVec3 *)&local_68,(float *)&local_c8);
      }
LAB_010bb830:
      if (this[0x8b64] != (Agent)0x0) {
        local_c8 = CONCAT44(local_c8._4_4_,0x42480000);
        select_and_set_destination(this,(rglVec3 *)(this + 0x44),(float *)&local_c8);
      }
      bVar5 = true;
      bVar6 = true;
      plVar15 = cur_mission;
      goto LAB_010bae3b;
    }
    if (iVar10 == 7) {
      if (*(int *)(this + 0x120) == -1) goto LAB_010bb8d0;
      uVar9 = select_agent(this,0x1026,150.0);
      *(uint *)(this + 0xb4c) = uVar9;
      if (uVar9 == 0xffffffff) {
        uVar9 = *(uint *)(this + 0xad0);
        *(uint *)(this + 0xb4c) = uVar9;
      }
      lVar16 = (ulong)(uVar9 & 0xf) * 0x94c0 + *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8);
      local_68 = CONCAT44(*(float *)(lVar16 + 0x48) - *(float *)(this + 0x48),
                          *(float *)(lVar16 + 0x44) - *(float *)(this + 0x44));
      fVar25 = (float)rglVec2::normalize((rglVec2 *)&local_68);
      fVar24 = (float)local_68 * *(float *)(this + 0x14) + local_68._4_4_ * *(float *)(this + 0x18);
      if (((((fVar25 < 10.0) && (fVar24 < 0.0)) &&
           ((*(int *)((ulong)(*(uint *)(this + 0xb4c) & 0xf) * 0x94c0 +
                      *(long *)(cur_mission[5] + (ulong)(*(uint *)(this + 0xb4c) >> 4) * 8) + 0x120)
             == -1 || (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
                      (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.2)))) ||
          ((fVar25 < 2.0 && (*(float *)(this + 0x2f8) <= 1.0 && *(float *)(this + 0x2f8) != 1.0))))
         || ((*(int *)(this + 0x924c) == 3 && ((fVar24 < 0.3 && (fVar25 < 10.0)))))) {
        set_aisb(this,8);
      }
      else {
        *(int *)(this + 0xb48) = *(int *)(this + 0xb4c);
        set_ai_move_target_agent(this,*(int *)(this + 0xb4c));
        if (*(int *)(lVar11 + 4) != 3) {
          if (((*(float *)(this + 0x2f8) <= 2.0) ||
              (uVar9 = *(uint *)(this + 0xb4c),
              *(int *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                       *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8) + 0x120) != -1)) ||
             (11.0 <= fVar25)) {
            cVar8 = is_charging(this);
            if ((cVar8 == '\0') || (fVar24 <= 0.2)) {
              if ((*(int *)(this + 0xae8) != 1) ||
                 (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
                 (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.5)) {
                *(undefined4 *)(this + 0xae8) = 1;
                set_ai_move_target_agent(this,*(int *)(this + 0xb4c));
              }
              goto LAB_010bc785;
            }
            uVar9 = *(uint *)(this + 0xb4c);
          }
          set_ai_move_target_agent(this,uVar9);
          *(undefined4 *)(this + 0xae8) = 0;
        }
LAB_010bc785:
        uVar9 = *(uint *)(this + 0x8b6c);
        if ((uVar9 & 2) == 0) {
          *(uint *)(this + 0x8b6c) = uVar9 | 0x20;
        }
        else if (((fVar25 < 20.0) && (0.6 < fVar24)) || (0.8 < fVar24)) {
          *(uint *)(this + 0x8b6c) = uVar9 | 0x2a0;
        }
        else {
          *(uint *)(this + 0x8b6c) = uVar9 | 0xa0;
        }
        *(undefined4 *)(this + 0x8b70) = 2;
      }
      goto LAB_010bb56d;
    }
    if (iVar10 == 9) {
      get_formation_pos(this,(rglVec3 *)&local_88);
      *(ulong *)(this + 0xadc) = CONCAT44(uStack_7c,local_80);
      *(ulong *)(this + 0xad4) = CONCAT44(fStack_84,local_88);
      iVar19 = get_weapon_item(this,0);
      local_70 = local_80 - *(float *)(this + 0x4c);
      fStack_74 = fStack_84 - *(float *)(this + 0x48);
      local_78 = local_88 - *(float *)(this + 0x44);
      fVar25 = (float)rglVec3::normalize((rglVec3 *)&local_78);
      if ((iVar19 < 0) ||
         ((bVar4 = *(byte *)((long)iVar19 * 0xd28 + item_kinds + 0xcb0), 2 < bVar4 - 8 &&
          (1 < bVar4 - 0x10)))) {
        uVar9 = *(uint *)(this + 0xb4c);
        if (((int)uVar9 < 0) ||
           ((((*(int *)((long)cur_mission + 0xc) <= (int)uVar9 ||
              (lVar11 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                        *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8),
              *(int *)(lVar11 + 8) == 0)) || (*(int *)(lVar11 + 0x34) != 1)) ||
            (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
            (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.2)))) {
          bVar6 = false;
          uVar9 = select_melee_target(this);
          *(uint *)(this + 0xb4c) = uVar9;
          goto LAB_010bd3de;
        }
        bVar6 = false;
LAB_010bd404:
        local_60 = CONCAT44(local_60._4_4_,*(float *)(lVar11 + 0x4c) - *(float *)(this + 0x4c));
        local_68 = CONCAT44(*(float *)(lVar11 + 0x48) - *(float *)(this + 0x48),
                            *(float *)(lVar11 + 0x44) - *(float *)(this + 0x44));
        fVar24 = (float)rglVec3::normalize((rglVec3 *)&local_68);
        if (((((!bVar6) && (uVar9 = *(uint *)(this + 0xb4c), -1 < (int)uVar9)) && (fVar25 < 7.0)) &&
            (fVar24 < 4.0)) &&
           ((cVar8 = is_charging(this), cVar8 == '\0' ||
            ((((int)uVar9 < *(int *)((long)cur_mission + 0xc) &&
              (lVar11 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                        *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8),
              *(int *)(lVar11 + 8) != 0)) && (*(int *)(lVar11 + 0x120) < 0)))))) {
          set_ai_move_target_agent(this,uVar9);
          goto LAB_010bb56d;
        }
      }
      else {
        uVar9 = *(uint *)(this + 0xb4c);
        if (((-1 < (int)uVar9) && ((int)uVar9 < *(int *)((long)cur_mission + 0xc))) &&
           ((lVar11 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                      *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8), *(int *)(lVar11 + 8) != 0
            && ((*(int *)(lVar11 + 0x34) == 1 &&
                (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
                0.2 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)))))) {
          bVar6 = true;
          goto LAB_010bd404;
        }
        bVar6 = true;
        uVar9 = select_ranged_target(this);
        *(uint *)(this + 0xb4c) = uVar9;
LAB_010bd3de:
        if (-1 < (int)uVar9) {
          lVar11 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                   *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8);
          goto LAB_010bd404;
        }
      }
      local_c8 = CONCAT44(local_c8._4_4_,0x3e4ccccd);
      select_and_set_formation_pos(this,(rglVec3 *)(this + 0xad4),(float *)&local_c8);
      *(uint *)(this + 0x8b6c) = *(uint *)(this + 0x8b6c) | 0x20;
      if (*(int *)(this + 0x120) < 0) {
        *(undefined4 *)(this + 0xa7c) = 0x40200000;
      }
      else {
        *(undefined4 *)(this + 0xa7c) = 0x40600000;
      }
      goto LAB_010bb56d;
    }
    if (iVar10 == 0xb) {
      uVar9 = *(uint *)(cur_mission + 0x1a);
      if (-1 < (int)uVar9) {
        lVar11 = (ulong)(uVar9 & 0xf) * 0x94c0 + *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8)
        ;
        fVar25 = *(float *)(this + 0x48) - *(float *)(lVar11 + 0x48);
        fVar21 = *(float *)(this + 0x44) - *(float *)(lVar11 + 0x44);
        fVar24 = *(float *)(this + 0x4c) - *(float *)(lVar11 + 0x4c);
        fVar24 = fVar24 * fVar24 + fVar25 * fVar25 + fVar21 * fVar21;
        fVar25 = SQRT(fVar24);
        if (NAN(fVar25)) {
          fVar25 = sqrtf(fVar24);
        }
        plVar15 = cur_mission;
        if (((fVar25 < 1.2) && (*(int *)(this + 0xc) != (int)cur_mission[0x1a])) &&
           (this[0x9069] != (Agent)0x0)) {
          *(int *)(this + 0xb4c) = (int)cur_mission[0x1a];
          *(undefined4 *)(this + 0x8b70) = 2;
          bVar5 = false;
          bVar6 = false;
          goto LAB_010bae3b;
        }
      }
      plVar15 = cur_mission;
      *(undefined4 *)(this + 0x8b70) = 0;
      *(undefined4 *)(this + 0xb4c) = 0xffffffff;
      bVar5 = false;
      bVar6 = false;
      goto LAB_010bae3b;
    }
    if (iVar10 == 0xd) {
      *(undefined4 *)(this + 0x8b70) = 0;
      *(undefined4 *)(this + 0xb4c) = 0xffffffff;
      *(undefined4 *)(this + 0xa7c) = 0x40400000;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      if ((0.0005 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) &&
         ((int)uVar17 < 0)) goto LAB_010bcc36;
      fVar25 = 10.0;
LAB_010bcbd1:
      local_c8 = CONCAT44(local_c8._4_4_,0x41700000);
      fVar24 = *(float *)(this + 0x1c) * fVar25 + *(float *)(this + 0x4c);
      local_68 = CONCAT44(*(float *)(this + 0x18) * fVar25 + *(float *)(this + 0x48),
                          fVar25 * *(float *)(this + 0x14) + *(float *)(this + 0x44));
LAB_010bc44c:
      local_60 = CONCAT44(local_60._4_4_,fVar24);
      select_and_set_destination(this,(rglVec3 *)&local_68,(float *)&local_c8);
LAB_010bacbc:
      bVar5 = false;
      bVar6 = false;
      plVar15 = cur_mission;
      goto LAB_010bae3b;
    }
    if (iVar10 == 0xe) {
      *(undefined4 *)(this + 0x8b70) = 0;
      *(undefined4 *)(this + 0xb4c) = 0xffffffff;
      *(undefined4 *)(this + 0xa7c) = 0x40400000;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      if ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.05) {
        fVar25 = 20.0;
        goto LAB_010bcbd1;
      }
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      if (0.01 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) goto LAB_010bcc36;
      fVar25 = *(float *)(this + 0x44);
      fVar21 = *(float *)(this + 0x48);
      uVar9 = (uint)(*(float *)(cur_mission + 0x1af1) - fVar25 <=
                    fVar25 - *(float *)(cur_mission + 0x1af0));
      uVar13 = (ulong)uVar9;
      fVar24 = (float)uVar9;
      if (fVar21 - *(float *)((long)cur_mission + 0xd784) <= fVar24) {
        fVar24 = 2.0;
        uVar13 = 2;
      }
      if (*(float *)((long)cur_mission + 0xd78c) - fVar21 <= fVar24) {
        fVar23 = 25.0;
        fVar22 = 0.0;
      }
      else {
        fVar23 = *(float *)(&DAT_0143eff0 + uVar13 * 4) * 25.0;
        fVar22 = *(float *)(&DAT_0143f000 + uVar13 * 4) * 25.0;
      }
      local_c8 = CONCAT44(local_c8._4_4_,0x40a00000);
      fVar24 = *(float *)(this + 0x4c) + 0.0;
      local_68 = CONCAT44(fVar23 + fVar21,fVar25 + fVar22);
      goto LAB_010bc44c;
    }
    if (iVar10 == 3) {
      *(undefined4 *)(this + 0x8b6c) = 0;
      this[0x8b64] = (Agent)0x0;
      *(undefined4 *)(this + 0x8b60) = 0;
      *(undefined4 *)(this + 0x8b58) = 0;
      *(undefined4 *)(this + 0xa78) = 0;
      if ((0.5 < *(float *)(this + 0x2f8) || *(float *)(this + 0x2f8) == 0.5) ||
         (*(int *)(this + 0x120) == -1)) goto LAB_010bcc36;
      DAT_044df10c = DAT_044df10c | 1;
      plVar15 = cur_mission;
      goto LAB_010bb237;
    }
    if (iVar10 != 2) goto LAB_010bacbc;
    if (*(int *)(this + 0x120) == -1) {
      uVar9 = *(uint *)(this + 0xad0);
      if (uVar9 == 0xffffffff) goto LAB_010bcc36;
      lVar11 = (ulong)(uVar9 & 0xf) * 0x94c0 + *(long *)(cur_mission[5] + (ulong)(uVar9 >> 4) * 8);
      if (*(int *)(lVar11 + 0x34) == 1) {
        fVar24 = *(float *)(lVar11 + 0x48) - *(float *)(this + 0x48);
        fVar21 = *(float *)(lVar11 + 0x44) - *(float *)(this + 0x44);
        fVar25 = *(float *)(lVar11 + 0x4c) - *(float *)(this + 0x4c);
        fVar24 = fVar24 * fVar24 + fVar21 * fVar21 + fVar25 * fVar25;
        fVar25 = SQRT(fVar24);
        if (NAN(fVar25)) {
          fVar25 = sqrtf(fVar24);
        }
        if (fVar25 <= 0.99) {
          *(undefined4 *)(this + 0x8b70) = 2;
          bVar6 = false;
          DAT_044df10c = DAT_044df10c | 2;
          *(undefined4 *)(this + 0xb4c) = *(undefined4 *)(this + 0xad0);
        }
        else {
          lVar16 = *(long *)(lVar11 + 0xa38);
          if (fVar25 <= 2.0) {
            fVar25 = *(float *)(lVar16 + 0x6c);
            fVar24 = *(float *)(lVar16 + 0x68);
            fVar22 = *(float *)(lVar11 + 0x4c) - *(float *)(lVar16 + 0x70) * 0.2;
            fVar21 = *(float *)(lVar11 + 0x48);
            fVar23 = *(float *)(lVar11 + 0x44);
            *(undefined4 *)(this + 0x8b6c) = 1;
            local_68 = CONCAT44(fVar21 - fVar25 * 0.2,fVar23 - fVar24 * 0.2);
          }
          else {
            fVar25 = *(float *)(lVar11 + 0x48);
            fVar22 = *(float *)(lVar11 + 0x4c) - *(float *)(lVar16 + 0x70);
            fVar24 = *(float *)(lVar11 + 0x44);
            fVar21 = *(float *)(lVar16 + 0x6c);
            fVar23 = *(float *)(lVar16 + 0x68);
            *(undefined4 *)(this + 0x8b6c) = 0x21;
            local_68 = CONCAT44(fVar25 - fVar21,fVar24 - fVar23);
          }
          local_60 = CONCAT44(local_60._4_4_,fVar22);
          bVar6 = true;
          local_c8 = local_c8 & 0xffffffff00000000;
          select_and_set_destination(this,(rglVec3 *)&local_68,(float *)&local_c8);
        }
        *(undefined4 *)(this + 0xa7c) = 0x3e19999a;
        bVar5 = false;
        plVar15 = cur_mission;
        goto LAB_010bae3b;
      }
    }
    else if (*(float *)(this + 0xac0) <= 1.0) {
LAB_010bcc36:
      plVar15 = cur_mission;
    }
    else {
      *(undefined4 *)(this + 0xac0) = 0x3f800000;
      plVar15 = cur_mission;
    }
LAB_010bb237:
    if ((char)plVar15[0x1af5] != '\0') {
      bVar5 = false;
      bVar6 = false;
      if (*(int *)(this + 0xc) == conversation_man._28_4_) goto LAB_010bb715;
      goto LAB_010bae53;
    }
    local_c8 = get_weapon_item(this,0);
  }
LAB_010bb258:
  *(undefined4 *)(this + 0xb18) = 0;
LAB_010bb262:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

