// Graphics_options_window::deactivate()  Linux 0xed0c10

/* Graphics_options_window::deactivate() */

void Graphics_options_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

