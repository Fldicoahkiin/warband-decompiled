// Network_manager::get_change_horse_agent_id_event(MPL_event&, int const&, int const&, int const&, int const&, int const&)  Linux 0x101a9b0

/* Network_manager::get_change_horse_agent_id_event(MPL_event&, int const&, int const&, int const&,
   int const&, int const&) */

void __thiscall
Network_manager::get_change_horse_agent_id_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3,int *param_4,
          int *param_5,int *param_6)

{
  long in_FS_OFFSET;
  undefined4 local_638;
  undefined4 local_634;
  undefined1 local_630 [1504];
  void *local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined2 *)(param_1 + 8) = 0x1d;
  local_48 = local_630;
  local_638 = 0;
  local_634 = 12000;
  local_50 = (void *)0x0;
  local_3c = 0;
  local_40 = 0;
  local_38 = 0;
                    /* try { // try from 0101aa49 to 0101aaac has its CatchHandler @ 0101aae7 */
  Network_buffer::append_int
            ((Network_buffer *)&local_638,param_2,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  Network_buffer::append_int
            ((Network_buffer *)&local_638,param_3,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  Network_buffer::append_int
            ((Network_buffer *)&local_638,param_4,(int *)&DAT_01434cf0,(int *)&DAT_01434cf4);
  Network_buffer::append_int
            ((Network_buffer *)&local_638,param_5,(int *)&DAT_01434cf0,(int *)&DAT_01434cf4);
  Network_buffer::append_int
            ((Network_buffer *)&local_638,param_6,(int *)&DAT_01434cf0,(int *)&DAT_01434cf4);
  MPL_event::append_buffer(param_1,(Network_buffer *)&local_638);
  if (local_50 != (void *)0x0) {
    ::operator_delete(local_50);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

