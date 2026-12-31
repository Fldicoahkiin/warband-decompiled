// Server_network::process_drop_item_event(int const&)  Linux 0xea15c0

/* Server_network::process_drop_item_event(int const&) */

void __thiscall Server_network::process_drop_item_event(Server_network *this,int *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  Agent *this_00;
  long in_FS_OFFSET;
  int local_2c;
  int local_28 [2];
  long local_20;
  
  uVar1 = *param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xc))) &&
      (this_00 = (Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8)),
      *(int *)(this_00 + 8) != 0)) &&
     ((*(int *)(this_00 + 0x34) == 1 && (*(int *)(this_00 + 0x2c) == 0)))) {
    local_28[1] = 0;
    iVar3 = Agent::get_wielded_item(this_00,local_28 + 1);
    if (iVar3 < 0) {
      local_28[1] = 1;
      iVar3 = Agent::get_wielded_item(this_00,local_28 + 1);
      if (-1 < iVar3) {
        local_28[1] = 0xffffffff;
        local_2c = 1;
        local_28[0] = Agent::get_wielded_item(this_00,&local_2c);
        Agent::drop_item(this_00,local_28,local_28 + 1);
        Agent::refresh_meshes_and_encumbrance(this_00);
        Agent::update_weapons(this_00);
        lVar2 = cur_mission;
        uVar1 = *(uint *)(cur_mission + 0xd0);
        if ((*param_1 == uVar1) && (-1 < (int)uVar1)) {
          Agent::update_weapon_meshes
                    ((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8)));
          uVar1 = *(uint *)(lVar2 + 0xd0);
          if (*(int *)(cur_game + 0x14174) == 0) {
            Agent::show_head((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                                      *(long *)(*(long *)(lVar2 + 0x28) + (ulong)(uVar1 >> 4) * 8)))
            ;
          }
          else {
            Agent::hide_head((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                                      *(long *)(*(long *)(lVar2 + 0x28) + (ulong)(uVar1 >> 4) * 8)))
            ;
          }
        }
      }
    }
    else {
      local_28[1] = 0xffffffff;
      local_2c = 0;
      local_28[0] = Agent::get_wielded_item(this_00,&local_2c);
      Agent::drop_item(this_00,local_28,local_28 + 1);
      Agent::refresh_meshes_and_encumbrance(this_00);
      Agent::update_weapons(this_00);
      lVar2 = cur_mission;
      uVar1 = *(uint *)(cur_mission + 0xd0);
      if ((*param_1 == uVar1) && (-1 < (int)uVar1)) {
        Agent::update_weapon_meshes
                  ((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8)));
        uVar1 = *(uint *)(lVar2 + 0xd0);
        if (*(int *)(cur_game + 0x14174) == 0) {
          Agent::show_head((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(lVar2 + 0x28) + (ulong)(uVar1 >> 4) * 8)));
        }
        else {
          Agent::hide_head((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(lVar2 + 0x28) + (ulong)(uVar1 >> 4) * 8)));
        }
      }
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

