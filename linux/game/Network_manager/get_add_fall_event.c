// Network_manager::get_add_fall_event(MPL_event&, int const&, unsigned int const&)  Linux 0x101a060

/* Network_manager::get_add_fall_event(MPL_event&, int const&, unsigned int const&) */

void __thiscall
Network_manager::get_add_fall_event
          (Network_manager *this,MPL_event *param_1,int *param_2,uint *param_3)

{
  long in_FS_OFFSET;
  int local_630 [2];
  undefined4 local_628;
  undefined4 local_624;
  undefined1 local_620 [1504];
  void *local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  long local_20;
  
  *(undefined4 *)(param_1 + 0x21c) = 1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_628 = 0;
  *(undefined2 *)(param_1 + 8) = 0x3c;
  local_38 = local_620;
  local_624 = 12000;
  local_40 = (void *)0x0;
  local_2c = 0;
  local_30 = 0;
  local_28 = 0;
                    /* try { // try from 0101a0f2 to 0101a12a has its CatchHandler @ 0101a15f */
  Network_buffer::append_int
            ((Network_buffer *)&local_628,param_2,(int *)&DAT_01434d64,(int *)&DAT_01434d60);
  local_630[1] = 0;
  local_630[0] = 1;
  Network_buffer::append_uint((Network_buffer *)&local_628,param_3,local_630,local_630 + 1);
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

