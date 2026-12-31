// Server_network::send_existing_objects_to_player(int const&)  Linux 0xe9ed80

/* Server_network::send_existing_objects_to_player(int const&) */

void __thiscall Server_network::send_existing_objects_to_player(Server_network *this,int *param_1)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  Network_player *pNVar9;
  Network_player *pNVar10;
  uint uVar11;
  float fVar12;
  long in_FS_OFFSET;
  float local_484;
  float local_480;
  uint local_47c;
  MPL_event local_478 [560];
  MPL_event local_248 [552];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_47c = 0;
  do {
    MPL_event::MPL_event(local_248);
    Network_manager::get_team_data_event
              ((Network_manager *)&network_manager,local_248,(int *)&local_47c);
    Network_player::add_event_to_send
              ((Network_player *)(&DAT_03117f78 + (long)*param_1 * 0x40f2),local_248);
    local_47c = local_47c + 1;
  } while ((int)local_47c < 2);
  local_47c = 0;
  do {
    if (((&DAT_03117f78)[(long)(int)local_47c * 0x40f2] == 2) &&
       ((&DAT_03127310)[(long)(int)local_47c * 0x40f2] == 1)) {
      MPL_event::MPL_event(local_478);
      lVar6 = (long)(int)local_47c;
      lVar7 = lVar6 * 0x103c8;
      Network_manager::get_create_new_player_event
                ((MPL_event *)&network_manager,(int *)local_478,(rglString *)&local_47c,
                 (uint *)(&DAT_03127130 + lVar7),&DAT_03127260 + lVar6 * 0x40f2,
                 (ulonglong *)(&DAT_03127264 + lVar7),(int *)(&DAT_03127268 + lVar7),
                 &DAT_03127304 + lVar6 * 0x40f2,(ulonglong *)(&DAT_03127308 + lVar6 * 0x40f2));
      Network_player::add_event_to_send
                ((Network_player *)(&DAT_03117f78 + (long)*param_1 * 0x40f2),local_478);
      MPL_event::MPL_event(local_248);
      Network_manager::get_player_data_event
                ((Network_manager *)&network_manager,local_248,(int *)&local_47c);
      Network_player::add_event_to_send
                ((Network_player *)(&DAT_03117f78 + (long)*param_1 * 0x40f2),local_248);
    }
    local_47c = local_47c + 1;
  } while ((int)local_47c < 0xfa);
  uVar3 = 0;
  uVar4 = *(uint *)(cur_mission + 8);
  if (0 < (int)uVar4) {
    iVar1 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
    while ((iVar1 == 0 && (uVar3 = uVar3 + 1, uVar3 != uVar4))) {
      iVar1 = *(int *)((ulong)(uVar3 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar3 >> 4]
                      + 8);
    }
  }
