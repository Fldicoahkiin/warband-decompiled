// Network_manager::get_request_to_join_granted_event(MPL_event&, int const&, int const&, int const&, unsigned int const&, int const&, int const&, int const&, int const&, rglString const&, rglString const&, unsigned long long const&, unsigned long long const&)  Linux 0x101d7f0

/* Network_manager::get_request_to_join_granted_event(MPL_event&, int const&, int const&, int
   const&, unsigned int const&, int const&, int const&, int const&, int const&, rglString const&,
   rglString const&, unsigned long long const&, unsigned long long const&) */

void __thiscall
Network_manager::get_request_to_join_granted_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3,int *param_4,
          uint *param_5,int *param_6,int *param_7,int *param_8,int *param_9,rglString *param_10,
          rglString *param_11,ulonglong *param_12,ulonglong *param_13)

{
  int iVar1;
  long in_FS_OFFSET;
  ushort local_652;
  uint local_650;
  uint local_64c;
  undefined4 local_648;
  int local_644;
  uint local_640 [376];
  void *local_60;
  uint *local_58;
  int local_50;
  int local_4c [3];
  long local_40;
  
  *(undefined2 *)(param_1 + 8) = 0x3f;
  local_58 = local_640;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_648 = 0;
  local_644 = 12000;
  local_60 = (void *)0x0;
  local_4c[0] = 0;
  local_50 = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_650 = 1;
  local_64c = 1;
  append_bits_from_uint32_to_buffer(local_58,local_4c,&local_650,&local_64c);
  local_50 = local_50 + 1;
                    /* try { // try from 0101d926 to 0101db56 has its CatchHandler @ 0101db61 */
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_2,(int *)(this + 0x38),(int *)&DAT_01434d5c);
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_3,(int *)&DAT_01434d44,(int *)&DAT_01434d40);
  local_64c = 0;
  local_650 = 0x10;
  local_652 = (ushort)*param_4;
  Network_buffer::append_uint16
            ((Network_buffer *)&local_648,&local_652,(int *)&local_650,(int *)&local_64c);
  local_64c = 0;
  local_650 = 0x20;
  Network_buffer::append_uint
            ((Network_buffer *)&local_648,param_5,(int *)&local_650,(int *)&local_64c);
  local_64c = 0;
  local_650 = 0x10;
  local_652 = (ushort)*param_6;
  Network_buffer::append_uint16
            ((Network_buffer *)&local_648,&local_652,(int *)&local_650,(int *)&local_64c);
  local_64c = *param_7;
  Network_buffer::append_uint
            ((Network_buffer *)&local_648,&local_64c,(int *)&DAT_044de800,(int *)&DAT_01434d54);
  local_64c = *param_8;
  Network_buffer::append_uint
            ((Network_buffer *)&local_648,&local_64c,(int *)&DAT_044de800,(int *)&DAT_01434d54);
  local_64c = 0;
  local_650 = 0x20;
  Network_buffer::append_int
            ((Network_buffer *)&local_648,param_9,(int *)&local_650,(int *)&local_64c);
  local_650 = local_50 + 0x40;
  if (local_644 < (int)local_650) {
    FUN_010164e0(&local_648,&local_650);
  }
  append_bits_to_buffer((uchar *)local_58,local_4c,param_12,0x40);
  iVar1 = local_50 + 0x40;
  local_64c = local_50 + 0x80;
  local_50 = iVar1;
  if (local_644 < (int)local_64c) {
    FUN_010164e0(&local_648,&local_64c);
  }
  append_bits_to_buffer((uchar *)local_58,local_4c,param_13,0x40);
  local_50 = local_50 + 0x40;
  Network_buffer::append_string((Network_buffer *)&local_648,param_11,(int *)&DAT_01434d78);
  Network_buffer::append_string((Network_buffer *)&local_648,param_10,(int *)&DAT_01434d70);
  MPL_event::append_buffer(param_1,(Network_buffer *)&local_648);
  if (local_60 != (void *)0x0) {
    ::operator_delete(local_60);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

