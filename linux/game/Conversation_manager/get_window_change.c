// Conversation_manager::get_window_change()  Linux 0x1014f60

/* Conversation_manager::get_window_change() */

undefined4 __thiscall Conversation_manager::get_window_change(Conversation_manager *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x10) == 6) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (*(long *)(cur_game + 0x820) - *(long *)(cur_game + 0x818) >> 3 != 0) {
      return *(undefined4 *)(*(long *)(cur_game + 0x820) + -8);
    }
  }
  return uVar1;
}

