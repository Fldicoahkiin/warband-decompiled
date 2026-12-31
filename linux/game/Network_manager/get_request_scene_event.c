// Network_manager::get_request_scene_event(MPL_event&, int const&, int const&)  Linux 0x101f490

/* Network_manager::get_request_scene_event(MPL_event&, int const&, int const&) */

void __thiscall
Network_manager::get_request_scene_event
          (Network_manager *this,MPL_event *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  long in_FS_OFFSET;
  uint local_630;
  uint local_62c;
  undefined4 local_628;
  int local_624;
  uint local_620 [376];
  void *local_40;
  uint *local_38;
  int local_30;
  int local_2c [3];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = local_620;
  *(undefined2 *)(param_1 + 8) = 0x15;
  local_628 = 0;
  local_624 = 12000;
  local_40 = (void *)0x0;
  local_2c[0] = 0;
  local_30 = 0;
  local_630 = (uint)(ushort)*param_2;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_62c = 0x10;
  append_bits_from_uint32_to_buffer(local_38,local_2c,&local_630,&local_62c);
  iVar2 = *param_3;
  iVar1 = local_30 + 0x10;
  local_62c = local_30 + 0x20;
  local_30 = iVar1;
  if (local_624 < (int)local_62c) {
    FUN_010164e0(&local_628,&local_62c);
  }
  local_630 = (int)(short)iVar2 + 1;
  local_62c = 0x10;
  append_bits_from_uint32_to_buffer(local_38,local_2c,&local_630,&local_62c);
  local_30 = local_30 + 0x10;
                    /* try { // try from 0101f58d to 0101f5d6 has its CatchHandler @ 0101f5e1 */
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

