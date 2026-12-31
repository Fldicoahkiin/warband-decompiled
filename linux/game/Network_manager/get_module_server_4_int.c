// Network_manager::get_module_server_4_int(MPL_event&, unsigned int const&, int const&, int const&, int const&, int const&)  Linux 0x101b500

/* Network_manager::get_module_server_4_int(MPL_event&, unsigned int const&, int const&, int const&,
   int const&, int const&) */

void __thiscall
Network_manager::get_module_server_4_int
          (Network_manager *this,MPL_event *param_1,uint *param_2,int *param_3,int *param_4,
          int *param_5,int *param_6)

{
  long in_FS_OFFSET;
  int local_640 [2];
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
  *(undefined2 *)(param_1 + 8) = 0x26;
  local_48 = local_630;
  local_638 = 0;
  local_634 = 12000;
  local_50 = (void *)0x0;
  local_3c = 0;
  local_40 = 0;
  local_38 = 0;
  local_640[1] = 0;
  local_640[0] = 7;
                    /* try { // try from 0101b5ac to 0101b659 has its CatchHandler @ 0101b694 */
  Network_buffer::append_uint((Network_buffer *)&local_638,param_2,local_640,local_640 + 1);
  local_640[1] = 0;
  local_640[0] = 0x20;
  Network_buffer::append_int((Network_buffer *)&local_638,param_3,local_640,local_640 + 1);
  local_640[1] = 0;
  local_640[0] = 0x20;
  Network_buffer::append_int((Network_buffer *)&local_638,param_4,local_640,local_640 + 1);
  local_640[1] = 0;
  local_640[0] = 0x20;
  Network_buffer::append_int((Network_buffer *)&local_638,param_5,local_640,local_640 + 1);
  local_640[1] = 0;
  local_640[0] = 0x20;
  Network_buffer::append_int((Network_buffer *)&local_638,param_6,local_640,local_640 + 1);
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

