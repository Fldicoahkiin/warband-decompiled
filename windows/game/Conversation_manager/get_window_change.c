// Conversation_manager::get_window_change()  Windows 0x4e0060

undefined4 __fastcall FUN_004e0060(int param_1)

{
  if (*(int *)(param_1 + 8) == 6) {
    return 1;
  }
  if (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x7ac) + -8);
}

