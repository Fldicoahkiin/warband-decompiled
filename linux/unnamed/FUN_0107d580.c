// FUN_0107d580  Linux 0x107d580

void FUN_0107d580(long param_1)

{
  long in_FS_OFFSET;
  MPL_event aMStack_238 [552];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  MPL_event::MPL_event(aMStack_238);
  Network_manager::get_horse_retreat_event
            ((Network_manager *)&network_manager,aMStack_238,(int *)(param_1 + 0xc));
  Server_network::broadcast_event_to_players_on_map((Server_network *)&DAT_044de8b0,aMStack_238);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

