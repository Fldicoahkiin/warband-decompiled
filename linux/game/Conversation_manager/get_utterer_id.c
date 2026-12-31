// Conversation_manager::get_utterer_id()  Linux 0x1015130

/* Conversation_manager::get_utterer_id() */

uint __thiscall Conversation_manager::get_utterer_id(Conversation_manager *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)((long)*(int *)(this + 0x24) * 0x328 + *(long *)(this + 8) + 0x130);
  if ((uVar1 & 0x10000) != 0) {
    return *(uint *)(cur_game + 0x74c);
  }
  if (0 < (int)basic_game._32612_4_) {
    return basic_game._32612_4_;
  }
  if ((uVar1 & 0xfff00000) == 0) {
    return *(uint *)(this + 0x14);
  }
  return uVar1 >> 0x14;
}

