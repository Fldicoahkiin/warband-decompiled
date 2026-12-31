// Mission::tick(float, bool)  Linux 0xfbfe10

/* Mission::tick(float, bool) */

void __thiscall Mission::tick(Mission *this,float param_1,bool param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  Mission *pMVar6;
  uint *puVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  undefined1 *puVar11;
  uint uVar12;
  Missile *this_00;
  Agent *pAVar13;
  undefined1 *puVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  long in_FS_OFFSET;
  bool bVar21;
  float fVar22;
  float fVar23;
  int local_130;
  float local_12c [2];
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  uint local_10c;
  undefined1 local_108 [192];
  undefined1 local_48 [8];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_12c[0] = param_1;
  if ((((rgl_config._48_4_ != 0) && (rgl_shadow_map != 0)) &&
      (*(long *)(rgl_shadow_map + 0x170) != 0)) &&
     (*(int *)(*(long *)(rgl_shadow_map + 0x170) + 0x110) != rgl_renderer._51448_4_)) {
    uVar3 = *(uint *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x158
                     );
    if ((uVar3 & 0x100) == 0) {
      if ((uVar3 & 1) == 0) {
        FUN_00ec81a0();
      }
    }
    else {
      Terrain_generator::build_shadows((vector *)&terrain_gen);
    }
  }
  cVar2 = basic_game[0x7f61];
  if (basic_game[0x7f61] == '\0') {
    cVar2 = *(float *)(this + 0xdbb0) <= 0.8 && *(float *)(this + 0xdbb0) != 0.8;
  }
  local_10c = CONCAT31(local_10c._1_3_,cVar2);
  rglPhysicsManager::simulate_physics
            ((rglPhysicsManager *)rgl_physics_manager,local_12c,(bool *)&local_10c);
  *(undefined4 *)(this + 0x40) = 0x1e;
  uVar1 = basic_game._32304_4_;
  DAT_019dcd18 = local_12c[0];
  *(long *)(this + 0x59d00) = DAT_040ff1b0;
  rgl_delta_msec._16_8_ = (BADTYPE)(local_12c[0] * 100000.0);
  DAT_040ff1b0 = rgl_delta_msec._16_8_ + DAT_040ff1b0;
  if (uVar1 != 1) {
    if ((*(uint *)(this + 0xd7a4) & 0xf) == 1) {
      lVar4 = (long)*(int *)(this + 0xc858) * 0x208 + mission_templates;
      iVar18 = *(int *)(lVar4 + 0x1d8);
      if (0 < iVar18) {
        pMVar6 = this + 0xb50;
        puVar7 = (uint *)(*(long *)(lVar4 + 0x1d0) + 4);
        do {
          if ((*puVar7 & 0x80000) == 0) {
            *(undefined4 *)(pMVar6 + 0x84) = 0;
            *(undefined4 *)(pMVar6 + 0x80) = 0;
            *(undefined8 *)(pMVar6 + -0x40) = *(undefined8 *)pMVar6;
            *(undefined8 *)(pMVar6 + -0x38) = *(undefined8 *)(pMVar6 + 8);
            *(undefined8 *)(pMVar6 + -0x30) = *(undefined8 *)(pMVar6 + 0x10);
            *(undefined8 *)(pMVar6 + -0x28) = *(undefined8 *)(pMVar6 + 0x18);
            *(undefined8 *)(pMVar6 + -0x20) = *(undefined8 *)(pMVar6 + 0x20);
            *(undefined8 *)(pMVar6 + -0x18) = *(undefined8 *)(pMVar6 + 0x28);
            *(undefined8 *)(pMVar6 + -0x10) = *(undefined8 *)(pMVar6 + 0x30);
            *(undefined8 *)(pMVar6 + -8) = *(undefined8 *)(pMVar6 + 0x38);
            *(undefined8 *)(pMVar6 + 0x40) = *(undefined8 *)pMVar6;
            *(undefined8 *)(pMVar6 + 0x48) = *(undefined8 *)(pMVar6 + 8);
            *(undefined8 *)(pMVar6 + 0x50) = *(undefined8 *)(pMVar6 + 0x10);
            *(undefined8 *)(pMVar6 + 0x58) = *(undefined8 *)(pMVar6 + 0x18);
            *(undefined8 *)(pMVar6 + 0x60) = *(undefined8 *)(pMVar6 + 0x20);
            *(undefined8 *)(pMVar6 + 0x68) = *(undefined8 *)(pMVar6 + 0x28);
            *(undefined8 *)(pMVar6 + 0x70) = *(undefined8 *)(pMVar6 + 0x30);
            *(undefined8 *)(pMVar6 + 0x78) = *(undefined8 *)(pMVar6 + 0x38);
            *(undefined8 *)(pMVar6 + 0xb0) = 0;
          }
          pMVar6 = pMVar6 + 0x138;
          puVar7 = puVar7 + 0x21;
        } while (this + (ulong)(iVar18 - 1) * 0x138 + 0xc88 != pMVar6);
      }
    }
    if (((1 < uVar1 - 2) || (check_create_multiplayer_agents(this), basic_game._32304_4_ != 1)) &&
       ((basic_game[0x7f60] < param_2 && (*(int *)(cur_game + 0x14474) < 1)))) {
      local_130 = 0;
      lVar4 = (long)*(int *)(this + 0xc858) * 0x208 + mission_templates;
      iVar18 = *(int *)(lVar4 + 0x1d8);
      while (0 < iVar18) {
        pMVar6 = this + 0x59c78;
        lVar20 = 0;
        bVar21 = true;
        iVar16 = 0;
        do {
          piVar17 = (int *)(lVar20 + *(long *)(lVar4 + 0x1d0));
          if ((((*(byte *)(piVar17 + 1) & 0x10) != 0) &&
              (lVar5 = (long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 1000
                       + (long)iVar16 * 0xf8,
              ((*(long *)(lVar5 + 0x48) - *(long *)(lVar5 + 0x28) >> 3) + -1) * 0x80 +
              (*(long *)(lVar5 + 0x30) - *(long *)(lVar5 + 0x38) >> 2) +
              (*(long *)(lVar5 + 0x20) - *(long *)(lVar5 + 0x10) >> 2) != 0)) ||
             ((0 < piVar17[6] && (*pMVar6 == (Mission)0x0)))) {
            get_entry_troop(this,iVar16,&local_124,&local_120,&local_11c,&local_118,&local_114,
                            &local_110);
            if (-1 < local_11c) {
              piVar15 = (int *)(lVar20 + *(long *)((long)*(int *)(this + 0xc858) * 0x208 +
                                                   mission_templates + 0x1d0));
              local_10c = (uint)*(undefined8 *)
                                 ((long)local_11c * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268)
                          & 0xf;
              uVar3 = add_agent(this,(rglMatrix_frame *)(this + (long)*piVar15 * 0x138 + 0xb10),
                                *piVar15,local_11c,local_124,local_120,local_118,&local_114,
                                local_110,(int *)&local_10c,piVar15[2],piVar15[8],piVar15[9],
                                piVar15 + 10,-1,-1);
              if (-1 < (int)uVar3) {
                *(int *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(this + 0x28) + (ulong)(uVar3 >> 4) * 8) + 0x9298) =
                     iVar16;
              }
              piVar17[6] = piVar17[6] + -1;
              piVar17[7] = piVar17[7] + 1;
              refresh_site_point(this,*piVar17);
              bVar21 = false;
            }
            iVar18 = *(int *)(lVar4 + 0x1d8);
          }
          iVar16 = iVar16 + 1;
          lVar20 = lVar20 + 0x84;
          pMVar6 = pMVar6 + 1;
        } while (iVar16 < iVar18);
        local_130 = local_130 + 1;
        if ((99 < local_130) || (bVar21)) break;
      }
    }
  }
  if (*(int *)(this + 0xd7a4) != 0) {
    bVar21 = basic_game._32304_4_ != 0;
    lVar4 = 0;
    iVar18 = 0;
    rglCritical_section::enter((rglCritical_section *)&DAT_044de820,bVar21);
    lVar20 = (long)*(int *)(this + 0xc858) * 0x208 + mission_templates;
    if (0 < *(int *)(lVar20 + 0x1f0)) {
      do {
                    /* try { // try from 00fc0b87 to 00fc0b8b has its CatchHandler @ 00fc0f98 */
        Trigger::tick((Trigger *)(lVar4 + *(long *)(lVar20 + 0x1f8)),0x10);
        iVar18 = iVar18 + 1;
        lVar4 = lVar4 + 400;
      } while (iVar18 < *(int *)(lVar20 + 0x1f0));
    }
    rglCritical_section::leave((rglCritical_section *)&DAT_044de820,bVar21);
  }
  uVar3 = *(uint *)(this + 0x60);
  *(undefined4 *)(this + 0x40) = 0x1f;
  if (0 < (int)uVar3) {
    uVar8 = 0;
    iVar18 = *(int *)(**(long **)(this + 0x80) + 8);
    while (iVar18 == 0) {
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar3) goto LAB_00fbfff3;
      iVar18 = *(int *)((ulong)(uVar8 & 0xf) * 0x2110 + (*(long **)(this + 0x80))[uVar8 >> 4] + 8);
    }
    while ((int)uVar8 < (int)uVar3) {
      uVar12 = uVar8 & 0xf;
      uVar3 = uVar8 >> 4;
      uVar8 = uVar8 + 1;
      Missile::tick((Missile *)
                    ((ulong)uVar12 * 0x2110 + *(long *)(*(long *)(this + 0x80) + (ulong)uVar3 * 8)),
                    local_12c[0]);
      uVar3 = *(uint *)(this + 0x60);
      if ((int)uVar8 < (int)uVar3) {
        while (*(int *)((ulong)(uVar8 & 0xf) * 0x2110 +
                        *(long *)(*(long *)(this + 0x80) + (ulong)(uVar8 >> 4) * 8) + 8) == 0) {
          uVar8 = uVar8 + 1;
          if (uVar8 == uVar3) goto LAB_00fbfff3;
        }
      }
    }
  }
