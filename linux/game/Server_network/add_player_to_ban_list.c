// Server_network::add_player_to_ban_list(unsigned long long const&, int const&, rglString const&, bool const&, int const&)  Linux 0xea9930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Server_network::add_player_to_ban_list(unsigned long long const&, int const&, rglString const&,
   bool const&, int const&) */

void Server_network::add_player_to_ban_list
               (ulonglong *param_1,int *param_2,rglString *param_3,bool *param_4,int *param_5)

{
  ulong *puVar1;
  int iVar2;
  long in_FS_OFFSET;
  float local_3c;
  ulong *local_38;
  int local_30;
  undefined4 uStack_2c;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  local_38 = *(ulong **)param_2;
  if (DAT_040f3498 == DAT_040f34a0) {
                    /* try { // try from 00ea9aea to 00ea9aee has its CatchHandler @ 00ea9af9 */
    std::vector<long_long,std::allocator<long_long>>::_M_emplace_back_aux<long_long>
              ((vector<long_long,std::allocator<long_long>> *)&DAT_040f3490,(longlong *)&local_38);
  }
  else {
    if (DAT_040f3498 != (undefined8 *)0x0) {
      *DAT_040f3498 = local_38;
    }
    DAT_040f3498 = DAT_040f3498 + 1;
  }
  iVar2 = DAT_040f34c0;
  puVar1 = DAT_040f34b8;
  if (DAT_040f34b8 == DAT_040f34c8) {
    local_38 = DAT_040f34b8;
    local_30 = DAT_040f34c0;
                    /* try { // try from 00ea9a9e to 00ea9aa2 has its CatchHandler @ 00ea9af9 */
    std::vector<bool,std::allocator<bool>>::_M_insert_aux
              (&DAT_040f34a8,DAT_040f34b8,CONCAT44(uStack_2c,DAT_040f34c0),1);
  }
  else {
    if (DAT_040f34c0 == 0x3f) {
      DAT_040f34b8 = DAT_040f34b8 + 1;
      DAT_040f34c0 = 0;
    }
    else {
      DAT_040f34c0 = DAT_040f34c0 + 1;
    }
    *puVar1 = *puVar1 | 1L << ((byte)iVar2 & 0x3f);
  }
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  if (DAT_044de8d8 == _DAT_044de8e0) {
    std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int_const&>
              ((vector<int,std::allocator<int>> *)&DAT_044de8d0,(int *)param_3);
  }
  else {
    if (DAT_044de8d8 != (undefined4 *)0x0) {
      *DAT_044de8d8 = *(undefined4 *)param_3;
    }
    DAT_044de8d8 = DAT_044de8d8 + 1;
  }
  local_3c = (float)rgl_cur_msec / 100000.0 + 3600.0;
  if (_DAT_044de8f0 == _DAT_044de8f8) {
    std::vector<float,std::allocator<float>>::_M_emplace_back_aux<float>
              ((vector<float,std::allocator<float>> *)&DAT_044de8e8,&local_3c);
  }
  else {
    if (_DAT_044de8f0 != (float *)0x0) {
      *_DAT_044de8f0 = local_3c;
    }
    _DAT_044de8f0 = _DAT_044de8f0 + 1;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

