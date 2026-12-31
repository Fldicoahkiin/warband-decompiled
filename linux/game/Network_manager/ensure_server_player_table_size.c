// Network_manager::ensure_server_player_table_size(int const&, int const&, int const&)  Linux 0x1026a10

/* Network_manager::ensure_server_player_table_size(int const&, int const&, int const&) */

void __thiscall
Network_manager::ensure_server_player_table_size
          (Network_manager *this,int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long in_FS_OFFSET;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100;
  rglString local_f8 [152];
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar4 = (long)*param_1 * 0x103c8;
  if ((ulong)((*(long *)(&DAT_031272b0 + (long)*param_2 * 0x18 + lVar4) -
               *(long *)(&DAT_031272a8 + (long)*param_2 * 0x18 + lVar4) >> 3) * -0x70a3d70a3d70a3d7)
      < (ulong)(long)*param_3) {
    do {
      rglString::rglString(local_f8);
      lVar3 = (long)*param_2;
      local_108 = 0;
      local_104 = 0;
      local_100 = 0;
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      lVar2 = lVar4 + lVar3 * 0x18;
      puVar1 = *(undefined4 **)(&DAT_031272b0 + lVar2);
      if (puVar1 == *(undefined4 **)(&DAT_031272b8 + lVar2)) {
                    /* try { // try from 01026bb7 to 01026bbb has its CatchHandler @ 01026bed */
        std::vector<Server_player_data_cell,std::allocator<Server_player_data_cell>>::
        _M_emplace_back_aux<Server_player_data_cell>
                  ((vector<Server_player_data_cell,std::allocator<Server_player_data_cell>> *)
                   (&DAT_031272a8 + lVar2),(Server_player_data_cell *)&local_108);
      }
      else {
        lVar2 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
          *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 01026aad to 01026ab1 has its CatchHandler @ 01026bed */
          rglString::rglString((rglString *)(puVar1 + 4),local_f8);
          *(undefined8 *)(puVar1 + 0x2a) = local_60;
          puVar1[0x2c] = local_58;
          *(undefined8 *)(puVar1 + 0x2e) = local_50;
          puVar1[0x30] = local_48;
          lVar2 = *(long *)(&DAT_031272b0 + lVar3 * 0x18 + lVar4);
        }
        *(long *)(&DAT_031272b0 + lVar3 * 0x18 + lVar4) = lVar2 + 200;
      }
      rglString::~rglString(local_f8);
    } while ((ulong)((*(long *)(&DAT_031272b0 + (long)*param_2 * 0x18 + lVar4) -
                      *(long *)(&DAT_031272a8 + (long)*param_2 * 0x18 + lVar4) >> 3) *
                    -0x70a3d70a3d70a3d7) < (ulong)(long)*param_3);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

