// Network_manager::ensure_server_table_size(int const&, int const&)  Linux 0x1023df0

/* Network_manager::ensure_server_table_size(int const&, int const&) */

void __thiscall
Network_manager::ensure_server_table_size(Network_manager *this,int *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  ulong uVar4;
  long in_FS_OFFSET;
  uint local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = (long)*param_1;
  lVar2 = (long)((&DAT_040f3128)[lVar1 * 3] - (&DAT_040f3120)[lVar1 * 3]) >> 4;
  uVar4 = lVar2 * -0x5555555555555555;
  if (uVar4 < (ulong)(long)*param_2) {
    std::vector<Server_data_cell,std::allocator<Server_data_cell>>::_M_default_append
              ((vector<Server_data_cell,std::allocator<Server_data_cell>> *)
               (&DAT_040f3120 + lVar1 * 3),(long)*param_2 + lVar2 * 0x5555555555555555);
    local_24 = (uint)uVar4;
    uVar4 = uVar4 & 0xffffffff;
    if ((int)local_24 < *param_2) {
      do {
        puVar3 = (undefined4 *)((long)(int)uVar4 * 0x30 + (&DAT_040f3120)[(long)*param_1 * 3]);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[7] = 0;
        puVar3[8] = 0;
        puVar3[9] = 0;
        puVar3[0xb] = 0;
        Server_network::reset_table_data_to_default
                  ((Server_network *)&DAT_044de8b0,param_1,(int *)&local_24);
        local_24 = local_24 + 1;
        uVar4 = (ulong)local_24;
      } while ((int)local_24 < *param_2);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

