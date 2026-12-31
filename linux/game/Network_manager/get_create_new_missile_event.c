// Network_manager::get_create_new_missile_event(MPL_event&, int const&)  Linux 0x101ba50

/* Network_manager::get_create_new_missile_event(MPL_event&, int const&) */

void __thiscall
Network_manager::get_create_new_missile_event(Network_manager *this,MPL_event *param_1,int *param_2)

{
  long in_FS_OFFSET;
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
  *(undefined2 *)(param_1 + 8) = 6;
  local_38 = local_620;
  local_624 = 12000;
  local_40 = (void *)0x0;
  local_2c = 0;
  local_30 = 0;
  local_28 = 0;
                    /* try { // try from 0101bad5 to 0101baf6 has its CatchHandler @ 0101bb2b */
  Network_buffer::append_int
            ((Network_buffer *)&local_628,param_2,(int *)&DAT_01434c9c,(int *)&DAT_01434c98);
  Mission::multiplayer_callback_write_missile_to_buffer
            (cur_mission,*param_2,(Network_buffer *)&local_628);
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

