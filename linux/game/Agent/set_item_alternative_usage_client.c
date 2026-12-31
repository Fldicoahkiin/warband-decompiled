// Agent::set_item_alternative_usage_client(int const&, int const&)  Linux 0x10b3cc0

/* Agent::set_item_alternative_usage_client(int const&, int const&) */

void __thiscall Agent::set_item_alternative_usage_client(Agent *this,int *param_1,int *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  Agent *this_00;
  long in_FS_OFFSET;
  int local_38 [2];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = this;
  iVar3 = get_weapon_item(this,0);
  lVar2 = *(long *)(this_00 + 0xa38);
  *(int *)(this_00 + (long)*param_1 * 4 + 0xa14) = *param_2;
  if ((lVar2 != 0) && (*param_1 == *(int *)(this_00 + 0xa00))) {
    iVar4 = get_weapon_item(this_00,0);
    if (iVar3 != iVar4) {
      refresh_meshes_and_encumbrance(this_00);
      update_weapons(this);
      lVar2 = cur_mission;
      uVar1 = *(uint *)(cur_mission + 0xd0);
      if ((*(uint *)(this + 0xc) == uVar1) && (-1 < (int)uVar1)) {
        update_weapon_meshes
                  ((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8)));
        uVar1 = *(uint *)(lVar2 + 0xd0);
        if (*(int *)(cur_game + 0x14174) == 0) {
          show_head((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(lVar2 + 0x28) + (ulong)(uVar1 >> 4) * 8)));
        }
        else {
          hide_head((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                             *(long *)(*(long *)(lVar2 + 0x28) + (ulong)(uVar1 >> 4) * 8)));
        }
      }
      lVar2 = item_kinds;
      iVar4 = get_weapon_item(this,0);
      if ((*(ulong *)(lVar2 + 0xcb0 + (long)iVar4 * 0xd28) & 0x200000000000) == 0) {
        if ((*(ulong *)((long)iVar3 * 0xd28 + item_kinds + 0xcb0) & 0x200000000000) == 0)
        goto LAB_010b3d11;
        *(undefined4 *)(this + 0x909c) = 0;
        if ((*(uint *)(this + 0x83c) & 0xfff) == 0x3c) {
          local_38[1] = 0xffffffc4;
        }
        else {
          local_38[1] = 0xfffffff4;
        }
        local_38[0] = 1;
        set_action_channel(this,local_38,local_38 + 1);
        lVar2 = item_kinds;
        iVar3 = get_weapon_item(this,0);
        if ((*(ulong *)(lVar2 + 0xcb8 + (long)iVar3 * 0xd28) & 0x7000000000) == 0) {
          local_38[1] = 0x1d1;
        }
        else {
          local_38[1] = 0x1ef;
        }
      }
      else {
        *(undefined4 *)(this + 0x909c) = 0;
        if ((*(uint *)(this + 0x83c) & 0xfff) == 0x3c) {
          local_38[1] = 0xffffffc4;
        }
        else {
          local_38[1] = 0xfffffff4;
        }
        local_38[0] = 1;
        set_action_channel(this,local_38,local_38 + 1);
        lVar2 = item_kinds;
        iVar3 = get_weapon_item(this,0);
        if ((*(ulong *)(lVar2 + 0xcb8 + (long)iVar3 * 0xd28) & 0x7000000000) == 0) {
          local_38[1] = 0x1d0;
        }
        else {
          local_38[1] = 0x1ee;
        }
      }
      local_38[0] = 1;
      set_action_channel(this,local_38,local_38 + 1);
    }
  }
LAB_010b3d11:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