LAB_00e9ef30:
  uVar11 = uVar3;
  while (local_47c = uVar11, (int)uVar3 < (int)uVar4) {
    MPL_event::MPL_event(local_248);
    Network_manager::get_create_new_agent_event
              ((Network_manager *)&network_manager,local_248,(int *)&local_47c);
    Network_player::add_event_to_send
              ((Network_player *)(&DAT_03117f78 + (long)*param_1 * 0x40f2),local_248);
    lVar6 = (ulong)(local_47c & 0xf) * 0x94c0 +
            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_47c >> 4) * 8);
    if (*(float *)(lVar6 + 0x91f0) != 1.0) {
      MPL_event::MPL_event(local_248);
      Network_manager::get_change_agent_modifier_event
                ((Network_manager *)&network_manager,local_248,0,local_47c,
                 *(float *)((ulong)(local_47c & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_47c >> 4) * 8) +
                           0x91f0));
      Network_player::add_event_to_send
                ((Network_player *)(&DAT_03117f78 + (long)*param_1 * 0x40f2),local_248);
      lVar6 = (ulong)(local_47c & 0xf) * 0x94c0 +
              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_47c >> 4) * 8);
    }
    if (*(float *)(lVar6 + 0x91f4) != 1.0) {
      MPL_event::MPL_event(local_248);
      Network_manager::get_change_agent_modifier_event
                ((Network_manager *)&network_manager,local_248,1,local_47c,
                 *(float *)((ulong)(local_47c & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_47c >> 4) * 8) +
                           0x91f4));
      Network_player::add_event_to_send
                ((Network_player *)(&DAT_03117f78 + (long)*param_1 * 0x40f2),local_248);
      lVar6 = (ulong)(local_47c & 0xf) * 0x94c0 +
              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_47c >> 4) * 8);
    }
    if (*(float *)(lVar6 + 0x91f8) != 1.0) {
      MPL_event::MPL_event(local_248);
      Network_manager::get_change_agent_modifier_event
                ((Network_manager *)&network_manager,local_248,2,local_47c,
                 *(float *)((ulong)(local_47c & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_47c >> 4) * 8) +
                           0x91f8));
      Network_player::add_event_to_send
                ((Network_player *)(&DAT_03117f78 + (long)*param_1 * 0x40f2),local_248);
      lVar6 = (ulong)(local_47c & 0xf) * 0x94c0 +
              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_47c >> 4) * 8);
    }
    if (*(float *)(lVar6 + 0x91fc) != 1.0) {
      MPL_event::MPL_event(local_248);
      Network_manager::get_change_agent_modifier_event
                ((Network_manager *)&network_manager,local_248,3,local_47c,
                 *(float *)((ulong)(local_47c & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_47c >> 4) * 8) +
                           0x91fc));
      Network_player::add_event_to_send
                ((Network_player *)(&DAT_03117f78 + (long)*param_1 * 0x40f2),local_248);
    }
    uVar3 = local_47c + 1;
    uVar4 = *(uint *)(cur_mission + 8);
    uVar11 = uVar3;
    if (((int)uVar3 < (int)uVar4) &&
       (*(int *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8) + 8) == 0)) {
      uVar11 = local_47c + 2;
      while (uVar3 = uVar11, uVar3 != uVar4) {
        uVar11 = uVar3 + 1;
        if (*(int *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8) + 8) != 0)
        goto LAB_00e9ef30;
      }
      uVar11 = uVar4;
    }
  }
  uVar3 = *(uint *)(cur_mission + 0x60);
  uVar4 = 0;
  lVar6 = cur_mission;
  if (0 < (int)uVar3) {
    iVar1 = *(int *)(**(long **)(cur_mission + 0x80) + 8);
    while ((iVar1 == 0 && (uVar4 = uVar4 + 1, uVar4 != uVar3))) {
      iVar1 = *(int *)((ulong)(uVar4 & 0xf) * 0x2110 + (*(long **)(cur_mission + 0x80))[uVar4 >> 4]
                      + 8);
    }
  }
LAB_00e9f320:
  local_47c = uVar4;
  while ((int)uVar4 < (int)uVar3) {
    uVar11 = uVar4;
    if (*(int *)((ulong)(uVar4 & 0xf) * 0x2110 +
                 *(long *)(*(long *)(lVar6 + 0x80) + (ulong)(uVar4 >> 4) * 8) + 0x206c) == 0) {
      MPL_event::MPL_event(local_248);
      Network_manager::get_create_new_missile_event
                ((Network_manager *)&network_manager,local_248,(int *)&local_47c);
      Network_player::add_event_to_send
                ((Network_player *)(&DAT_03117f78 + (long)*param_1 * 0x40f2),local_248);
      uVar3 = *(uint *)(cur_mission + 0x60);
      lVar6 = cur_mission;
      uVar11 = local_47c;
    }
    uVar4 = uVar11 + 1;
    local_47c = uVar4;
    if (((int)uVar4 < (int)uVar3) &&
       (*(int *)((ulong)(uVar4 & 0xf) * 0x2110 +
                 *(long *)(*(long *)(lVar6 + 0x80) + (ulong)(uVar4 >> 4) * 8) + 8) == 0)) {
      uVar11 = uVar11 + 2;
      while (uVar4 = uVar11, uVar4 != uVar3) {
        uVar11 = uVar4 + 1;
        if (*(int *)((ulong)(uVar4 & 0xf) * 0x2110 +
                     *(long *)(*(long *)(lVar6 + 0x80) + (ulong)(uVar4 >> 4) * 8) + 8) != 0)
        goto LAB_00e9f320;
      }
      local_47c = uVar3;
    }
  }
  fVar8 = *(float *)(lVar6 + 0xd990);
  fVar5 = 0.0;
  if (0 < (int)fVar8) {
    iVar1 = *(int *)(**(long **)(lVar6 + 0xd9b0) + 8);
    while ((iVar1 == 0 && (fVar5 = (float)((int)fVar5 + 1), fVar5 != fVar8))) {
      iVar1 = *(int *)((ulong)((uint)fVar5 & 0xf) * 0x2b8 +
                       (*(long **)(lVar6 + 0xd9b0))[(uint)fVar5 >> 4] + 8);
    }
  }
