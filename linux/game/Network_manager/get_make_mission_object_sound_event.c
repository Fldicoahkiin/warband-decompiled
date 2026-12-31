// Network_manager::get_make_mission_object_sound_event(MPL_event&, int const&, int const&, int const&)  Linux 0x1019890

/* Network_manager::get_make_mission_object_sound_event(MPL_event&, int const&, int const&, int
   const&) */

void __thiscall
Network_manager::get_make_mission_object_sound_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3,int *param_4)

{
  long in_FS_OFFSET;
  int local_644 [3];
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
  *(undefined2 *)(param_1 + 8) = 0x14;
  local_48 = local_630;
  local_638 = 0;
  local_634 = 12000;
  local_50 = (void *)0x0;
  local_3c = 0;
  local_40 = 0;
  local_38 = 0;
  local_644[2] = 0;
  local_644[1] = 1;
  local_644[0] = 1;
                    /* try { // try from 01019941 to 01019996 has its CatchHandler @ 010199d1 */
  Network_buffer::append_int((Network_buffer *)&local_638,local_644,local_644 + 1,local_644 + 2);
  Network_buffer::append_int
            ((Network_buffer *)&local_638,param_2,(int *)&DAT_01434cec,(int *)&DAT_01434ce8);
  Network_buffer::append_int
            ((Network_buffer *)&local_638,param_3,(int *)(this + 0x50),(int *)&DAT_01434ce0);
  Network_buffer::append_int
            ((Network_buffer *)&local_638,param_4,(int *)&DAT_01434ce4,(int *)&DAT_01434cdc);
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

