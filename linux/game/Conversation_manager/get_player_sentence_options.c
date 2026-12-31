// Conversation_manager::get_player_sentence_options(int&)  Linux 0x1015b30

/* Conversation_manager::get_player_sentence_options(int&) */

void __thiscall
Conversation_manager::get_player_sentence_options(Conversation_manager *this,int *param_1)

{
  Sentence_option *pSVar1;
  int iVar2;
  
  pSVar1 = (Sentence_option *)(this + 0x30);
  get_sentence_options(this,pSVar1,0x400,param_1,true);
  iVar2 = *param_1;
  while ((0 < iVar2 &&
         ((*(byte *)((long)*(int *)(this + 0x30) * 0x328 + *(long *)(this + 8) + 0x132) & 4) != 0)))
  {
    process_sentence(this,pSVar1);
    get_sentence_options(this,pSVar1,0x400,param_1,true);
    iVar2 = *param_1;
  }
  *(int *)(this + 0x2c) = iVar2;
  return;
}

