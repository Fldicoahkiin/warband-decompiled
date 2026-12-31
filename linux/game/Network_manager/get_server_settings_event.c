// Network_manager::get_server_settings_event(MPL_event&, int const&, int const&, int const&)  Linux 0x1018540

/* Network_manager::get_server_settings_event(MPL_event&, int const&, int const&, int const&) */

void __thiscall
Network_manager::get_server_settings_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3,int *param_4)

{
  long in_FS_OFFSET;
  uint local_634;
  uint local_630 [2];
  undefined4 local_628;
  undefined4 local_624;
  uint local_620 [376];
  void *local_40;
  uint *local_38;
  int local_30;
  int local_2c [3];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = local_620;
  *(undefined2 *)(param_1 + 8) = 1;
  local_630[0] = *param_2;
  local_628 = 0;
  local_624 = 12000;
  local_40 = (void *)0x0;
  local_2c[0] = 0;
  local_30 = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_630[1] = 1;
  append_bits_from_uint32_to_buffer(local_38,local_2c,local_630,local_630 + 1);
  local_634 = *param_3;
  local_30 = local_30 + 1;
  local_630[1] = 0;
  local_630[0] = 2;
                    /* try { // try from 01018614 to 01018655 has its CatchHandler @ 0101868c */
  Network_buffer::append_uint
            ((Network_buffer *)&local_628,&local_634,(int *)local_630,(int *)(local_630 + 1));
  local_634 = *param_4;
  local_630[1] = 0;
  local_630[0] = 3;
  Network_buffer::append_uint
            ((Network_buffer *)&local_628,&local_634,(int *)local_630,(int *)(local_630 + 1));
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

