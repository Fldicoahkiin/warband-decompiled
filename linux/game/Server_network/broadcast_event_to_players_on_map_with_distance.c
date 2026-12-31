// Server_network::broadcast_event_to_players_on_map_with_distance(MPL_event const&, rglMatrix_frame, float const&)  Linux 0xe9ec40

/* Server_network::broadcast_event_to_players_on_map_with_distance(MPL_event const&,
   rglMatrix_frame, float const&) */

void Server_network::broadcast_event_to_players_on_map_with_distance
               (undefined8 param_1_00,float param_2,Server_network *param_1,MPL_event *param_4,
               float *param_5)

{
  float fVar1;
  int iVar2;
  Network_player *this;
  long in_FS_OFFSET;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fStack0000000000000038;
  float fStack000000000000003c;
  float in_stack_00000040;
  int local_25c;
  MPL_event local_258 [552];
  long local_30;
  
  this = (Network_player *)&DAT_03128340;
  fVar1 = *param_5;
  local_25c = 1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    iVar2 = local_25c;
    if ((*(int *)this == 2) && (*(int *)(this + 0xf398) == 1)) {
      uVar4 = get_player_position(param_1,&local_25c);
      fVar3 = in_stack_00000040 - param_2;
      fVar5 = fStack000000000000003c - (float)((ulong)uVar4 >> 0x20);
      fVar6 = fStack0000000000000038 - (float)uVar4;
      param_2 = fVar5 * fVar5 + fVar6 * fVar6;
      if ((fVar3 * fVar3 + param_2 <= fVar1 * fVar1) && (DAT_03117f10 != iVar2)) {
        MPL_event::MPL_event(local_258);
        Network_player::add_event_to_send(this,param_4);
      }
    }
    local_25c = iVar2 + 1;
    this = this + 0x103c8;
  } while (local_25c != 0xfa);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

