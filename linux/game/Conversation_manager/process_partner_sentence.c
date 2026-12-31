// Conversation_manager::process_partner_sentence()  Linux 0xee2250

/* Conversation_manager::process_partner_sentence() */

void __thiscall Conversation_manager::process_partner_sentence(Conversation_manager *this)

{
  Sentence_option *pSVar1;
  long in_FS_OFFSET;
  int local_24;
  long local_20;
  
  pSVar1 = (Sentence_option *)(this + 0x2a030);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  get_sentence_options(this,pSVar1,1,&local_24,false);
  do {
    if (local_24 < 1) {
LAB_00ee22db:
      if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if ((*(byte *)((long)*(int *)(this + 0x2a030) * 0x328 + *(long *)(this + 8) + 0x132) & 4) == 0)
    {
      process_sentence(this,pSVar1);
      goto LAB_00ee22db;
    }
    process_sentence(this,pSVar1);
    get_sentence_options(this,pSVar1,1,&local_24,false);
  } while( true );
}

