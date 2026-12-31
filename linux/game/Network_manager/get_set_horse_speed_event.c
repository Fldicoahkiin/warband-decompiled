// Network_manager::get_set_horse_speed_event(MPL_event&, rglVec2 const&)  Linux 0x101a180

/* Network_manager::get_set_horse_speed_event(MPL_event&, rglVec2 const&) */

void __thiscall
Network_manager::get_set_horse_speed_event
          (Network_manager *this,MPL_event *param_1,rglVec2 *param_2)

{
  long in_FS_OFFSET;
  uint local_63c;
  uint local_638;
  uint local_634 [3];
  undefined4 local_628;
  undefined4 local_624;
  uint local_620 [376];
  void *local_40;
  uint *local_38;
  int local_30;
  int local_2c [3];
  long local_20;
  
  *(undefined4 *)(param_1 + 0x21c) = 2;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined2 *)(param_1 + 8) = 0x18;
  local_38 = local_620;
  local_628 = 0;
  local_624 = 12000;
  local_40 = (void *)0x0;
  local_2c[0] = 0;
  local_30 = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_634[1] = 0;
  local_634[2] = 0;
  local_63c = 10;
  local_638 = (uint)(long)((*(float *)param_2 + 5.0) / 0.05);
  local_634[0] = (uint)(long)((*(float *)(param_2 + 4) + 5.0) / 0.05);
  append_bits_from_uint32_to_buffer(local_38,local_2c,&local_638,&local_63c);
  local_63c = 10;
  append_bits_from_uint32_to_buffer(local_38,local_2c,local_634,&local_63c);
  local_30 = local_30 + 0x14;
                    /* try { // try from 0101a298 to 0101a29c has its CatchHandler @ 0101a2d1 */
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

