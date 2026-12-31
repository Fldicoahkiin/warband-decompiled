// Network_manager::get_mob_hit_point_change_event(MPL_event&, int const&, int const&, rglMatrix_frame const&, int const&, int const&)  Linux 0x101cbe0

/* Network_manager::get_mob_hit_point_change_event(MPL_event&, int const&, int const&,
   rglMatrix_frame const&, int const&, int const&) */

void __thiscall
Network_manager::get_mob_hit_point_change_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3,
          rglMatrix_frame *param_4,int *param_5,int *param_6)

{
  long in_FS_OFFSET;
  int local_650 [2];
  undefined4 local_648;
  undefined4 local_644;
  undefined1 auStack_640 [1504];
  void *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  long local_40;
  
  *(undefined2 *)(param_1 + 8) = 0x30;
  local_648 = 0;
  local_644 = 12000;
  local_60 = (void *)0x0;
  local_4c = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_50 = 0;
  local_48 = 0;
  local_58 = auStack_640;
                    /* try { // try from 0101cc74 to 0101cd33 has its CatchHandler @ 0101cd65 */
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_2,(int *)&DAT_01434cec,(int *)&DAT_01434ce8);
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_3,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  Network_buffer::append_matrix_frame
            ((Network_buffer *)&local_648,param_4,(int *)&DAT_01434c64,(float *)&DAT_01434c60,
             (float *)&DAT_01434c5c,(int *)&DAT_01434c58,(float *)&DAT_01434c54,
             (float *)&DAT_01434c50);
  local_650[1] = 0xfffffc18;
  local_650[0] = 0xe;
  Network_buffer::append_int((Network_buffer *)&local_648,param_5,local_650,local_650 + 1);
  local_650[1] = 0;
  local_650[0] = 1;
  Network_buffer::append_int((Network_buffer *)&local_648,param_6,local_650,local_650 + 1);
  MPL_event::append_buffer(param_1,(Network_buffer *)&local_648);
  if (local_60 != (void *)0x0) {
    ::operator_delete(local_60);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

