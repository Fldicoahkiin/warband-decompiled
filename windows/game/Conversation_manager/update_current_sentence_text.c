// Conversation_manager::update_current_sentence_text()  Windows 0x4dfd60

void __fastcall FUN_004dfd60(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_121;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00452e40();
  if (*(int *)(param_1 + 0x1c) < 0) {
    FUN_00453000("Error");
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c) * 0x2f4 + *(int *)(param_1 + 4);
    iVar2 = FUN_004a5860(iVar1 + 0x90);
    if (iVar2 == 0) {
      iVar2 = iVar1;
    }
    FUN_00452fb0(iVar2);
  }
  local_121 = 0;
  uVar3 = FUN_004de1b0(local_90,local_120,&local_121);
  FUN_00452fb0(uVar3);
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

