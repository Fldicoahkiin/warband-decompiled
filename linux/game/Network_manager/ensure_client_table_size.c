// Network_manager::ensure_client_table_size(int const&, int const&)  Linux 0x1023f20

/* Network_manager::ensure_client_table_size(int const&, int const&) */

void __thiscall
Network_manager::ensure_client_table_size(Network_manager *this,int *param_1,int *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long in_FS_OFFSET;
  uint local_24;
  long local_20;
  
  uVar4 = (ulong)*param_2;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar2 = (long)*param_1;
  uVar6 = ((long)((&DAT_040f3158)[lVar2 * 3] - (&DAT_040f3150)[lVar2 * 3]) >> 2) *
          0x4ec4ec4ec4ec4ec5;
  if (uVar6 < uVar4) {
    uVar3 = uVar6;
    if (uVar6 < uVar4) goto LAB_01024089;
    if (uVar4 < uVar6) {
      (&DAT_040f3158)[lVar2 * 3] = (&DAT_040f3150)[lVar2 * 3] + uVar4 * 0x34;
    }
    while( true ) {
      local_24 = (uint)uVar6;
      iVar5 = (int)uVar4;
      if ((int)local_24 < iVar5) {
        uVar4 = uVar6 & 0xffffffff;
        do {
          puVar1 = (undefined4 *)((&DAT_040f3150)[lVar2 * 3] + (long)(int)uVar4 * 0x34);
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          puVar1[4] = 0;
          puVar1[5] = 0;
          puVar1[7] = 0;
          puVar1[8] = 0;
          puVar1[9] = 0;
          puVar1[0xb] = 0;
          puVar1[0xc] = 0;
          Client_network::reset_table_data_to_default
                    ((Client_network *)&DAT_044de930,param_1,(int *)&local_24);
          iVar5 = *param_2;
          lVar2 = (long)*param_1;
          local_24 = local_24 + 1;
          uVar4 = (ulong)local_24;
        } while ((int)local_24 < iVar5);
      }
      uVar4 = (ulong)iVar5;
      uVar3 = ((long)((&DAT_040f3158)[lVar2 * 3] - (&DAT_040f3150)[lVar2 * 3]) >> 2) *
              0x4ec4ec4ec4ec4ec5;
      if (uVar4 <= uVar3) break;
LAB_01024089:
      std::vector<Client_data_cell,std::allocator<Client_data_cell>>::_M_default_append
                ((vector<Client_data_cell,std::allocator<Client_data_cell>> *)
                 (&DAT_040f3150 + lVar2 * 3),uVar4 - uVar3);
      lVar2 = (long)*param_1;
      uVar4 = (ulong)(uint)*param_2;
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

