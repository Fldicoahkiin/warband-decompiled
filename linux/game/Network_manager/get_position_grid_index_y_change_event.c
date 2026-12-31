// Network_manager::get_position_grid_index_y_change_event(MPL_event&, int const&, int const&)  Linux 0x101a430

/* Network_manager::get_position_grid_index_y_change_event(MPL_event&, int const&, int const&) */

void __thiscall
Network_manager::get_position_grid_index_y_change_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3)

{
  long in_FS_OFFSET;
  uint local_634 [3];
  undefined4 local_628;
  undefined4 local_624;
  undefined1 local_620 [1504];
  void *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  long local_20;
  
  *(undefined2 *)(param_1 + 8) = 0x1a;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = local_620;
  local_628 = 0;
  local_624 = 12000;
  local_40 = (void *)0x0;
  local_2c = 0;
  local_30 = 0;
  local_28 = 0;
                    /* try { // try from 0101a4b8 to 0101a501 has its CatchHandler @ 0101a547 */
  Network_buffer::append_int
            ((Network_buffer *)&local_628,param_2,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  local_634[0] = (uint)(*param_3 < 0);
  local_634[2] = 0;
  local_634[1] = 1;
  Network_buffer::append_uint
            ((Network_buffer *)&local_628,local_634,(int *)(local_634 + 1),(int *)(local_634 + 2));
  MPL_event::append_buffer(param_1,(Network_buffer *)&local_628);
  if (local_40 != (void *)0x0) {
    ::operator_delete(local_40);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

