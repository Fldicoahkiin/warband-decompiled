// Conversation_manager::process_sentence(Sentence_option const&)  Windows 0x4e00a0

/* WARNING: Removing unreachable block (ram,0x004e00c5) */
/* WARNING: Removing unreachable block (ram,0x004e00c6) */
/* WARNING: Removing unreachable block (ram,0x004e00da) */

void __thiscall FUN_004e00a0(int param_1,int *param_2)

{
  if (*(int *)(DAT_008b82a0 + 0x7a8) != *(int *)(DAT_008b82a0 + 0x7ac)) {
    *(int *)(DAT_008b82a0 + 0x7ac) = *(int *)(DAT_008b82a0 + 0x7a8);
  }
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  DAT_00dd8174 = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*param_2 * 0x2f4 + 0x2f0 + *(int *)(param_1 + 4));
  *(int *)(param_1 + 0x1c) = *param_2;
  *(int *)(param_1 + 0x20) = param_2[1];
  *(int *)(DAT_008b82a0 + 0x1410c) = param_2[1];
  FUN_0051a7d0(4);
  FUN_004dfd60();
  return;
}

