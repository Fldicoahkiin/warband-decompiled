// Conversation_manager::process_partner_sentence()  Windows 0x4e0640

void __fastcall FUN_004e0640(int param_1)

{
  int *piVar1;
  int local_4;
  
  piVar1 = (int *)(param_1 + 0x27028);
  local_4 = param_1;
  FUN_004dfe10(piVar1,1,&local_4,0);
  if (0 < local_4) {
    while ((*(uint *)(*piVar1 * 0x2f4 + 0x120 + *(int *)(param_1 + 4)) & 0x40000) != 0) {
      FUN_004e00a0(piVar1);
      FUN_004dfe10(piVar1,1,&local_4,0);
      if (local_4 < 1) {
        return;
      }
    }
    if (0 < local_4) {
      FUN_004e00a0(piVar1);
    }
  }
  return;
}

