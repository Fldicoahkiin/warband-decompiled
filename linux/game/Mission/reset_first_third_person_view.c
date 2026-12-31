// Mission::reset_first_third_person_view()  Linux 0xef45b0

/* Mission::reset_first_third_person_view() */

void __thiscall Mission::reset_first_third_person_view(Mission *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0xd0);
  if ((int)uVar1 < 0) {
    return;
  }
  Agent::update_weapon_meshes
            ((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8)));
  if (*(int *)(cur_game + 0x14174) == 0) {
    Agent::show_head((Agent *)((ulong)(*(uint *)(this + 0xd0) & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(this + 0x28) +
                                       (ulong)(*(uint *)(this + 0xd0) >> 4) * 8)));
    return;
  }
  Agent::hide_head((Agent *)((ulong)(*(uint *)(this + 0xd0) & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(this + 0x28) +
                                     (ulong)(*(uint *)(this + 0xd0) >> 4) * 8)));
  return;
}