LAB_00e9f470:
  local_484 = fVar5;
  while ((int)fVar5 < (int)fVar8) {
    plVar2 = *(long **)(lVar6 + 0xd9b0);
    lVar7 = (ulong)((uint)fVar5 & 0xf) * 0x2b8 + plVar2[(uint)fVar5 >> 4];
    fVar12 = fVar5;
    if (*(int *)(lVar7 + 0x14) == 2) {
      lVar6 = *(long *)(lVar7 + 0x268);
      local_480 = -NAN;
      if ((lVar6 != 0) && (lVar6 = *(long *)(lVar6 + 0x1a8), lVar6 != 0)) {
        if ((int)fVar8 < 1) {
LAB_00e9f5e3:
          local_480 = -NAN;
        }
        else {
          lVar7 = *plVar2;
          local_480 = 0.0;
          iVar1 = *(int *)(lVar7 + 8);
          while (iVar1 == 0) {
            local_480 = (float)((int)local_480 + 1);
            if (fVar8 == local_480) goto LAB_00e9f5e3;
            lVar7 = (ulong)((uint)local_480 & 0xf) * 0x2b8 + plVar2[(uint)local_480 >> 4];
            iVar1 = *(int *)(lVar7 + 8);
          }
          while (lVar6 != *(long *)(lVar7 + 0x268)) {
            local_480 = (float)((int)local_480 + 1);
            if ((int)fVar8 <= (int)local_480) goto LAB_00e9f5e3;
            while (lVar7 = (ulong)((uint)local_480 & 0xf) * 0x2b8 + plVar2[(uint)local_480 >> 4],
                  *(int *)(lVar7 + 8) == 0) {
              local_480 = (float)((int)local_480 + 1);
              if (fVar8 == local_480) goto LAB_00e9f5e3;
            }
          }
        }
      }
      MPL_event::MPL_event(local_248);
      local_47c = 0xffffffff;
      Network_manager::get_create_new_mission_object_event
                ((Network_manager *)&network_manager,local_248,(int *)&local_484,(int *)&local_480,
                 (int *)&local_47c,
                 (bool *)((ulong)((uint)local_484 & 0xf) * 0x2b8 +
                          *(long *)(*(long *)(cur_mission + 0xd9b0) +
                                   (ulong)((uint)local_484 >> 4) * 8) + 0x280));
      Network_player::add_event_to_send
                ((Network_player *)(&DAT_03117f78 + (long)*param_1 * 0x40f2),local_248);
      fVar8 = *(float *)(cur_mission + 0xd990);
      lVar6 = cur_mission;
      fVar12 = local_484;
    }
    fVar5 = (float)((int)fVar12 + 1);
    local_484 = fVar5;
    if (((int)fVar5 < (int)fVar8) &&
       (*(int *)((ulong)((uint)fVar5 & 0xf) * 0x2b8 +
                 *(long *)(*(long *)(lVar6 + 0xd9b0) + (ulong)((uint)fVar5 >> 4) * 8) + 8) == 0)) {
      fVar12 = (float)((int)fVar12 + 2);
      while (fVar5 = fVar12, fVar5 != fVar8) {
        fVar12 = (float)((int)fVar5 + 1);
        if (*(int *)((ulong)((uint)fVar5 & 0xf) * 0x2b8 +
                     *(long *)(*(long *)(lVar6 + 0xd9b0) + (ulong)((uint)fVar5 >> 4) * 8) + 8) != 0)
        goto LAB_00e9f470;
      }
      local_484 = fVar8;
    }
  }
  local_484 = 0.0;
  if (0 < (int)fVar8) {
    iVar1 = *(int *)(**(long **)(lVar6 + 0xd9b0) + 8);
    while ((iVar1 == 0 && (local_484 = (float)((int)local_484 + 1), fVar8 != local_484))) {
      iVar1 = *(int *)((ulong)((uint)local_484 & 0xf) * 0x2b8 +
                       (*(long **)(lVar6 + 0xd9b0))[(uint)local_484 >> 4] + 8);
    }
  }
