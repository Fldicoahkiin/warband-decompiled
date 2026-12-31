// Network_manager::get_notify_change_troop_event(MPL_event&, int const&, int const&)  Linux 0x10191f0

/* Network_manager::get_notify_change_troop_event(MPL_event&, int const&, int const&) */

void __thiscall
Network_manager::get_notify_change_troop_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3)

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
  
  *(undefined4 *)(param_1 + 0x218) = 1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_628 = 0;
  *(undefined2 *)(param_1 + 8) = 0xf;
  local_38 = local_620;
  local_624 = 12000;
  local_40 = (void *)0x0;
  local_2c = 0;
  local_30 = 0;
  local_28 = 0;
                    /* try { // try from 01019283 to 010192a6 has its CatchHandler @ 010192dd */
  Network_buffer::append_int
            ((Network_buffer *)&local_628,param_2,(int *)(this + 0x38),(int *)&DAT_01434d5c);
  Network_buffer::append_int
            ((Network_buffer *)&local_628,param_3,(int *)(this + 0x44),(int *)&DAT_01434d04);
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

