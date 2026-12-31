// Loading_window::deactivate()  Linux 0xed0c80

/* Loading_window::deactivate() */

void Loading_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

