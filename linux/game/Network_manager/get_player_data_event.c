// Network_manager::get_player_data_event(MPL_event&, int const&)  Linux 0x1018ba0

/* Network_manager::get_player_data_event(MPL_event&, int const&) */

void __thiscall
Network_manager::get_player_data_event(Network_manager *this,MPL_event *param_1,int *param_2)

{
  long in_FS_OFFSET;
  uint local_62c;
  undefined4 local_628;
  undefined4 local_624;
  undefined1 local_620 [1504];
  void *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_628 = 0;
  *(undefined2 *)(param_1 + 8) = 4;
  local_38 = local_620;
  local_624 = 12000;
  local_40 = (void *)0x0;
  local_2c = 0;
  local_30 = 0;
  local_28 = 0;
                    /* try { // try from 01018c27 to 01018c94 has its CatchHandler @ 01018cc9 */
  Network_buffer::append_int
            ((Network_buffer *)&local_628,param_2,(int *)(this + 0x38),(int *)&DAT_01434d5c);
  local_62c = (uint)*(short *)(&DAT_0312748a + (long)*param_2 * 0x103c8);
  Network_buffer::append_int
            ((Network_buffer *)&local_628,(int *)&local_62c,(int *)&DAT_01434d14,
             (int *)&DAT_01434d10);
  local_62c = (uint)*(short *)(&DAT_0312748c + (long)*param_2 * 0x103c8);
  Network_buffer::append_uint
            ((Network_buffer *)&local_628,&local_62c,(int *)&DAT_01434d0c,(int *)&DAT_01434d08);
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

