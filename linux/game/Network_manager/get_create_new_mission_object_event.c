// Network_manager::get_create_new_mission_object_event(MPL_event&, int const&, int const&, int const&, bool const&)  Linux 0x101bb50

/* Network_manager::get_create_new_mission_object_event(MPL_event&, int const&, int const&, int
   const&, bool const&) */

void __thiscall
Network_manager::get_create_new_mission_object_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3,int *param_4,
          bool *param_5)

{
  long in_FS_OFFSET;
  uint local_644 [3];
  undefined4 local_638;
  undefined4 local_634;
  undefined1 local_630 [1504];
  void *local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  long local_30;
  
  *(undefined2 *)(param_1 + 8) = 7;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = local_630;
  local_638 = 0;
  local_634 = 12000;
  local_50 = (void *)0x0;
  local_3c = 0;
  local_40 = 0;
  local_38 = 0;
                    /* try { // try from 0101bbe7 to 0101bce0 has its CatchHandler @ 0101bceb */
  Network_buffer::append_int
            ((Network_buffer *)&local_638,param_2,(int *)&DAT_01434cec,(int *)&DAT_01434ce8);
  Network_buffer::append_int
            ((Network_buffer *)&local_638,param_4,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  local_644[2] = 0;
  local_644[1] = 1;
  if (*param_3 < 0) {
    local_644[0] = 0;
    Network_buffer::append_uint
              ((Network_buffer *)&local_638,local_644,(int *)(local_644 + 1),(int *)(local_644 + 2))
    ;
  }
  else {
    local_644[0] = 1;
    Network_buffer::append_uint
              ((Network_buffer *)&local_638,local_644,(int *)(local_644 + 1),(int *)(local_644 + 2))
    ;
    local_644[2] = *param_3;
    Network_buffer::append_uint
              ((Network_buffer *)&local_638,local_644 + 2,(int *)&DAT_01434cec,(int *)&DAT_01434ce8)
    ;
  }
  Mission::multiplayer_callback_write_mission_object_to_buffer
            (cur_mission,*param_2,(Network_buffer *)&local_638,param_5);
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

