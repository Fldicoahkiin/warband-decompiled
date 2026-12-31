// Multiplayer_client_window::deactivate()  Linux 0xed0b50

/* Multiplayer_client_window::deactivate() */

void Multiplayer_client_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

