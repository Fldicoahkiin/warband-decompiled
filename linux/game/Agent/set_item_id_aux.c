// Agent::set_item_id_aux(int const&, int const&)  Linux 0x10b3970

/* Agent::set_item_id_aux(int const&, int const&) */

void __thiscall Agent::set_item_id_aux(Agent *this,int *param_1,int *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long in_FS_OFFSET;
  int local_28;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + (long)*param_1 * 8 + 0x9a4) == *param_2) goto LAB_010b3a60;
  *(int *)(this + (long)*param_1 * 8 + 0x9a4) = *param_2;
  if (*param_2 == -1) {
    if (*param_1 == *(int *)(this + 0xa00)) {
      local_24 = -1;
      local_28 = 0;
      set_wielded_item(this,&local_28,&local_24);
      goto LAB_010b39b0;
    }
    if (*(int *)(this + 0xa04) != *param_1) goto LAB_010b39b0;
    local_24 = -1;
    local_28 = 1;
    set_wielded_item(this,&local_28,&local_24);
    lVar2 = *(long *)(this + 0xa38);
  }
  else {
LAB_010b39b0:
    lVar2 = *(long *)(this + 0xa38);
  }
  if (lVar2 == 0) {
    if (((*(int *)(this + 0x2c) == 0) && (*(int *)(this + (long)*param_1 * 8 + 0x9a4) == -1)) &&
       (*(long *)(this + (long)*param_1 * 8 + 0x8b8) != 0)) {
      *(undefined4 *)(*(long *)(this + (long)*param_1 * 8 + 0x8b8) + 0x108) = 0;
    }
  }
  else if (*(int *)(this + 0x2c) == 0) {
    iVar3 = *param_1;
    if (iVar3 == *(int *)(this + 0xa00)) {
      *(undefined4 *)(this + 0xa08) = 0xffffffff;
      iVar3 = *param_1;
    }
    if (iVar3 == *(int *)(this + 0xa04)) {
      *(undefined4 *)(this + 0xa0c) = 0xffffffff;
    }
    refresh_meshes_and_encumbrance(this);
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
  }
LAB_010b3a60:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

