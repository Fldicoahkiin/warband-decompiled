// Agent::set_currently_being_used_item_id(int const&)  Linux 0x10a1a00

/* Agent::set_currently_being_used_item_id(int const&) */

void __thiscall Agent::set_currently_being_used_item_id(Agent *this,int *param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  
  if (basic_game._32304_4_ != 1) {
    uVar1 = *(uint *)(this + 0x28);
    uVar2 = (ulong)*param_1;
    if (uVar1 == *param_1) goto LAB_010a1b0b;
    if (((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xd994))) &&
       (lVar3 = (ulong)(uVar1 & 0xf) * 0x2b8 +
                *(long *)(*(long *)(cur_mission + 0xd9b0) + (ulong)(uVar1 >> 4) * 8),
       *(int *)(lVar3 + 8) != 0)) {
      basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
      basic_game._1992_8_ = (long)(int)uVar1;
      Simple_trigger_list::tick
                ((Simple_trigger_list *)((long)*(int *)(lVar3 + 0x1b8) * 0x118 + mob_kinds + 0x100),
                 -0x30);
      uVar2 = (ulong)*param_1;
    }
    uVar1 = (uint)uVar2;
    if ((((int)uVar1 < 0) || (*(int *)(cur_mission + 0xd994) <= (int)uVar1)) ||
       (lVar3 = (ulong)(uVar1 & 0xf) * 0x2b8 +
                *(long *)(*(long *)(cur_mission + 0xd9b0) + (uVar2 >> 4 & 0xfffffff) * 8),
       *(int *)(lVar3 + 8) == 0)) goto LAB_010a1b0b;
    basic_game._1984_8_ = SEXT48(*(int *)(this + 0xc));
    basic_game._1992_8_ = uVar2;
    Simple_trigger_list::tick
              ((Simple_trigger_list *)((long)*(int *)(lVar3 + 0x1b8) * 0x118 + mob_kinds + 0x100),
               -0x2f);
  }
  uVar2 = (ulong)(uint)*param_1;
LAB_010a1b0b:
  *(int *)(this + 0x28) = (int)uVar2;
  return;
}

