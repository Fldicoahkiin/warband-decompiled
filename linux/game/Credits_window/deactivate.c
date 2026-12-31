// Credits_window::deactivate()  Linux 0xed0b70

/* Credits_window::deactivate() */

void Credits_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

