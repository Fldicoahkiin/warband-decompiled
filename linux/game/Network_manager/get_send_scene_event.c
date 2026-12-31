// Network_manager::get_send_scene_event(MPL_event&, int const&, unsigned char const*, int const&)  Linux 0x101dcb0

/* Network_manager::get_send_scene_event(MPL_event&, int const&, unsigned char const*, int const&)
    */

void __thiscall
Network_manager::get_send_scene_event
          (Network_manager *this,MPL_event *param_1,int *param_2,uchar *param_3,int *param_4)

{
  int iVar1;
  long in_FS_OFFSET;
  ushort local_636;
  undefined4 local_634;
  uint local_630 [2];
  undefined4 local_628;
  int local_624;
  uint local_620 [376];
  void *local_40;
  uint *local_38;
  int local_30;
  int local_2c [3];
  long local_20;
  
  *(undefined4 *)(param_1 + 0x21c) = 4;
  *(undefined2 *)(param_1 + 8) = 0x3e;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = local_620;
  local_628 = 0;
  local_624 = 12000;
  local_40 = (void *)0x0;
  local_2c[0] = 0;
  local_630[0] = (int)(short)*param_2 + 1;
  local_30 = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_630[1] = 0x10;
  append_bits_from_uint32_to_buffer(local_38,local_2c,local_630,local_630 + 1);
  local_30 = local_30 + 0x10;
  local_630[1] = 0;
  local_630[0] = 10;
  if (param_3 == (uchar *)0x0) {
    local_634 = (uint)local_634._2_2_ << 0x10;
    Network_buffer::append_uint16
              ((Network_buffer *)&local_628,(ushort *)&local_634,(int *)local_630,
               (int *)(local_630 + 1));
  }
  else {
    local_636 = (ushort)*param_4;
                    /* try { // try from 0101dd9a to 0101de57 has its CatchHandler @ 0101de62 */
    Network_buffer::append_uint16
              ((Network_buffer *)&local_628,&local_636,(int *)local_630,(int *)(local_630 + 1));
    iVar1 = *param_4 * 8;
    local_634 = local_30 + iVar1;
    if (local_624 < local_634) {
      FUN_010164e0(&local_628,&local_634);
    }
    append_bits_to_buffer((uchar *)local_38,local_2c,param_3,iVar1);
    local_30 = local_30 + iVar1;
  }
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

