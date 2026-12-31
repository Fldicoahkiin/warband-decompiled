// Conversation_manager::process_sentence(Sentence_option const&)  Linux 0x10153f0

/* Conversation_manager::process_sentence(Sentence_option const&) */

void __thiscall
Conversation_manager::process_sentence(Conversation_manager *this,Sentence_option *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = cur_game;
  *(undefined8 *)(cur_game + 0x820) = *(undefined8 *)(cur_game + 0x818);
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  basic_game._32612_4_ = 0xffffffff;
  lVar4 = (long)*(int *)param_1 * 0x328 + *(long *)(this + 8);
  uVar1 = *(undefined4 *)(lVar4 + 800);
  *(int *)(this + 0x24) = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)(this + 0x28) = uVar2;
  *(undefined4 *)(lVar3 + 0x141c8) = uVar2;
  Statement_block::run((Statement_block *)(lVar4 + 0x1e0),4);
  update_current_sentence_text(this);
  return;
}

