// Agent::update_visibility()  Linux 0x10d4870

/* Agent::update_visibility() */

void __thiscall Agent::update_visibility(Agent *this)

{
  float fVar1;
  rglSkeleton *this_00;
  long lVar2;
  rglMesh *prVar3;
  long *plVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  hkpPhantom *phVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  Agent *pAVar14;
  int iVar15;
  undefined8 *puVar16;
  long in_FS_OFFSET;
  bool bVar17;
  float fVar18;
  ulong local_4b0;
  int local_4a0;
  int local_49c;
  hkpRigidBody local_498 [48];
  float local_468;
  float local_268;
  float local_264;
  float local_260;
  float local_238;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((((*(int *)(this + 0x939c) == 1) && (uVar7 = *(uint *)(this + 0x124), -1 < (int)uVar7)) &&
       ((int)uVar7 < *(int *)(cur_mission + 0xc))) &&
      ((*(int *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar7 >> 4) * 8) + 8) != 0 &&
       (*(int *)(this + 0x2c) == 1)))) &&
     (3.0 < (float)((&rgl_cur_msec)[*(int *)(this + 0x92f0)] - *(long *)(this + 0x92f8)) / 100000.0)
     ) {
    if (basic_game._32304_4_ - 2 < 2) {
      MPL_event::MPL_event((MPL_event *)local_498);
      lVar8 = (ulong)(*(uint *)(this + 0x124) & 0xf) * 0x94c0 +
              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(*(uint *)(this + 0x124) >> 4) * 8);
      local_49c = -1;
      Network_manager::get_change_horse_agent_id_event
                ((Network_manager *)&network_manager,(MPL_event *)local_498,(int *)(this + 0x124),
                 &local_49c,(int *)(lVar8 + 0x68),(int *)(lVar8 + 0x6c),(int *)(lVar8 + 0x70));
      Server_network::broadcast_event_to_players_on_map
                ((Server_network *)&DAT_044de8b0,(MPL_event *)local_498);
      MPL_event::MPL_event((MPL_event *)&local_268);
      local_49c = -1;
      Network_manager::get_change_rider_agent_id_event
                ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(this + 0xc),
                 &local_49c);
      Server_network::broadcast_event_to_players_on_map
                ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268);
    }
    if (basic_game._32304_4_ != 1) {
      *(undefined4 *)
       ((ulong)(*(uint *)(this + 0x124) & 0xf) * 0x94c0 +
        *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(*(uint *)(this + 0x124) >> 4) * 8) + 0x120
       ) = 0xffffffff;
      *(undefined4 *)(this + 0x124) = 0xffffffff;
      *(undefined4 *)(this + 0x939c) = 2;
    }
  }
  if (*(int *)(this + 0x9384) != 3) goto LAB_010d48ad;
  if ((*(hkpCharacterProxy **)(this + 0x7f0) != (hkpCharacterProxy *)0x0) &&
     (rgl_physics_manager._48_8_ != 0)) {
    lVar8 = hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
    rglPhysicsManager::set_collidable_filter
              ((rglPhysicsManager *)rgl_physics_manager,lVar8 + 0x20,10);
    hkpCharacterProxy::setLinearVelocity
              (*(hkpCharacterProxy **)(this + 0x7f0),(hkVector4f *)(g_vectorfConstants + 0x20));
    uVar9 = hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
    hkpWorld::updateCollisionFilterOnPhantom((hkpWorld *)rgl_physics_manager._48_8_,uVar9,0);
  }
  if (*(int *)(this + 0x939c) != 0) {
    fade_out_entity(this);
    *(undefined4 *)(this + 0x34) = 2;
    if (*(int *)(this + 0x2c) == 1) {
      uVar7 = *(uint *)(this + 0x124);
      if (((((int)uVar7 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar7)) ||
          (pAVar14 = (Agent *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar7 >> 4) * 8)),
          *(int *)(pAVar14 + 8) == 0)) || (*(int *)(pAVar14 + 0x939c) != 0)) goto LAB_010d48ad;
      fade_out_entity(pAVar14);
      uVar7 = *(uint *)(this + 0x124);
    }
    else {
      uVar7 = *(uint *)(this + 0x120);
      if ((((int)uVar7 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar7)) ||
         (pAVar14 = (Agent *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar7 >> 4) * 8)),
         *(int *)(pAVar14 + 8) == 0)) goto LAB_010d48ad;
      fade_out_entity(pAVar14);
      uVar7 = *(uint *)(this + 0x120);
    }
    *(undefined4 *)
     ((ulong)(uVar7 & 0xf) * 0x94c0 +
      *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar7 >> 4) * 8) + 0x34) = 2;
    goto LAB_010d48ad;
  }
  if (*(int *)(this + 0x93c0) == 0) {
    if (this[0x9388] == (Agent)0x0) {
      fVar18 = (float)((&rgl_cur_msec)[*(int *)(this + 0x92f0)] - *(long *)(this + 0x92f8)) /
               100000.0;
      if (3.0 < fVar18) {
        if (*(int *)(this + 0x34) != 1) {
          if (*(int *)(this + 0x2c) == 0) {
            make_hands_parallel_to_ground(this);
          }
          this_00 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
          if (this_00[0x98] == (rglSkeleton)0x0) {
            uVar12 = 0;
            rglSkeleton::setup_frames(this_00);
            lVar8 = *(long *)(this_00 + 0x40);
            if (*(long *)(this_00 + 0x48) - lVar8 >> 3 != 0) {
              do {
                lVar11 = uVar12 * 8;
                uVar12 = uVar12 + 1;
                rglSkeleton::deform_mesh(this_00,*(rglMesh **)(lVar8 + lVar11),true);
                lVar8 = *(long *)(this_00 + 0x40);
              } while (uVar12 < (ulong)(*(long *)(this_00 + 0x48) - lVar8 >> 3));
            }
            lVar11 = *(long *)(this_00 + 0x60);
            lVar8 = *(long *)(this_00 + 0x58);
            local_4b0 = 0;
            if (lVar11 - lVar8 >> 3 != 0) {
              do {
                iVar15 = 0;
                lVar2 = *(long *)(lVar8 + local_4b0 * 8);
                puVar13 = (ulong *)(lVar2 + 0x50);
                if (0 < *(int *)(lVar2 + 0xc0)) {
                  do {
                    puVar16 = (undefined8 *)puVar13[-1];
                    if (puVar16 < (undefined8 *)*puVar13) {
                      do {
                        prVar3 = (rglMesh *)*puVar16;
                        puVar16 = puVar16 + 1;
                        rglSkeleton::deform_mesh(this_00,prVar3,true);
                      } while (puVar16 < (undefined8 *)*puVar13);
                    }
                    iVar15 = iVar15 + 1;
                    puVar13 = puVar13 + 3;
                  } while (iVar15 < *(int *)(lVar2 + 0xc0));
                  lVar8 = *(long *)(this_00 + 0x58);
                  lVar11 = *(long *)(this_00 + 0x60);
                }
                local_4b0 = local_4b0 + 1;
              } while (local_4b0 < (ulong)(lVar11 - lVar8 >> 3));
            }
          }
          uVar5 = basic_game._32304_4_;
          this_00[0x98] = (rglSkeleton)0x1;
          if ((((uVar5 != 1) &&
               ((uVar5 != 0 || (*(int *)(this + 0xc) != *(int *)(cur_mission + 0xd0))))) &&
              (lVar8 = *(long *)(this + 0xa38), -1.0 <= *(float *)(lVar8 + 0x98))) &&
             ((-1.0 <= *(float *)(lVar8 + 0x9c) && (-1.0 <= *(float *)(lVar8 + 0xa0))))) {
            leave_items_to_ground(this);
          }
        }
        Mission::add_corpse_to_fade(cur_mission,this,false,false);
        *(undefined4 *)(this + 0x9384) = 4;
        this[0x9388] = (Agent)0x1;
        *(undefined8 *)(this + 0x92f8) = (&rgl_cur_msec)[*(int *)(this + 0x92f0)];
        if (*(int *)(this + 0x93c0) != 0) goto LAB_010d4960;
        goto LAB_010d4ec5;
      }
      if ((((int)rgl_config._68_4_ <= (int)rgl_physics_manager._24_4_) || (fVar18 <= 0.0)) ||
         ((float)((&rgl_cur_msec)[*(int *)(this + 0x9420)] - *(long *)(this + 0x9428)) / 100000.0 <=
          0.0)) goto LAB_010d4ec5;
      setup_rag_doll(this);
      if (*(int *)(this + 0x93c0) != 0) goto LAB_010d4960;
    }
    else {
LAB_010d4ec5:
      if (*(int *)(this + 0x93c0) != 0) {
        fVar18 = (float)((&rgl_cur_msec)[*(int *)(this + 0x9420)] - *(long *)(this + 0x9428)) /
                 100000.0;
        goto LAB_010d4f66;
      }
    }
  }
  else {
LAB_010d4960:
    iVar15 = *(int *)(this + 0x93c4);
    if (iVar15 < 0) {
      fVar18 = (float)((&rgl_cur_msec)[*(int *)(this + 0x9420)] - *(long *)(this + 0x9428)) /
               100000.0;
    }
    else {
      fVar18 = (float)((&rgl_cur_msec)[*(int *)(this + 0x9420)] - *(long *)(this + 0x9428)) /
               100000.0;
      if ((rgl_config._340_4_ != 0) && (fVar18 < 0.35)) {
        if ((int)rgl_physics_manager._28_4_ < 1) {
LAB_010d4ba1:
          fVar1 = *(float *)(this + 0x93d8);
        }
        else {
          fVar1 = *(float *)(this + 0x93d8);
          if (fVar1 < 0.025) {
            lVar11 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
            lVar8 = *(long *)(lVar11 + 0x240 + (long)iVar15 * 0x248);
            if (lVar8 != 0) {
              local_49c = -1;
              fVar18 = ((0.35 - fVar18) / 0.35) * 85.0;
              local_4a0 = iVar15;
              while( true ) {
                if (lVar8 != 0) {
                  local_260 = *(float *)(this + 0x93d0) * fVar18 * 0.85;
                  local_264 = *(float *)(this + 0x93cc) * fVar18 * 0.85;
                  local_268 = fVar18 * *(float *)(this + 0x93c8) * 0.85;
                  ragdoll_recursive_add_force((rglVec3 *)this,(int *)&local_268,&local_4a0);
                  lVar11 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
                }
                local_49c = local_4a0;
                local_4a0 = *(int *)(lVar11 + 0x220 + (long)local_4a0 * 0x248);
                if (local_4a0 < 0) break;
                lVar8 = *(long *)(lVar11 + 0x240 + (long)local_4a0 * 0x248);
              }
              *(undefined4 *)(this + 0x93d8) = 0x3ccccccd;
            }
            rglPhysicsManager::get_ragdoll_bone_global_frame(local_498);
            rglPhysicsManager::get_ragdoll_bone_global_frame((hkpRigidBody *)&local_268);
            if (((local_468 < -1e+06) || (1e+06 <= local_468)) ||
               ((local_238 < -1e+06 || (1e+06 <= local_238)))) {
              end_rag_doll(this,true);
            }
            goto LAB_010d4ba1;
          }
        }
        *(float *)(this + 0x93d8) = fVar1 - DAT_019dcd18;
        goto LAB_010d4ec5;
      }
    }
LAB_010d4f66:
    if ((((this[0x93f4] != (Agent)0x0) && (10.0 < fVar18)) || (30.0 < fVar18)) ||
       ((1.0 < fVar18 &&
        (cVar6 = rglPhysicsManager::check_world_frozen
                           ((rglPhysicsManager *)rgl_physics_manager,*(int *)(this + 0x93f8)),
        cVar6 != '\0')))) {
      end_rag_doll(this,false);
    }
  }
  if ((*(hkpCharacterProxy **)(this + 0x7f0) != (hkpCharacterProxy *)0x0) &&
     (*(int *)(this + 0x9384) == 4)) {
    phVar10 = (hkpPhantom *)
              hkpCharacterProxy::getShapePhantom(*(hkpCharacterProxy **)(this + 0x7f0));
    rglPhysicsManager::remove_phantom((rglPhysicsManager *)rgl_physics_manager,phVar10);
    plVar4 = *(long **)(this + 0x7f0);
    if (*(short *)((long)plVar4 + 10) != 0) {
      do {
        uVar7 = *(uint *)(plVar4 + 1);
        LOCK();
        bVar17 = uVar7 == *(uint *)(plVar4 + 1);
        if (bVar17) {
          *(uint *)(plVar4 + 1) = uVar7 & 0xffff0000 | uVar7 - 1 & 0xffff;
        }
        UNLOCK();
      } while (!bVar17);
      if ((short)(uVar7 - 1) == 0) {
        (**(code **)(*plVar4 + 0x20))();
      }
    }
    *(undefined8 *)(this + 0x7f0) = 0;
  }
LAB_010d48ad:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

