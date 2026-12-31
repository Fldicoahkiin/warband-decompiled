// Conversation_window::~Conversation_window()  Linux 0xecf960

/* Conversation_window::~Conversation_window() */

void __thiscall Conversation_window::~Conversation_window(Conversation_window *this)

{
  *(undefined **)this = &DAT_014314b0;
  rglString::~rglString((rglString *)(this + 0xb8));
  rglString::~rglString((rglString *)(this + 0x20));
  ::operator_delete(this);
  return;
}

