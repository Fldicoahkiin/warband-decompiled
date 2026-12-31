// Conversation_manager::get_non_utterer_id()  Linux 0x1015190

/* Conversation_manager::get_non_utterer_id() */

undefined4 __thiscall Conversation_manager::get_non_utterer_id(Conversation_manager *this)

{
  if ((*(byte *)((long)*(int *)(this + 0x24) * 0x328 + *(long *)(this + 8) + 0x132) & 1) == 0) {
    return *(undefined4 *)(cur_game + 0x74c);
  }
  return *(undefined4 *)(this + 0x14);
}

