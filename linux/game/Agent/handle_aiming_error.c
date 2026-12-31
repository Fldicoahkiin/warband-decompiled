// Agent::handle_aiming_error()  Linux 0x108b7b0

/* Agent::handle_aiming_error() */

void __thiscall Agent::handle_aiming_error(Agent *this)

{
  Agent *pAVar1;
  byte bVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  long in_FS_OFFSET;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [12];
  float fVar19;
  undefined1 auVar20 [12];
  float fVar21;
  float fVar22;
  float fVar23;
  float local_138;
  float local_118;
  float local_114;
  int local_f4 [2];
  undefined1 local_ec [8];
  byte bStack_e4;
  float local_d8;
  float local_d4;
  undefined8 local_c8;
  undefined8 local_c0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  register0x00000000 = get_weapon_item(this,0);
  if (((int)register0x00000000 < 0) ||
     ((bVar2 = *(byte *)((long)(int)register0x00000000 * 0xd28 + item_kinds + 0xcb0), 2 < bVar2 - 8
      && (1 < bVar2 - 0x10)))) {
    iVar11 = *(int *)(this + 0x909c);
    fVar15 = 0.0;
    fVar14 = 0.0;
    goto LAB_0108b82e;
  }
  fVar13 = (float)((&rgl_cur_msec)[*(int *)(this + 0x9300)] - *(long *)(this + 0x9308)) / 100000.0;
  local_c8 = CONCAT44(fVar13 + 3.0,fVar13);
  local_c0 = CONCAT44(local_c0._4_4_,fVar13 * 1.5);
  rgl_turbulance(0.7,(rglVec3 *)&local_c8,(rglVec3 *)&local_d8);
  uVar9 = *(undefined8 *)(this + 0x9478);
  uVar10 = *(undefined8 *)(this + 0x9480);
  lVar12 = (long)(int)local_ec._4_4_ * 0xd28 + item_kinds;
  fVar14 = (local_d8 + local_d4) * 1.9;
  uVar3 = *(ulong *)(lVar12 + 0xcb8);
  if (0.0 < DAT_019dcd18) {
    local_138 = (float)((ulong)uVar9 >> 0x20);
    fVar15 = local_138;
    fVar22 = (float)uVar9 - *(float *)(this + 0x90e8);
    local_138 = (float)uVar10;
    fVar15 = (fVar15 - *(float *)(this + 0x90ec)) * (fVar15 - *(float *)(this + 0x90ec)) +
             fVar22 * fVar22 +
             (local_138 - *(float *)(this + 0x90f0)) * (local_138 - *(float *)(this + 0x90f0));
    if ((fVar15 < 0.0) && (NAN(SQRT(fVar15)))) {
      sqrtf(fVar15);
      uVar9 = *(undefined8 *)(this + 0x9478);
      uVar10 = *(undefined8 *)(this + 0x9480);
    }
  }
  fVar15 = 0.0;
  bVar2 = *(byte *)(lVar12 + 0xcb0);
  *(undefined8 *)(this + 0x90e8) = uVar9;
  *(undefined8 *)(this + 0x90f0) = uVar10;
  fVar22 = (float)(~-(uint)(ABS(*(float *)(this + 0x9230)) - 1.0 < 0.0) &
                  (uint)(ABS(*(float *)(this + 0x9230)) - 1.0));
  if (bVar2 == 8) {
    pAVar1 = this + 0x2d0;
    fVar15 = *(float *)((long)*(int *)(this + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8) +
                       0x2c4);
    local_ec._0_4_ = 0x21;
    iVar11 = Game::troop_get_skill_level(cur_game,(int *)pAVar1,(int *)local_ec,true);
    fVar21 = (float)iVar11 * 20.0 + (float)(int)fVar15;
    iVar11 = Item::strike_damage((Item *)(local_ec + 4),1);
    iVar5 = Item::get_difficulty((Item *)(local_ec + 4));
    fVar17 = (float)iVar11 * 8.0 + 70.0 + (float)iVar5 * 10.0;
    iVar5 = Item::accuracy((Item *)(local_ec + 4));
    fVar15 = ((fVar17 + 50.0) - fVar21) * 6e-05;
    fVar16 = 0.0;
    if ((0.0 <= fVar15) && (0.0 <= fVar15)) {
      fVar16 = fVar15;
    }
    iVar11 = 0;
    if (*(int *)(this + 0x909c) != 0) {
      uVar8 = *(uint *)(this + 0x120);
      fVar19 = *(float *)(this + 0x91f0);
      if ((int)uVar8 < 0) {
        fVar15 = *(float *)(this + 0x2f4) * *(float *)(this + 0x2f4) +
                 *(float *)(this + 0x2f8) * *(float *)(this + 0x2f8);
        fVar23 = SQRT(fVar15);
        if (NAN(fVar23)) {
          fVar23 = sqrtf(fVar15);
        }
        if (((byte)this[0x134] & 1) == 0) {
          fVar23 = fVar23 + 2.0;
        }
        if (fVar23 <= 0.0) goto LAB_0108c9ba;
        fVar15 = ((fVar23 + 3.0) / (fVar21 + 1000.0)) * 50.0 * 1.4;
        fVar16 = fVar16 + fVar15;
        fVar15 = fVar15 * fVar14 + 0.0;
      }
      else {
        fVar15 = ABS(*(float *)((ulong)(uVar8 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar8 >> 4) * 8) +
                               0x2f8));
        if (((byte)this[0x134] & 1) == 0) {
          fVar15 = fVar15 + 6.0;
        }
        if (fVar15 <= 1.0) {
LAB_0108c9ba:
          fVar15 = 0.0;
        }
        else {
          local_f4[0] = 0x17;
          iVar11 = Game::troop_get_skill_level(cur_game,(int *)pAVar1,local_f4,true);
          local_f4[1] = 0x18;
          iVar6 = Game::troop_get_skill_level(cur_game,(int *)pAVar1,local_f4 + 1,true);
          local_ec._0_4_ = 0x17;
          fVar15 = ((fVar15 + 3.0) -
                   ((float)iVar6 + 5.0) * (float)iVar11 * (fVar21 + 200.0) * 0.0004) * 0.008;
          iVar11 = Game::troop_get_skill_level(cur_game,(int *)pAVar1,(int *)local_ec,true);
          fVar15 = (4.0 / ((float)iVar11 + 4.0)) * (float)(~-(uint)(fVar15 < 0.0) & (uint)fVar15) *
                   1.4;
          fVar16 = fVar16 + fVar15;
          fVar15 = fVar15 * fVar14 + 0.0;
        }
      }
      fVar14 = (float)get_weapon_speed(this,0,false);
      fVar14 = 1.25 / fVar14;
      auVar20 = ZEXT812(0x3e99999a);
      fVar23 = (fVar21 - fVar17 * 0.5) * 0.01;
      if (auVar20._0_4_ <= fVar23) {
        auVar20._4_8_ = auVar20._4_8_;
        auVar20._0_4_ = fVar23;
      }
      if (fVar14 <= fVar13) {
        fVar14 = fVar14 + auVar20._0_4_;
        if (fVar14 < fVar13) {
          fVar14 = (fVar13 - fVar14) * 0.4;
          uVar8 = -(uint)(fVar14 < 1.0);
          local_c8 = CONCAT44(fVar13 + 3.0,fVar13);
          local_c0 = CONCAT44(local_c0._4_4_,fVar13 * 1.5);
          fVar14 = fVar17 * 0.0006 * (float)((uint)fVar14 & uVar8 | ~uVar8 & 0x3f800000);
          fVar16 = fVar16 + fVar14 * 0.5;
          rgl_turbulance(0.4,(rglVec3 *)&local_c8,(rglVec3 *)&local_d8);
          auVar18 = ZEXT812(0xbf000000);
          fVar13 = (local_d8 + local_d4) * 0.5;
          if (auVar18._0_4_ <= fVar13) {
            auVar18._4_8_ = auVar18._4_8_;
            auVar18._0_4_ = fVar13;
          }
          fVar15 = fVar15 + fVar14 * auVar18._0_4_;
        }
      }
      else {
        fVar14 = (fVar14 - fVar13) / fVar14 - fVar21 * 0.001;
        fVar16 = fVar16 + (float)(~-(uint)(fVar14 < 0.0) & (uint)fVar14);
      }
      fVar14 = 0.0;
      fVar22 = fVar22 * (100.0 / (fVar21 + 100.0));
      if (0.0 <= fVar22) {
        fVar14 = fVar22 * 0.5;
      }
      iVar11 = *(int *)(this + 0x909c);
      fVar14 = fVar14 + fVar16 + (1.0 - (float)iVar5 * 0.01 * fVar19) * 0.08;
      if (fVar14 < 0.0) {
        fVar14 = 0.0;
      }
      goto LAB_0108b82e;
    }
  }
  else if ((bVar2 - 0x10 < 2) || (bVar2 == 9)) {
    iVar5 = Item::accuracy((Item *)(local_ec + 4));
    fVar13 = *(float *)(this + 0x91f0);
    if (*(byte *)(lVar12 + 0xcb0) == 9) {
      local_118 = (float)(int)*(float *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                         *(long *)(cur_game + 0x141a8) + 0x2c8);
      iVar11 = Item::strike_damage((Item *)(local_ec + 4),1);
      local_114 = (float)iVar11;
    }
    else if (*(byte *)(lVar12 + 0xcb0) - 0x10 < 2) {
      local_118 = (float)(int)*(float *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                         *(long *)(cur_game + 0x141a8) + 0x2d0);
      iVar11 = Item::strike_damage((Item *)(local_ec + 4),1);
      local_114 = (float)iVar11;
    }
    iVar11 = *(int *)(this + 0x909c);
    fVar16 = (float)((uint)local_118 & -(uint)(1.0 < local_118) |
                    ~-(uint)(1.0 < local_118) & 0x3f800000);
    if (iVar11 != 0) {
      uVar8 = Item::max_ammo((Item *)(local_ec + 4));
      if (uVar8 != bStack_e4) {
        fVar17 = fVar16 + 100.0;
        fVar15 = ((local_114 + local_114 + 100.0) - fVar16) * 0.0001;
        uVar8 = *(uint *)(this + 0x120);
        fVar21 = 0.6 - ((float)((&rgl_cur_msec)[*(int *)(this + 0x9300)] - *(long *)(this + 0x9308))
                       / 100000.0) * fVar17 * 0.01;
        fVar21 = (float)(~-(uint)(fVar21 < 0.0) & (uint)fVar21) +
                 (float)(~-(uint)(fVar15 < 0.0) & (uint)fVar15);
        if ((int)uVar8 < 0) {
          fVar15 = *(float *)(this + 0x2f4) * *(float *)(this + 0x2f4) +
                   *(float *)(this + 0x2f8) * *(float *)(this + 0x2f8);
          fVar19 = SQRT(fVar15);
          if (NAN(fVar19)) {
            fVar19 = sqrtf(fVar15);
            iVar11 = *(int *)(this + 0x909c);
          }
          fVar15 = 0.0;
          if (((byte)this[0x134] & 1) == 0) {
            fVar19 = fVar19 + 2.0;
          }
          if (module_ini_options._392_4_ == 0) {
            if (0.01 < fVar19) {
              fVar15 = ((fVar19 + 3.0) / fVar17) * 3.0 * 1.4;
              fVar21 = fVar21 + fVar15;
              fVar15 = fVar14 * fVar15;
            }
            goto LAB_0108c800;
          }
          if (0.01 < fVar19) {
            fVar17 = 6.0;
            if ((uVar3 & 0x70000) != 0) {
              fVar17 = 2.0;
            }
            fVar19 = fVar19 - fVar16 * 0.01;
            fVar17 = ((fVar17 * (float)(~-(uint)(fVar19 < 0.0) & (uint)fVar19)) / fVar16) * 1.4;
            if (0.0 <= fVar17) {
              fVar15 = (float)(-(uint)(1.0 <= fVar17) & 0x3f800000 |
                              ~-(uint)(1.0 <= fVar17) & (uint)fVar17);
            }
            fVar21 = fVar21 + fVar15;
            fVar15 = fVar14 * fVar15;
          }
LAB_0108c1c3:
          fVar14 = 0.65;
          if ((uVar3 & 0x70000) != 0) {
            fVar14 = 0.2;
          }
          fVar22 = (100.0 / fVar16) * fVar22;
          fVar21 = (float)(~-(uint)(fVar22 < 0.0) & (uint)fVar22) * fVar14 + fVar21;
          fVar14 = 0.08;
          if (basic_game._32304_4_ == 0) {
            uVar8 = *(uint *)(this + 0xc);
            fVar14 = 0.064;
            if (uVar8 != *(uint *)(cur_mission + 0xd0)) {
              cVar4 = is_enemy(this,(Agent *)((ulong)(uVar8 & 0xf) * 0x94c0 +
                                             *(long *)(*(long *)(cur_mission + 0x28) +
                                                      (ulong)(uVar8 >> 4) * 8)));
              fVar14 = 0.08;
              if (cVar4 != '\0') {
                fVar14 = ((float)(int)rgl_config._72_4_ * 0.15 + 1.0) * 0.08;
              }
            }
          }
        }
        else {
          fVar15 = 0.0;
          fVar19 = ABS(*(float *)((ulong)(uVar8 & 0xf) * 0x94c0 +
                                  *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar8 >> 4) * 8)
                                 + 0x2f8));
          if (1.0 < fVar19) {
            if (((byte)this[0x134] & 1) == 0) {
              fVar19 = fVar19 + 6.0;
            }
            pAVar1 = this + 0x2d0;
            local_f4[0] = 0x17;
            iVar11 = Game::troop_get_skill_level(cur_game,(int *)pAVar1,local_f4,true);
            local_f4[1] = 0x18;
            iVar6 = Game::troop_get_skill_level(cur_game,(int *)pAVar1,local_f4 + 1,true);
            local_ec._0_4_ = 0x17;
            fVar15 = ((fVar19 + 5.0) -
                     ((float)iVar6 + 5.0) * ((float)iVar11 + 2.0) * (fVar16 + 150.0) * 0.0004) *
                     0.005;
            iVar6 = Game::troop_get_skill_level(cur_game,(int *)pAVar1,(int *)local_ec,true);
            iVar11 = *(int *)(this + 0x909c);
            fVar15 = (4.0 / ((float)iVar6 + 4.0)) * (float)(~-(uint)(fVar15 < 0.0) & (uint)fVar15) *
                     1.4;
            fVar21 = fVar21 + fVar15;
            fVar15 = fVar15 * fVar14 + 0.0;
          }
          if (module_ini_options._392_4_ != 0) goto LAB_0108c1c3;
LAB_0108c800:
          fVar16 = 0.0;
          fVar22 = (100.0 / fVar17) * fVar22;
          if (0.0 <= fVar22) {
            fVar16 = fVar22 * 0.35;
          }
          fVar14 = 0.08;
          fVar21 = fVar21 + fVar16;
        }
        fVar21 = fVar14 * (1.0 - (float)iVar5 * 0.01 * fVar13) + fVar21;
        fVar14 = (float)((uint)fVar21 & -(uint)(0.0 <= fVar21));
        goto LAB_0108b82e;
      }
    }
  }
  else {
    local_c8 = (long)*(int *)(this + 0x2d0);
    lVar12 = local_c8 * 0x1070 + *(long *)(cur_game + 0x141a8);
    uVar8 = *(uint *)(lVar12 + 0x2b0);
    fVar13 = *(float *)(lVar12 + 0x2cc);
    basic_game._2048_8_ = 0;
    local_c0 = 0x22;
    if (*(int *)(cur_game + 0x194f4) != 0) {
      rglString::same_as((rglString *)(script_manager + 0x2378),(rglString *)(cur_game + 0x194f8));
    }
    local_ec._0_4_ = 2;
    if (-1 < DAT_040f3e1c) {
      Statement_block::run_aux
                (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                 (longlong *)local_ec,(int)&local_c8);
    }
    iVar11 = (uVar8 >> 8 & 0xf) + basic_game._2048_4_;
    if (iVar11 < 0) {
      local_118 = fVar15;
    }
    else {
      if ((int)skills._16780_4_ < iVar11) {
        iVar11 = skills._16780_4_;
      }
      local_118 = (float)iVar11 * 20.0;
    }
    iVar5 = Item::strike_damage((Item *)(local_ec + 4),1);
    iVar6 = Item::get_difficulty((Item *)(local_ec + 4));
    iVar7 = Item::accuracy((Item *)(local_ec + 4));
    iVar11 = *(int *)(this + 0x909c);
    if (iVar11 != 0) {
      uVar8 = *(uint *)(this + 0x120);
      fVar21 = (float)(int)fVar13 + local_118;
      fVar13 = *(float *)(this + 0x91f0);
      fVar16 = (((float)iVar6 * 5.0 + (float)iVar5 + 30.0) * 8.0 - fVar21) * 0.00012;
      fVar16 = (float)(~-(uint)(fVar16 < 0.0) & (uint)fVar16);
      if ((int)uVar8 < 0) {
        fVar17 = *(float *)(this + 0x2f4) * *(float *)(this + 0x2f4) +
                 *(float *)(this + 0x2f8) * *(float *)(this + 0x2f8);
        fVar19 = SQRT(fVar17);
        if (NAN(fVar19)) {
          fVar19 = sqrtf(fVar17);
          iVar11 = *(int *)(this + 0x909c);
        }
        if (((byte)this[0x134] & 1) == 0) {
          fVar19 = fVar19 + 2.0;
        }
        if (0.0 < fVar19) {
          fVar15 = ((fVar19 + 3.0) / (fVar21 + 50.0)) * 0.8 * 1.4;
          fVar16 = fVar16 + fVar15;
          fVar15 = fVar15 * fVar14 + 0.0;
        }
      }
      else {
        fVar17 = ABS(*(float *)((ulong)(uVar8 & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar8 >> 4) * 8) +
                               0x2f8));
        if (1.0 < fVar17) {
          if (((byte)this[0x134] & 1) == 0) {
            fVar17 = fVar17 + 6.0;
          }
          pAVar1 = this + 0x2d0;
          local_f4[0] = 0x17;
          iVar11 = Game::troop_get_skill_level(cur_game,(int *)pAVar1,local_f4,true);
          local_f4[1] = 0x18;
          iVar5 = Game::troop_get_skill_level(cur_game,(int *)pAVar1,local_f4 + 1,true);
          local_ec._0_4_ = 0x17;
          fVar15 = ((fVar17 + 5.0) -
                   ((float)iVar5 + 5.0) * (float)iVar11 * (fVar21 + 200.0) * 0.0004) * 0.004;
          iVar5 = Game::troop_get_skill_level(cur_game,(int *)pAVar1,(int *)local_ec,true);
          iVar11 = *(int *)(this + 0x909c);
          fVar15 = (4.0 / ((float)iVar5 + 4.0)) * (float)(~-(uint)(fVar15 < 0.0) & (uint)fVar15) *
                   1.4;
          fVar16 = fVar16 + fVar15;
          fVar15 = fVar15 * fVar14 + 0.0;
        }
      }
      fVar14 = 0.0;
      fVar22 = (100.0 / (fVar21 + 100.0)) * fVar22;
      if (0.0 <= fVar22) {
        fVar14 = fVar22 * 0.3;
      }
      fVar14 = fVar14 + fVar16 + (1.0 - fVar13 * (float)iVar7 * 0.01) * 0.08;
      fVar14 = (float)((uint)fVar14 & -(uint)(0.0 <= fVar14));
      goto LAB_0108b82e;
    }
  }
  fVar15 = 0.0;
  fVar14 = fVar15;
LAB_0108b82e:
  fVar22 = 0.0;
  fVar13 = DAT_019dcd18;
  if (iVar11 != 0) {
    fVar13 = DAT_019dcd18 * 5.0;
  }
  if (*(float *)(this + 0x90f8) < fVar14) {
    fVar13 = fVar13 + fVar13;
  }
  if (fVar13 <= 1.0) {
    fVar22 = 1.0 - fVar13;
  }
  else {
    fVar13 = 1.0;
  }
  lVar12 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)(this + 0x90f8) = fVar14 * fVar13 + *(float *)(this + 0x90f8) * fVar22;
  *(float *)(this + 0x90fc) = fVar13 * fVar15 + fVar22 * *(float *)(this + 0x90fc);
  if (local_40 != lVar12) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

