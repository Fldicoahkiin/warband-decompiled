// Server_network::process_server_settings_change_event(int const&, int const&, int const&)  Linux 0xea25c0

/* Server_network::process_server_settings_change_event(int const&, int const&, int const&) */

void __thiscall
Server_network::process_server_settings_change_event
          (Server_network *this,int *param_1,int *param_2,int *param_3)

{
  Network_player *this_00;
  Network_player *pNVar1;
  long in_FS_OFFSET;
  MPL_event aMStack_238 [552];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  DAT_044de7d4 = *param_1;
  network_manager = *param_2;
  DAT_044de7dc = *param_3;
  if (basic_game._32304_4_ - 2 < 2) {
    MPL_event::MPL_event(aMStack_238);
    Network_manager::get_server_settings_event
              ((Network_manager *)&network_manager,aMStack_238,&DAT_044de7d4,&network_manager,
               &DAT_044de7dc);
    this_00 = (Network_player *)&DAT_03128340;
    do {
      pNVar1 = this_00 + 0x103c8;
      Network_player::add_event_to_send(this_00,aMStack_238);
      this_00 = pNVar1;
    } while (pNVar1 != (Network_player *)&DAT_040f30c8);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

