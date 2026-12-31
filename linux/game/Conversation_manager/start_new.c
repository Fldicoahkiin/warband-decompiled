// Conversation_manager::start_new(int, int, int, int, bool)  Linux 0x10159f0

/* Conversation_manager::start_new(int, int, int, int, bool) */

void __thiscall
Conversation_manager::start_new
          (Conversation_manager *this,int param_1,int param_2,int param_3,int param_4,bool param_5)

{
  Sentence_option *pSVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long in_FS_OFFSET;
  int local_34;
  long local_30;
  
  lVar3 = cur_game;
  iVar4 = 0;
  *(int *)(this + 0x14) = param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  *(int *)(this + 0x18) = param_3;
  this[0x54030] = (Conversation_manager)param_5;
  *(undefined4 *)(lVar3 + 0x774) = 0;
  *(undefined4 *)(lVar3 + 0x198ac) = 0;
  *(undefined8 *)(lVar3 + 0x820) = *(undefined8 *)(lVar3 + 0x818);
  while( true ) {
    lVar2 = (long)iVar4;
    iVar4 = iVar4 + 1;
    rglString::clear((rglString *)(lVar3 + 0x198b0 + lVar2 * 0x98));
    if (iVar4 == 5) break;
    lVar3 = cur_game;
  }
  pSVar1 = (Sentence_option *)(this + 0x2a030);
  *(undefined1 *)(cur_game + 0x19ba8) = 0;
  *(int *)(this + 0x10) = param_4;
  *(int *)(this + 0x1c) = param_2;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  do {
    get_sentence_options(this,pSVar1,1,&local_34,false);
    if (local_34 < 1) {
LAB_01015af6:
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if ((*(byte *)((long)*(int *)(this + 0x2a030) * 0x328 + *(long *)(this + 8) + 0x132) & 4) == 0)
    {
      process_sentence(this,pSVar1);
      goto LAB_01015af6;
    }
    process_sentence(this,pSVar1);
  } while( true );
}

