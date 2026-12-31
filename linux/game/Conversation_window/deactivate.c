// Conversation_window::deactivate()  Linux 0xed0c40

/* Conversation_window::deactivate() */

void Conversation_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

