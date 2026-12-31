// Party::tick(float)  Linux 0xe74d30

/* Party::tick(float) */

void __thiscall Party::tick(Party *this,float param_1)

{
  rglHash_vector<Party> *prVar1;
  long *plVar2;
  undefined8 uVar3;
  bool bVar4;
  Game *pGVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  rglManifold *this_00;
  long in_FS_OFFSET;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_a8;
  float local_a4;
  uint local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68 [4];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(ulong *)(this + 600) & 0x100) == 0) {
    if ((((*(int *)(this + 0xc) != *(int *)(cur_game + 0x738)) ||
         (*(float *)(cur_game + 0x14448) <= 0.0)) || (*(int *)(cur_game + 0x1444c) == 0)) &&
       (*(int *)(this + 0x2a8) < 0)) {
      if ((*(ulong *)(this + 600) & 0x400) == 0) {
        if ((*(int *)(this + 0xc) == *(int *)(cur_game + 0x738)) ||
           ((float)((&rgl_cur_msec)[*(int *)(this + 0x2b0)] - *(long *)(this + 0x2b8)) / 100000.0 <
            *(float *)(this + 0x2c0))) {
          fVar13 = *(float *)(this + 0x31c);
        }
        else {
          *(undefined4 *)(this + 0x537c) = 0;
          do_ai_behavior(this);
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          uVar12 = vc_rand_seed >> 0x10;
          *(long *)(this + 0x2b8) = (&rgl_cur_msec)[*(int *)(this + 0x2b0)];
          fVar13 = ((float)((uVar12 & 0x7fff) % 0x3dc9) / 15817.0) * 0.15 + 0.25;
          *(float *)(this + 0x2c0) = fVar13;
          if (*(int *)(this + 0x300) == 0xb) {
            *(float *)(this + 0x2c0) = fVar13 * 0.1;
          }
          *(undefined4 *)(this + 0x31c) = 0;
          fVar13 = 0.0;
        }
        if (fVar13 < (float)((&rgl_cur_msec)[*(int *)(this + 800)] - *(long *)(this + 0x328)) /
                     100000.0) {
          do_ai_movement(this);
          lVar11 = (long)*(int *)(this + 0x330);
          lVar8 = (&rgl_cur_msec)[lVar11] + -10000;
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          uVar12 = vc_rand_seed >> 0x10;
          *(long *)(this + 0x338) = lVar8;
          *(long *)(this + 0x328) = (&rgl_cur_msec)[*(int *)(this + 800)];
          *(float *)(this + 0x31c) = ((float)((uVar12 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.1;
          if (*(float *)(this + 0x536c) < 5.0) {
            *(float *)(this + 0x536c) = *(float *)(this + 0x536c) + 0.5;
          }
        }
        else {
          lVar11 = (long)*(int *)(this + 0x330);
          lVar8 = *(long *)(this + 0x338);
        }
        if ((0.05 < (float)((&rgl_cur_msec)[lVar11] - lVar8) / 100000.0) ||
           (*(int *)(this + 0xc) == *(int *)(cur_game + 0x738))) {
          do_ai_move(this);
          *(long *)(this + 0x338) = (&rgl_cur_msec)[*(int *)(this + 0x330)];
        }
        if (((*(int *)(this + 0x5370) == 0) && (*(int *)(this + 0x5388) == 2)) &&
           (uVar12 = *(uint *)(this + 0x53a0), uVar12 < *(uint *)(cur_game + 0x14160))) {
          prVar1 = (rglHash_vector<Party> *)(cur_game + 0x870);
          iVar7 = FUN_00e6b2e0(prVar1,uVar12);
          if (iVar7 != 0) {
            lVar8 = rglHash_vector<Party>::operator[](prVar1,uVar12);
            *(undefined8 *)(this + 0x350) = *(undefined8 *)(lVar8 + 0x148);
          }
        }
      }
      iVar7 = *(int *)(this + 0x300);
      lVar8 = *(long *)(this + 0x53b8);
      *(undefined1 *)(lVar8 + 0x170) = 1;
      if (iVar7 == 8) {
        *(undefined1 *)(lVar8 + 0x170) = 0;
        goto LAB_00e74d94;
      }
      check_update_params(this);
      if (((byte)this[0x259] & 2) == 0) {
        local_a8 = (float)FUN_00e6b6d0(this);
      }
      else {
        local_a8 = *(float *)(this + 0x284) * 15.0;
      }
      if (((*(int *)(this + 0xc) == *(int *)(cur_game + 0x738)) && (*(int *)(this + 0x300) == 10))
         && (uVar12 = *(uint *)(this + 0x304), uVar12 < *(uint *)(cur_game + 0x14160))) {
        prVar1 = (rglHash_vector<Party> *)(cur_game + 0x870);
        iVar7 = FUN_00e6b2e0(prVar1,uVar12);
        if (iVar7 != 0) {
          lVar8 = rglHash_vector<Party>::operator[](prVar1,uVar12);
          fVar15 = *(float *)(this + 0x14c) - *(float *)(lVar8 + 0x14c);
          fVar14 = *(float *)(this + 0x148) - *(float *)(lVar8 + 0x148);
          fVar13 = *(float *)(this + 0x150) - *(float *)(lVar8 + 0x150);
          fVar15 = fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13;
          fVar13 = SQRT(fVar15);
          if (NAN(fVar13)) {
            fVar13 = sqrtf(fVar15);
          }
          if (fVar13 < 1.6) {
            lVar8 = rglHash_vector<Party>::operator[]
                              ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x304));
            if ((*(byte *)(lVar8 + 0x259) & 2) == 0) {
              fVar13 = (float)FUN_00e6b6d0(lVar8);
            }
            else {
              fVar13 = *(float *)(lVar8 + 0x284) * 15.0;
            }
            if (local_a8 <= fVar13) {
              fVar13 = local_a8;
            }
            local_a8 = fVar13;
          }
        }
      }
      fStack_74 = *(float *)(this + 0x354) - *(float *)(this + 0x14c);
      local_78 = *(float *)(this + 0x350) - *(float *)(this + 0x148);
      fVar13 = (float)rglVec2::normalize((rglVec2 *)&local_78);
      local_a8 = local_a8 * param_1;
      if ((*(int *)(this + 0x5370) == 0) && (*(int *)(this + 0x5388) == 2)) {
        fVar15 = fVar13 - *(float *)(this + 0x208) * 1.2;
        if (local_a8 <= fVar15) goto LAB_00e74fdf;
        if (0.0 <= fVar15) {
          if (0.0 <= fVar15) {
            fVar13 = fVar15;
            local_a8 = fVar15;
            goto LAB_00e74fdf;
          }
          goto LAB_00e75b08;
        }
        bVar4 = false;
        fVar15 = 0.0;
      }
      else {
        if (fVar13 < local_a8) {
          local_a8 = fVar13;
        }
LAB_00e74fdf:
        fVar15 = local_a8;
        if (fVar13 <= 0.0) {
LAB_00e75b08:
          bVar4 = false;
        }
        else {
          *(ulong *)(this + 0x158) = CONCAT44(fStack_74,local_78);
          local_68[1] = *(float *)(this + 0x15c) - *(float *)(this + 0x164);
          local_68[0] = *(float *)(this + 0x158) - *(float *)(this + 0x160);
          rglVec2::normalize((rglVec2 *)local_68);
          fVar14 = atan2f(-local_68[0],local_68[1]);
          fVar13 = *(float *)(this + 0x168);
          if (6.2831855 < fVar13) {
            fVar13 = fmodf(fVar13,6.2831855);
          }
          else if (fVar13 < 0.0) {
            fVar13 = fmodf(-fVar13,6.2831855);
            fVar13 = 6.2831855 - fVar13;
          }
          if (fVar14 <= 6.2831855) {
            if (fVar14 < 0.0) {
              fVar14 = fVar14 + 6.2831855;
            }
          }
          else {
            fVar14 = fVar14 - 6.2831855;
          }
          fVar14 = fVar14 - fVar13;
          if (3.1415927 < fVar14) {
            fVar14 = -(6.2831855 - fVar14);
          }
          if (fVar14 < -3.1415927) {
            fVar14 = fVar14 + 6.2831855;
          }
          bVar4 = true;
          uVar12 = -(uint)(param_1 * 50.0 <= 1.0);
          *(float *)(this + 0x168) =
               fVar14 * (float)((uint)(param_1 * 50.0) & uVar12 | ~uVar12 & 0x3f800000) + fVar13;
        }
      }
      local_a4 = 1.0;
      fStack_84 = *(float *)(this + 0x15c) * fVar15 + *(float *)(this + 0x14c);
      local_88 = fVar15 * *(float *)(this + 0x158) + *(float *)(this + 0x148);
      lVar8 = Game::get_quad_at_point(cur_game,(rglVec2 *)&local_88,*(rglQuad **)(this + 0x5360));
      if (lVar8 != 0) {
        this_00 = *(rglManifold **)(basic_game._31976_8_ + 0x130);
        lVar11 = (long)*(int *)(lVar8 + 8) * 0x90;
        uVar12 = *(uint *)(*(long *)(this_00 + 0x18) + 0x24 + lVar11);
        local_8c = (float)CONCAT31(local_8c._1_3_,1);
        cVar6 = rglManifold::regions_are_same
                          (this_00,(int *)(lVar8 + 8),(int *)(*(long *)(this + 0x5360) + 8),
                           (bool *)&local_8c);
        if (((byte)this[0x259] & 2) == 0) {
          if ((uVar12 & 7) != 0) {
LAB_00e75a70:
            if (cVar6 != '\0') {
              this_00 = *(rglManifold **)(basic_game._31976_8_ + 0x130);
              lVar11 = (long)*(int *)(lVar8 + 8) * 0x90;
              goto LAB_00e75a93;
            }
          }
          *(undefined4 *)(this + 0x536c) = 0;
          if (*(int *)(this + 0x537c) == 0) {
            *(undefined4 *)(this + 0x5378) = 1;
          }
        }
        else {
          if (((uVar12 & 7) != 0) && (uVar12 != 7)) {
            if ((uVar12 != 0xf) &&
               ((*(int *)(this + 0xc) == *(int *)(cur_game + 0x738) &&
                (0.05 < (float)((&rgl_cur_msec)[*(int *)(cur_game + 0x142f8)] -
                               *(long *)(cur_game + 0x14300)) / 100000.0)))) {
              basic_game._3312_4_ = local_88;
              basic_game._3320_4_ = 0;
              basic_game._3316_4_ = fStack_84;
              Game::run_game_script(cur_game,0x18,0,0);
              *(long *)(cur_game + 0x14300) = (&rgl_cur_msec)[*(int *)(cur_game + 0x142f8)];
              *(undefined4 *)(this + 0x5388) = 0;
              *(undefined4 *)(this + 0x5370) = 0;
              *(undefined4 *)(this + 0x5378) = 0;
            }
            goto LAB_00e75a70;
          }
LAB_00e75a93:
          *(long *)(this + 0x5360) = lVar8;
          *(ulong *)(this + 0x148) = CONCAT44(fStack_84,local_88);
          *(undefined4 *)(this + 0x5368) =
               *(undefined4 *)(*(long *)(this_00 + 0x18) + 0x24 + lVar11);
          *(float *)(this + 0x150) =
               *(float *)(lVar8 + 0x58) -
               ((*(float *)(this + 0x14c) - *(float *)(lVar8 + 0x54)) * *(float *)(lVar8 + 0xd4) +
               *(float *)(lVar8 + 0xd0) * (*(float *)(this + 0x148) - *(float *)(lVar8 + 0x50))) /
               *(float *)(lVar8 + 0xd8);
        }
      }
      iVar7 = *(int *)(this + 0x300);
      if (iVar7 == 4) {
        uVar12 = *(uint *)(this + 0x304);
        if ((-1 < (int)uVar12) && (uVar12 < *(uint *)(cur_game + 0x14160))) {
          prVar1 = (rglHash_vector<Party> *)(cur_game + 0x870);
          iVar7 = FUN_00e6b2e0(prVar1,uVar12);
          if (iVar7 != 0) {
            lVar8 = rglHash_vector<Party>::operator[](prVar1,uVar12);
            if ((((*(byte *)(lVar8 + 0x259) & 1) != 0) ||
                (lVar8 = rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),
                                    *(uint *)(this + 0x304)), *(int *)(lVar8 + 0x300) == 8)) ||
               (param_1 <= 0.0)) {
              iVar7 = *(int *)(this + 0x300);
              goto LAB_00e751e5;
            }
            lVar8 = rglHash_vector<Party>::operator[]
                              ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x304));
            fVar15 = *(float *)(lVar8 + 0x14c) - *(float *)(this + 0x14c);
            fVar13 = *(float *)(lVar8 + 0x148) - *(float *)(this + 0x148);
            fVar15 = fVar15 * fVar15 + fVar13 * fVar13;
            fVar13 = SQRT(fVar15);
            if (NAN(fVar13)) {
              fVar13 = sqrtf(fVar15);
            }
            fVar15 = *(float *)(this + 0x208);
            lVar8 = rglHash_vector<Party>::operator[]
                              ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x304));
            if (fVar13 < fVar15 + *(float *)(lVar8 + 0x208)) {
              iVar7 = *(int *)(this + 0xc);
              uVar12 = *(uint *)(this + 0x304);
              uVar10 = uVar12;
              if (iVar7 == *(int *)(cur_game + 0x738)) {
                lVar8 = rglHash_vector<Party>::operator[]
                                  ((rglHash_vector<Party> *)(cur_game + 0x870),uVar12);
                if ((((*(byte *)(lVar8 + 0x259) & 4) == 0) &&
                    (lVar8 = rglHash_vector<Party>::operator[]
                                       ((rglHash_vector<Party> *)(cur_game + 0x870),
                                        *(uint *)(this + 0x304)), *(int *)(lVar8 + 0x230) < 0)) &&
                   (lVar8 = rglHash_vector<Party>::operator[]
                                      ((rglHash_vector<Party> *)(cur_game + 0x870),
                                       *(uint *)(this + 0x304)), *(int *)(lVar8 + 0x300) == 4)) {
                  lVar8 = rglHash_vector<Party>::operator[]
                                    ((rglHash_vector<Party> *)(cur_game + 0x870),
                                     *(uint *)(this + 0x304));
                  uVar10 = *(uint *)(lVar8 + 0x304);
                  if (uVar10 == *(uint *)(this + 0xc)) {
                    iVar7 = *(int *)(this + 0x304);
                    goto LAB_00e764b6;
                  }
                }
                uVar10 = uVar12;
              }
LAB_00e764b6:
              Game::start_encounter(cur_game,iVar7,uVar10);
              lVar8 = rglHash_vector<Party>::operator[]
                                ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x304)
                                );
              *(undefined4 *)(lVar8 + 0x5388) = 0;
              *(undefined4 *)(lVar8 + 0x5370) = 0;
              *(undefined4 *)(lVar8 + 0x5378) = 0;
              *(undefined4 *)(this + 0x5388) = 0;
              *(undefined4 *)(this + 0x5370) = 0;
              *(undefined4 *)(this + 0x5378) = 0;
            }
          }
        }
      }
      else {
LAB_00e751e5:
        if (iVar7 == 9) {
          uVar12 = *(uint *)(this + 0x304);
          lVar8 = (ulong)(uVar12 & 0xf) * 0x130 +
                  *(long *)(*(long *)(cur_game + 0x850) + (ulong)(uVar12 >> 4) * 8);
          fVar15 = *(float *)(lVar8 + 0xbc) - *(float *)(this + 0x14c);
          fVar13 = *(float *)(lVar8 + 0xb8) - *(float *)(this + 0x148);
          fVar15 = fVar15 * fVar15 + fVar13 * fVar13;
          fVar13 = SQRT(fVar15);
          if (NAN(fVar13)) {
            fVar13 = sqrtf(fVar15);
            uVar12 = *(uint *)(this + 0x304);
          }
          pGVar5 = cur_game;
          uVar9 = (ulong)(uVar12 >> 4);
          lVar8 = (ulong)(uVar12 & 0xf) * 0x130;
          lVar11 = lVar8 + *(long *)(*(long *)(cur_game + 0x850) + uVar9 * 8);
          if (fVar13 < *(float *)(this + 0x208) + *(float *)(lVar11 + 0xcc)) {
            uVar3 = *(undefined8 *)(lVar11 + 0xb0);
            *(undefined4 *)(this + 0x150) = *(undefined4 *)(lVar11 + 200);
            lVar11 = *(long *)(pGVar5 + 0x850);
            *(undefined8 *)(this + 0x148) = uVar3;
            uVar3 = *(undefined8 *)(*(long *)(lVar11 + uVar9 * 8) + 0xd8 + lVar8);
            *(ulong *)(this + 600) = *(ulong *)(this + 600) | 0x200;
            *(undefined8 *)(this + 0x5360) = uVar3;
            Map_event::terminate
                      ((Map_event *)(lVar8 + *(long *)(*(long *)(pGVar5 + 0x850) + uVar9 * 8)));
            *(undefined4 *)(this + 0x300) = 0;
            *(undefined4 *)(this + 0x5388) = 0;
            *(undefined4 *)(this + 0x5370) = 0;
            *(undefined4 *)(this + 0x5378) = 0;
            setup_party_icon(this);
          }
        }
        else if (((iVar7 == 1) && (uVar12 = *(uint *)(this + 0x304), -1 < (int)uVar12)) &&
                (uVar12 < *(uint *)(cur_game + 0x14160))) {
          prVar1 = (rglHash_vector<Party> *)(cur_game + 0x870);
          iVar7 = FUN_00e6b2e0(prVar1,uVar12);
          if (iVar7 != 0) {
            lVar8 = rglHash_vector<Party>::operator[](prVar1,uVar12);
            fVar15 = *(float *)(lVar8 + 0x14c) - *(float *)(this + 0x14c);
            fVar13 = *(float *)(lVar8 + 0x148) - *(float *)(this + 0x148);
            fVar15 = fVar15 * fVar15 + fVar13 * fVar13;
            fVar13 = SQRT(fVar15);
            if (NAN(fVar13)) {
              fVar13 = sqrtf(fVar15);
            }
            fVar15 = *(float *)(this + 0x208);
            lVar8 = rglHash_vector<Party>::operator[]
                              ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x304));
            if (fVar13 < fVar15 + *(float *)(lVar8 + 0x208)) {
              *(undefined4 *)(this + 0x300) = 8;
              *(undefined4 *)(this + 0x5388) = 0;
              *(undefined4 *)(this + 0x5370) = 0;
              *(undefined4 *)(this + 0x5378) = 0;
            }
          }
        }
      }
      fVar15 = *(float *)(this + 0x14c) - *(float *)(this + 0x53c8);
      fVar16 = *(float *)(this + 0x148) - *(float *)(this + 0x53c4);
      fVar14 = (*(float *)(this + 0x150) - *(float *)(this + 0x53cc)) *
               (*(float *)(this + 0x150) - *(float *)(this + 0x53cc)) +
               fVar15 * fVar15 + fVar16 * fVar16;
      fVar13 = SQRT(fVar14);
      if (NAN(fVar13)) {
        fVar13 = sqrtf(fVar14);
      }
      if (1e-10 < fVar13) {
        fVar16 = fVar16 * (1.0 / fVar13);
        local_a4 = fVar15 * (1.0 / fVar13);
      }
      else {
        fVar16 = 0.0;
      }
      if (((*(float *)(this + 0x53c0) <= fVar13 && fVar13 != *(float *)(this + 0x53c0)) &&
          (((byte)this[0x259] & 2) == 0)) && (*(int *)(this + 0x5368) != 7)) {
        local_68[2] = *(float *)(this + 0x53cc) * 0.5 + *(float *)(this + 0x150) * 0.5;
        local_68[1] = *(float *)(this + 0x53c8) * 0.5 + *(float *)(this + 0x14c) * 0.5;
        local_68[0] = *(float *)(this + 0x53c4) * 0.5 + *(float *)(this + 0x148) * 0.5;
        local_8c = atan2f(-fVar16,local_a4);
        Game::add_track(cur_game,*(int *)(this + 0xc),(rglVec3 *)local_68,&local_8c);
        uVar12 = vc_rand_seed * 0x343fd + 0x269ec3;
        vc_rand_seed = uVar12 * 0x343fd + 0x269ec3;
        uVar10 = vc_rand_seed >> 0x10;
        *(undefined8 *)(this + 0x53cc) = *(undefined8 *)(this + 0x150);
        *(undefined8 *)(this + 0x53c4) = *(undefined8 *)(this + 0x148);
        *(float *)(this + 0x53c0) =
             ((float)((uVar10 & 0x7fff) % 0x3dc9) / 15817.0 +
             (float)((uVar12 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 + 0.5;
      }
      lVar8 = *(long *)(this + 0x53b8);
      *(undefined4 *)(lVar8 + 0x68) = 0x3f800000;
      *(undefined4 *)(lVar8 + 0x6c) = 0;
      *(undefined4 *)(lVar8 + 0x70) = 0;
      *(undefined4 *)(lVar8 + 0x78) = 0;
      *(undefined4 *)(lVar8 + 0x7c) = 0x3f800000;
      *(undefined4 *)(lVar8 + 0x80) = 0;
      *(undefined4 *)(lVar8 + 0x88) = 0;
      *(undefined4 *)(lVar8 + 0x8c) = 0;
      *(undefined4 *)(lVar8 + 0x90) = 0x3f800000;
      rglMat3::rotate_about_up((rglMat3 *)(*(long *)(this + 0x53b8) + 0x68),(float *)(this + 0x168))
      ;
      plVar2 = *(long **)(this + 0x53b8);
      lVar8 = *(long *)(this + 0x150);
      plVar2[0x13] = *(long *)(this + 0x148);
      pGVar5 = cur_game;
      plVar2[0x14] = lVar8;
      if (*(int *)(this + 0xc) == *(int *)(pGVar5 + 0x738)) {
        local_90 = -(uint)((*(ulong *)(this + 600) & 0x1000000) == 0) | 0x88ffffff;
      }
      else {
        fVar13 = *(float *)(this + 0x20c);
        local_68[0] = 1.0;
        local_68[1] = 1.0;
        local_68[2] = 1.0;
        local_68[3] = fVar13;
        local_90 = rgl_vec4_to_argb((rglVec3 *)local_68);
        *(bool *)(plVar2 + 0x2e) = 0.01 < fVar13;
        *(float *)(plVar2 + 0x61) = fVar13 * 0.5;
      }
      (**(code **)(*plVar2 + 0xd8))(plVar2,&local_90);
      if (*(char *)(*(long *)(this + 0x53b8) + 0x170) != '\0') {
        lVar8 = *(long *)(this + 0x53f8);
        if ((lVar8 != 0) && (*(int *)(lVar8 + 0x2c4) != 0)) {
          *(undefined4 *)(lVar8 + 0x2c4) = 0;
          *(undefined1 *)(lVar8 + 0x3c9) = 0;
        }
        lVar11 = *(long *)(this + 0x5400);
        if ((lVar11 != 0) && (*(int *)(lVar11 + 0x2c4) != 0)) {
          *(undefined4 *)(lVar11 + 0x2c4) = 0;
          *(undefined1 *)(lVar11 + 0x3c9) = 0;
        }
        lVar11 = *(long *)(this + 0x5408);
        if ((lVar11 != 0) && (*(int *)(lVar11 + 0x2c4) != 0)) {
          *(undefined4 *)(lVar11 + 0x2c4) = 0;
          *(undefined1 *)(lVar11 + 0x3c9) = 0;
        }
        if ((((0.0 < *(float *)(this + 0x244)) && (0.0 < *(float *)(this + 0x248))) ||
            (0.0 < *(float *)(this + 0x24c))) || (0.0 < *(float *)(this + 0x250))) {
          if (*(int *)(lVar11 + 0x2c4) != 1) {
            *(undefined4 *)(lVar11 + 0x2c4) = 1;
            *(undefined1 *)(lVar11 + 0x3c9) = 0;
          }
          *(undefined4 *)(lVar11 + 0x278) = 0x3f800000;
          *(undefined4 *)(lVar11 + 0x27c) = 0;
          *(undefined4 *)(lVar11 + 0x280) = 0;
          *(undefined4 *)(lVar11 + 0x288) = 0;
          *(undefined4 *)(lVar11 + 0x28c) = 0x3f800000;
          *(undefined4 *)(lVar11 + 0x290) = 0;
          fVar13 = (float)rgl_cur_msec;
          *(undefined4 *)(lVar11 + 0x298) = 0;
          *(undefined4 *)(lVar11 + 0x29c) = 0;
          *(undefined4 *)(lVar11 + 0x2a0) = 0x3f800000;
          *(undefined4 *)(lVar11 + 0x2a8) = 0;
          *(undefined4 *)(lVar11 + 0x2ac) = 0;
          *(undefined4 *)(lVar11 + 0x2b0) = 0;
          lVar8 = *(long *)(this + 0x5408);
          fVar15 = (fVar13 / 100000.0) * 3.1415927;
          fVar15 = fVar15 + fVar15;
          fVar13 = sinf(fVar15 * *(float *)(this + 0x248));
          *(float *)(lVar8 + 0x2b0) = fVar13 * *(float *)(this + 0x244);
          local_8c = fVar15 * *(float *)(this + 0x24c);
          rglMat3::rotate_about_up((rglMat3 *)(*(long *)(this + 0x5408) + 0x278),&local_8c);
          if (0.0 < *(float *)(this + 0x250)) {
            lVar8 = *(long *)(this + 0x5408);
            fVar13 = *(float *)(this + 0x250) * ((float)rgl_cur_msec / 100000.0);
            fVar13 = fVar13 - (float)(int)fVar13;
            if (0.5 <= fVar13) {
              fVar13 = 1.0 - fVar13;
            }
            *(char *)(lVar8 + 0x167) = (char)(int)((fVar13 + fVar13) * 255.0);
            if ((*(uint *)(*(long *)(lVar8 + 0x150) + 0xb0) & 0x700) == 0x700) {
              *(undefined1 *)(lVar8 + 0x3c9) = 0;
            }
          }
          lVar8 = *(long *)(this + 0x53f8);
        }
        if (bVar4) {
          if (lVar8 != 0) {
            if (*(long *)(lVar8 + 0xb0) == 0) {
              iVar7 = *(int *)(lVar8 + 0x270);
            }
            else {
              iVar7 = *(int *)(*(long *)(lVar8 + 0xb0) + 0x270);
            }
            if (0 < iVar7) {
              fVar13 = fmodf(((float)rgl_cur_msec / 100000.0 + (float)*(int *)(this + 0xc)) * 2.3,
                             1.0);
              lVar8 = *(long *)(this + 0x53f8);
              cVar6 = *(char *)(lVar8 + 0x231);
              lVar11 = lVar8;
              while (cVar6 == '\0') {
                lVar11 = *(long *)(lVar11 + 0xb0);
                cVar6 = *(char *)(lVar11 + 0x231);
              }
              if (0 < *(int *)(lVar11 + 0x270)) {
                fVar15 = (float)*(int *)(*(long *)(lVar11 + 0x268) + -4 +
                                        (long)*(int *)(lVar11 + 0x270) * 4);
                fVar13 = fVar13 * 40.0 + 100.0;
                if (fVar13 <= fVar15) {
                  fVar15 = fVar13;
                }
                *(float *)(lVar8 + 0x25c) = fVar15;
              }
              if (*(int *)(lVar8 + 0x2c4) != 1) {
                *(undefined4 *)(lVar8 + 0x2c4) = 1;
                *(undefined1 *)(lVar8 + 0x3c9) = 0;
              }
              if ((0.5 < (float)((&rgl_cur_msec)[*(int *)(this + 0x2f0)] - *(long *)(this + 0x2f8))
                         / 100000.0) && (0.0 < param_1)) {
                *(long *)(this + 0x2f8) = (&rgl_cur_msec)[*(int *)(this + 0x2f0)];
                iVar7 = *(int *)((ulong)(byte)this[600] * 0x168 + map_icons + 0x13c);
                if (-1 < iVar7) {
                  local_68[0] = 0.0;
                  local_68[1] = 0.0;
                  local_68[2] = -NAN;
                  local_68[3] = 0.0;
                  local_48 = 0x3f800000;
                  local_50 = *(undefined8 *)(*(long *)(this + 0x53b8) + 0xa0);
                  local_58 = *(undefined8 *)(*(long *)(this + 0x53b8) + 0x98);
                  local_44 = 0;
                  local_8c = 0.0;
                  Game_sounds::play_sound_no
                            ((Game_sounds *)&game_sounds,iVar7,(rglSound_properties *)local_68,
                             (int *)&local_8c);
                }
              }
            }
          }
        }
        else if (lVar8 != 0) {
          lVar11 = *(long *)(lVar8 + 0xb0);
          if (lVar11 == 0) {
            iVar7 = *(int *)(lVar8 + 0x270);
          }
          else {
            iVar7 = *(int *)(lVar11 + 0x270);
          }
          if (0 < iVar7) {
            if (*(char *)(lVar8 + 0x231) == '\0') {
              for (; *(char *)(lVar11 + 0x231) == '\0'; lVar11 = *(long *)(lVar11 + 0xb0)) {
              }
            }
            else {
              lVar11 = lVar8;
            }
            if (0 < *(int *)(lVar11 + 0x270)) {
              fVar13 = (float)*(int *)(*(long *)(lVar11 + 0x268) + -4 +
                                      (long)*(int *)(lVar11 + 0x270) * 4);
              uVar12 = -(uint)(fVar13 < 1.0);
              *(uint *)(lVar8 + 0x25c) = (uint)fVar13 & uVar12 | ~uVar12 & 0x3f800000;
            }
          }
        }
        lVar8 = *(long *)(this + 0x5400);
        if (lVar8 != 0) {
          if (*(long *)(lVar8 + 0xb0) == 0) {
            iVar7 = *(int *)(lVar8 + 0x270);
          }
          else {
            iVar7 = *(int *)(*(long *)(lVar8 + 0xb0) + 0x270);
          }
          if ((0 < iVar7) &&
             (fVar15 = *(float *)(basic_game._31976_8_ + 0x3c4) - *(float *)(this + 0x14c),
             fVar14 = *(float *)(basic_game._31976_8_ + 0x3c0) - *(float *)(this + 0x148),
             fVar13 = *(float *)(basic_game._31976_8_ + 0x3c8) - *(float *)(this + 0x150),
             fVar13 * fVar13 + fVar15 * fVar15 + fVar14 * fVar14 < 2000.0)) {
            fVar13 = fmodf((float)rgl_cur_msec / 100000.0 + (float)*(int *)(this + 0xc) * 0.05,1.0);
            lVar8 = *(long *)(this + 0x5400);
            cVar6 = *(char *)(lVar8 + 0x231);
            lVar11 = lVar8;
            while (cVar6 == '\0') {
              lVar11 = *(long *)(lVar11 + 0xb0);
              cVar6 = *(char *)(lVar11 + 0x231);
            }
            if (0 < *(int *)(lVar11 + 0x270)) {
              fVar15 = (float)*(int *)(*(long *)(lVar11 + 0x268) + -4 +
                                      (long)*(int *)(lVar11 + 0x270) * 4);
              fVar13 = fVar13 * 40.0 + 100.0;
              if (fVar13 <= fVar15) {
                fVar15 = fVar13;
              }
              *(float *)(lVar8 + 0x25c) = fVar15;
            }
            if (*(int *)(lVar8 + 0x2c4) != 1) {
              *(undefined4 *)(lVar8 + 0x2c4) = 1;
              *(undefined1 *)(lVar8 + 0x3c9) = 0;
            }
          }
        }
      }
      goto LAB_00e74d94;
    }
  }
  *(undefined1 *)(*(long *)(this + 0x53b8) + 0x170) = 0;
LAB_00e74d94:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

