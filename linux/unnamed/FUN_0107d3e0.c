// FUN_0107d3e0  Linux 0x107d3e0

void FUN_0107d3e0(int *param_1,int *param_2,int *param_3)

{
  long in_FS_OFFSET;
  MPL_event aMStack_248 [552];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  MPL_event::MPL_event(aMStack_248);
  Network_manager::get_change_class_leader_event
            ((Network_manager *)&network_manager,aMStack_248,param_2,param_3);
  Network_player::add_event_to_send
            ((Network_player *)(&DAT_03117f78 + (long)*param_1 * 0x40f2),aMStack_248);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

