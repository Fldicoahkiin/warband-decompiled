// Multiplayer_server_window::deactivate()  Linux 0xed0b40

/* Multiplayer_server_window::deactivate() */

void Multiplayer_server_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

