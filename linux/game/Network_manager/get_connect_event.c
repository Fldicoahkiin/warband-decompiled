// Network_manager::get_connect_event(MPL_event&, int const&)  Linux 0x10173b0

/* Network_manager::get_connect_event(MPL_event&, int const&) */

void __thiscall
Network_manager::get_connect_event(Network_manager *this,MPL_event *param_1,int *param_2)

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
  *(undefined2 *)(param_1 + 8) = 0x36;
  local_28 = local_610;
  local_614 = 12000;
  local_30 = (void *)0x0;
  local_1c = 0;
  local_20 = 0;
  local_18 = 0;
                    /* try { // try from 01017430 to 0101743f has its CatchHandler @ 01017473 */
  Network_buffer::append_int
            ((Network_buffer *)&local_618,param_2,(int *)(this + 0x38),(int *)&DAT_01434d5c);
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