LAB_00fbfff3:
  lVar4 = *(long *)(this + 0x48);
  *(undefined4 *)(this + 0x40) = 0x20;
  if ((*(long *)(this + 0x50) - lVar4 >> 4) * -0x2353b860c950d10f != 0) {
    lVar20 = 0;
    uVar19 = 0;
    uVar9 = 0xffffffff;
    do {
      Missile::tick((Missile *)(lVar4 + lVar20),local_12c[0]);
      lVar4 = *(long *)(this + 0x48);
      if (1.0 < (float)((&rgl_cur_msec)[*(int *)(lVar4 + lVar20 + 0x2038)] -
                       *(long *)(lVar4 + lVar20 + 0x2040)) / 100000.0) {
        uVar9 = uVar19 & 0xffffffff;
      }
      uVar19 = uVar19 + 1;
      lVar20 = lVar20 + 0x2110;
    } while (uVar19 < (ulong)((*(long *)(this + 0x50) - lVar4 >> 4) * -0x2353b860c950d10f));
    iVar18 = (int)uVar9;
    if (iVar18 != -1) {
      lVar20 = 0;
      iVar16 = 0;
      while( true ) {
        this_00 = (Missile *)(lVar4 + lVar20);
        iVar16 = iVar16 + 1;
        lVar20 = lVar20 + 0x2110;
        Missile::stick_and_remove_missile(this_00);
        if (iVar18 < iVar16) break;
        lVar4 = *(long *)(this + 0x48);
      }
      std::vector<Missile,std::allocator<Missile>>::_M_erase
                ((vector<Missile,std::allocator<Missile>> *)(this + 0x48),*(long *)(this + 0x48),
                 *(long *)(this + 0x48) + 0x2110 + (long)iVar18 * 0x2110);
    }
  }
  uVar3 = *(uint *)(this + 0xd990);
  *(undefined4 *)(this + 0x40) = 0x21;
  if (0 < (int)uVar3) {
    uVar8 = 0;
    iVar18 = *(int *)(**(long **)(this + 0xd9b0) + 8);
    while (iVar18 == 0) {
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar3) goto LAB_00fc0173;
      iVar18 = *(int *)((ulong)(uVar8 & 0xf) * 0x2b8 + (*(long **)(this + 0xd9b0))[uVar8 >> 4] + 8);
    }
    while ((int)uVar8 < (int)uVar3) {
      uVar12 = uVar8 & 0xf;
      uVar3 = uVar8 >> 4;
      uVar8 = uVar8 + 1;
      Mission_object::tick
                ((Mission_object *)
                 ((ulong)uVar12 * 0x2b8 + *(long *)(*(long *)(this + 0xd9b0) + (ulong)uVar3 * 8)),
                 local_12c[0]);
      uVar3 = *(uint *)(this + 0xd990);
      if ((int)uVar8 < (int)uVar3) {
        while (*(int *)((ulong)(uVar8 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar8 >> 4) * 8) + 8) == 0) {
          uVar8 = uVar8 + 1;
          if (uVar8 == uVar3) goto LAB_00fc0173;
        }
      }
    }
  }
