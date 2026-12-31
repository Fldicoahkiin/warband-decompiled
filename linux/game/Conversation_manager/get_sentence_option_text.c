// Conversation_manager::get_sentence_option_text(int)  Linux 0x1015bb0

/* Conversation_manager::get_sentence_option_text(int) */

void * Conversation_manager::get_sentence_option_text
                 (void *result,Conversation_manager *this,int param_3)

{
  rglString::rglString(result,(rglString *)(this + (long)param_3 * 0xa8 + 0x40));
  return result;
}

