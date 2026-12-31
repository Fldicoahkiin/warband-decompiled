// FUN_0107d660  Linux 0x107d660

void FUN_0107d660(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long in_FS_OFFSET;
  float fVar5;
  bool local_271;
  int local_270;
  int local_26c;
  float local_268;
  float local_264;
  float local_260;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar5 = floorf(*(float *)(param_1 + 0x44) / 20.0);
  iVar4 = (int)fVar5;
  fVar5 = floorf(*(float *)(param_1 + 0x48) / 20.0);
  iVar3 = (int)fVar5;
  fVar5 = floorf(*(float *)(param_1 + 0x4c) / 20.0);
  iVar2 = (int)fVar5;
  if (iVar4 != *(int *)(param_1 + 0x68)) {
    do {
      while( true ) {
        MPL_event::MPL_event((MPL_event *)&local_268);
        local_26c = iVar4 - *(int *)(param_1 + 0x68);
        Network_manager::get_position_grid_index_x_change_event
                  ((Network_manager *)&network_manager,(MPL_event *)&local_268,
                   (int *)(param_1 + 0xc),&local_26c);
        Server_network::broadcast_event_to_players_on_map
                  ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268);
        iVar1 = *(int *)(param_1 + 0x68);
        if (iVar1 < iVar4) break;
        *(int *)(param_1 + 0x68) = iVar1 + -1;
        if (iVar4 == iVar1 + -1) goto LAB_0107d742;
      }
      *(int *)(param_1 + 0x68) = iVar1 + 1;
    } while (iVar4 != iVar1 + 1);
  }
LAB_0107d742:
  iVar4 = *(int *)(param_1 + 0x6c);
  while (iVar3 != iVar4) {
    while( true ) {
      MPL_event::MPL_event((MPL_event *)&local_268);
      local_26c = iVar3 - *(int *)(param_1 + 0x6c);
      Network_manager::get_position_grid_index_y_change_event
                ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(param_1 + 0xc),
                 &local_26c);
      Server_network::broadcast_event_to_players_on_map
                ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268);
      iVar4 = *(int *)(param_1 + 0x6c);
      if (iVar4 < iVar3) break;
      *(int *)(param_1 + 0x6c) = iVar4 + -1;
      if (iVar3 == iVar4 + -1) goto LAB_0107d7b0;
    }
    iVar4 = iVar4 + 1;
    *(int *)(param_1 + 0x6c) = iVar4;
  }
LAB_0107d7b0:
  iVar3 = *(int *)(param_1 + 0x70);
  while (iVar2 != iVar3) {
    while( true ) {
      MPL_event::MPL_event((MPL_event *)&local_268);
      local_26c = iVar2 - *(int *)(param_1 + 0x70);
      Network_manager::get_position_grid_index_z_change_event
                ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)(param_1 + 0xc),
                 &local_26c);
      Server_network::broadcast_event_to_players_on_map
                ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268);
      iVar3 = *(int *)(param_1 + 0x70);
      if (iVar3 < iVar2) break;
      iVar3 = iVar3 + -1;
      *(int *)(param_1 + 0x70) = iVar3;
      if (iVar2 == iVar3) goto LAB_0107d820;
    }
    iVar3 = iVar3 + 1;
    *(int *)(param_1 + 0x70) = iVar3;
  }
LAB_0107d820:
  if ((*(int *)(param_1 + 0x120) < 1) || (*(int *)(param_1 + 0x2c) == 1)) {
    local_271 = false;
    local_270 = 0;
    local_26c = 0;
    local_260 = *(float *)(param_1 + 0x4c) - (float)iVar3 * 20.0;
    local_264 = *(float *)(param_1 + 0x48) - (float)*(int *)(param_1 + 0x6c) * 20.0;
    local_268 = *(float *)(param_1 + 0x44) - (float)*(int *)(param_1 + 0x68) * 20.0;
    Multiplayer_data::set_server_value
              ((Multiplayer_data *)&multiplayer_data,&local_26c,(int *)(param_1 + 0xc),&local_270,
               (rglVec3 *)&local_268,&local_271);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