LAB_00fc0173:
  *(undefined4 *)(this + 0x40) = 0x22;
  if ((basic_game._32304_4_ != 1) && (0 < (int)uVar3)) {
    uVar8 = 0;
    iVar18 = *(int *)(**(long **)(this + 0xd9b0) + 8);
    while (iVar18 == 0) {
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar3) goto LAB_00fc0190;
      iVar18 = *(int *)((ulong)(uVar8 & 0xf) * 0x2b8 + (*(long **)(this + 0xd9b0))[uVar8 >> 4] + 8);
    }
    uVar12 = 0xffffffff;
    fVar22 = -1e+07;
    iVar18 = 0;
LAB_00fc08d0:
    if ((int)uVar8 < (int)uVar3) {
      lVar4 = (ulong)(uVar8 & 0xf) * 0x2b8 +
              *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar8 >> 4) * 8);
      if (*(char *)(lVar4 + 0x280) != '\0') {
        fVar23 = (float)((&rgl_cur_msec)[*(int *)(lVar4 + 0x288)] - *(long *)(lVar4 + 0x290)) /
                 100000.0;
        if (fVar23 <= 0.0) {
          if (fVar22 < fVar23) {
            fVar22 = fVar23;
            uVar12 = uVar8;
          }
          iVar18 = iVar18 + 1;
        }
        else {
          local_10c = CONCAT31(local_10c._1_3_,1);
          delete_mission_object(this,uVar8,(bool *)&local_10c);
          uVar3 = *(uint *)(this + 0xd990);
        }
      }
      uVar8 = uVar8 + 1;
      if ((int)uVar8 < (int)uVar3) {
        do {
          if (*(int *)((ulong)(uVar8 & 0xf) * 0x2b8 +
                       *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar8 >> 4) * 8) + 8) != 0)
          break;
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar3);
      }
      goto LAB_00fc08d0;
    }
    if ((500 < iVar18) && (-1 < (int)uVar12)) {
      local_10c = CONCAT31(local_10c._1_3_,1);
      delete_mission_object(this,uVar12,(bool *)&local_10c);
    }
  }
