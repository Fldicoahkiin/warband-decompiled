// Conversation_manager::get_sentence_option_text(int)  Linux 0x1015bb0

/* Conversation_manager::get_sentence_option_text(int) */

undefined8 Conversation_manager::get_sentence_option_text(int param_1)

{
  int in_EDX;
  long in_RSI;
  undefined4 in_register_0000003c;
  
  rglString::rglString
            ((rglString *)CONCAT44(in_register_0000003c,param_1),
             (rglString *)(in_RSI + 0x40 + (long)in_EDX * 0xa8));
  return CONCAT44(in_register_0000003c,param_1);
}

