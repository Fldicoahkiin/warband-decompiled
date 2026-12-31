// Conversation_manager::update_current_sentence_text()  Windows 0x4dfd60

void __fastcall FUN_004dfd60(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_121;
  undefined4 local_120 [36];
  undefined1 local_90 [144];
  
  FUN_00452e40(local_120);
  if (*(int *)(param_1 + 0x1c) < 0) {
    FUN_00453000("Error");
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1c) * 0x2f4 + *(int *)(param_1 + 4));
    puVar2 = (undefined4 *)FUN_004a5860(puVar1 + 0x24);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = puVar1;
    }
    FUN_00452fb0(local_120,puVar2);
  }
  local_121 = 0;
  puVar2 = (undefined4 *)FUN_004de1b0(local_90,local_120,&local_121);
  FUN_00452fb0((void *)(param_1 + 0x4e02c),puVar2);
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

