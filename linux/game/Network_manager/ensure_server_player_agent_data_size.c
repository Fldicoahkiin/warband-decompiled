// Network_manager::ensure_server_player_agent_data_size(int const&, int const&)  Linux 0x1026c10

/* Network_manager::ensure_server_player_agent_data_size(int const&, int const&) */

void __thiscall
Network_manager::ensure_server_player_agent_data_size
          (Network_manager *this,int *param_1,int *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long in_FS_OFFSET;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar2 = (long)*param_1 * 0x103c8;
  puVar1 = *(undefined8 **)(&DAT_03127298 + lVar2);
  if ((Network_manager *)
      (((long)puVar1 - *(long *)(&DAT_03127290 + lVar2) >> 2) * -0x3333333333333333) <
      (Network_manager *)(long)*param_2) {
    this = (Network_manager *)(long)*param_2;
    do {
      local_48 = 0xc61c4000;
      uStack_44 = 0xc61c4000;
      local_40 = 0xc61c4000;
      local_38 = 0;
      if (*(undefined8 **)(&DAT_031272a0 + lVar2) == puVar1) {
        std::vector<Server_player_agent_data,std::allocator<Server_player_agent_data>>::
        _M_emplace_back_aux<Server_player_agent_data>
                  ((vector<Server_player_agent_data,std::allocator<Server_player_agent_data>> *)
                   (&DAT_03127290 + lVar2),(Server_player_agent_data *)&local_48);
        puVar1 = *(undefined8 **)(&DAT_03127298 + lVar2);
        this = (Network_manager *)(ulong)(uint)*param_2;
      }
      else {
        if (puVar1 != (undefined8 *)0x0) {
          *puVar1 = 0xc61c4000c61c4000;
          puVar1[1] = CONCAT44(uStack_3c,0xc61c4000);
          *(undefined4 *)(puVar1 + 2) = 0;
          this = (Network_manager *)(ulong)(uint)*param_2;
        }
        puVar1 = (undefined8 *)((long)puVar1 + 0x14);
        *(undefined8 **)(&DAT_03127298 + lVar2) = puVar1;
      }
    } while ((ulong)(((long)puVar1 - *(long *)(&DAT_03127290 + lVar2) >> 2) * -0x3333333333333333) <
             (ulong)(long)(int)this);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this);
  }
  return;
}

