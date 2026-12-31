// Agent::start_up(bool)  Linux 0x10cf840

/* Agent::start_up(bool) */

void __thiscall Agent::start_up(Agent *this,bool param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  _List_node_base *p_Var7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long in_FS_OFFSET;
  float fVar19;
  float fVar20;
  long local_70;
  long local_60;
  int local_50;
  int local_4c;
  float local_44;
  long local_40;
  
  *(undefined8 *)(this + 0x370) = 0;
  uVar9 = *(undefined8 *)(this + 0x44);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(undefined8 *)(this + 0x4c);
  *(undefined4 *)(this + 0x9258) = 0;
  *(undefined4 *)(this + 0x9260) = 0;
  *(undefined4 *)(this + 0x9264) = 0;
  *(undefined4 *)(this + 0x925c) = 0;
  if (this[0x929c] == (Agent)0x0) {
    iVar16 = 0;
    do {
      iVar16 = iVar16 + 1;
      if ((iVar16 == 0x1e) || (iVar16 == 0x3c)) {
        *(undefined8 *)(this + 0x44) = uVar9;
        *(undefined8 *)(this + 0x4c) = uVar1;
      }
      rglScene::get_ground_height_at
                ((rglScene *)*cur_mission,(rglVec3 *)(this + 0x44),&local_44,
                 (rglQuad **)(this + 0x370));
      if (*(long *)(this + 0x370) != 0) goto LAB_010cf90d;
      uVar12 = vc_rand_seed * 0x343fd + 0x269ec3;
      vc_rand_seed = uVar12 * 0x343fd + 0x269ec3;
      uVar13 = vc_rand_seed >> 0x10;
      *(float *)(this + 0x44) =
           ((float)((uVar12 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.01 +
           *(float *)(this + 0x44);
      *(float *)(this + 0x48) =
           ((float)((uVar13 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) * 0.01 + *(float *)(this + 0x48);
    } while (iVar16 != 100);
    uVar9 = rglScene::get_first_quad_part_for_ground((rglScene *)*cur_mission);
    *(undefined8 *)(this + 0x370) = uVar9;
    local_44 = 10.0;
LAB_010cf90d:
    *(float *)(this + 0x4c) = local_44;
  }
  else {
    lVar2 = *cur_mission;
    if (*(int *)(lVar2 + 8) < 1) {
      lVar10 = 0;
    }
    else {
      local_60 = 0;
      local_4c = 0;
      lVar17 = 0;
      do {
        lVar10 = lVar17;
        if (0 < *(int *)(lVar2 + 0xc)) {
          lVar15 = *(long *)(lVar2 + 0x28);
          local_70 = 0;
          local_50 = 0;
          do {
            lVar10 = local_70 + *(long *)(lVar15 + local_60);
            plVar6 = *(long **)(lVar10 + 0x18);
            if (plVar6 != (long *)(lVar10 + 0x18)) {
              do {
                iVar16 = (**(code **)(*(long *)plVar6[2] + 0x10))();
                if (iVar16 == 2) {
                  lVar10 = plVar6[2];
                  fVar19 = *(float *)(lVar10 + 0xd8);
                  if (0.35 <= fVar19) goto LAB_010cff90;
                  if (lVar17 == 0) {
                    lVar17 = lVar10;
                  }
                  else if (*(float *)(lVar17 + 0xd8) <= fVar19 &&
                           fVar19 != *(float *)(lVar17 + 0xd8)) {
                    lVar17 = lVar10;
                  }
                }
                else {
                  iVar16 = (**(code **)(*(long *)plVar6[2] + 0x10))();
                  if (iVar16 == 3) {
                    lVar15 = plVar6[2];
                    if (0 < *(int *)(lVar15 + 0x58)) {
                      lVar18 = 0;
                      iVar16 = 0;
                      do {
                        iVar5 = (**(code **)(**(long **)(*(long *)(lVar15 + 0x50) + lVar18) + 0x10))
                                          ();
                        if (iVar5 == 2) {
                          lVar10 = *(long *)(*(long *)(lVar15 + 0x50) + lVar18);
                          fVar19 = *(float *)(lVar10 + 0xd8);
                          if (0.35 <= fVar19) goto LAB_010cff90;
                          if (lVar17 == 0) {
                            lVar17 = lVar10;
                          }
                          else if (*(float *)(lVar17 + 0xd8) <= fVar19 &&
                                   fVar19 != *(float *)(lVar17 + 0xd8)) {
                            lVar17 = lVar10;
                          }
                        }
                        iVar16 = iVar16 + 1;
                        lVar18 = lVar18 + 8;
                      } while (iVar16 < *(int *)(lVar15 + 0x58));
                    }
                  }
                }
                plVar6 = (long *)*plVar6;
                lVar15 = *(long *)(lVar2 + 0x28);
              } while (plVar6 != (long *)(local_70 + *(long *)(lVar15 + local_60) + 0x18));
            }
            local_50 = local_50 + 1;
            local_70 = local_70 + 0x50;
            lVar10 = lVar17;
          } while (local_50 < *(int *)(lVar2 + 0xc));
        }
        local_4c = local_4c + 1;
        local_60 = local_60 + 8;
        lVar17 = lVar10;
      } while (local_4c < *(int *)(lVar2 + 8));
    }
LAB_010cff90:
    plVar6 = *(long **)(this + 0xa38);
    *(long *)(this + 0x370) = lVar10;
    local_44 = 1e+08;
    if (*(code **)(*plVar6 + 0x38) == rglEntity::set_radius) {
      *(undefined4 *)((long)plVar6 + 0x104) = 0x4cbebc20;
      *(float *)((long)plVar6 + 0xd4) = *(float *)((long)plVar6 + 0xf4) - 1e+08;
      *(float *)((long)plVar6 + 0xe4) = *(float *)((long)plVar6 + 0xf4) + 1e+08;
      *(float *)(plVar6 + 0x1b) = *(float *)(plVar6 + 0x1f) - 1e+08;
      *(float *)(plVar6 + 0x1d) = *(float *)(plVar6 + 0x1f) + 1e+08;
      *(float *)((long)plVar6 + 0xdc) = *(float *)((long)plVar6 + 0xfc) - 1e+08;
      *(float *)((long)plVar6 + 0xec) = *(float *)((long)plVar6 + 0xfc) + 1e+08;
    }
    else {
      (**(code **)(*plVar6 + 0x38))(plVar6,&local_44,1);
      plVar6 = *(long **)(this + 0xa38);
    }
    *(uint *)(plVar6 + 0x2f) = *(uint *)(plVar6 + 0x2f) | 0x10;
  }
  if (param_1) {
    *(undefined4 *)(this + 0xa80) = 0x40a00000;
    uVar12 = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar13 = uVar12 * 0x343fd + 0x269ec3;
    uVar14 = uVar13 * 0x343fd + 0x269ec3;
    fVar19 = (float)((uVar12 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
    *(float *)(this + 0x8b74) = fVar19 + fVar19;
    vc_rand_seed = uVar14 * 0x343fd + 0x269ec3;
    uVar12 = vc_rand_seed >> 0x10;
    fVar19 = (float)((uVar13 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
    *(float *)(this + 0x8b78) = fVar19 + fVar19;
    fVar19 = (float)((uVar14 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
    *(float *)(this + 0x8b7c) = fVar19 + fVar19;
    fVar19 = (float)((uVar12 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
    *(float *)(this + 0x8b80) = fVar19 + fVar19;
    if (*(int *)(this + 0x2c) == 0) {
      *(undefined4 *)(this + 300) = 1;
      if (*(int *)(this + 0x30) != 0) {
        *(undefined4 *)(this + 300) = 0;
      }
      *(undefined4 *)(this + 0x130) = 0x4a;
    }
  }
  *(undefined8 *)(this + 0x9128) = *(undefined8 *)(this + 0x4c);
  *(undefined8 *)(this + 0x9120) = *(undefined8 *)(this + 0x44);
  update_entity_parameters(this);
  plVar4 = cur_mission;
  plVar6 = *(long **)(this + 0x9468);
  if (plVar6 == (long *)0x0) {
    uVar12 = *(uint *)(cur_mission + 0xb3a6);
    fVar19 = *(float *)(this + 0x48) / *(float *)(cur_mission + 0xb3a3);
    if (fVar19 <= 0.0) {
      fVar19 = fVar19 - 0.9999999;
    }
    fVar20 = *(float *)(this + 0x44) / *(float *)(cur_mission + 0xb3a3);
    uVar13 = (int)fVar19 & *(uint *)((long)cur_mission + 0x59d34);
    if (fVar20 <= 0.0) {
      fVar20 = fVar20 - 0.9999999;
    }
    plVar6 = (long *)(*(long *)(cur_mission[0xb3a5] + (long)(int)(uVar12 & (int)fVar20) * 8) +
                     (long)(int)uVar13 * 8);
    plVar11 = (long *)cur_mission[0xb3ab];
    if (plVar11 == (long *)0x0) {
      if (0x7f0000000000000 < (ulong)(long)(int)cur_mission[0xb3aa]) {
LAB_010d01f4:
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      plVar11 = operator_new__((long)(int)cur_mission[0xb3aa] << 4);
      p_Var7 = ::operator_new(0x18);
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(long **)(p_Var7 + 0x10) = plVar11;
      std::__detail::_List_node_base::_M_hook(p_Var7);
      iVar16 = (int)plVar4[0xb3aa];
      plVar4[0xb3a9] = plVar4[0xb3a9] + 1;
      if (1 < iVar16) {
        plVar8 = plVar11 + 2;
        do {
          plVar8[-2] = (long)plVar8;
          plVar8 = plVar8 + 2;
        } while (plVar8 != plVar11 + ((ulong)(iVar16 - 2) + 2) * 2);
      }
      plVar11[(long)iVar16 * 2 + -2] = 0;
    }
    plVar4[0xb3ab] = *plVar11;
    lVar2 = *plVar6;
    plVar11[1] = (long)this;
    *plVar11 = lVar2;
    *plVar6 = (long)plVar11;
    *(uint *)(this + 0x9460) = uVar12 & (int)fVar20;
    *(uint *)(this + 0x9464) = uVar13;
    *(long **)(this + 0x9468) = plVar11;
    goto LAB_010cfd9b;
  }
  fVar19 = *(float *)(this + 0x48) / *(float *)(cur_mission + 0xb3a3);
  if (fVar19 <= 0.0) {
    fVar19 = fVar19 - 0.9999999;
  }
  fVar20 = *(float *)(this + 0x44) / *(float *)(cur_mission + 0xb3a3);
  uVar12 = *(uint *)((long)cur_mission + 0x59d34) & (int)fVar19;
  if (fVar20 <= 0.0) {
    fVar20 = fVar20 - 0.9999999;
  }
  uVar13 = *(uint *)(cur_mission + 0xb3a6) & (int)fVar20;
  if ((uVar13 == *(uint *)(this + 0x9460)) && (uVar12 == *(uint *)(this + 0x9464)))
  goto LAB_010cfd9b;
  lVar2 = cur_mission[0xb3a5];
  plVar11 = (long *)(*(long *)(lVar2 + (long)(int)*(uint *)(this + 0x9460) * 8) +
                    (long)(int)*(uint *)(this + 0x9464) * 8);
  plVar8 = (long *)*plVar11;
  if (plVar8 == plVar6) {
LAB_010cfd48:
    *plVar11 = *plVar6;
    *plVar6 = plVar4[0xb3ab];
    plVar4[0xb3ab] = (long)plVar6;
    *(uint *)(this + 0x9460) = uVar13;
    *(uint *)(this + 0x9464) = uVar12;
    plVar11 = (long *)(*(long *)(lVar2 + (long)(int)uVar13 * 8) + (long)(int)uVar12 * 8);
  }
  else {
    if (plVar8 != (long *)0x0) {
      plVar3 = (long *)*plVar8;
      if (plVar6 == (long *)*plVar8) {
        plVar11 = plVar8;
      }
      else {
        do {
          if (plVar3 == (long *)0x0) goto LAB_010cfb42;
          plVar8 = (long *)*plVar3;
          plVar11 = plVar3;
          plVar3 = plVar8;
        } while (plVar6 != plVar8);
      }
      goto LAB_010cfd48;
    }
LAB_010cfb42:
    plVar6 = (long *)cur_mission[0xb3ab];
    *(uint *)(this + 0x9460) = uVar13;
    *(uint *)(this + 0x9464) = uVar12;
    plVar11 = (long *)(*(long *)(lVar2 + (long)(int)uVar13 * 8) + (long)(int)uVar12 * 8);
    if (plVar6 == (long *)0x0) {
      if (0x7f0000000000000 < (ulong)(long)(int)plVar4[0xb3aa]) goto LAB_010d01f4;
      plVar6 = operator_new__((long)(int)plVar4[0xb3aa] << 4);
      p_Var7 = ::operator_new(0x18);
      *(undefined8 *)p_Var7 = 0;
      *(undefined8 *)(p_Var7 + 8) = 0;
      *(long **)(p_Var7 + 0x10) = plVar6;
      std::__detail::_List_node_base::_M_hook(p_Var7);
      iVar16 = (int)plVar4[0xb3aa];
      plVar4[0xb3a9] = plVar4[0xb3a9] + 1;
      if (1 < iVar16) {
        plVar8 = plVar6 + 2;
        do {
          plVar8[-2] = (long)plVar8;
          plVar8 = plVar8 + 2;
        } while (plVar6 + ((ulong)(iVar16 - 2) + 2) * 2 != plVar8);
      }
      plVar6[(long)iVar16 * 2 + -2] = 0;
    }
  }
  plVar4[0xb3ab] = *plVar6;
  lVar2 = *plVar11;
  plVar6[1] = (long)this;
  *plVar6 = lVar2;
  *plVar11 = (long)plVar6;
  *(long **)(this + 0x9468) = plVar6;
LAB_010cfd9b:
  if (*(long *)(this + 0x7f0) != 0) {
    rglPhysicsManager::set_character_position
              (*(rglPhysicsManager **)(this + 0x44),*(undefined8 *)(this + 0x4c),rgl_physics_manager
               ,*(long *)(this + 0x7f0),1);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

