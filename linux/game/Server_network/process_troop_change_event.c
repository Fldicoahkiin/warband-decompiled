// Server_network::process_troop_change_event(int const&, int const&)  Linux 0xea10b0

/* Server_network::process_troop_change_event(int const&, int const&) */

void __thiscall
Server_network::process_troop_change_event(Server_network *this,int *param_1,int *param_2)

{
  int iVar1;
  Network_player *this_00;
  Network_player *pNVar2;
  long in_FS_OFFSET;
  bool bVar3;
  MPL_event local_238 [552];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = *param_2;
  if (((&DAT_03127308)[(long)*param_1 * 0x40f2] != iVar1) &&
     ((iVar1 == -1 || (iVar1 < *(int *)(cur_game + 0x141b0))))) {
    bVar3 = basic_game._32304_4_ != 1;
    (&DAT_03127308)[(long)*param_1 * 0x40f2] = iVar1;
    if (bVar3) {
      MPL_event::MPL_event(local_238);
      Network_manager::get_notify_change_troop_event
                ((Network_manager *)&network_manager,local_238,param_1,param_2);
      this_00 = (Network_player *)&DAT_03128340;
      do {
        pNVar2 = this_00 + 0x103c8;
        Network_player::add_event_to_send(this_00,local_238);
        this_00 = pNVar2;
      } while (pNVar2 != (Network_player *)&DAT_040f30c8);
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

