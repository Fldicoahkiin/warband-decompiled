// Game_log_window::deactivate()  Linux 0xed0ba0

/* Game_log_window::deactivate() */

void Game_log_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

