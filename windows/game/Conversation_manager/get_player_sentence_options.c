// Conversation_manager::get_player_sentence_options(int&)  Windows 0x4e0140

void __thiscall FUN_004e0140(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x28);
  FUN_004dfe10(piVar1,0x400,param_2,1);
  if (*param_2 < 1) {
    *(int *)(param_1 + 0x24) = *param_2;
    return;
  }
  do {
    if ((*(uint *)(*piVar1 * 0x2f4 + 0x120 + *(int *)(param_1 + 4)) & 0x40000) == 0) {
      *(int *)(param_1 + 0x24) = *param_2;
      return;
    }
    FUN_004e00a0(piVar1);
    FUN_004dfe10(piVar1,0x400,param_2,1);
  } while (0 < *param_2);
  *(int *)(param_1 + 0x24) = *param_2;
  return;
}

