// Network_manager::get_change_gold_event(MPL_event&, unsigned int const&)  Linux 0x101ac10

/* Network_manager::get_change_gold_event(MPL_event&, unsigned int const&) */

void __thiscall
Network_manager::get_change_gold_event(Network_manager *this,MPL_event *param_1,uint *param_2)

{
  long in_FS_OFFSET;
  uint local_61c;
  undefined4 local_618;
  undefined4 local_614;
  uint local_610 [376];
  void *local_30;
  uint *local_28;
  int local_20;
  int local_1c [3];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_28 = local_610;
  *(undefined2 *)(param_1 + 8) = 0x1f;
  local_618 = 0;
  local_614 = 12000;
  local_30 = (void *)0x0;
  local_1c[0] = 0;
  local_20 = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_61c = 0x11;
  append_bits_from_uint32_to_buffer(local_28,local_1c,param_2,&local_61c);
  local_20 = local_20 + 0x11;
                    /* try { // try from 0101acb0 to 0101acb4 has its CatchHandler @ 0101ace8 */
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