LAB_00fc0190:
  store_last_key_press(this);
  if (basic_game._32304_4_ == 1) {
    *(undefined4 *)(this + 0x40) = 0x23;
    update_player_control_records(this);
  }
  uVar3 = *(uint *)(this + 8);
  *(undefined4 *)(this + 0x40) = 0x24;
  if (0 < (int)uVar3) {
    uVar8 = 0;
    iVar18 = *(int *)(**(long **)(this + 0x28) + 8);
    while (iVar18 == 0) {
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar3) goto LAB_00fc0235;
      iVar18 = *(int *)((ulong)(uVar8 & 0xf) * 0x94c0 + (*(long **)(this + 0x28))[uVar8 >> 4] + 8);
    }
    while ((int)uVar8 < (int)uVar3) {
      pAVar13 = (Agent *)((ulong)(uVar8 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(this + 0x28) + (ulong)(uVar8 >> 4) * 8));
      if (*(int *)(pAVar13 + 0x2c) != 1) {
        Agent::tick(pAVar13,local_12c[0]);
        uVar3 = *(uint *)(this + 8);
      }
      uVar8 = uVar8 + 1;
      if ((int)uVar8 < (int)uVar3) {
        while (*(int *)((ulong)(uVar8 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(this + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8) == 0) {
          uVar8 = uVar8 + 1;
          if (uVar8 == uVar3) goto LAB_00fc0235;
        }
      }
    }
  }
LAB_00fc0235:
  *(undefined4 *)(this + 0x40) = 0x25;
  if (0 < (int)uVar3) {
    plVar10 = *(long **)(this + 0x28);
    uVar8 = 0;
    if (*(int *)(*plVar10 + 8) == 0) {
      uVar8 = 1;
      if (uVar3 != 1) {
        do {
          if (*(int *)((ulong)(uVar8 & 0xf) * 0x94c0 + plVar10[uVar8 >> 4] + 8) != 0)
          goto LAB_00fc0260;
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar3);
      }
      *(undefined4 *)(this + 0x40) = 0x26;
    }
    else {
LAB_00fc0260:
      if ((int)uVar8 < (int)uVar3) {
        pAVar13 = (Agent *)((ulong)(uVar8 & 0xf) * 0x94c0 +
                           *(long *)(*(long *)(this + 0x28) + (ulong)(uVar8 >> 4) * 8));
        if (*(int *)(pAVar13 + 0x2c) == 1) {
          Agent::tick(pAVar13,local_12c[0]);
          uVar3 = *(uint *)(this + 8);
        }
        uVar8 = uVar8 + 1;
        if ((int)uVar8 < (int)uVar3) {
          do {
            if (*(int *)((ulong)(uVar8 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(this + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8) != 0)
            goto LAB_00fc0260;
            uVar8 = uVar8 + 1;
          } while (uVar3 != uVar8);
          uVar8 = uVar3;
        }
        goto LAB_00fc0260;
      }
      *(undefined4 *)(this + 0x40) = 0x26;
      if ((int)uVar3 < 1) goto LAB_00fc0440;
      plVar10 = *(long **)(this + 0x28);
    }
    uVar8 = 0;
    iVar18 = *(int *)(*plVar10 + 8);
    while (iVar18 == 0) {
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar3) goto LAB_00fc0440;
      iVar18 = *(int *)((ulong)(uVar8 & 0xf) * 0x94c0 + plVar10[uVar8 >> 4] + 8);
    }
    uVar3 = *(uint *)(this + 8);
LAB_00fc03a0:
    if ((int)uVar8 < (int)uVar3) {
      uVar12 = uVar8 + 1;
      Agent::tick2((Agent *)((ulong)(uVar8 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(this + 0x28) + (ulong)(uVar8 >> 4) * 8)));
      uVar3 = *(uint *)(this + 8);
      uVar8 = uVar12;
      if ((int)uVar12 < (int)uVar3) {
        do {
          uVar8 = uVar12;
          if (*(int *)((ulong)(uVar12 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(this + 0x28) + (ulong)(uVar12 >> 4) * 8) + 8) != 0)
          goto LAB_00fc03a0;
          uVar12 = uVar12 + 1;
        } while (uVar3 != uVar12);
        uVar8 = uVar3;
      }
      goto LAB_00fc03a0;
    }
  }
LAB_00fc0440:
  uVar3 = *(uint *)(this + 0xd950);
  *(undefined4 *)(this + 0x40) = 0x27;
  if (0 < (int)uVar3) {
    uVar8 = 0;
    iVar18 = *(int *)(**(long **)(this + 0xd970) + 8);
    while (iVar18 == 0) {
      uVar8 = uVar8 + 1;
      if (uVar8 == uVar3) goto LAB_00fc04e5;
      iVar18 = *(int *)((ulong)(uVar8 & 0xf) * 0x38 + (*(long **)(this + 0xd970))[uVar8 >> 4] + 8);
    }
    while ((int)uVar8 < (int)uVar3) {
      uVar12 = uVar8 & 0xf;
      uVar3 = uVar8 >> 4;
      uVar8 = uVar8 + 1;
      Fading_out_entity::tick
                ((Fading_out_entity *)
                 ((ulong)uVar12 * 0x38 + *(long *)(*(long *)(this + 0xd970) + (ulong)uVar3 * 8)));
      uVar3 = *(uint *)(this + 0xd950);
      if ((int)uVar8 < (int)uVar3) {
        while (*(int *)((ulong)(uVar8 & 0xf) * 0x38 +
                        *(long *)(*(long *)(this + 0xd970) + (ulong)(uVar8 >> 4) * 8) + 8) == 0) {
          uVar8 = uVar8 + 1;
          if (uVar8 == uVar3) goto LAB_00fc04e5;
        }
      }
    }
  }
LAB_00fc04e5:
  check_corpse_movements(this);
  if (rgl_config._196_4_ != 0) {
    if (*(long *)(this + 0xdad8) != 0) {
      bVar21 = false;
      if (*(int *)(cur_game + 0x197f0) == 0) {
        bVar21 = *(int *)(cur_game + 0x19634) != 0;
      }
      *(bool *)(*(long *)(this + 0xdad8) + 0x170) = bVar21;
    }
    lVar20 = cur_game;
    lVar4 = mob_kinds;
    uVar3 = *(uint *)(this + 0xd990);
    if (0 < (int)uVar3) {
      plVar10 = *(long **)(this + 0xd9b0);
      uVar8 = 0;
      lVar5 = *plVar10;
      iVar18 = *(int *)(lVar5 + 8);
      while (iVar18 == 0) {
        uVar8 = uVar8 + 1;
        if (uVar3 == uVar8) goto LAB_00fc0530;
        lVar5 = plVar10[uVar8 >> 4];
        iVar18 = *(int *)(lVar5 + 8 + (ulong)(uVar8 & 0xf) * 0x2b8);
      }
      do {
        lVar5 = lVar5 + (ulong)(uVar8 & 0xf) * 0x2b8;
        iVar18 = *(int *)(lVar5 + 0x1b4);
        if ((iVar18 == 10) || (iVar18 == 0)) {
          if ((*(byte *)(lVar4 + 0x99 + (long)*(int *)(lVar5 + 0x1b8) * 0x118) & 0x40) != 0)
          goto LAB_00fc0ad5;
        }
        else if ((iVar18 == 1) || (iVar18 == 5)) {
LAB_00fc0ad5:
          if ((*(int *)(lVar20 + 0x19634) == 0) || (*(int *)(lVar20 + 0x197f0) != 0)) {
            *(undefined1 *)(*(long *)(lVar5 + 0x268) + 0x170) = 0;
          }
          else {
            *(undefined1 *)(*(long *)(lVar5 + 0x268) + 0x170) = 1;
          }
        }
        uVar8 = uVar8 + 1;
        if ((int)uVar3 <= (int)uVar8) break;
        while (lVar5 = plVar10[uVar8 >> 4], *(int *)(lVar5 + 8 + (ulong)(uVar8 & 0xf) * 0x2b8) == 0)
        {
          uVar8 = uVar8 + 1;
          if (uVar3 == uVar8) goto LAB_00fc0530;
        }
      } while( true );
    }
  }
LAB_00fc0530:
  fVar22 = local_12c[0] * 0.04 + *(float *)(this + 0xd808);
  *(float *)(this + 0xd808) = fVar22;
  if (100.0 < fVar22) {
    fVar22 = fmodf(fVar22,1.0);
    *(float *)(this + 0xd808) = fVar22;
  }
  lVar4 = DAT_040ff1b0;
  if (*(long *)(this + 0xd800) != 0) {
    *(undefined4 *)(*(long *)(this + 0xd800) + 0x360) = *(undefined4 *)(this + 0xd808);
    *(undefined4 *)(*(long *)(this + 0xd800) + 0x370) = *(undefined4 *)(this + 0xd808);
    *(float *)(*(long *)(this + 0xd800) + 0x16c) = ((float)(lVar4 % 1000000000) / 100000.0) * 0.75;
  }
  *(undefined4 *)(this + 0x40) = 0x28;
  if (basic_game._32304_4_ != 1) {
    update_agent_groups(this);
  }
  rglScene::tick(*(rglScene **)this,local_12c[0]);
  *(undefined4 *)(this + 0x40) = 0x29;
  if (basic_game._32304_4_ != 1) {
    puVar11 = local_108;
    pMVar6 = this;
    puVar14 = puVar11;
    do {
      lVar4 = 0;
      do {
        uVar1 = *(undefined4 *)(pMVar6 + lVar4 + 0xcc78);
        *(undefined4 *)(pMVar6 + lVar4 + 0xcc78) = 0;
        *(undefined4 *)(puVar14 + lVar4) = uVar1;
        lVar4 = lVar4 + 4;
      } while (lVar4 != 0x18);
      puVar14 = puVar14 + 0x18;
      pMVar6 = pMVar6 + 0x18;
    } while (puVar14 != local_48);
    uVar3 = *(uint *)(this + 8);
    pMVar6 = this;
    lVar4 = DAT_040ff1b0;
    if (0 < (int)uVar3) {
      plVar10 = *(long **)(this + 0x28);
      uVar8 = 0;
      lVar20 = *plVar10;
      iVar18 = *(int *)(lVar20 + 8);
      while (iVar18 == 0) {
        uVar8 = uVar8 + 1;
        if (uVar8 == uVar3) goto LAB_00fc06fd;
        lVar20 = plVar10[uVar8 >> 4];
        iVar18 = *(int *)(lVar20 + 8 + (ulong)(uVar8 & 0xf) * 0x94c0);
      }
      while( true ) {
        lVar20 = (ulong)(uVar8 & 0xf) * 0x94c0 + lVar20;
        if ((*(int *)(lVar20 + 0x2c) == 0) && (*(uint *)(lVar20 + 0x980) < 8)) {
          *(int *)(this + ((long)*(int *)(lVar20 + 0x34) + (long)(int)*(uint *)(lVar20 + 0x980) * 6)
                          * 4 + 0xcc78) =
               *(int *)(this + ((long)*(int *)(lVar20 + 0x34) +
                               (long)(int)*(uint *)(lVar20 + 0x980) * 6) * 4 + 0xcc78) + 1;
        }
        uVar8 = uVar8 + 1;
        lVar4 = DAT_040ff1b0;
        if ((int)uVar3 <= (int)uVar8) break;
        while (lVar20 = plVar10[uVar8 >> 4],
              *(int *)(lVar20 + 8 + (ulong)(uVar8 & 0xf) * 0x94c0) == 0) {
          uVar8 = uVar8 + 1;
          if (uVar8 == uVar3) goto LAB_00fc06fd;
        }
      }
    }
LAB_00fc06fd:
    do {
      lVar20 = 0;
      do {
        if (*(int *)(puVar11 + lVar20) != *(int *)(pMVar6 + lVar20 + 0xcc78)) {
          *(float *)(this + 0xcd38) = (float)lVar4 / 100000.0;
        }
        lVar20 = lVar20 + 4;
      } while (lVar20 != 0x18);
      puVar11 = puVar11 + 0x18;
      pMVar6 = pMVar6 + 0x18;
    } while (puVar11 != local_48);
  }
  uVar3 = *(uint *)(this + 0xd0);
  *(undefined4 *)(this + 0x40) = 0x2a;
  if ((-1 < (int)uVar3) && ((int)uVar3 < *(int *)(this + 0xc))) {
    lVar4 = *(long *)(this + 0x28);
    pAVar13 = (Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 + *(long *)(lVar4 + (ulong)(uVar3 >> 4) * 8));
    if (*(int *)(pAVar13 + 8) != 0) {
      cVar2 = Agent::camera_attachable(pAVar13);
      if (cVar2 != '\0') goto LAB_00fc07e6;
      uVar3 = *(uint *)(this + 0xd0);
      if (((int)uVar3 < 0) || (*(int *)(this + 0xc) <= (int)uVar3)) goto LAB_00fc07b0;
      lVar4 = *(long *)(this + 0x28);
    }
    pAVar13 = (Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 + *(long *)(lVar4 + (ulong)(uVar3 >> 4) * 8));
    if (*(int *)(pAVar13 + 8) != 0) {
      Agent::show_head(pAVar13);
    }
  }
LAB_00fc07b0:
  if (basic_game._32304_4_ != 0) {
    *(undefined4 *)(this + 0xd0) = 0xffffffff;
  }
  *(undefined4 *)(this + 0x53bd0) = 0;
  *(undefined4 *)(this + 0x53bd4) = 0;
  *(undefined4 *)(this + 0x59bd8) = 0;
  *(undefined4 *)(this + 0x59bdc) = 0;
LAB_00fc07e6:
  *(int *)(this + 0xd7a4) = *(int *)(this + 0xd7a4) + 1;
  *(undefined4 *)(this + 0x40) = 0x2b;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

