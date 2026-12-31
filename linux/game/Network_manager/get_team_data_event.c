// Network_manager::get_team_data_event(MPL_event&, int const&)  Linux 0x10186b0

/* Network_manager::get_team_data_event(MPL_event&, int const&) */

void __thiscall
Network_manager::get_team_data_event(Network_manager *this,MPL_event *param_1,int *param_2)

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
  *(undefined2 *)(param_1 + 8) = 2;
  local_38 = local_620;
  local_624 = 12000;
  local_40 = (void *)0x0;
  local_2c = 0;
  local_30 = 0;
  local_28 = 0;
                    /* try { // try from 0101873c to 01018813 has its CatchHandler @ 0101884a */
  Network_buffer::append_int
            ((Network_buffer *)&local_628,param_2,(int *)(this + 0x3c),(int *)&DAT_01434d58);
  local_62c = (&DAT_03117f34)[(long)*param_2 * 5];
  Network_buffer::append_uint
            ((Network_buffer *)&local_628,&local_62c,(int *)(this + 0x40),(int *)&DAT_01434d54);
  Network_buffer::append_int
            ((Network_buffer *)&local_628,&DAT_03117f24 + (long)*param_2 * 5,(int *)&DAT_01434d34,
             (int *)&DAT_01434d30);
  Network_buffer::append_int
            ((Network_buffer *)&local_628,&DAT_03117f28 + (long)*param_2 * 5,(int *)&DAT_01434d24,
             (int *)&DAT_01434d20);
  local_62c = (&DAT_03117f2c)[(long)*param_2 * 5];
  Network_buffer::append_uint
            ((Network_buffer *)&local_628,&local_62c,(int *)&DAT_01434d1c,(int *)&DAT_01434d18);
  local_62c = (&DAT_03117f30)[(long)*param_2 * 5];
  Network_buffer::append_uint
            ((Network_buffer *)&local_628,&local_62c,(int *)&DAT_01434d2c,(int *)&DAT_01434d28);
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

