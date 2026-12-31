// Load_save_window::deactivate()  Linux 0xed0be0

/* Load_save_window::deactivate() */

void Load_save_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

