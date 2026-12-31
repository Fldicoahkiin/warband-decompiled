// Agent::do_dynamics_finish(float, rglVec3&, rglVec3 const&, float, float, bool, bool, bool, rglVec3 const&)  Linux 0x109f400

/* Agent::do_dynamics_finish(float, rglVec3&, rglVec3 const&, float, float, bool, bool, bool,
   rglVec3 const&) */

void __thiscall
Agent::do_dynamics_finish
          (Agent *this,float param_1,rglVec3 *param_2,rglVec3 *param_3,float param_4,float param_5,
          bool param_6,bool param_7,bool param_8,rglVec3 *param_9)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  rglVec3 *prVar9;
  int iVar10;
  long in_FS_OFFSET;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_2f8;
  float local_2e8;
  float local_2c0;
  float local_2bc [3];
  bool local_2ad;
  float local_2ac;
  int local_2a8;
  float local_2a4;
  rglQuad *local_2a0;
  rglQuad *local_298;
  undefined4 local_290;
  rglVec3 *local_288;
  undefined4 local_280;
  int local_27c;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  float local_260;
  float local_25c;
  float local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined4 local_230;
  undefined4 local_22c;
  float local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined8 local_210;
  undefined1 local_208;
  undefined1 local_207;
  undefined1 local_206;
  undefined4 local_1e4;
  long local_40;
  
  iVar8 = 1;
  local_2a0 = (rglQuad *)0x0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  while (rglScene::get_ground_height_at((rglScene *)*cur_mission,param_2,&local_2ac,&local_2a0),
        local_2a0 == (rglQuad *)0x0) {
    fVar12 = *(float *)(this + 0x44);
    fVar18 = *(float *)(this + 0x48);
    *(float *)(param_2 + 8) =
         (*(float *)(param_2 + 8) - *(float *)(this + 0x4c)) * 0.95 + *(float *)(this + 0x4c);
    *(float *)(param_2 + 4) = (*(float *)(param_2 + 4) - fVar18) * 0.95 + fVar18;
    *(float *)param_2 = (*(float *)param_2 - fVar12) * 0.95 + fVar12;
    if (0x1e < iVar8) {
      local_2a0 = *(rglQuad **)(this + 0x370);
      if (local_2a0 == (rglQuad *)0x0) {
        local_2a0 = (rglQuad *)rglScene::get_first_quad_part_for_ground((rglScene *)*cur_mission);
        uVar11 = *(undefined8 *)(local_2a0 + 0x50);
        *(undefined8 *)(param_2 + 8) = *(undefined8 *)(local_2a0 + 0x58);
        *(undefined8 *)param_2 = uVar11;
        local_2ac = *(float *)(param_2 + 8);
      }
      else {
        uVar11 = *(undefined8 *)(local_2a0 + 0x50);
        *(undefined8 *)(param_2 + 8) = *(undefined8 *)(local_2a0 + 0x58);
        *(undefined8 *)param_2 = uVar11;
        local_2ac = *(float *)(param_2 + 8);
      }
      if (local_2ac < 10.0) {
        *(undefined4 *)(param_2 + 8) = 0x41200000;
      }
      break;
    }
    iVar8 = iVar8 + 1;
  }
  if (*(float *)(local_2a0 + 0xd8) <= 0.1 && *(float *)(local_2a0 + 0xd8) != 0.1) {
    fVar12 = *(float *)(local_2a0 + 0x58);
    if (*(float *)(local_2a0 + 0x58) <= *(float *)(local_2a0 + 0x68)) {
      fVar12 = *(float *)(local_2a0 + 0x68);
    }
    fVar18 = *(float *)(local_2a0 + 0x78);
    if (*(int *)(local_2a0 + 0x120) == 4) {
      if (fVar18 <= *(float *)(local_2a0 + 0x88)) {
        fVar18 = *(float *)(local_2a0 + 0x88);
      }
    }
    if (fVar12 <= fVar18) {
      fVar12 = fVar18;
    }
    if (fVar12 <= local_2ac) {
      local_2ac = fVar12;
    }
  }
  if (((byte)this[0x134] & 1) == 0) {
    fVar12 = *(float *)(param_2 + 8);
    if (fVar12 < local_2ac) {
      *(float *)(param_2 + 8) = local_2ac;
      uVar5 = *(uint *)(this + 0x134) | 1;
      *(uint *)(this + 0x134) = uVar5;
LAB_0109fc1a:
      if ((uVar5 & 1) != 0) {
        local_278 = *(undefined8 *)(this + 0x9210);
        local_270 = *(undefined8 *)(this + 0x9218);
        fVar12 = (float)rglVec3::normalize((rglVec3 *)&local_278);
        fVar12 = (float)((uint)fVar12 & -(uint)(fVar12 <= 50.0) |
                        ~-(uint)(fVar12 <= 50.0) & 0x42480000);
        if (!param_8) {
          if (*(int *)(this + 0x2c) == 1) {
            local_298._0_4_ = 0x231;
            local_2a4 = 0.0;
            set_action_channel(this,(int *)&local_2a4,(int *)&local_298);
            if (*(float *)(cur_mission + 0x1af4) <= local_2ac) {
              local_298 = (rglQuad *)CONCAT44(local_298._4_4_,0x3dcccccd);
              local_2a4 = 4.76441e-44;
              local_2a8 = 0x22;
            }
            else {
              local_298 = (rglQuad *)CONCAT44(local_298._4_4_,0x3dcccccd);
              local_2a4 = 5.04467e-44;
              local_2a8 = 0x24;
            }
          }
          else {
            if (10.0 < fVar12) {
              local_298 = (rglQuad *)CONCAT44(local_298._4_4_,6);
              local_2a4 = 0.0;
              set_action_channel(this,(int *)&local_2a4,(int *)&local_298);
            }
            else {
              local_298 = (rglQuad *)CONCAT44(local_298._4_4_,5);
              local_2a4 = 0.0;
              set_action_channel(this,(int *)&local_2a4,(int *)&local_298);
            }
            local_298 = (rglQuad *)CONCAT44(local_298._4_4_,0x3dcccccd);
            if (*(float *)(cur_mission + 0x1af4) <= local_2ac) {
              local_2a4 = 4.2039e-44;
              local_2a8 = 0x1e;
              local_2ad = false;
              make_sound(this,&local_2ad,&local_2a8,(int *)&local_2a4,(float *)&local_298);
              goto LAB_010a01ca;
            }
            local_2a4 = 4.48416e-44;
            local_2a8 = 0x20;
          }
          local_2ad = false;
          make_sound(this,&local_2ad,&local_2a8,(int *)&local_2a4,(float *)&local_298);
        }
LAB_010a01ca:
        if (basic_game._32304_4_ != 1) {
          iVar8 = *(int *)(this + 0x2c);
          if (iVar8 == 0) {
            if ((10.5 < fVar12) &&
               (*(float *)(this + 0x9228) <= -7.5 && *(float *)(this + 0x9228) != -7.5))
            goto LAB_010a0206;
          }
          else if ((iVar8 == 1) &&
                  ((9.0 < fVar12 &&
                   (*(float *)(this + 0x9228) <= -6.5 && *(float *)(this + 0x9228) != -6.5)))) {
LAB_010a0206:
            local_260 = *(float *)param_2 + 0.0;
            local_25c = *(float *)(param_2 + 4) + 0.0;
            local_218 = 0xffffffff;
            local_210 = 0;
            local_224 = 0;
            local_220 = 0;
            local_208 = 0;
            local_258 = *(float *)(param_2 + 8) + 0.01;
            local_1e4 = 0;
            local_22c = 1;
            local_207 = 0;
            local_206 = 0;
            local_228 = (fVar12 - 6.0) * (fVar12 - 7.0) * 0.35 *
                        (((-*(float *)(local_2a0 + 0xd4) * local_278._4_4_ -
                          *(float *)(local_2a0 + 0xd0) * (float)local_278) -
                         *(float *)(local_2a0 + 0xd8) * (float)local_270) + 1.0) *
                        (float)module_ini_options._352_4_;
            local_250 = *(undefined8 *)(local_2a0 + 0xd0);
            local_248 = *(undefined8 *)(local_2a0 + 0xd8);
            local_240 = *(undefined8 *)(local_2a0 + 0xd0);
            local_238 = *(undefined8 *)(local_2a0 + 0xd8);
            if (iVar8 == 1) {
              uVar5 = *(uint *)(this + 0x124);
              local_230 = 9;
              if ((((int)uVar5 < 0) || (*(int *)((long)cur_mission + 0xc) <= (int)uVar5)) ||
                 (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                           *(long *)(cur_mission[5] + (ulong)(uVar5 >> 4) * 8) + 8) == 0))
              goto LAB_010a03b3;
            }
            else {
              local_230 = 2;
LAB_010a03b3:
              uVar5 = *(uint *)(this + 0xc);
            }
            local_21c = 3;
            local_268 = (ulong)uVar5 << 0x20;
            uVar5 = *(uint *)(this + 0x150);
            if (((-1 < (int)uVar5) && ((int)uVar5 < *(int *)((long)cur_mission + 0xc))) &&
               (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                         *(long *)(cur_mission[5] + (ulong)(uVar5 >> 4) * 8) + 8) != 0)) {
              local_268 = (ulong)uVar5 << 0x20;
            }
            local_2a4 = (float)CONCAT31(local_2a4._1_3_,1);
            local_298 = (rglQuad *)CONCAT44(local_298._4_4_,5);
            setup_sound_sample(this,(int *)&local_298,(bool *)&local_2a4);
            if (*(int *)(this + 0x2c) == 1) {
              local_228 = local_228 * 1.5;
            }
            local_298 = (rglQuad *)CONCAT71(local_298._1_7_,1);
            register_blow(this,(Blow *)&local_268,(bool *)&local_298);
          }
        }
      }
      goto LAB_0109fc22;
    }
    if (*(float *)(this + 0x9218) <= 3.0 && *(float *)(this + 0x9218) != 3.0) {
      prVar9 = (rglVec3 *)&local_268;
      local_290 = 0x7f7fffee;
      local_298 = (rglQuad *)&PTR__hkpFixedBufferCdPointCollector_01440488;
      local_280 = 6;
      local_27c = 0;
      local_288 = prVar9;
      hkpFixedBufferCdPointCollector::registerDefaultAddCdPointFunction();
      plVar6 = (long *)hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
      (**(code **)(*plVar6 + 0x98))(plVar6,&local_298,0);
      iVar8 = local_27c;
      if (0 < local_27c) {
        bVar1 = false;
        iVar10 = 1;
        do {
          fVar12 = *(float *)(prVar9 + 0x18);
          bVar1 = (bool)(bVar1 | 0.65 <= fVar12);
          if (((((*(long **)(prVar9 + 0x30) == (long *)0x0) ||
                (*(char *)(**(long **)(prVar9 + 0x30) + 0xc) != '\t')) &&
               (0.0 <= *(float *)(prVar9 + 0x1c))) && (*(float *)(prVar9 + 0x1c) < 0.051)) &&
             ((0.6 < fVar12 || ((0.4 < fVar12 && (4 < iVar8)))))) {
            uVar11 = get_rgl_vec((hkVector4f *)prVar9);
            local_2f8 = (float)((ulong)uVar11 >> 0x20);
            fVar12 = (float)uVar11 - *(float *)param_2;
            fVar12 = (local_2f8 - *(float *)(param_2 + 4)) * (local_2f8 - *(float *)(param_2 + 4)) +
                     fVar12 * fVar12;
            if ((fVar12 < 0.05) ||
               ((*(float *)(prVar9 + 0x18) <= 0.71 && *(float *)(prVar9 + 0x18) != 0.71 &&
                (fVar12 < 0.15)))) goto LAB_0109febf;
          }
          prVar9 = prVar9 + 0x40;
          bVar2 = iVar10 < iVar8;
          iVar10 = iVar10 + 1;
        } while (bVar2);
        if (((4 < iVar8) && (bVar1)) && (0.0 <= *(float *)(param_2 + 8) - *(float *)(this + 0x4c)))
        {
LAB_0109febf:
          uVar5 = *(uint *)(this + 0x134) | 1;
          *(uint *)(this + 0x134) = uVar5;
          goto LAB_0109fc1a;
        }
      }
      uVar5 = *(uint *)(this + 0x134);
      goto LAB_0109fc1a;
    }
  }
  else {
    fVar12 = *(float *)(this + 0x4c);
    bVar1 = false;
    fVar18 = fVar12 - local_2ac;
    if (0.0 < fVar18) {
      fVar17 = *(float *)(this + 0x44);
      fVar19 = *(float *)(this + 0x48);
      local_278 = CONCAT44(*(float *)(param_2 + 4) - fVar19,*(float *)param_2 - fVar17);
      local_270 = CONCAT44(local_270._4_4_,*(float *)(param_2 + 8) - fVar12);
      if ((*(float *)param_2 - fVar17 == 0.0 && *(float *)(param_2 + 4) - fVar19 == 0.0) &&
         (*(float *)(param_2 + 8) - fVar12 == 0.0)) {
        local_278 = *(undefined8 *)(this + 0x14);
        local_270 = *(undefined8 *)(this + 0x1c);
      }
      else {
        rglVec3::normalize((rglVec3 *)&local_278);
        fVar17 = *(float *)(this + 0x44);
        fVar19 = *(float *)(this + 0x48);
        fVar12 = *(float *)(this + 0x4c);
      }
      prVar9 = (rglVec3 *)&local_268;
      local_260 = fVar12 + (float)local_270 * 0.4;
      local_268 = CONCAT44(fVar19 + local_278._4_4_ * 0.4,(float)local_278 * 0.4 + fVar17);
      rglScene::get_ground_height_at((rglScene *)*cur_mission,prVar9,&local_2a4,&local_298);
      if (((*(rglQuad **)(this + 0x370) == local_298) ||
          (*(float *)(this + 0x4c) - local_2a4 < -0.25)) ||
         (0.75 <= *(float *)(this + 0x4c) - local_2a4)) {
        local_290 = 0x7f7fffee;
        local_298 = (rglQuad *)&PTR__hkpFixedBufferCdPointCollector_01440488;
        local_280 = 6;
        local_27c = 0;
        local_288 = prVar9;
        hkpFixedBufferCdPointCollector::registerDefaultAddCdPointFunction();
        plVar6 = (long *)hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
        (**(code **)(*plVar6 + 0x98))(plVar6,&local_298,0);
        iVar8 = local_27c;
        bVar1 = false;
        iVar10 = 1;
        if (0 < local_27c) {
          do {
            fVar12 = *(float *)(prVar9 + 0x18);
            bVar1 = (bool)(bVar1 | 0.65 <= fVar12);
            if ((((*(long **)(prVar9 + 0x30) == (long *)0x0) ||
                 (*(char *)(**(long **)(prVar9 + 0x30) + 0xc) != '\t')) &&
                ((0.0 <= *(float *)(prVar9 + 0x1c) && (*(float *)(prVar9 + 0x1c) < 0.1)))) &&
               ((0.6 < fVar12 || ((iVar8 == 4 && (0.4 < fVar12)))))) {
              uVar11 = get_rgl_vec((hkVector4f *)prVar9);
              local_2e8 = (float)((ulong)uVar11 >> 0x20);
              fVar12 = (float)uVar11 - *(float *)param_2;
              fVar12 = (local_2e8 - *(float *)(param_2 + 4)) * (local_2e8 - *(float *)(param_2 + 4))
                       + fVar12 * fVar12;
              if ((fVar12 < 0.035) || ((0.71 < *(float *)(prVar9 + 0x18) && (fVar12 < 0.15)))) {
                fVar18 = 0.0;
                bVar1 = true;
                goto LAB_0109f771;
              }
            }
            prVar9 = prVar9 + 0x40;
            bVar2 = iVar10 < iVar8;
            iVar10 = iVar10 + 1;
          } while (bVar2);
          if ((iVar8 == 4) && (bVar1)) {
            bVar1 = 0.0 <= *(float *)(param_2 + 8) - *(float *)(this + 0x4c);
            fVar18 = (float)(~-(uint)(0.0 <= *(float *)(param_2 + 8) - *(float *)(this + 0x4c)) &
                            (uint)fVar18);
            goto LAB_0109f771;
          }
        }
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
LAB_0109f771:
    if (((byte)local_2a0[0xe] & 8) == 0) {
LAB_0109f77b:
      fVar12 = *(float *)(this + 0x2f8);
    }
    else {
      if (*(int *)(this + 0x2c) != 0) {
        if ((*(float *)(local_2a0 + 0xd8) <= 0.8 && *(float *)(local_2a0 + 0xd8) != 0.8) &&
           ((fVar18 < 0.0 || ((*(byte *)(*(long *)(this + 0x370) + 0xe) & 8) == 0)))) {
          fVar12 = *(float *)(this + 0x48);
          fVar17 = *(float *)(this + 0x44);
          fVar19 = *(float *)(this + 0x4c);
          local_278 = CONCAT44(*(float *)(param_2 + 4) - fVar12,*(float *)param_2 - fVar17);
          local_270 = CONCAT44(local_270._4_4_,*(float *)(param_2 + 8) - fVar19);
          if ((*(float *)(param_2 + 4) - fVar12 == 0.0 && *(float *)param_2 - fVar17 == 0.0) &&
             (*(float *)(param_2 + 8) - fVar19 == 0.0)) {
            local_278 = *(undefined8 *)(this + 0x14);
            local_270 = *(undefined8 *)(this + 0x1c);
          }
          else {
            rglVec3::normalize((rglVec3 *)&local_278);
            fVar17 = *(float *)(this + 0x44);
            fVar12 = *(float *)(this + 0x48);
            fVar19 = *(float *)(this + 0x4c);
          }
          local_260 = fVar19 + (float)local_270 * 0.8;
          local_268 = CONCAT44(fVar12 + local_278._4_4_ * 0.8,(float)local_278 * 0.8 + fVar17);
          rglScene::get_ground_height_at
                    ((rglScene *)*cur_mission,(rglVec3 *)&local_268,&local_2a4,&local_298);
          if ((local_2ac - local_2a4 < -0.2) || (0.25 <= local_2ac - local_2a4)) {
            local_2ac = *(float *)(this + 0x4c);
            uVar11 = *(undefined8 *)(this + 0x4c);
            fVar18 = 0.0;
            *(undefined8 *)param_2 = *(undefined8 *)(this + 0x44);
            local_2a0 = *(rglQuad **)(this + 0x370);
            *(undefined8 *)(param_2 + 8) = uVar11;
          }
        }
        goto LAB_0109f77b;
      }
      local_268 = *(long *)(this + 0x2f4);
      fVar12 = (float)rglVec2::normalize((rglVec2 *)&local_268);
      fVar17 = *(float *)(local_2a0 + 0xd8) * 1.6 +
               (float)(~-(uint)(0.0 < fVar18) & 0x3f19999a | -(uint)(0.0 < fVar18) & 0x40000000);
      if (fVar12 <= fVar17) goto LAB_0109f77b;
      fVar12 = local_268._4_4_ * fVar17;
      fVar19 = *(float *)(this + 0x2f8);
      *(float *)(this + 0x2f8) = fVar12;
      *(float *)(this + 0x2f4) = fVar17 * (float)local_268;
      *(float *)(this + 0x9450) = (fVar19 - fVar12) + *(float *)(this + 0x9450);
    }
    iVar8 = basic_game._32304_4_;
    if (fVar18 <= param_1 * fVar12 + 0.5) {
      if (fVar18 < -1.5) {
        uVar11 = *(undefined8 *)(this + 0x4c);
        *(undefined8 *)param_2 = *(undefined8 *)(this + 0x44);
        local_2a0 = *(rglQuad **)(this + 0x370);
        *(undefined8 *)(param_2 + 8) = uVar11;
        fVar12 = *(float *)(param_2 + 8);
      }
      else {
        if (bVar1) goto LAB_0109fc22;
        *(float *)(param_2 + 8) = local_2ac;
        if ((fVar18 < -0.06) || (fVar12 = local_2ac, 0.06 < fVar18)) {
          *(float *)(this + 0x2ec) = fVar18 + *(float *)(this + 0x2ec);
          fVar12 = *(float *)(param_2 + 8);
        }
      }
    }
    else {
      if (!bVar1) {
        if ((*(int *)(this + 0x2a8) != 1) ||
           (((fVar18 <= 2.5 && (*(float *)(cur_mission + 0x1af4) - 1.5 <= local_2ac)) ||
            (5.0 <= fVar12)))) {
          if (basic_game._32304_4_ != 1) {
            *(uint *)(this + 0x134) = *(uint *)(this + 0x134) & 0xfffffffe;
            if (1.5 < fVar18) {
              if (*(int *)(this + 0x2c) == 0) goto LAB_010a099a;
              goto LAB_0109f7f2;
            }
            if (1 < iVar8 - 2U) goto LAB_0109fc22;
            MPL_event::MPL_event((MPL_event *)&local_268);
            if (1.5 < fVar18) goto LAB_0109f81a;
LAB_010a08ac:
            uVar4 = 0;
LAB_0109f82b:
            local_298 = (rglQuad *)CONCAT44(local_298._4_4_,uVar4);
            Network_manager::get_add_fall_event
                      ((Network_manager *)&network_manager,(MPL_event *)&local_268,
                       (int *)(this + 0xc),(uint *)&local_298);
            Server_network::broadcast_event_to_players_on_map_except_player
                      ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268,(int *)(this + 0x3c))
            ;
            fVar12 = *(float *)(param_2 + 8);
            goto LAB_0109f870;
          }
          uVar5 = *(uint *)(cur_mission + 0x1a);
          if (((*(uint *)(this + 0xc) == uVar5) ||
              (((-1 < (int)uVar5 && ((int)uVar5 < *(int *)((long)cur_mission + 0xc))) &&
               ((lVar7 = (ulong)(uVar5 & 0xf) * 0x94c0 +
                         *(long *)(cur_mission[5] + (ulong)(uVar5 >> 4) * 8),
                *(int *)(lVar7 + 8) != 0 && (*(uint *)(this + 0xc) == *(uint *)(lVar7 + 0x120)))))))
             && ((*(uint *)(this + 0x134) = *(uint *)(this + 0x134) & 0xfffffffe, 1.5 < fVar18 &&
                 (*(int *)(this + 0x2c) == 0)))) {
LAB_010a099a:
            local_298 = (rglQuad *)CONCAT44(local_298._4_4_,4);
            local_2a4 = 0.0;
            set_action_channel(this,(int *)&local_2a4,(int *)&local_298);
            iVar8 = basic_game._32304_4_;
LAB_0109f7f2:
            if (iVar8 - 2U < 2) {
              MPL_event::MPL_event((MPL_event *)&local_268);
LAB_0109f81a:
              if (*(int *)(this + 0x2c) != 0) goto LAB_010a08ac;
              uVar4 = 1;
              goto LAB_0109f82b;
            }
          }
        }
        else {
          uVar11 = *(undefined8 *)(this + 0x4c);
          *(undefined8 *)param_2 = *(undefined8 *)(this + 0x44);
          local_2a0 = *(rglQuad **)(this + 0x370);
          *(undefined8 *)(param_2 + 8) = uVar11;
        }
      }
LAB_0109fc22:
      fVar12 = *(float *)(param_2 + 8);
    }
  }
LAB_0109f870:
  fVar18 = 0.0;
  if (param_1 <= 1e-05) goto LAB_0109f9d0;
  fVar12 = fVar12 - *(float *)(this + 0x4c);
  fVar17 = *(float *)(param_2 + 4) - *(float *)(this + 0x48);
  fVar19 = *(float *)param_2 - *(float *)(this + 0x44);
  fVar20 = param_1 * 5.0;
  if ((0.0 <= (float)((&rgl_cur_msec)[*(int *)(this + 0x140)] - *(long *)(this + 0x148)) / 100000.0)
     || (((byte)this[0x134] & 1) != 0)) {
    fVar13 = 1.0 / param_1;
    fVar14 = fVar13 * fVar19;
    fVar16 = fVar13 * fVar12;
    fVar13 = fVar13 * fVar17;
    *(float *)(this + 0x9210) = fVar14;
    *(float *)(this + 0x9218) = fVar16;
    *(float *)(this + 0x9214) = fVar13;
  }
  else {
    fVar14 = 1.0 / param_1;
    fVar13 = (*(float *)(param_9 + 4) * param_1 - fVar17) * fVar14;
    fVar16 = (param_1 * *(float *)(param_9 + 8) - fVar12) * fVar14;
    fVar14 = (param_1 * *(float *)param_9 - fVar19) * fVar14;
    *(float *)(this + 0x9214) = fVar13;
    *(float *)(this + 0x9218) = fVar16;
    *(float *)(this + 0x9210) = fVar14;
  }
  fVar15 = 1.0 - fVar20;
  bVar1 = fVar19 != 0.0;
  bVar2 = fVar17 != 0.0;
  *(float *)(this + 0x9228) = fVar16 * fVar20 + *(float *)(this + 0x9228) * fVar15;
  bVar3 = fVar12 != 0.0;
  *(float *)(this + 0x9224) = fVar13 * fVar20 + *(float *)(this + 0x9224) * fVar15;
  *(float *)(this + 0x9220) = fVar15 * *(float *)(this + 0x9220) + fVar14 * fVar20;
  if ((*(float *)param_3 == 0.0) && ((*(float *)(param_3 + 4) != 0.0) < ((bVar2 || bVar1) || bVar3))
     ) goto LAB_0109f9d0;
  if ((bVar2 || bVar1) || bVar3) {
    fVar17 = fVar19 * fVar19 + fVar17 * fVar17 + fVar12 * fVar12;
    fVar12 = SQRT(fVar17);
    if (NAN(fVar12)) {
      fVar12 = sqrtf(fVar17);
    }
    fVar12 = fVar12 / param_1;
    fVar17 = *(float *)(this + 0x2f8);
    if (fVar17 <= fVar12) goto LAB_0109f9d0;
LAB_0109fef1:
    iVar8 = *(int *)(this + 0x2c);
    fVar19 = (fVar17 - fVar12) + *(float *)(this + 0x9450);
    *(float *)(this + 0x9450) = fVar19;
    if (iVar8 == 1) {
      if (((((3.0 < fVar17) && (fVar12 < 4.1)) && (5.2 < fVar19)) &&
          ((param_7 && (fVar12 = fVar18, !param_8)))) && (basic_game._32304_4_ != 1)) {
        local_298._0_4_ = 0x22f;
        local_2a4 = 0.0;
        set_action_channel(this,(int *)&local_2a4,(int *)&local_298);
        local_2a4 = (float)CONCAT31(local_2a4._1_3_,1);
        local_298 = (rglQuad *)CONCAT44(local_298._4_4_,4);
        setup_sound_sample(this,(int *)&local_298,(bool *)&local_2a4);
        iVar8 = *(int *)(this + 0x2c);
        goto LAB_0109ff17;
      }
LAB_010a0786:
      *(float *)(this + 0x2f8) = fVar12;
    }
    else {
LAB_0109ff17:
      if (iVar8 != 0) goto LAB_010a0786;
      *(float *)(this + 0x2f8) =
           *(float *)(this + 0x2f8) - (*(float *)(this + 0x2f8) - fVar12) * 9.9 * param_1;
    }
    if ((bVar2 || bVar1) || bVar3) goto LAB_0109f9d0;
  }
  else {
    fVar17 = *(float *)(this + 0x2f8);
    fVar12 = fVar18;
    if (0.0 < fVar17) goto LAB_0109fef1;
  }
  *(undefined4 *)(this + 0x2f4) = 0;
  *(undefined4 *)(this + 0x2f8) = 0;
LAB_0109f9d0:
  if ((0.0 < ABS(param_5)) && (param_4 == 0.0)) {
    fVar12 = *(float *)(this + 0x24) - param_5;
    *(float *)(this + 0x24) = fVar12;
    if (fVar12 < -3.1415927) {
      do {
        fVar12 = fVar12 + 6.2831855;
      } while (fVar12 < -3.1415927);
      *(float *)(this + 0x24) = fVar12;
    }
    if (3.1415927 < fVar12) {
      do {
        fVar12 = fVar12 - 6.2831855;
      } while (3.1415927 < fVar12);
      *(float *)(this + 0x24) = fVar12;
    }
    sincosf(fVar12,local_2bc,&local_2c0);
    *(undefined4 *)(this + 0x1c) = 0;
    *(float *)(this + 0x18) = local_2bc[0] * 0.0 + local_2c0;
    *(float *)(this + 0x14) = local_2c0 * 0.0 - local_2bc[0];
  }
  if ((-9000.0 < *(float *)(param_2 + 8)) && (*(float *)(param_2 + 8) < 9000.0)) {
    uVar11 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(this + 0x44) = *(undefined8 *)param_2;
    uVar4 = basic_game._32304_4_;
    *(undefined8 *)(this + 0x4c) = uVar11;
    if (uVar4 - 2 < 2) {
      FUN_0107d660(this);
    }
    *(rglQuad **)(this + 0x370) = local_2a0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