LAB_00e9f6c6:
  fVar5 = local_484;
  if ((int)local_484 < (int)fVar8) {
    do {
      lVar7 = (ulong)((uint)fVar5 & 0xf) * 0x2b8 +
              *(long *)(*(long *)(lVar6 + 0xd9b0) + (ulong)((uint)fVar5 >> 4) * 8);
      if (*(int *)(lVar7 + 0x16c) < 0) {
        if ((*(int *)(lVar7 + 0x14) != 2) &&
           ((((((*(float *)(lVar7 + 0xcc) != *(float *)(lVar7 + 0x4c) ||
                (*(float *)(lVar7 + 0xd0) != *(float *)(lVar7 + 0x50))) ||
               (*(float *)(lVar7 + 0xd4) != *(float *)(lVar7 + 0x54))) ||
              ((*(float *)(lVar7 + 0xac) != *(float *)(lVar7 + 0x2c) ||
               (*(float *)(lVar7 + 0xb0) != *(float *)(lVar7 + 0x30))))) ||
             ((*(float *)(lVar7 + 0xb4) != *(float *)(lVar7 + 0x34) ||
              ((*(float *)(lVar7 + 0xbc) != *(float *)(lVar7 + 0x3c) ||
               (*(float *)(lVar7 + 0xc0) != *(float *)(lVar7 + 0x40))))))) ||
            (*(float *)(lVar7 + 0xc4) != *(float *)(lVar7 + 0x44))))) {
          MPL_event::MPL_event(local_248);
          Network_manager::get_prop_instance_set_position_event
                    ((Network_manager *)&network_manager,local_248,(int *)&local_484,
                     (rglMatrix_frame *)
                     ((ulong)((uint)local_484 & 0xf) * 0x2b8 +
                      *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)((uint)local_484 >> 4) * 8)
                     + 0x1c));
          pNVar10 = (Network_player *)&DAT_03128340;
          do {
            pNVar9 = pNVar10 + 0x103c8;
            Network_player::add_event_to_send(pNVar10,local_248);
            pNVar10 = pNVar9;
          } while (pNVar9 != (Network_player *)&DAT_040f30c8);
          goto LAB_00e9f7cc;
        }
      }
      else {
        MPL_event::MPL_event(local_248);
        lVar6 = (ulong)((uint)local_484 & 0xf) * 0x2b8 +
                *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)((uint)local_484 >> 4) * 8);
        local_47c = (uint)*(byte *)(lVar6 + 0x194);
        local_480 = *(float *)(lVar6 + 0x170) -
                    (float)((&rgl_cur_msec)[*(int *)(lVar6 + 0x178)] - *(long *)(lVar6 + 0x180)) /
                    100000.0;
        Network_manager::get_setup_continuous_animation_event
                  ((Network_manager *)&network_manager,local_248,(int *)&local_484,
                   (rglMatrix_frame *)(lVar6 + 0x1c),(rglMatrix_frame *)(lVar6 + 0xdc),&local_480,
                   (int *)&local_47c,(float *)(lVar6 + 0x18c));
        pNVar10 = (Network_player *)&DAT_03128340;
        do {
          pNVar9 = pNVar10 + 0x103c8;
          Network_player::add_event_to_send(pNVar10,local_248);
          pNVar10 = pNVar9;
        } while (pNVar9 != (Network_player *)&DAT_040f30c8);
LAB_00e9f7cc:
        fVar8 = *(float *)(cur_mission + 0xd990);
        lVar6 = cur_mission;
        fVar5 = local_484;
      }
      local_484 = (float)((int)fVar5 + 1);
      if ((int)fVar8 <= (int)local_484) goto LAB_00e9f6c6;
      if (*(int *)((ulong)((uint)local_484 & 0xf) * 0x2b8 +
                   *(long *)(*(long *)(lVar6 + 0xd9b0) + (ulong)((uint)local_484 >> 4) * 8) + 8) !=
          0) goto LAB_00e9f6c6;
      fVar12 = (float)((int)fVar5 + 2);
      while (fVar5 = fVar12, fVar5 != fVar8) {
        fVar12 = (float)((int)fVar5 + 1);
        if (*(int *)((ulong)((uint)fVar5 & 0xf) * 0x2b8 +
                     *(long *)(*(long *)(lVar6 + 0xd9b0) + (ulong)((uint)fVar5 >> 4) * 8) + 8) != 0)
        {
          local_484 = fVar5;
          goto LAB_00e9f6c6;
        }
      }
      local_484 = fVar8;
    } while ((int)fVar5 < (int)fVar8);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

