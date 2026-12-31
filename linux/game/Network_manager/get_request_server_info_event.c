// Network_manager::get_request_server_info_event(MPL_event&, int const&)  Linux 0x101de80

/* Network_manager::get_request_server_info_event(MPL_event&, int const&) */

void __thiscall
Network_manager::get_request_server_info_event
          (Network_manager *this,MPL_event *param_1,int *param_2)

{
  long in_FS_OFFSET;
  uint local_620 [2];
  undefined4 local_618;
  undefined4 local_614;
  uint local_610 [376];
  void *local_30;
  uint *local_28;
  int local_20;
  int local_1c [3];
  long local_10;
  
  *(undefined4 *)(param_1 + 0x21c) = 1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_28 = local_610;
  *(undefined2 *)(param_1 + 8) = 0x12;
  local_618 = 0;
  local_614 = 12000;
  local_30 = (void *)0x0;
  local_1c[0] = 0;
  local_20 = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_620[0] = (uint)(ushort)*param_2;
  local_620[1] = 0x10;
  append_bits_from_uint32_to_buffer(local_28,local_1c,local_620,local_620 + 1);
  local_20 = local_20 + 0x10;
                    /* try { // try from 0101df32 to 0101df36 has its CatchHandler @ 0101df6a */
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

