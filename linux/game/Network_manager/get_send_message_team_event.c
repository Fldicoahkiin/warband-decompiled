// Network_manager::get_send_message_team_event(MPL_event&, rglString const&)  Linux 0x101f0d0

/* Network_manager::get_send_message_team_event(MPL_event&, rglString const&) */

void __thiscall
Network_manager::get_send_message_team_event
          (Network_manager *this,MPL_event *param_1,rglString *param_2)

{
  long in_FS_OFFSET;
  undefined4 local_618;
  undefined4 local_614;
  undefined1 local_610 [1504];
  void *local_30;
  undefined1 *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_618 = 0;
  *(undefined2 *)(param_1 + 8) = 0xc;
  local_28 = local_610;
  local_614 = 12000;
  local_30 = (void *)0x0;
  local_1c = 0;
  local_20 = 0;
  local_18 = 0;
                    /* try { // try from 0101f14c to 0101f15b has its CatchHandler @ 0101f18f */
  Network_buffer::append_string((Network_buffer *)&local_618,param_2,(int *)&DAT_01434d74);
  MPL_event::append_buffer(param_1,(Network_buffer *)&local_618);
  if (local_30 != (void *)0x0) {
    ::operator_delete(local_30);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

